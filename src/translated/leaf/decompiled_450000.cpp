// Translated C++20 unit: src/translated/leaf/decompiled_450000.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>
#include <stdexcept>
#include <string>

namespace lift_00450A80 {
extern void ext_0044F780(uint32_t arg); // TabDialog::updateTabVisibility

// @name call_MFC80_ord_1903_ret8
// @summary Auto-lifted identical-shape clone of 0x0043CB80 (call_MFC80_ord_1903_ret8).


extern void ext_0044F780(void); // TabDialog::updateTabVisibility

extern void fn_00450A80(uint32_t arg1, uint32_t arg2) {
    (void)arg1;
    (void)arg2;
    ext_0044F780();
}
} // namespace lift_00450A80

// [0x0045E4A0] sub_0045E4A0 (14 bytes)
namespace lift_0045E4A0 {
// Thunk to MFC80!ord_6090 (IAT jump). Original call passes ecx and pushes 0.
extern void ext_006A5E72(void* self, int arg); // thunk_MFC80_ord_6090

// @name CBase::forwardToMfcOrd6090
// @class CBase
// @summary Loads the pointer stored at +0x2D0 and forwards it, with a zero argument, to the MFC80 ord_6090 thunk.
// @field CBase +0x2D0 void* field_0x2D0
void fn_0045E4A0(void* self) {
    void* inner = lift_field<void*>(self, 0x2D0);
    ext_006A5E72(inner, 0);
}
} // namespace lift_0045E4A0

// [0x00452100] sub_00452100 (17 bytes)
namespace lift_00452100 {
extern void ext_00451CE0(DWORD a, DWORD b); // lookupIfNonEmptyName

// @name forwardField74
// @summary Forwards this object's +0x74 field and the single argument to sub_00451CE0.
// @field Unknown +0x74 DWORD field_0x74
void fn_00452100(void* self, DWORD arg) {
    DWORD field74 = lift_field<DWORD>(self, 0x74);
    ext_00451CE0(field74, arg);
}
} // namespace lift_00452100

// [0x00455CF0] sub_00455CF0 (25 bytes)
namespace lift_00455CF0 {
// Known callee 0x006A5EBA: thunk_MFC80_ord_709 (IAT jump thunk forwarding to MFC80!ord_709.)
extern void __fastcall ext_006A5EBA(void* self); // thunk_MFC80_ord_709
// Known callee 0x006A5ECC: thunk_MFC80_ord_501 (IAT jump thunk forwarding to MFC80!ord_501.)
extern void __fastcall ext_006A5ECC(void* self); // thunk_MFC80_ord_501

// @name stackTempsCallMfcOrd501ThenOrd709
// @summary Saves the incoming this pointer, runs MFC80 ord_501 on a 0x54-byte stack temp, then MFC80 ord_709 on the saved pointer slot.
// @field none (no direct member offsets accessed; only stack temporaries are used)
void fn_00455CF0(void* ecx_in) {
    // push ecx: the incoming this pointer is spilled into a stack slot.
    void* saved_ecx = ecx_in;
    // sub esp, 0x54: 0x54-byte stack temporary object.
    alignas(8) uint8_t temp[0x54] = {};

    // lea ecx, [esp+4] ; call ord_501 -> this = temp object.
    ext_006A5ECC(temp);
    // lea ecx, [esp] ; call ord_709 -> this = address of the spilled slot.
    ext_006A5EBA(&saved_ecx);
    // add esp, 0x54 / ret: stack temporaries released on return.
}
} // namespace lift_00455CF0

// [0x00455AD0]
namespace lift_00455AD0 {
// @name clearStringAndCleanup
// @summary Clears the std::string field at +0x13c and tail-calls sub_00455820.
// @field Unknown +0x13c std::string field_0x13c

extern uint32_t mem_00928B5D;
extern uint32_t mem_00924FD4;

void ext_00455820(void* self);

void fn_00455AD0(void* self) {
    using StringAssignFn = void*(__thiscall*)(void*, const char*);
    auto assign_fn = reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FD4));
    assign_fn(static_cast<uint8_t*>(self) + 0x13c, reinterpret_cast<const char*>(&mem_00928B5D));
    ext_00455820(self);
}
} // namespace lift_00455AD0

// [0x00455280] sub_00455280 (29 bytes)
namespace lift_00455280 {
// @name SceneNotesFrame::ReleaseSubobjectAndChainDestructor
// @summary Auto-lifted identical-shape clone of 0x0041CCA0 (ReleaseSubobjectAndChainDestructor).
extern void __fastcall ext_00454BA0(void* self); // CSizingControlBarG::~CSizingControlBarG
extern uint32_t mem_009242F4; // .rdata IAT slot holding MFC80 ord_578

// @class SceneNotesFrame
// @field Unknown +0x00 u32 field_0x00
// @field Unknown +0x12c u8 field_0x12c
void fn_00455280(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x9367A4u;

    auto release = reinterpret_cast<void (__thiscall*)(void*)>(
        static_cast<uintptr_t>(mem_009242F4));
    release(static_cast<uint8_t*>(self) + 0x12c);

    ext_00454BA0(self);
}
} // namespace lift_00455280

// [0x00455F40]
namespace lift_00455F40 {
// @name returnTrueIfNeitherCheckMatches_00455F40
// @summary Returns 1 only if both ext_00455CB0 and ext_004090C0 return 0 for self; otherwise returns 0.
// @field Unknown +0xF4 int field_0xF4 (read indirectly via callees; not accessed directly here)

extern int __fastcall ext_00455CB0(void* self); // isModeE81COrE81D
extern int __fastcall ext_004090C0(void* self); // isModeE81COrE81D

extern int __fastcall sub_00455F40(void* self) {
    if (ext_00455CB0(self) != 0) {
        return 0;
    }
    if (ext_004090C0(self) != 0) {
        return 0;
    }
    return 1;
}
} // namespace lift_00455F40

// [0x00458670] sub_00458670 (30 bytes)
namespace lift_00458670 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(); // thunk_MFC80_ord_1903
// Known callee 0x004584A0: forwardVtableSlot5 (Tail-calls virtual method at vtable offset 0x14 on member at +0x10)
extern void ext_004584A0(); // PoseTool::vfunc_28

// @name forwardToSubobjectSlot5
// @summary Calls the MFC80 thunk, then forwards to forwardVtableSlot5 using the subobject at +0x54 and the stack arguments.
// @field Unknown +0x54 void* field_0x54
void fn_00458670(void* self, uint32_t arg1, uint32_t* arg2) {
    ext_006A5EA8();
    void* subobject = lift_field<void*>(self, 0x54);
    // The original pushes (&arg2, arg1) on the stack and passes subobject in ecx
    // before calling ext_004584A0; the stub signature carries no parameters, so
    // the subobject and stack arguments are not forwarded here.
    (void)subobject;
    (void)arg1;
    (void)arg2;
    ext_004584A0();
}
} // namespace lift_00458670

// [0x004584C0] sub_004584C0 (32 bytes)
namespace lift_004584C0 {
// @name CBase::call_MFC80_ord_1903_ret8
// @class CBase
// @summary Stores a constant tag word and two stack arguments into a 16-byte object and returns it.
// @field <unknown> +0x00 uint32_t field_0x00
// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
// @field <unknown> +0x0C uint32_t field_0x0C
void* fn_004584C0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    lift_field<uint32_t>(self, 0x04) = arg1;
    lift_field<uint32_t>(self, 0x00) = 0x937394u;
    lift_field<uint32_t>(self, 0x08) = arg2;
    lift_field<uint32_t>(self, 0x0C) = arg3;
    return self;
}
} // namespace lift_004584C0

// [0x00458290] sub_00458290 (32 bytes)
namespace lift_00458290 {
extern DWORD ext_00456210(DWORD a1, DWORD a2, DWORD a3); // dispatchMouseOrMenuAction

// @name descriptiveName: ForwardThreeArgsIfFlagClear
// @summary If byte at +0x128 is zero, forwards three stdcall args to ext_00456210 and returns its result; otherwise returns 0.
// @field Unknown +0x128 BYTE field_0x128
DWORD fn_00458290(void* self, DWORD a1, DWORD a2, DWORD a3) {
    const BYTE flag = lift_field<BYTE>(self, 0x128);
    if (flag != 0) {
        return 0;
    }
    return ext_00456210(a1, a2, a3);
}
} // namespace lift_00458290

// [0x00458650] sub_00458650 (32 bytes)
namespace lift_00458650 {
// Callee 0x00458470 (sub_00458470): thiscall, receives (this = [self+0x54], p1 = pointer to trailing args, p2 = first arg).
extern void ext_00458470(void* self, void* trailingArgs, uint32_t firstArg); // setBoundsAndForward
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(void* self); // thunk_MFC80_ord_1903

// @name ForwardField54ThenMfcThunk
// @summary Calls ext_00458470 with this+0x54 as the receiver, forwarding the first argument and a pointer to the trailing stack arguments, then invokes the MFC80 thunk on self.
// @field Unknown +0x54 void* field_0x54
void fn_00458650(void* self, uint32_t firstArg, void* trailingArgs) {
    void* child = lift_field<void*>(self, 0x54);
    ext_00458470(child, trailingArgs, firstArg);
    ext_006A5EA8(self);
}
} // namespace lift_00458650

// [0x004582B0] sub_004582B0 (32 bytes)
namespace lift_004582B0 {
// @name descriptiveName: ForwardThreeArgsIfFlagClear
// @summary Auto-lifted identical-shape clone of 0x00458290 (descriptiveName: ForwardThreeArgsIfFlagClear).
extern DWORD ext_00456250(DWORD a1, DWORD a2, DWORD a3); // CWrapper::forwardToSubobjectVtable2OrMfcThunk

// @field Unknown +0x128 BYTE field_0x128
DWORD fn_004582B0(void* self, DWORD a1, DWORD a2, DWORD a3) {
    const BYTE flag = lift_field<BYTE>(self, 0x129);
    if (flag != 0) {
        return 0;
    }
    return ext_00456250(a1, a2, a3);
}
} // namespace lift_004582B0

// [0x004562C0] sub_004562C0 (33 bytes)
namespace lift_004562C0 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(); // thunk_MFC80_ord_1903

// @name forwardIfField0xdcThenVcall188ThenForward
// @summary If this+0xDC is non-null, invoke vtable slot 0x188 on this; then forward to ext_006A5EA8 with ecx=this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0xDC void* field_0xdc
void fn_004562C0(void* self) {
    // Conditional: if (self->field_0xdc != 0) self->vtable[0x188]();
    if (lift_field<uint32_t>(self, 0xDC) != 0) {
        uint32_t vtbl = lift_field<uint32_t>(self, 0x00);
        uint32_t slot = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl)), 0x188);
        using VFn = void (*)(void*);
        reinterpret_cast<VFn>(static_cast<uintptr_t>(slot))(self);
    }
    // Tail-forward to the MFC80 thunk with this in ecx (stdcall-style 0xC arg cleanup is caller-side in lift).
    ext_006A5EA8();
}
} // namespace lift_004562C0

// [0x00456250] sub_00456250 (33 bytes)
namespace lift_00456250 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(); // thunk_MFC80_ord_1903

// @name CWrapper::forwardToSubobjectVtable2OrMfcThunk
// @class CWrapper
// @summary If the subobject at +0x90 is set (+0x8C nonzero), forward the call with the same three stack args through its vtable slot 2; otherwise tail-call the MFC80 ord_1903 thunk.
// @field CWrapper +0x8C DWORD field_0x8C
// @field CWrapper +0x90 void* field_0x90
void fn_00456250(void* self, DWORD a1, DWORD a2, DWORD a3) {
    if (lift_field<DWORD>(self, 0x8C) == 0) {
        ext_006A5EA8();
        return;
    }

    void* obj = lift_field<void*>(self, 0x90);
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto slot2 = reinterpret_cast<void(__thiscall*)(void*, DWORD, DWORD, DWORD)>(vtbl[2]);
    slot2(obj, a1, a2, a3);
}
} // namespace lift_00456250

// [0x00455D10] sub_00455D10 (34 bytes)
namespace lift_00455D10 {
// Known callee 0x006A678A: thunk_MFC80_ord_4908 (IAT jump thunk forwarding to MFC80!ord_4908.)
// Original call passes ECX = this and two stack arguments (the enclosing function does `ret 8`).
extern void ext_006A678A(void* self, DWORD a, DWORD b); // thunk_MFC80_ord_4908

// @name ForwardToExternalAndClearField0xE8 (descriptive; original name unknown)
// @summary Forwards two stack arguments with this to an external MFC80 routine, then zeroes the DWORD at this+0xE8.
// @field <ClassName> +0xE8 DWORD field_0xe8
void fn_00455D10(void* self, DWORD arg1, DWORD arg2) {
    ext_006A678A(self, arg1, arg2);
    *reinterpret_cast<DWORD*>(static_cast<uint8_t*>(self) + 0xE8) = 0;
}
} // namespace lift_00455D10

// [0x00454C00]
namespace lift_00454C00 {
// @name conditionalForwardThenSelf
// @summary If arg1 == 0x14, forward (self, 0, 0) to the subobject at self+0x88; then always call ext_006A5EA8(self). Callee cleans 3 stack args (ret 0xC).
// @field UnknownClass +0x88 void* subobject

extern void ext_006A651A(void* thisObj, void* a0, uint32_t a1, uint32_t a2); // thunk_MFC80_ord_6081
extern void ext_006A5EA8(void* thisObj); // thunk_MFC80_ord_1903

void fn_00454C00(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    (void)arg2;
    (void)arg3;
    if (arg1 == 0x14) {
        void* sub = lift_field<void*>(self, 0x88);
        ext_006A651A(sub, self, 0, 0);
    }
    ext_006A5EA8(self);
}
} // namespace lift_00454C00

// [0x00455410]
namespace lift_00455410 {
// @name updateSubObjectState
// @summary Calls virtual method +0x148 on embedded subobject at +0xc8 and stores boolean result at +0x158
// @field Unknown +0xc8 void* field_0xc8
// @field Unknown +0x158 uint8_t field_0x158
void sub_00455410(uintptr_t self) {
    uintptr_t subobj = self + 0xc8;
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(subobj);
    using VMethod = uint32_t(__thiscall*)(uintptr_t);
    auto fn = *reinterpret_cast<VMethod*>(vtable + 0x148);
    uint32_t res = fn(subobj);
    *reinterpret_cast<uint8_t*>(self + 0x158) = (res != 0) ? 1 : 0;
}
} // namespace lift_00455410

// [0x00455C80] sub_00455C80 (40 bytes)
namespace lift_00455C80 {
// Known callee 0x006A6094: thunk_MFC80_ord_4296 (IAT jump thunk forwarding to MFC80!ord_4296.)
extern int32_t ext_006A6094(int32_t arg); // thunk_MFC80_ord_4296

// @name CheckResultAndClearField_E8
// @summary Forwards its argument to an MFC80 import; returns -1 on failure, otherwise clears the dword at +0xE8 and returns 0.
// @field Unknown +0xE8 uint32_t field_0xE8
int32_t fn_00455C80(void* self, int32_t arg) {
    const int32_t result = ext_006A6094(arg);
    if (result == -1) {
        return -1;
    }
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0xE8) = 0;
    return 0;
}
} // namespace lift_00455C80

// [0x004545A0]
namespace lift_004545A0 {
// @name CWnd::IsChild
// @class CWnd
// @summary Checks whether the given window is a child window of this window using USER32!IsChild.
// @field CWnd +0x20 uint32_t m_hWnd

extern uint32_t (__stdcall *mem_009256BC)(uint32_t, uint32_t);

uint32_t __thiscall sub_004545A0(uint32_t this_, uint32_t child) {
    uint32_t child_hwnd = child ? *reinterpret_cast<uint32_t*>(child + 0x20) : 0;
    uint32_t parent_hwnd = *reinterpret_cast<uint32_t*>(this_ + 0x20);
    return mem_009256BC(parent_hwnd, child_hwnd);
}
} // namespace lift_004545A0

// [0x0045B6C0]
namespace lift_0045B6C0 {
// @name initFromMFC80Ord2867
// @summary Calls MFC80_ord_2867 with arg2, invokes vtable+0xc on the returned object with arg1, and returns arg1.


extern uint32_t __stdcall ext_006A6820(uint32_t arg); // thunk_MFC80_ord_2867

uint32_t __stdcall fn_0045B6C0(uint32_t arg1, uint32_t arg2) {
    uint32_t obj = ext_006A6820(arg2);
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(obj));
    using VFunc = void(__thiscall*)(uint32_t, uint32_t);
    VFunc fn = reinterpret_cast<VFunc>(static_cast<uintptr_t>(vtable[3]));
    fn(obj, arg1);
    return arg1;
}
} // namespace lift_0045B6C0

// [0x0045C090]
namespace lift_0045C090 {
// @name WalkAndNotifyItems
// @class NodeView
// @summary Iteratively calls MFC80_ord_2867 and sub_0045BF30 on a node chain until null.


extern void __thiscall ext_006A6820(void* self, uint32_t item); // thunk_MFC80_ord_2867
extern uint32_t __thiscall ext_0045BF30(void* self, uint32_t item); // getNextTreeItemPreorder

extern void __thiscall fn_0045C090(void* self, uint32_t item) {
    while (item != 0) {
        ext_006A6820(self, item);
        item = ext_0045BF30(self, item);
    }
}
} // namespace lift_0045C090

// [0x0045C5F0]
namespace lift_0045C5F0 {
// @name CTreeCtrl_ResetAndPopulate
// @summary Clears all tree view items via TVM_DELETEITEM and calls sub_0045C5C0
// @field CTreeCtrl +0x20 HWND m_hWnd


extern uint32_t (__stdcall *mem_00925694)(uint32_t hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);
extern uint32_t __thiscall ext_0045C5C0(void* self, uint32_t arg0, uint32_t arg1); // TreeCtrl::call_insertNodeRecursive

uint32_t __thiscall sub_0045C5F0(void* self, uint32_t arg0) {
    uint32_t hWnd = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x20);
    mem_00925694(hWnd, 0x1101, 0, 0xFFFF0000u);
    return ext_0045C5C0(self, arg0, 0);
}
} // namespace lift_0045C5F0

// [0x00455F10]
namespace lift_00455F10 {
// .rdata slot (VA 0x0092407C) holding the address of GDI32!CreateSolidBrush (0x00628CF4).
extern const uint32_t mem_0092407C;
// Import thunks forwarding to MFC80 ordinals; both receive the sub-object in ECX.
extern void __thiscall ext_006A63B8(void* self); // thunk_MFC80_ord_1968
extern void __thiscall ext_006A5FFE(void* self, HBRUSH brush); // thunk_MFC80_ord_1280

// @name setBackgroundColor
// @summary Stores the COLORREF argument at +0x104, creates a GDI solid brush of that color, and passes the brush to the embedded sub-object at +0xFC (ret 4).
// @field Unknown +0x104 DWORD field_0x104
extern void __thiscall fn_00455F10(void* self, COLORREF color) {
    void* sub = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(self) + 0xFC);
    ext_006A63B8(sub);
    lift_field<DWORD>(self, 0x104) = color;
    auto createSolidBrush = reinterpret_cast<HBRUSH(__stdcall*)(COLORREF)>(
        static_cast<uintptr_t>(mem_0092407C));
    HBRUSH brush = createSolidBrush(color);
    ext_006A5FFE(sub, brush);
}
} // namespace lift_00455F10

// [0x004586E0] sub_004586E0 (49 bytes)
namespace lift_004586E0 {
// @name cacheKeyPairAndForward
// @summary If the (dword, dword) pair at arg1 differs from the cached pair in self, cache it and forward (arg1, arg2) to the vtable slot 8 method of the object at self+0x10.
// @field Unknown +0x10 void* forwardTarget
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 uint32_t field_0x20
void __thiscall fn_004586E0(void* self, const uint32_t* key, void* arg2) {
    auto& cached0 = lift_field<uint32_t>(self, 0x1c);
    auto& cached1 = lift_field<uint32_t>(self, 0x20);

    const uint32_t k0 = key[0];
    const uint32_t k1 = key[1];

    if (cached0 == k0 && cached1 == k1) {
        return;
    }

    cached0 = k0;
    cached1 = k1;

    void* target = lift_field<void*>(self, 0x10);
    void** vtbl = *reinterpret_cast<void***>(target);
    auto fn = reinterpret_cast<void (__thiscall*)(void*, const uint32_t*, void*)>(vtbl[8]);
    fn(target, key, arg2);
}
} // namespace lift_004586E0

// [0x00458840] sub_00458840 (21 bytes)
namespace lift_00458840 {
// Known callee 0x004586E0: Unknown::cacheKeyPairAndForward (If the (dword, dword) pair at arg1 differs from the cached pair in self, cache it and forward (arg1, arg2) to the vtable slot 8 method of the object at self+0x10.)
extern void ext_004586E0(void* self, const uint32_t* key, void* arg2); // cacheKeyPairAndForward

// @name forwardPairToInner
// @summary Loads the object at self+0x54 and forwards (arg1, pair) to ext_004586E0, where pair is the two stack dwords that follow arg1.
// @field Unknown +0x54 void* field_0x54
void fn_00458840(void* self, uint32_t arg1, uint32_t pairLo, uint32_t pairHi) {
    void* inner = lift_field<void*>(self, 0x54);
    const uint32_t key[2] = {pairLo, pairHi};
    ext_004586E0(inner, key, reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)));
}
} // namespace lift_00458840

// [0x0045B4F0]
namespace lift_0045B4F0 {
// USER32!SendMessageA import slot (IAT entry at 0x00925694).
extern LRESULT (*mem_00925694)(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);

// @name queryCheckStateAndNotify
// @summary Sends BM_GETCHECK to the control handle at +0x1A8, then calls virtual slot 0x88 on the object at +0x88 with whether the control is checked.
// @field Unknown +0x88 void* field_0x88
// @field Unknown +0x1A8 HWND field_0x1A8
void fn_0045B4F0(void* self) {
    constexpr UINT kBmGetCheck = 0x00F0;   // BM_GETCHECK
    constexpr LRESULT kBstChecked = 1;     // BST_CHECKED

    HWND hwnd = lift_field<HWND>(self, 0x1A8);
    LRESULT state = mem_00925694(hwnd, kBmGetCheck, 0, 0);

    void* target = lift_field<void*>(self, 0x88);
    void* vtable = lift_field<void*>(target, 0);
    void (*slot)(void*, BOOL) = lift_field<void (*)(void*, BOOL)>(vtable, 0x88);
    slot(target, state == kBstChecked ? TRUE : FALSE);
}
} // namespace lift_0045B4F0

// [0x004564A0] sub_004564A0 (57 bytes)
namespace lift_004564A0 {
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
// Stdcall, one HWND argument, returns a non-zero object pointer on success.
extern uint32_t __stdcall ext_006A5E00(uint32_t hwnd); // thunk_MFC80_ord_2372
// Known callee 0x006A5E5A: thunk_MFC80_ord_4125 (IAT jump thunk forwarding to MFC80!ord_4125.)
// Thiscall with five stack arguments.
extern void __thiscall ext_006A5E5A(uint32_t self, uint32_t p0, uint32_t p1,
                                        uint32_t p2, uint32_t p3, uint32_t p4);
// IAT slot for USER32!GetWindow.
extern uint32_t mem_009256B0;

// @name ForwardToFirstChildWindow
// @class Object
// @summary If flag 0x20 is set on self, looks up the first child HWND of self->+0x20 via GetWindow(GW_CHILD) and forwards to the MFC80 wrapper pair, passing the two stack arguments.
// @field Object +0x20 uint32_t field_0x20
// @field Object +0x94 uint8_t field_0x94
void __thiscall fn_004564A0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2) {
    (void)arg0;

    // Flag test: bit 0x20 of byte +0x94.
    if ((lift_field<uint8_t>(self, 0x94) & 0x20u) == 0) {
        return;
    }

    using GetWindowFn = uint32_t(__stdcall*)(uint32_t hwnd, uint32_t cmd);
    auto get_window = reinterpret_cast<GetWindowFn>(static_cast<uintptr_t>(mem_009256B0));

    const uint32_t hwnd = lift_field<uint32_t>(self, 0x20);
    constexpr uint32_t kGwChild = 5; // GetWindow(..., GW_CHILD)
    const uint32_t child = get_window(hwnd, kGwChild);

    const uint32_t wrapper = ext_006A5E00(child);
    if (wrapper == 0) {
        return;
    }

    ext_006A5E5A(wrapper, 0, 0, arg1, arg2, 1);
}
} // namespace lift_004564A0

// [0x0045BC30] sub_0045BC30 (63 bytes)
namespace lift_0045BC30 {
extern uint32_t mem_00925694;  // IAT slot holding USER32!SendMessageA

using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);

// @name SendPairedMessagesAndNotify
// @summary Sends WM_USER-range message 0x110B (wParam 9) twice and then 0x1114 (wParam 0) to the window handle at this+0x20, all with the given lParam.
// @field Unknown +0x20 DWORD field_0x20
extern void __thiscall fn_0045BC30(void* self, DWORD lparam) {
    auto send = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
    auto hwnd = [&]() {
        DWORD h = *reinterpret_cast<DWORD*>(static_cast<char*>(self) + 0x20);
        return reinterpret_cast<HWND>(static_cast<uintptr_t>(h));
    };

    (void)send(hwnd(), 0x110Bu, 9u, static_cast<LPARAM>(lparam));
    (void)send(hwnd(), 0x110Bu, 9u, static_cast<LPARAM>(lparam));
    (void)send(hwnd(), 0x1114u, 0u, static_cast<LPARAM>(lparam));
}
} // namespace lift_0045BC30

// [0x00455860] sub_00455860 (73 bytes)
namespace lift_00455860 {
// Known callee 0x00455260: std::string::assign(const char*, size_t) wrapper (Assigns the first n bytes of src into the std::string at self; returns 0 (stdcall, callee pops 16 bytes).)
extern void ext_00455260(); // StringAssignCStrN
// USER32!SendMessageA import slot (function pointer value stored at 0x00925694)
extern uint32_t mem_00925694;

// @name SendWindowMessageWithCallback
// @summary Sends WM_GETTEXTLENGTH (0x0E) to the window at +0x94, then sends user message 0x44A to it with a 12-byte request block holding this+0x13c and the 0x00455260 callback.
// @field Unknown +0x94 HWND hwnd
// @field Unknown +0x13c uint8_t field_0x13c
void __thiscall fn_00455860(uint8_t* self) {
    using SendMessageAFn = intptr_t(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
    auto send_message = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));

    const uint32_t hwnd_value = *reinterpret_cast<uint32_t*>(self + 0x94);
    HWND hwnd = reinterpret_cast<HWND>(static_cast<uintptr_t>(hwnd_value));

    // WM_GETTEXTLENGTH; result unused by the original code.
    (void)send_message(hwnd, 0x0E, 0, 0);

    // Request block: [0] = this+0x13c, [1] = unset in original (zeroed here), [2] = callback.
    uintptr_t request[3] = {};
    request[0] = reinterpret_cast<uintptr_t>(self + 0x13c);
    request[2] = reinterpret_cast<uintptr_t>(&ext_00455260);

    (void)send_message(hwnd, 0x44A, 2, reinterpret_cast<LPARAM>(request));
}
} // namespace lift_00455860

// [0x00454AD0]
namespace lift_00454AD0 {
// Known callee 0x00456210: thiscall(self) with three stack arguments.
extern void ext_00456210(void* self, uint32_t a1, uint32_t a2, uint32_t a3); // dispatchMouseOrMenuAction
// Import slot for USER32!SendMessageA (value stored at .rdata 0x00925694).
extern int mem_00925694;

// @name NotifyWindowAndForward_00454AD0
// @summary If this+0x124 is zero, invokes the virtual method at vtbl[0x1a8] and sends WM_USER+5 (0x85) to the window at this+0x20; then, if this+0x128 is zero, forwards its three arguments to sub_00456210.
// @field Unknown +0x20 void* hwnd
// @field Unknown +0x124 uint32_t field_0x124
// @field Unknown +0x128 uint8_t field_0x128
void fn_00454AD0(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    using VirtNoArg = void (*)(void* obj);
    using SendMessageFn = intptr_t (*)(void* hwnd, uint32_t msg, uintptr_t wParam, intptr_t lParam);

    if (lift_field<uint32_t>(self, 0x124) == 0) {
        // vtbl[0x1a8](self)
        void* vtbl = lift_field<void*>(self, 0);
        void* method = lift_field<void*>(vtbl, 0x1a8);
        reinterpret_cast<VirtNoArg>(method)(self);

        // SendMessageA(hwnd, 0x85, 0, 0)
        void* hwnd = lift_field<void*>(self, 0x20);
        auto send = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
        send(hwnd, 0x85u, 0u, 0);
    }

    if (lift_field<uint8_t>(self, 0x128) == 0) {
        ext_00456210(self, a1, a2, a3);
    }
}
} // namespace lift_00454AD0

// [0x004562F0] sub_004562F0 (77 bytes)
namespace lift_004562F0 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(); // thunk_MFC80_ord_1903
extern int mem_00925630;

struct LiftPoint {
    LONG x;
    LONG y;
};

// @name ClientPointToScreenAndNotify
// @summary Converts a client-space point to screen coordinates when field_0xdc is set, passes it to a virtual handler at vtable slot 0x18c, then tail-forwards to the MFC thunk.
// @field <unknown> +0x20 void* field_0x20
// @field <unknown> +0xdc int field_0xdc
void fn_004562F0(void* self, int /*unused*/, int x, int y) {
    auto* base = static_cast<unsigned char*>(self);

    if (*reinterpret_cast<int*>(base + 0xdc) != 0) {
        LiftPoint pt{x, y};

        // ClientToScreen(hwnd, &pt) via the USER32 IAT slot (stdcall).
        auto client_to_screen = reinterpret_cast<int(__stdcall*)(void*, LiftPoint*)>(
            static_cast<uintptr_t>(static_cast<unsigned int>(mem_00925630)));
        client_to_screen(*reinterpret_cast<void**>(base + 0x20), &pt);

        // Virtual call: vtable[0x18c] (thiscall, one pointer argument).
        void** vtbl = *reinterpret_cast<void***>(self);
        auto handler = reinterpret_cast<void(__thiscall*)(void*, LiftPoint*)>(
            *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(vtbl) + 0x18c));
        handler(self, &pt);
    }

    // Tail call to MFC80!ord_1903 with this in ecx.
    ext_006A5EA8();
}
} // namespace lift_004562F0

// [0x004561C0] sub_004561C0 (79 bytes)
namespace lift_004561C0 {
// Known callee 0x006A67AE: thunk_MFC80_ord_5064 (IAT jump thunk forwarding to MFC80!ord_5064.)
// Takes one stack argument (the flagged object); return value unused.
extern void ext_006A67AE(void* arg); // thunk_MFC80_ord_5064
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
// Takes one stack argument (the parent HWND); returns eax.
extern void* ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372
// Known callee 0x006A5EC0: thunk_MFC80_ord_2654 (IAT jump thunk forwarding to MFC80!ord_2654.)
// Takes its single argument in ecx; returns eax.
extern void* ext_006A5EC0(void* ecx_arg); // thunk_MFC80_ord_2654
// Known callee 0x00455F40: Unknown::returnTrueIfNeitherCheckMatches_00455F40 (Returns 1 only if both ext_00455CB0 and ext_004090C0 return 0 for self; otherwise returns 0.)
extern int ext_00455F40(void* self); // returnTrueIfNeitherCheckMatches_00455F40
// IAT slot for USER32!GetParent (called indirectly through this pointer).
extern void* mem_00925650;

// @name InitParentAndFlags_004561C0
// @summary Sets 0x20 in the flags of the argument object, stores a value derived from the parent window of self in self+0xF4, then sets self+0xE0 to 1 when the callee check fails and the argument's 0x40 flag is set.
// @field Unknown +0x18 uint32_t flags (of the stack argument `arg`; class not identified)
// @field Unknown +0x20 HWND field_0x20
// @field Unknown +0xE0 uint32_t field_0xe0
// @field Unknown +0xF4 void* field_0xf4
void fn_004561C0(void* self, void* arg) {
    // or dword ptr [arg + 0x18], 0x20
    lift_field<uint32_t>(arg, 0x18) |= 0x20u;

    // push arg; call thunk_MFC80_ord_5064
    ext_006A67AE(arg);

    // push [self + 0x20]; call GetParent (via IAT slot)
    using GetParentFn = HWND (*)(HWND);
    HWND parent = reinterpret_cast<GetParentFn>(mem_00925650)(lift_field<HWND>(self, 0x20));

    // push parent; call thunk_MFC80_ord_2372 -> eax
    void* r1 = ext_006A5E00(parent);

    // ecx = r1; call thunk_MFC80_ord_2654 -> eax
    void* r2 = ext_006A5EC0(r1);

    // [self + 0xF4] = r2
    lift_field<void*>(self, 0xF4) = r2;

    // if (ext_00455F40(self) == 0 && (arg->flags & 0x40)) self->+0xE0 = 1
    if (ext_00455F40(self) == 0 && (lift_field<uint32_t>(arg, 0x18) & 0x40u) != 0) {
        lift_field<uint32_t>(self, 0xE0) = 1u;
    }
}
} // namespace lift_004561C0

// [0x00456DE0]
namespace lift_00456DE0 {
// Imports reached through IAT thunks (MFC80 ordinals) and one lifted helper.
// Signatures are inferred from the call sites in the disassembly.
extern void* ext_006A5EA8(void* self);             // thunk_MFC80_ord_1903
extern void* ext_006A67BA();                       // thunk_MFC80_ord_3505
extern void* ext_006A67A8(void* self);             // thunk_MFC80_ord_3085
extern int   ext_006A63BE(void* self, void* arg);  // thunk_MFC80_ord_3952
extern void  ext_006A5F50(void* self, void* arg);  // thunk_MFC80_ord_6067
extern int   ext_00455F40(void* self);             // sub_00455F40

// @name conditionalPostProcessFlag_00456DE0
// @summary Calls an import with self, and if the predicate sub_00455F40(self) is nonzero and two follow-up checks succeed, forwards arg1 to the self+0x8C object and ORs 0xC into the +0xD0 field of the object returned by ord_3085. Always returns the first import's result. Callee cleans two stack args (ret 8); only arg1 is used.
// @field Unknown +0x8C void* field_0x8C
// @field Unknown +0xD0 uint32_t field_0xD0 (accessed on the object returned by ord_3085(self), not on self)
void* fn_00456DE0(void* self, void* arg1) {
    void* result = ext_006A5EA8(self);

    if (ext_00455F40(self) != 0) {
        void* a = ext_006A67BA();
        void* obj = ext_006A67A8(self);
        if (ext_006A63BE(obj, a) != 0) {
            void* target = lift_field<void*>(self, 0x8C);
            ext_006A5F50(target, arg1);

            void* flagged = ext_006A67A8(self);
            lift_field<uint32_t>(flagged, 0xD0) |= 0x0C;
        }
    }

    return result;
}
} // namespace lift_00456DE0

// [0x00454B20]
namespace lift_00454B20 {
// @name postNcPaintAfterFlagCheck_00454B20
// @summary Calls the flag-check helper with (arg1, arg2), then sends WM_NCPAINT (0x85) with zero wParam/lParam to the window at +0x20; returns the helper's result.
// @field Unknown +0x20 HWND field_0x20


extern void* ext_00456DE0(void* self, void* arg1, void* arg2); // conditionalPostProcessFlag_00456DE0
extern LRESULT (*mem_00925694)(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);

void* fn_00454B20(void* self, void* arg1, void* arg2) {
    void* result = ext_00456DE0(self, arg1, arg2);
    HWND hwnd = lift_field<HWND>(self, 0x20);
    mem_00925694(hwnd, 0x85, 0, 0);
    return result;
}
} // namespace lift_00454B20

// [0x0045D8D0]
namespace lift_0045D8D0 {
// @name indexToCode_0045D8D0
// @class MultiTrackView::TriggeredEventView
// @summary Maps an index 0..8 to itself (identity table); any other value returns 10. Callee pops 4 bytes (__stdcall).
// Note: jump-table entry for index 9 was not present in the provided disassembly; it is assumed to take the default path (returns 10).

int __stdcall indexToCode_0045D8D0(UINT index) {
    switch (index) {
        case 0: return 0;
        case 1: return 1;
        case 2: return 2;
        case 3: return 3;
        case 4: return 4;
        case 5: return 5;
        case 6: return 6;
        case 7: return 7;
        case 8: return 8;
        default: return 10;
    }
}
} // namespace lift_0045D8D0

// [0x0045C1C0]
namespace lift_0045C1C0 {
extern uint32_t (__stdcall *mem_00925694)(uint32_t hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);
extern void (__thiscall *ext_006A6442)(void* self, uint32_t hItem, uint32_t nMask, uint32_t lpszItem, uint32_t nImage, uint32_t nSelectedImage, uint32_t nState, uint32_t nStateMask, uint32_t lParam);
extern uint32_t (__thiscall *ext_0045BF30)(void* self, uint32_t hItem);

// @name CTreeCtrl::clearAllItemStates
// @class CTreeCtrl
// @summary Clears selected and bold states on all items in the tree control.
// @field CTreeCtrl +0x20 uint32_t m_hWnd
void __thiscall fn_0045C1C0(void* self) {
    uint32_t hWnd = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x20);
    uint32_t hItem = mem_00925694(hWnd, 0x110A, 0, 0);
    while (hItem != 0) {
        ext_006A6442(self, hItem, 8, 0, 0, 0, 0, 2, 0);
        ext_006A6442(self, hItem, 8, 0, 0, 0, 0, 0x10, 0);
        hItem = ext_0045BF30(self, hItem);
    }
}
} // namespace lift_0045C1C0

// [0x0045E510] sub_0045E510 (94 bytes)
namespace lift_0045E510 {
namespace {

// 32-bit guest layout: pointers and dwords are 4 bytes at the given offset.
inline uint8_t* ptrAt(const uint8_t* base, std::size_t off) {
    uint32_t v;
    std::memcpy(&v, base + off, sizeof v);
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}

inline uint32_t u32At(const uint8_t* base, std::size_t off) {
    uint32_t v;
    std::memcpy(&v, base + off, sizeof v);
    return v;
}

inline bool isNil(const uint8_t* node) {
    return node[0x15] != 0;
}

inline void storePtr(uint8_t* base, std::size_t off, const void* p) {
    uint32_t v = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    std::memcpy(base + off, &v, sizeof v);
}

} // namespace

// @name Tree::EqualRange
// @class Tree
// @summary Binary-search-tree equal_range on a dword key: writes {self, lower_bound, self, upper_bound} to the out pair.
// @field Tree +0x04 void* head
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0C uint32_t key
// @field TreeNode +0x15 uint8_t isNil
void __thiscall fn_0045E510(void* self, void* out, const void* keyPtr) {
    uint8_t* tree = static_cast<uint8_t*>(self);
    uint8_t* outp = static_cast<uint8_t*>(out);
    const uint32_t key = *static_cast<const uint32_t*>(keyPtr);

    uint8_t* header = ptrAt(tree, 0x04);

    // Upper bound: first node with key > given key.
    uint8_t* upper = header;
    for (uint8_t* node = ptrAt(header, 0x04); !isNil(node);) {
        if (key < u32At(node, 0x0C)) {
            upper = node;
            node = ptrAt(node, 0x00);
        } else {
            node = ptrAt(node, 0x08);
        }
    }

    // Lower bound: first node with key >= given key.
    uint8_t* lower = header;
    for (uint8_t* node = ptrAt(header, 0x04); !isNil(node);) {
        if (u32At(node, 0x0C) >= key) {
            lower = node;
            node = ptrAt(node, 0x00);
        } else {
            node = ptrAt(node, 0x08);
        }
    }

    storePtr(outp, 0x00, tree);
    storePtr(outp, 0x04, lower);
    storePtr(outp, 0x08, tree);
    storePtr(outp, 0x0C, upper);
}
} // namespace lift_0045E510

// [0x00458A00] sub_00458A00 (99 bytes)
namespace lift_00458A00 {
// Known callee 0x0046AC30: sub_0046AC30 (pure jump thunk forwarding to sub_006246B0). Takes `this` in ecx.
extern void ext_0046AC30(void* self); // OwnedPointerRange::thunk_clearAndFreeChecked
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764). Takes one stack argument.
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// Known callee 0x006A6808: thunk_MFC80_ord_739 (IAT jump thunk forwarding to MFC80!ord_739). Takes `this` in ecx.
extern void ext_006A6808(void* self); // thunk_MFC80_ord_739

// @name SpinButtonView::teardownOwnedChild
// @class SpinButtonView
// @summary Resets the vtable pointer, releases the child object at +0x54 if present, then runs the base teardown thunk on self.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x54 void* field_0x54
void fn_00458A00(void* self) {
    // Original code installs an SEH frame and restores it on exit; that bookkeeping is not reproduced here.
    lift_field<uint32_t>(self, 0x00) = 0x0093764CU;

    void* child = lift_field<void*>(self, 0x54);
    if (child != nullptr) {
        ext_0046AC30(child);
        ext_006A5C5C(child);
    }

    ext_006A6808(self);
}
} // namespace lift_00458A00

// [0x0045C0C0]
namespace lift_0045C0C0 {
// @name updateControlStateAndDispatch
// @summary Updates an MFC control/item state based on a boolean flag and dispatches a message/command with computed parameters.


void __thiscall ext_006A682C(void* self, uint32_t arg0, uint32_t flag);
uint32_t __thiscall ext_006A6820(void* self, uint32_t arg0);
uint32_t __thiscall ext_0045B850(void* self, uint32_t val);
uint32_t __thiscall ext_0045B720(void* self, uint32_t val);
uint32_t __thiscall ext_0045BAB0(void* self, uint32_t val);
uint32_t __thiscall ext_0045B980(void* self, uint32_t val);
void __thiscall ext_006A6442(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);

void __thiscall fn_0045C0C0(void* self, uint32_t arg0, uint8_t flag) {
    ext_006A682C(self, arg0, static_cast<uint32_t>(flag));
    uint32_t val = ext_006A6820(self, arg0);

    uint32_t res1;
    uint32_t res2;
    if (flag != 0) {
        res1 = ext_0045B850(self, val);
        res2 = ext_0045B720(self, val);
    } else {
        res1 = ext_0045BAB0(self, val);
        res2 = ext_0045B980(self, val);
    }

    ext_006A6442(self, arg0, 0x22, 0, res2, res1, 0, 0, 0);
}
} // namespace lift_0045C0C0

// [0x0045E700]
namespace lift_0045E700 {
extern void __thiscall ext_0041A190(uint32_t self, uint32_t out_it, uint32_t key_ptr); // LowerBoundNode
extern void (__cdecl *mem_00925134)(); // "P{b"

static inline uint32_t read_u32(uint32_t addr, ptrdiff_t off) {
    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(addr) + off);
}

// @name FindOrDefault
// @summary Looks up a 32-bit unsigned key in a tree map and returns the node's value or a default at +0x1c.
// @field Unknown +0x04 uint32_t header
// @field Unknown +0x1c uint32_t default_value
uint32_t __thiscall sub_0045E700(uint32_t self, uint32_t key) {
    uint32_t it[2] = {0, 0};
    ext_0041A190(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(it)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&key)));

    uint32_t container = it[0];
    uint32_t header = read_u32(self, 0x04);
    if (container == 0 || container != self) {
        mem_00925134();
    }

    uint32_t node = it[1];
    if (node == header) {
        return read_u32(self, 0x1c);
    }

    if (container == 0) {
        mem_00925134();
    }
    if (node == read_u32(container, 0x04)) {
        mem_00925134();
    }

    return read_u32(node, 0x10);
}
} // namespace lift_0045E700

// [0x0045E690]
namespace lift_0045E690 {
// @name MultiTrackView::TriggeredEventView::LookupOrDefault
// @class MultiTrackView::TriggeredEventView
// @summary Looks up a 32-bit key in the tree at +0xc and returns the node's value at +0x10, or the default value at +0x18 if not found.
// @field Unknown +0x0c uint32_t tree
// @field Unknown +0x18 uint32_t defaultValue

extern void __thiscall ext_0041A190(uint32_t tree, uint32_t out_iter, uint32_t key_ptr); // LowerBoundNode
extern uint32_t mem_00925134; // "P{b"

static inline uint32_t guest_u32(uint32_t addr, ptrdiff_t off) {
    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(addr) + off);
}

static inline uint32_t guest_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

struct IterPair {
    uint32_t container;
    uint32_t node;
};

uint32_t __thiscall fn_0045E690(uint32_t self, uint32_t key) {
    uint32_t tree = self + 0xc;
    IterPair iter{0, 0};
    ext_0041A190(tree, guest_addr(&iter), guest_addr(&key));

    uint32_t header = guest_u32(tree, 0x4);
    if (iter.container == 0 || iter.container != tree) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }

    if (iter.node == header) {
        return guest_u32(self, 0x18);
    }

    if (iter.container == 0 || iter.node == guest_u32(iter.container, 0x4)) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }

    return guest_u32(iter.node, 0x10);
}
} // namespace lift_0045E690

// [0x0045B4A0]
namespace lift_0045B4A0 {
// @name applyWindowTextFloat_0045B4A0
// @summary Parses the embedded window text at +0x134 as a float; if it is strictly positive, forwards it to the object at +0x88 through vtable slot 0x84.
// @field Unknown +0x88 void* field_0x88
// @field Unknown +0x134 uint8_t field_0x134

// Reads window text into a string and parses it with atof (__stdcall, one pointer arg).
float ext_0045AEE0(void* wnd);

void fn_0045B4A0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    float value = ext_0045AEE0(base + 0x134);

    // Only proceed when value > 0 (false for 0, negatives, and NaN).
    if (!(value > 0.0f)) {
        return;
    }

    void* target = *reinterpret_cast<void**>(base + 0x88);
    if (target == nullptr) {
        return;
    }

    // Vtable slot at offset 0x84 (slot index 0x84 / sizeof(void*)) invoked with a float argument.
    void** vtable = *reinterpret_cast<void***>(target);
    using SetFloatFn = void (*)(void* self_obj, float v);
    SetFloatFn fn = reinterpret_cast<SetFloatFn>(vtable[0x84 / sizeof(void*)]);
    fn(target, value);
}
} // namespace lift_0045B4A0

// [0x0045B580] sub_0045B580 (65 bytes)
namespace lift_0045B580 {
// Known callee 0x0045AEE0: getWindowTextAsFloat (Reads the window text of a CWnd into a string and parses it as a float using atof.)
extern float ext_0045AEE0(void* wnd); // getFloatFromCStringCall

// @name forwardWindowTextFloat_0045B580
// @summary Reads a float from the embedded window at +0x230; if it is strictly positive, forwards it to the virtual method at vtable+0x90 of the object at +0x88.
// @field Unknown +0x88 void* field_0x88 (object pointer; vtable slot +0x90 is invoked with the float)
// @field Unknown +0x230 void* field_0x230 (embedded CWnd passed to getWindowTextAsFloat)
void fn_0045B580(void* self) {
    const float value = ext_0045AEE0(static_cast<uint8_t*>(self) + 0x230);
    if (value > 0.0f) {
        void* target = lift_field<void*>(self, 0x88);
        void** vtable = *reinterpret_cast<void***>(target);
        auto method = *reinterpret_cast<void (**)(void*, float)>(
            reinterpret_cast<uint8_t*>(vtable) + 0x90);
        method(target, value);
    }
}
} // namespace lift_0045B580

// [0x0045B450] sub_0045B450 (65 bytes)
namespace lift_0045B450 {
// Known callee 0x0045AEE0: getWindowTextAsFloat (Reads the window text of a CWnd into a string and parses it as a float using atof.)
extern float ext_0045AEE0(void* wnd); // getFloatFromCStringCall

// @name forwardPositiveWindowValue_0045B450
// @summary Reads a float from the embedded window at +0xE0; if it is greater than zero, passes it to the object at +0x88 via vtable slot 0x80.
// @field Unknown +0x88 void* field_0x88
// @field Unknown +0xE0 BYTE field_0xe0
void fn_0045B450(void* self) {
    float value = ext_0045AEE0(lift_field<void*>(self, 0xE0));

    // fcom/test ah,0x41 jump path: value <= 0 or NaN -> return without action.
    if (!(value > 0.0f)) {
        return;
    }

    void* target = lift_field<void*>(self, 0x88);
    void* vtable = *reinterpret_cast<void**>(target);
    auto method = reinterpret_cast<void (*)(void*, float)>(
        lift_field<void*>(vtable, 0x80));
    method(target, value);
}
} // namespace lift_0045B450

// [0x0045B410] sub_0045B410 (62 bytes)
namespace lift_0045B410 {
// Known callee 0x0045AEE0: getWindowTextAsFloat (Reads the window text of a CWnd into a string and parses it as a float using atof.)
extern float ext_0045AEE0(void* wnd); // getFloatFromCStringCall

// @name CWnd::updateFromWindowTextIfPositive_0045B410
// @class CWnd
// @summary Parses this window's text as a float and, if the value is strictly positive, forwards it to the object at +0x88 via vtable slot +0x7C.
// @field CWnd +0x88 void* pTarget
// @field CWnd +0x8C void field_0x8c
void fn_0045B410(void* self) {
    unsigned char* base = static_cast<unsigned char*>(self);

    // Parse the text of the embedded window object at +0x8C.
    float value = ext_0045AEE0(base + 0x8C);

    // Only positive values (NaN and zero included in the rejection) are forwarded.
    if (!(value > 0.0f)) {
        return;
    }

    // Virtual call on the target object at +0x88: vtable[+0x7C](value), thiscall-style.
    void* target = *reinterpret_cast<void**>(base + 0x88);
    void** vtable = *reinterpret_cast<void***>(target);
    using VirtualFloatMethod = void (*)(void* thisPtr, float arg);
    auto method = reinterpret_cast<VirtualFloatMethod>(
        *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(vtable) + 0x7C));
    method(target, value);
}
} // namespace lift_0045B410

// [0x0045B5D0] sub_0045B5D0 (65 bytes)
namespace lift_0045B5D0 {
// Known callee 0x0045AEE0: getWindowTextAsFloat (Reads the window text of a CWnd into a string and parses it as a float using atof.)
extern float __stdcall ext_0045AEE0(void* wnd); // getFloatFromCStringCall

// Virtual slot at vtable+0x94 is invoked as a thiscall taking one float argument.
using ThisFloatFn = void(__thiscall*)(void*, float);

// @name notifyPositiveWindowFloat_0045B5D0
// @summary Reads a float from the window text at +0x284; if it is > 0, forwards it to a virtual method on the object at +0x88.
// @field Unknown +0x88 void* field_0x88
// @field Unknown +0x284 void field_0x284
void fn_0045B5D0(void* self) {
    void* wnd = reinterpret_cast<uint8_t*>(self) + 0x284;
    float v = ext_0045AEE0(wnd);

    // Original: fcom against 0.0; returns unless v > 0 (NaN also returns).
    if (!(v > 0.0f)) {
        return;
    }

    void* obj = lift_field<void*>(self, 0x88);
    void* vtbl = lift_field<void*>(obj, 0);
    ThisFloatFn method = lift_field<ThisFloatFn>(vtbl, 0x94);
    method(obj, v);
}
} // namespace lift_0045B5D0

// [0x0045B530] sub_0045B530 (65 bytes)
namespace lift_0045B530 {
// Known callee 0x0045AEE0: getWindowTextAsFloat (Reads the window text of a CWnd into a string and parses it as a float using atof.)
extern float ext_0045AEE0(void* wnd); // getFloatFromCStringCall

// @name updateFromWindowText_0045B530
// @summary Parses the float from the text buffer at this+0x1dc; if it is > 0, forwards it to the object at this+0x88 via vtable slot 0x8c.
// @field Unknown +0x88 void* field_0x88
// @field Unknown +0x1dc char field_0x1dc[]
typedef void (*ObjFloatMethod)(void* self, float value);

void fn_0045B530(void* self) {
    unsigned char* base = static_cast<unsigned char*>(self);

    float value = ext_0045AEE0(base + 0x1dc);

    // Original: returns when value <= 0 or unordered (NaN). "!(value > 0)" covers both.
    if (!(value > 0.0f)) {
        return;
    }

    void* target = *reinterpret_cast<void**>(base + 0x88);
    unsigned char* vtbl = *reinterpret_cast<unsigned char**>(target);
    // Vtable slot at byte offset 0x8c (32-bit layout), addressed by byte offset for portability.
    ObjFloatMethod method = *reinterpret_cast<ObjFloatMethod*>(vtbl + 0x8c);
    method(target, value);
}
} // namespace lift_0045B530

// [0x00453EB0]
namespace lift_00453EB0 {
// @name OnEditChangeText
// @summary Reads window text from control at +0x278 into std::string at +0xb0 and calls sub_004535B0.
// @field +0xb0 std::string field_0xb0
// @field +0x278 CWnd field_0x278


void ext_004535B0(void* self);
void ext_006A5F4A(void* self, void* str);
extern uintptr_t mem_009242FC;
extern uintptr_t mem_00924300;
extern uintptr_t mem_00924FD4;
extern uintptr_t mem_009242F4;

extern void fn_00453EB0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint32_t local_str = 0;

    reinterpret_cast<void(__thiscall*)(void*)>(mem_009242FC)(&local_str);
    ext_006A5F4A(obj + 0x278, &local_str);
    const char* text = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924300)(&local_str);
    reinterpret_cast<void*(__thiscall*)(void*, const char*)>(mem_00924FD4)(obj + 0xb0, text);
    ext_004535B0(obj);
    reinterpret_cast<void(__thiscall*)(void*)>(mem_009242F4)(&local_str);
}
} // namespace lift_00453EB0

// [0x0045B620] sub_0045B620 (65 bytes)
namespace lift_0045B620 {
// @name forwardWindowTextFloat
// @summary Auto-lifted identical-shape clone of 0x0045B580 (Unknown::forwardWindowTextFloat_0045B580).
// Known callee 0x0045AEE0: getWindowTextAsFloat (Reads the window text of a CWnd into a string and parses it as a float using atof.)
extern float ext_0045AEE0(void* wnd); // getFloatFromCStringCall

// @field Unknown +0x88 void* field_0x88 (object pointer; vtable slot +0x90 is invoked with the float)
// @field Unknown +0x230 void* field_0x230 (embedded CWnd passed to getWindowTextAsFloat)
void fn_0045B620(void* self) {
    const float value = ext_0045AEE0(static_cast<uint8_t*>(self) + 0x2D8);
    if (value > 0.0f) {
        void* target = lift_field<void*>(self, 0x88);
        void** vtable = *reinterpret_cast<void***>(target);
        auto method = *reinterpret_cast<void (**)(void*, float)>(
            reinterpret_cast<uint8_t*>(vtable) + 0x98);
        method(target, value);
    }
}
} // namespace lift_0045B620

// [0x0045E4C0] sub_0045E4C0 (61 bytes)
namespace lift_0045E4C0 {
// @name advanceIteratorCounted
// @summary Auto-lifted identical-shape clone of 0x0046A4D0 (advanceIteratorCounted).
// Known callee 0x00474FF0: sub_00474FF0 (Auto-lifted identical-shape clone of 0x005E0B20 (TreeIterator::increment).)
extern void ext_00419F50(void* self); // TreeIterator::increment
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (called with no arguments).
extern void (*mem_00925134)(); // "P{b"

void fn_0045E4C0(void* it, void* last, void* guard, void* end, int32_t* counter) {
    for (;;) {
        if (it == nullptr || it != guard) {
            mem_00925134();
        }
        if (last == end) {
            return;
        }
        ++*counter;
        ext_00419F50(&it);
    }
}
} // namespace lift_0045E4C0

// [0x00458C80] sub_00458C80 (22 bytes)
namespace lift_00458C80 {
// Known callee 0x006A60F4: thunk_MFC80_ord_1187 (IAT jump thunk forwarding to MFC80!ord_1187.)
// Returns a value in eax, which the caller forwards.
extern DWORD ext_006A60F4(); // thunk_MFC80_ord_1187
// Known callee 0x006A6304: thunk_MFC80_ord_1191 (IAT jump thunk forwarding to MFC80!ord_1191.)
// Takes one stack argument (the value pushed from eax).
extern void ext_006A6304(DWORD value); // thunk_MFC80_ord_1191

// @name RethrowHresultWithOutOfMemoryHook
// @summary If hr == E_OUTOFMEMORY (0x8007000E), runs ord_1187 and uses its result as the value; then forwards the value to ord_1191.
void fn_00458C80(DWORD hr) {
    DWORD value = hr;
    if (hr == 0x8007000Eu) {
        value = ext_006A60F4();
    }
    ext_006A6304(value);
}
} // namespace lift_00458C80

// [0x00456340]
namespace lift_00456340 {
extern void ext_006A5EA8(void); // thunk_MFC80_ord_1903

// @name call_thunk_MFC80_ord_1903
// @summary Invokes vtable slot +0x188 if field_0xdc is non-zero and arg1 != this, then calls MFC80!ord_1903.
// @field Unknown +0xdc uint32_t field_0xdc
void __thiscall fn_00456340(void* self, void* arg1) {
    if (lift_field<uint32_t>(self, 0xdc) != 0 && arg1 != self) {
        uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(self);
        using vfn_t = void (__thiscall*)(void*);
        auto vfn = reinterpret_cast<vfn_t>(vtable[0x188 / sizeof(uintptr_t)]);
        vfn(self);
    }
    ext_006A5EA8();
}
} // namespace lift_00456340

// [0x00455B50]
namespace lift_00455B50 {
extern void __thiscall ext_00455860(uint8_t* self); // SendWindowMessageWithCallback
extern void ext_00455410(uintptr_t self); // updateSubObjectState
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern void __stdcall ext_004691D0(uint32_t flag, const void* rhs); // SetOwnerFlagAndString


// @name refreshAndSetOwnerFlagString
// @summary Sends window messages, updates the flag at +0x158, then forwards it and the string at +0x13c to the owner via SetOwnerFlagAndString.
// @field Unknown +0x13c uint8_t string_0x13c
// @field Unknown +0x158 uint8_t flag
extern void __thiscall fn_00455B50(uint8_t* self)
{
    ext_00455860(self);
    ext_00455410(reinterpret_cast<uintptr_t>(self));
    uint32_t flag = lift_field<uint8_t>(self, 0x158);
    ext_00465B30();
    ext_004691D0(flag, self + 0x13c);
}
} // namespace lift_00455B50

// [0x00456280] sub_00456280 (56 bytes)
namespace lift_00456280 {
// Known callee 0x00455F40: Unknown::returnTrueIfNeitherCheckMatches_00455F40
// (Returns 1 only if both ext_00455CB0 and ext_004090C0 return 0 for self; otherwise returns 0.)
extern int __fastcall ext_00455F40(void* self); // returnTrueIfNeitherCheckMatches_00455F40

// Referenced by the original asm's symbol table but never executed on this path.
// Kept so the lift retains the references; they do not affect behavior.
extern int mem_009256B0;        // .rdata u32 0x00628AF2

// @name forwardArgsIfEnabled_00456280
// @summary If field +0xdc is zero, ext_00455F40(self) is zero, and arg1 is in [0x0A, 0x11], forwards (arg1, arg2, arg3) to vtable slot 0x184 with this=self; otherwise returns early.
// @field Unknown +0x00 u32 field_0x00
// @field Unknown +0xdc u32 field_0xdc
uint32_t fn_00456280(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    // Keep the symbol references alive without executing them.
    (void)&mem_009256B0;

    // cmp dword ptr [ecx+0xdc], 0 ; jne out
    // NOTE: the asm returns the caller's entry eax on this path (caller-dependent).
    // 0 is a placeholder; the differential test should be checked against this path.
    if (lift_field<uint32_t>(self, 0xdc) != 0) {
        return 0u;
    }

    // call sub_00455F40 ; test eax, eax ; jne out   (returns the nonzero result)
    const int checkResult = ext_00455F40(self);
    if (checkResult != 0) {
        return static_cast<uint32_t>(checkResult);
    }

    // mov eax, [esp+4] ; lea edx, [eax-0xa] ; cmp edx, 7 ; ja out  (returns arg1)
    const uint32_t eax = arg1;
    if (static_cast<uint32_t>(eax - 0xAu) > 7u) {
        return eax;
    }

    // mov edx, [ecx] ; call [edx+0x184]  with ecx=self, stack args (arg1, arg2, arg3)
    const uint32_t vtbl = lift_field<uint32_t>(self, 0x00);
    const uint32_t slot = lift_field<uint32_t>(
        reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl)), 0x184);
    using SlotFn = uint32_t(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
    return reinterpret_cast<SlotFn>(static_cast<uintptr_t>(slot))(self, arg1, arg2, arg3);
}
} // namespace lift_00456280

// [0x00458860]
namespace lift_00458860 {
// @name selectItemByIndex
// @summary Releases current item at +0x10, bounds-checks index against vector at +0x4/+0x8, selects new item, and invokes vtable[1]
// @field Class +0x04 void** field_0x04
// @field Class +0x08 uintptr_t field_0x08
// @field Class +0x10 void* field_0x10


extern uintptr_t mem_00925134; // "P{b"

void __thiscall sub_00458860(void* self, uint32_t index) {
    auto* cur = lift_field<void*>(self, 0x10);
    if (cur != nullptr) {
        auto* vtable = *reinterpret_cast<uintptr_t**>(cur);
        reinterpret_cast<void(__thiscall*)(void*)>(vtable[2])(cur);
    }

    auto* begin = lift_field<void**>(self, 0x04);
    if (begin == nullptr) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    } else {
        auto end = lift_field<uintptr_t>(self, 0x08);
        int32_t count = static_cast<int32_t>(end - reinterpret_cast<uintptr_t>(begin)) >> 2;
        if (index >= static_cast<uint32_t>(count)) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
    }

    begin = lift_field<void**>(self, 0x04);
    void* next = begin[index];
    lift_field<void*>(self, 0x10) = next;
    auto* next_vtable = *reinterpret_cast<uintptr_t**>(next);
    reinterpret_cast<void(__thiscall*)(void*)>(next_vtable[1])(next);
}
} // namespace lift_00458860

// [0x00456C70] sub_00456C70 (75 bytes)
namespace lift_00456C70 {
// Known callee 0x00455C20: CSizingControlBar::vfunc_0 (Returns address of global mem_00936D1C.)
extern void* __cdecl ext_00455C20(void); // CSizingControlBar::vfunc_0
// Known callee 0x006A63BE: thunk_MFC80_ord_3952 (IAT jump thunk forwarding to MFC80!ord_3952.)
extern int __thiscall ext_006A63BE(void* self, void* arg); // thunk_MFC80_ord_3952
// Known callee 0x006A60EE: thunk_MFC80_ord_1185 (IAT jump thunk forwarding to MFC80!ord_1185.)
extern void __cdecl ext_006A60EE(void); // thunk_MFC80_ord_1185

// @name NotifyListItems
// @summary Walks the singly linked list at self+0x88; for each entry whose object passes ext_006A63BE, calls the object's vtable slot 0x180 with arg.
// @field Unknown +0x88 void* field_0x88
// @field ListNode +0x00 void* next
// @field ListNode +0x08 void* object
void __cdecl fn_00456C70(void* self, uint32_t arg) {
    using VSlotFn = void(__thiscall*)(void* self, uint32_t arg);

    void* head = lift_field<void*>(self, 0x88);     // mov eax,[esp+4]; mov esi,[eax+0x88]
    if (head == nullptr) {                          // test esi,esi; je ret
        return;
    }

    void* node = head;
    for (;;) {
        if (node == nullptr) {                      // je 0x456cb6 (unreachable: loop is only entered with non-null node)
            ext_006A60EE();                         // jmp thunk_MFC80_ord_1185
            return;
        }
        void* next = lift_field<void*>(node, 0x00); // mov esi,[esi]
        void* obj  = lift_field<void*>(node, 0x08); // mov edi,[eax+8]

        void* addr = ext_00455C20();                // call CSizingControlBar::vfunc_0 -> eax
        int ok = ext_006A63BE(obj, addr);           // mov ecx,edi; push eax; call thunk_MFC80_ord_3952
        if (ok != 0) {                              // test eax,eax; je skip
            void* vptr = lift_field<void*>(obj, 0x00);       // mov edx,[edi]
            uintptr_t slot = lift_field<uintptr_t>(vptr, 0x180); // mov eax,[edx+0x180]
            reinterpret_cast<VSlotFn>(slot)(obj, arg);       // push ebx; mov ecx,edi; call eax
        }

        node = next;                                // test esi,esi; jne loop
        if (node == nullptr) {
            break;
        }
    }
}
} // namespace lift_00456C70

// [0x00456C20] sub_00456C20 (75 bytes)
namespace lift_00456C20 {
// Known callee 0x00455C20: CSizingControlBar::vfunc_0 (Returns address of global mem_00936D1C.)
extern void* ext_00455C20(); // CSizingControlBar::vfunc_0
// Known callee 0x006A63BE: thunk_MFC80_ord_3952 (IAT jump thunk forwarding to MFC80!ord_3952.)
// Called thiscall: ecx = object, one stack argument, result in eax.
extern void ext_006A63BE(); // thunk_MFC80_ord_3952
// Known callee 0x006A60EE: thunk_MFC80_ord_1185 (IAT jump thunk forwarding to MFC80!ord_1185.)
// Reached only through a tail jump in the original; kept as a plain call here.
extern void ext_006A60EE(); // thunk_MFC80_ord_1185

// @name NotifyLinkedObjects
// @summary Walks the singly linked list headed at +0x88; for each node, gets a value via ext_00455C20 and, if the node's object accepts it through ext_006A63BE, calls its vtable slot at +0x17C with the second argument.
// @field Unknown +0x88 uint32_t field_0x88
void fn_00456C20(void* self, uint32_t arg) {
    auto ptr = [](uint32_t a) { return reinterpret_cast<void*>(static_cast<uintptr_t>(a)); };

    // esi = list head (node pointer).
    uint32_t esi = lift_field<uint32_t>(self, 0x88);
    if (esi == 0) {
        return;
    }

    for (;;) {
        if (esi == 0) {
            ext_006A60EE();
            return;
        }

        // Node layout: +0x0 next node, +0x8 object pointer.
        uint32_t node = esi;
        esi = lift_field<uint32_t>(ptr(node), 0x0);
        uint32_t obj = lift_field<uint32_t>(ptr(node), 0x8);

        void* value = ext_00455C20();

        using AcceptFn = uint32_t(__thiscall*)(void*, void*);
        auto accept = reinterpret_cast<AcceptFn>(reinterpret_cast<void*>(&ext_006A63BE));
        uint32_t ok = accept(ptr(obj), value);

        if (ok != 0) {
            // Virtual call: vtable slot at +0x17C (index 0x5F), thiscall with one argument.
            uint32_t vtbl = lift_field<uint32_t>(ptr(obj), 0x0);
            uint32_t slot = lift_field<uint32_t>(ptr(vtbl), 0x17C);
            using VirtFn = void(__thiscall*)(void*, uint32_t);
            auto fn = reinterpret_cast<VirtFn>(static_cast<uintptr_t>(slot));
            fn(ptr(obj), arg);
        }

        if (esi == 0) {
            return;
        }
    }
}
} // namespace lift_00456C20

// [0x0045BED0] sub_0045BED0 (87 bytes)
namespace lift_0045BED0 {
extern uint8_t __thiscall ext_0045BCF0(void* self, uint32_t flag); // isSelectedTreeItemRoot
// Known callee 0x0045B6C0: initFromMFC80Ord2867 (Calls MFC80_ord_2867 with arg2, invokes vtable+0xc on the returned object with arg1, and returns arg1.)
extern uint32_t __stdcall ext_0045B6C0(uint32_t arg1, uint32_t arg2); // initFromMFC80Ord2867

// @name resolveStringOrQueryWindow
// @summary If ext_0045BCF0(0) succeeds, constructs a std::string at arg1 from a global C-string and returns arg1; otherwise sends WM_USER+0x10A (wParam 9) to the window at +0x20 and passes arg1 and the result to ext_0045B6C0.
// @field Unknown +0x20 HWND field_0x20
uint32_t __thiscall fn_0045BED0(void* self, uint32_t arg1) {
    uint8_t* const obj = static_cast<uint8_t*>(self);

    if (ext_0045BCF0(self, 0) != 0) {
        // Global at 0x00A9F414 holds a pointer to a C-string literal.
        const char* text = *reinterpret_cast<const char* const*>(static_cast<uintptr_t>(0x00A9F414));
        // Import slot 0x00924FE4: std::basic_string<char> ctor (const char*).
        using StringCtorFn = void(__thiscall*)(void* self, const char* text);
        auto stringCtor = reinterpret_cast<StringCtorFn>(
            *reinterpret_cast<uintptr_t*>(static_cast<uintptr_t>(0x00924FE4)));
        stringCtor(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)), text);
        return arg1;
    }

    const uint32_t hwnd = *reinterpret_cast<uint32_t*>(obj + 0x20);
    // Import slot 0x00925694: USER32!SendMessageA.
    using SendMessageAFn = uint32_t(__stdcall*)(uint32_t hWnd, uint32_t msg, uint32_t wParam, uint32_t lParam);
    auto sendMessageA = reinterpret_cast<SendMessageAFn>(
        *reinterpret_cast<uintptr_t*>(static_cast<uintptr_t>(0x00925694)));
    const uint32_t result = sendMessageA(hwnd, 0x110A, 9, 0);

    ext_0045B6C0(arg1, result);
    return arg1;
}
} // namespace lift_0045BED0

// [0x00455EB0]
namespace lift_00455EB0 {
// @name destroyObjectWithTwoVtables
// @summary Destructor that resets vtables at +0x0 and +0xfc and invokes base/member destructors
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0xfc uint32_t field_0xfc


extern void __thiscall ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
extern void __thiscall ext_006A679C(void* self); // thunk_MFC80_ord_595

extern void __thiscall fn_00455EB0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    lift_field<uint32_t>(base, 0x00) = 0x00936D5Cu;
    void* member = base + 0xFC;
    lift_field<uint32_t>(member, 0x00) = 0x0092A23Cu;
    ext_006A5FF2(member);
    ext_006A679C(base);
}
} // namespace lift_00455EB0

// [0x0045AEE0] sub_0045AEE0 (105 bytes)
namespace lift_0045AEE0 {
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
// Thiscall: ecx = self, one stack arg = out-pointer to a CString.
extern void __thiscall ext_006A5F4A(void* self, void* out); // thunk_MFC80_ord_3761

// IAT slots (runtime-resolved function pointers).
extern void* mem_009242FC;  // MFC80!ord_310  (CString::CString)
extern void* mem_00924300;  // MFC80!ord_876  (CString::operator LPCSTR)
extern void* mem_009251F0;  // MSVCR80!atof
extern void* mem_009242F4;  // MFC80!ord_578  (CString::~CString)

// @name getFloatFromCStringCall
// @class CWnd
// @summary Fills a local MFC CString via ext_006A5F4A(self, &str), then returns atof() of its contents.
float fn_0045AEE0(void* self) {
    // Local MFC CString: a single data pointer.
    alignas(4) unsigned char str[4] = {0, 0, 0, 0};

    reinterpret_cast<void(__thiscall*)(void*)>(mem_009242FC)(str);
    ext_006A5F4A(self, str);

    const char* s = reinterpret_cast<const char* (__thiscall*)(void*)>(mem_00924300)(str);
    float result = static_cast<float>(
        reinterpret_cast<double(__cdecl*)(const char*)>(mem_009251F0)(s));

    reinterpret_cast<void(__thiscall*)(void*)>(mem_009242F4)(str);
    return result;
}
} // namespace lift_0045AEE0

// [0x00459060] sub_00459060 (116 bytes)
namespace lift_00459060 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl, one DWORD argument, returns a pointer (used as `this` for fn_00459000).
extern void* ext_006A5C62(DWORD arg); // thunk_MFC80_ord_762
// Direct callee 0x00459000: thiscall (this in ECX, one stack argument), returns int.
extern int __thiscall fn_00459000(void* self, HWND hwnd);
// IAT slot for USER32!SendMessageA (value is the resolved function address at runtime).
extern uint32_t mem_00925694;
// Global message id read by this function.
extern uint32_t mem_00AD3E34;

// @name sendMessageOrDelegate_00459060
// @summary Sends message mem_00AD3E34 to hwnd via SendMessageA; if unhandled (0), creates a 0x20-byte object and forwards hwnd to its handler fn_00459000.
int fn_00459060(HWND hwnd) {
    using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
    // The original SEH frame (fs:[0] push/pop around the body) is omitted: it only
    // matters for exception unwinding and has no effect on the normal return paths.
    const auto sendMessageA =
        reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
    const UINT msg = static_cast<UINT>(mem_00AD3E34);

    const LRESULT handled = sendMessageA(hwnd, msg, 0, 0);
    if (handled != 0) {
        return static_cast<int>(handled);
    }

    void* obj = ext_006A5C62(0x20);
    if (obj == nullptr) {
        return 0;
    }
    return fn_00459000(obj, hwnd);
}
} // namespace lift_00459060

// [0x004519B0]
namespace lift_004519B0 {
// @name updateType7Objects
// @class RigGroupDialog
// @summary Iterates over a vector of objects from the global manager and invokes vtable+0x164 on those whose vtable+0xf8 returns 7.
// @field GlobalManager +0x26c void* field_0x26c
// @field ObjectContainer +0x34 void** begin
// @field ObjectContainer +0x38 void** end


extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void(__cdecl* mem_00925134)(void); // "P{b"

extern void __cdecl fn_004519B0(void) {
    uint8_t* mgr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    uint8_t* container = lift_field<uint8_t*>(mgr, 0x26c);

    void** it = lift_field<void**>(container, 0x34);
    void** end = lift_field<void**>(container, 0x38);
    if (it > end) {
        mem_00925134();
    }

    for (; it != lift_field<void**>(container, 0x38); ++it) {
        if (lift_field<void**>(container, 0x34) > lift_field<void**>(container, 0x38)) {
            mem_00925134();
        }
        if (it >= lift_field<void**>(container, 0x38)) {
            mem_00925134();
        }
        void* obj = *it;
        if (!obj) {
            continue;
        }
        uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(obj);
        auto get_type = reinterpret_cast<int32_t(__thiscall*)(void*)>(vtable[0xf8 / sizeof(uintptr_t)]);
        if (get_type(obj) == 7) {
            auto action = reinterpret_cast<void(__thiscall*)(void*)>(vtable[0x164 / sizeof(uintptr_t)]);
            action(obj);
        }
    }
}
} // namespace lift_004519B0

// [0x0045BC70] sub_0045BC70 (126 bytes)
namespace lift_0045BC70 {
// Known callee 0x006A6826: thunk_MFC80_ord_2884 (IAT jump thunk forwarding to MFC80!ord_2884.)
extern void ext_006A6826(void* self, uint32_t* slot, uint32_t value); // thunk_MFC80_ord_2884
extern int mem_00925694;
extern int mem_00924300;
extern int mem_00924FE4;
extern int mem_009242F4;

namespace {

// IAT slots: the linker places the imported function pointer at the address named by mem_X.
template <class F>
F importAt(int& slot) {
    return *reinterpret_cast<F*>(&slot);
}

using SendMessageAFn = uint32_t (*)(uint32_t hwnd, uint32_t msg, uint32_t wparam, uint32_t lparam);
using MfcOrd876Fn = uint32_t (*)(void* self);
using StringCtorFn = void (*)(void* self, const char* s);
using MfcOrd578Fn = void (*)(void* self);

} // namespace

// @name getWindowStringIntoSret
// @class CWindowHolder
// @summary Sends a 0x110a message to the window handle at +0x20, passes the result through MFC80 ord_2884, then builds a std::string from the MFC80 ord_876 result into the caller-supplied return buffer.
// @field CWindowHolder +0x20 uint32_t hwnd
void* fn_0045BC70(void* self, void* sret) {
    uint32_t hwnd = lift_field<uint32_t>(self, 0x20);

    SendMessageAFn sendMessageA = importAt<SendMessageAFn>(mem_00925694);
    uint32_t result = sendMessageA(hwnd, 0x110a, 9, 0);

    uint32_t slot = 0;
    ext_006A6826(self, &slot, result);

    uint32_t local = 0;
    MfcOrd876Fn ord876 = importAt<MfcOrd876Fn>(mem_00924300);
    uint32_t text = ord876(&local);

    StringCtorFn stringCtor = importAt<StringCtorFn>(mem_00924FE4);
    stringCtor(sret, reinterpret_cast<const char*>(static_cast<uintptr_t>(text)));

    MfcOrd578Fn ord578 = importAt<MfcOrd578Fn>(mem_009242F4);
    ord578(&local);

    return sret;
}
} // namespace lift_0045BC70

// [0x0045AE60] sub_0045AE60 (126 bytes)
namespace lift_0045AE60 {
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
extern void ext_006A5F4A(); // thunk_MFC80_ord_3761
extern int mem_009251E4;   // IAT slot: MSVCR80!atoi
extern int mem_009242FC;   // IAT slot: MFC80!ord_310 (CString default ctor)
extern int mem_00924300;   // IAT slot: MFC80!ord_876 (CString -> LPCSTR)
extern int mem_009242F4;   // IAT slot: MFC80!ord_578 (CString dtor)

// Calling-convention signatures for the imported/lifted callees.
// __thiscall is a no-op on non-MSVC builds (see lift_compat.h).
using CStringCtorFn  = void (__thiscall*)(void* self);
using CStringGetFn   = const char* (__thiscall*)(void* self);
using CStringDtorFn  = void (__thiscall*)(void* self);
using AtoiFn         = int (__cdecl*)(const char* text);
using ConsumeStrFn   = void (__thiscall*)(void* self, void* cstr);
using VirtualIntFn   = void (__thiscall*)(void* self, int value);

// @name SettingsHolder::applyIntSettingFromString
// @class SettingsHolder
// @summary Reads a string via this+0x32C, converts it with atoi, and if positive calls virtual slot 0x9C on the object at this+0x88.
// @field (unknown) +0x32C uint8_t field_0x32c
// @field (unknown) +0x88 void* field_0x88
void fn_0045AE60(void* self) {
    // Local MFC CString (a single data pointer in MFC 8.0).
    void* cstr = nullptr;

    // Default-construct the local CString.
    (*reinterpret_cast<CStringCtorFn*>(&mem_009242FC))(&cstr);

    // Pass the local string to the member object at this+0x32C.
    void* sub = static_cast<uint8_t*>(self) + 0x32C;
    reinterpret_cast<ConsumeStrFn>(ext_006A5F4A)(sub, &cstr);

    // Get the C string pointer and convert it to int.
    const char* text = (*reinterpret_cast<CStringGetFn*>(&mem_00924300))(&cstr);
    int value = (*reinterpret_cast<AtoiFn*>(&mem_009251E4))(text);

    if (value > 0) {
        void* obj = lift_field<void*>(self, 0x88);
        void* vtable = lift_field<void*>(obj, 0);
        auto vfn = reinterpret_cast<VirtualIntFn>(lift_field<void*>(vtable, 0x9C));
        vfn(obj, value);
    }

    // Destroy the local CString.
    (*reinterpret_cast<CStringDtorFn*>(&mem_009242F4))(&cstr);
}
} // namespace lift_0045AE60

// [0x0045C130] sub_0045C130 (129 bytes)
namespace lift_0045C130 {
// Known callee 0x00422E00: TreeCtrl::sendExpandMessage (Sends a TVM_EXPAND (0x1102) message to the window handle at this+0x20.)
extern void ext_00422E00(void* self, uint32_t lParam, uint32_t wParam); // TreeCtrl::sendExpandMessage
// Known callee 0x0045BC30: Unknown::SendPairedMessagesAndNotify (Sends WM_USER-range message 0x110B (wParam 9) twice and then 0x1114 (wParam 0) to the window handle at this+0x20, all with the given lParam.)
extern void ext_0045BC30(void* self, uint32_t lparam); // SendPairedMessagesAndNotify
// Known callee 0x0045C0C0: sub_0045C0C0 (Updates an MFC control/item state based on a boolean flag and dispatches a message/command with computed parameters.)
extern void ext_0045C0C0(void* self, uint32_t arg0, uint32_t flag); // updateControlStateAndDispatch
// Known callee 0x006A60D0: thunk_MFC80_ord_5833 (IAT jump thunk forwarding to MFC80!ord_5833.)
extern void ext_006A60D0(void* self); // thunk_MFC80_ord_5833
// Known callee 0x006A6820: thunk_MFC80_ord_2867 (IAT jump thunk forwarding to MFC80!ord_2867.)
extern uint32_t ext_006A6820(void* self, uint32_t arg0); // thunk_MFC80_ord_2867
// Known callee 0x006A6832: thunk_MFC80_ord_3799 (IAT jump thunk forwarding to MFC80!ord_3799.)
extern uint32_t ext_006A6832(void* self, uint32_t arg0, uint32_t arg1, uint32_t* outFlags); // thunk_MFC80_ord_3799

// @name DispatchItemFlagsMessage
// @summary Looks up an item via MFC80 ord_3799, then dispatches expand/notify messages or a state update based on the item's flag byte.
// @field Unknown +0x54 void* field_0x54
void fn_0045C130(void* self, uint32_t unusedArg, uint32_t arg1, uint32_t arg2) {
    (void)unusedArg;

    ext_006A60D0(self);

    uint32_t flagsOut = 0;
    uint32_t item = ext_006A6832(self, arg1, arg2, &flagsOut);
    if (item == 0) {
        return;
    }
    uint8_t flags = static_cast<uint8_t>(flagsOut);

    if ((flags & 0x42) != 0) {
        void* obj = lift_field<void*>(self, 0x54);
        if (obj == nullptr) {
            return;
        }
        void** vtbl = *reinterpret_cast<void***>(obj);
        uint32_t eax = ext_006A6820(self, item);
        using VtFn = uint32_t(__thiscall*)(void*, uint32_t);
        uint32_t result = reinterpret_cast<VtFn>(vtbl[1])(lift_field<void*>(self, 0x54), eax);
        ext_0045C0C0(self, item, result);
        return;
    }

    if ((flags & 0x4) != 0) {
        ext_0045BC30(self, item);
        return;
    }
    if ((flags & 0x10) != 0) {
        ext_00422E00(self, item, 3);
        return;
    }
}
} // namespace lift_0045C130

// [0x0045BE30] sub_0045BE30 (145 bytes)
namespace lift_0045BE30 {
// Known callee 0x006A6442: thunk_MFC80_ord_5868 (IAT jump thunk forwarding to MFC80!ord_5868.)
// Thiscall: this in ecx, eight stack arguments.
extern void __thiscall ext_006A6442(void* self, uint32_t a1, uint32_t a2, uint32_t a3,
                                        uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7,
                                        uint32_t a8);
// SendMessageA IAT slot pointer (value 0x0062861A in .rdata).
extern uint32_t mem_00925694;

typedef uint32_t(__stdcall* SendMessageFn)(uint32_t hwnd, uint32_t msg, uint32_t wparam, uint32_t lparam);

// @name sendWindowRefreshMessages
// @summary Sends a sequence of SendMessageA calls (0x110A/0x110B/0x1114) to the window handle at +0x20, interleaved with two ext_006A6442 calls.
// @field <ClassName> +0x20 uint32_t hwnd
void __thiscall fn_0045BE30(void* self) {
    auto send = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));

    uint32_t r = send(lift_field<uint32_t>(self, 0x20), 0x110A, 0, 0);
    r = send(lift_field<uint32_t>(self, 0x20), 0x110B, 9, r);
    r = send(lift_field<uint32_t>(self, 0x20), 0x110A, 0, 0);
    ext_006A6442(self, r, 8, 0, 0, 0, 2, 2, 0);
    r = send(lift_field<uint32_t>(self, 0x20), 0x110A, 0, 0);
    ext_006A6442(self, r, 8, 0, 0, 0, 0x10, 0x10, 0);
    r = send(lift_field<uint32_t>(self, 0x20), 0x110A, 0, 0);
    send(lift_field<uint32_t>(self, 0x20), 0x1114, 0, r);
}
} // namespace lift_0045BE30

// [0x0045F4B0]
namespace lift_0045F4B0 {
extern void* ext_0043D780(); // AllocAndInitRecord

// @name InitDualTreeAndPair
// @class MultiTrackView::TriggeredEventView
// @summary Initializes two tree sentinel heads at +0x04/+0x10 with zeroed sizes and stores two 32-bit arguments at +0x18/+0x1C.
// @field unknown +0x04 void* field_0x04
// @field unknown +0x08 uint32_t field_0x08
// @field unknown +0x10 void* field_0x10
// @field unknown +0x14 uint32_t field_0x14
// @field unknown +0x18 uint32_t field_0x18
// @field unknown +0x1C uint32_t field_0x1C
void* __thiscall fn_0045F4B0(void* self, uint32_t arg0, uint32_t arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);

    void* head0 = ext_0043D780();
    *reinterpret_cast<void**>(base + 0x04) = head0;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(head0) + 0x15) = 1;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head0) + 0x04) = head0;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head0) + 0x00) = head0;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head0) + 0x08) = head0;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0;

    uint8_t* second = base + 0x0C;
    void* head1 = ext_0043D780();
    *reinterpret_cast<void**>(second + 0x04) = head1;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(head1) + 0x15) = 1;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head1) + 0x04) = head1;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head1) + 0x00) = head1;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head1) + 0x08) = head1;
    *reinterpret_cast<uint32_t*>(second + 0x08) = 0;

    *reinterpret_cast<uint32_t*>(base + 0x1C) = arg1;
    *reinterpret_cast<uint32_t*>(base + 0x18) = arg0;

    return self;
}
} // namespace lift_0045F4B0

// [0x0045FF80] sub_0045FF80 (59 bytes)
namespace lift_0045FF80 {
// @name resetAndRelease
// @summary Auto-lifted identical-shape clone of 0x0042E820 (UnknownClass::resetAndRelease).
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_005AEC70(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
extern int mem_00938028;

// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_0045FF80(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00938028));

    // eax = [esi+4] (= [ecx+8]); ecx = [eax]
    void* const p = lift_field<void*>(self, 0x08);
    const uint32_t pval = lift_field<uint32_t>(p, 0);

    uint32_t local[2] = {0, 0};  // [esp+0x0] .. reserved by "sub esp, 8"
    ext_005AEC70(sub, local, sub, pval, sub, p);

    // push [esi+4]; call thunk; add esp, 4
    ext_006A5C5C(lift_field<uint32_t>(self, 0x08));

    // [esi+4] = 0; [esi+8] = 0
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_0045FF80

// [0x00451AE0] sub_00451AE0 (16 bytes)
namespace lift_00451AE0 {
extern void ext_00451670(void* self, void* arg); // Vector::eraseValue

// @name ForwardSubobjectArg_00451AE0
// @summary Forwards the address of its single stack argument to ext_00451670, passing self+0x14 as the receiver.
// Note: no member field is dereferenced here; self+0x14 is only computed as an address.
// The original ends in `ret 4`, so the single stack argument is callee-cleaned.
void fn_00451AE0(void* self, void* arg) {
    ext_00451670(static_cast<unsigned char*>(self) + 0x14, &arg);
}
} // namespace lift_00451AE0

// [0x004543F0] sub_004543F0 (16 bytes)
namespace lift_004543F0 {
// @name ForwardSubobjectArg
// @summary Auto-lifted identical-shape clone of 0x00451AE0 (ForwardSubobjectArg_00451AE0).
extern void ext_005A6300(void* self, void* arg); // Vector::insertUnique

// Note: no member field is dereferenced here; self+0x14 is only computed as an address.
// The original ends in `ret 4`, so the single stack argument is callee-cleaned.
void fn_004543F0(void* self, void* arg) {
    ext_005A6300(static_cast<unsigned char*>(self) + 0x14, &arg);
}
} // namespace lift_004543F0

// [0x0045E770] sub_0045E770 (185 bytes)
namespace lift_0045E770 {
// @name _Tree::insertUniqueAtHint
// @summary Auto-lifted identical-shape clone of 0x00493270 (_Tree::insertUniqueAtHint).
// Known callee 0x00492B30: TreeIterator::decrement (Decrements a red-black tree iterator to the previous node, validating against nil/begin.)
extern void ext_0055C4E0(void* self); // TreeIterator::decrement
// Known callee 0x00492D00: _Tree::InsertAtHint (Inserts a red-black node (value copied from src) next to hint in a std::map/set-style tree, rebalances, and writes {tree, node} to out.)
extern void* ext_0055C5D0(void* self, void* slot, uint32_t flag, uint32_t hint, uint32_t keyAddr); // _Tree::InsertNodeAtHint

namespace {
// Guest addresses are 32-bit values stored in lifted memory; convert at the boundary.
inline void* gptr(uint32_t a) { return reinterpret_cast<void*>(static_cast<uintptr_t>(a)); }
inline uint32_t gaddr(const void* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); }
} // namespace

// @class _Tree
// @field _Tree +0x4 uint32_t _Head
//
// Node layout used here (_TreeNode): +0x0 _Left, +0x4 _Parent, +0x8 _Right, +0xC _Key, +0x21 _Isnil.
// Result slot (out): +0x0 container (self), +0x4 node, +0x8 bool inserted.
void fn_0045E770(void* self, void* out, void* keyArg) {
    const uint32_t keyAddr = gaddr(keyArg);
    const uint32_t key = lift_field<uint32_t>(keyArg, 0);

    const uint32_t head = lift_field<uint32_t>(self, 0x4);
    uint32_t node = head;
    uint8_t wentLeft = 1;

    // Walk from root toward the insertion point while the child is not nil.
    const uint32_t root = lift_field<uint32_t>(gptr(head), 0x4);
    if (lift_field<uint8_t>(gptr(root), 0x15) == 0) {
        uint32_t cur = root;
        do {
            node = cur;
            wentLeft = key < lift_field<uint32_t>(gptr(cur), 0xC) ? 1 : 0;
            cur = wentLeft ? lift_field<uint32_t>(gptr(cur), 0x0)
                           : lift_field<uint32_t>(gptr(cur), 0x8);
        } while (lift_field<uint8_t>(gptr(cur), 0x15) == 0);
    }

    // Iterator {container, node}.
    uint32_t it[2] = { gaddr(self), node };

    if (wentLeft) {
        const uint32_t leftmost = lift_field<uint32_t>(gptr(head), 0x0);
        if (node == leftmost) {
            // Insert at the leftmost position using the iterator as hint.
            void* r = ext_0055C5D0(self, it, 1, node, keyAddr);
            lift_field<uint32_t>(out, 0) = lift_field<uint32_t>(r, 0);
            lift_field<uint32_t>(out, 4) = lift_field<uint32_t>(r, 4);
            lift_field<uint8_t>(out, 8) = 1;
            return;
        }
        // Step the iterator back to the predecessor.
        ext_0055C4E0(it);
        node = it[1];
    }

    // Existing key at or above *key: no insertion.
    if (lift_field<uint32_t>(gptr(node), 0xC) >= key) {
        lift_field<uint32_t>(out, 0) = it[0];
        lift_field<uint32_t>(out, 4) = node;
        lift_field<uint8_t>(out, 8) = 0;
        return;
    }

    // Insert next to the hint node.
    void* r = ext_0055C5D0(self, out, wentLeft, node, keyAddr);
    lift_field<uint32_t>(out, 0) = lift_field<uint32_t>(r, 0);
    lift_field<uint32_t>(out, 4) = lift_field<uint32_t>(r, 4);
    lift_field<uint8_t>(out, 8) = 1;
}
} // namespace lift_0045E770

// [0x00450AB0] sub_00450AB0 (66 bytes)
namespace lift_00450AB0 {
extern void __stdcall ext_0058F2F0(void* arg, void* self); // AnimatableTransform::AnimatableTransform

// @name call_AnimatableTransform
// @summary Initializes an object's base vtable pointers, forwards its argument to ext_0058F2F0, and returns self.
// @field <ClassName> +0x00 uint32_t field_0x00
// @field <ClassName> +0x04 uint32_t field_0x04
// @field <ClassName> +0x08 uint32_t field_0x08
// @field <ClassName> +0x0C uint32_t field_0x0C
// @field <ClassName> +0x150 uint32_t field_0x150
void* __thiscall fn_00450AB0(void* self_raw, void* arg) {
    uint8_t* self = static_cast<uint8_t*>(self_raw);

    ext_0058F2F0(arg, self);

    *reinterpret_cast<uint32_t*>(self + 0x150) = 0x00928EACu;
    *reinterpret_cast<uint32_t*>(self + 0x00)  = 0x00935AFCu;
    *reinterpret_cast<uint32_t*>(self + 0x04)  = 0x00935AB4u;
    *reinterpret_cast<uint32_t*>(self + 0x08)  = 0x00935A74u;
    *reinterpret_cast<uint32_t*>(self + 0x0C)  = 0x00935A24u;
    *reinterpret_cast<uint32_t*>(self + 0x150) = 0x00935A10u;

    return self;
}
} // namespace lift_00450AB0

// [0x00459260] sub_00459260 (144 bytes)
namespace lift_00459260 {
// @name MultiTrackView::TriggeredEventView::initWithFloatRectAndDispatch
// @summary Auto-lifted identical-shape clone of 0x00441330 (Unknown::initWithFloatRectAndDispatch_00441330).
extern void __thiscall ext_00440EE0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // initFromArgs_00440EE0
extern void __thiscall ext_00493D90(void* self); // AddCharacterDialog::vfunc_3

// @class MultiTrackView::TriggeredEventView
// @field Unknown +0x00 void* vptr
void* __thiscall fn_00459260(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                             float f0, float f1, float f2, float f3) {
    float tmp[4] = {f0, f1, f2, f3};
    ext_00440EE0(self, a0, a1, a2, a3, a4);
    *reinterpret_cast<uint32_t*>(self) = 0x937934;
    ext_00493D90(tmp);
    return self;
}
} // namespace lift_00459260

// [0x00451AF0] sub_00451AF0 (40 bytes)
namespace lift_00451AF0 {
// @name SymbolContainer::vfunc_1
// @summary Auto-lifted identical-shape clone of 0x006870A0 (SymbolContainer::vfunc_1).
// @class SymbolContainer
// @field SymbolContainer +0x28 void* field_0x28

extern void ext_005DF5C0(void* self28, void* tmp); // TreeMap::findValue
// MSVCP80 basic_string copy-constructor IAT slot: (this, src)
extern void (*mem_00924FE0)(void* self, const void* src);

void fn_00451AF0(void* self, const void* arg) {
    // Temporary std::string-sized (0x1C) buffer; copy-constructed from *arg.
    alignas(8) uint8_t tmp[0x1C];
    mem_00924FE0(tmp, arg);
    ext_005DF5C0(reinterpret_cast<uint8_t*>(self) + 0x598, tmp);
}
} // namespace lift_00451AF0

// [0x0045E830] sub_0045E830 (106 bytes)
namespace lift_0045E830 {
// Known callee 0x0045E510: Tree::EqualRange (thiscall, stack args {outPair*, key}; writes {self, lower_bound, self, upper_bound} to the out pair.)
extern void ext_0045E510(void* self, uint32_t* out, uint32_t key); // Tree::EqualRange
// Known callee 0x0045E4C0: sub_0045E4C0 (cdecl, identical-shape clone of 0x0046A4D0 (advanceIteratorCounted); 6 pushed slots, the 6th is an unused zero.)
extern void ext_0045E4C0(uint32_t it, uint32_t last, uint32_t guard, uint32_t end, int32_t* counter, int32_t unused); // advanceIteratorCounted
// Known callee 0x005DF840: Tree::eraseRange (stdcall, 5 stack args; clears the whole tree when [first,last) spans it, otherwise erases node by node from first up to last)
extern void ext_005DF840(void* self, uint32_t* out, uint32_t first, uint32_t last, uint32_t guard, uint32_t end); // Tree::eraseRange

// @name Tree::eraseEqualRange
// @class Tree
// @summary Computes the equal_range for a dword key, advances the lower bound to the upper bound counting steps, then erases that range from the tree and returns the step count.
int32_t fn_0045E830(void* self, uint32_t key) {
    uint32_t out[4] = {0, 0, 0, 0};
    int32_t counter = 0;

    ext_0045E510(self, out, key);
    ext_0045E4C0(out[0], out[1], out[2], out[3], &counter, 0);
    ext_005DF840(self, out, out[0], out[1], out[2], out[3]);

    return counter;
}
} // namespace lift_0045E830

// [0x0045E8A0] sub_0045E8A0 (113 bytes)
namespace lift_0045E8A0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08; used here as a guest object pointer.)
extern uint32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00451AE0: ForwardSubobjectArg_00451AE0 (Forwards the address of its single stack argument to ext_00451670, passing self+0x14 as the receiver.)
extern void ext_00451AE0(void* self, void* arg); // ForwardSubobjectArg_00451AE0
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8; takes one stack argument, returns guest pointer.)
extern uint32_t ext_00468180(uint32_t arg); // getGlobal_00AD7CD8
// Known callee 0x00468F40: sub_00468F40 (Member forwarding thunk: loads subobject pointer at +0x2C and tail-calls sub_004AEC80.)
extern void ext_00468F40(void* self); // forwardMember_0x2C

namespace {
// Guest addresses are 32-bit values stored in lifted memory; convert at the boundary.
inline void* gptr(uint32_t a) { return reinterpret_cast<void*>(static_cast<uintptr_t>(a)); }
inline uint32_t gaddr(const void* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); }
} // namespace

// @name VMCActionApp::forwardSubobjects_0045E8A0
// @class VMCActionApp
// @summary Forwards three subobject addresses (self+0x248/+0x24C/+0x250, or null if self is null) through the global object chain, then passes self+0x250 to sub_00468180 and forwards the result to sub_00468F40.
// @field Unknown +0x248 uint8_t field_0x248 // subobject; only its address is taken
// @field Unknown +0x24C uint8_t field_0x24C // subobject; only its address is taken
// @field Unknown +0x250 uint8_t field_0x250 // subobject; only its address is taken
void fn_0045E8A0(void* self) {
    const uint32_t esi = gaddr(self);

    // edi = self ? self+0x248 : 0
    uint32_t edi = esi ? esi + 0x248u : 0u;
    uint32_t eax = ext_00594000();
    // ecx = [eax+0x2DC] of the global object
    uint32_t ecx = lift_field<uint32_t>(gptr(eax), 0x2DC);
    ext_00451AE0(gptr(ecx), gptr(edi));

    // edi = self ? self+0x24C : 0
    edi = esi ? esi + 0x24Cu : 0u;
    eax = ext_00594000();
    // eax = [eax+0x26C]; ecx = [eax+0x58]
    eax = lift_field<uint32_t>(gptr(eax), 0x26C);
    ecx = lift_field<uint32_t>(gptr(eax), 0x58);
    ext_00451AE0(gptr(ecx), gptr(edi));

    // arg = self ? self+0x250 : 0 (same result on both original paths)
    uint32_t arg = esi ? esi + 0x250u : 0u;
    eax = ext_00468180(arg);
    ecx = eax;
    ext_00468F40(gptr(ecx));
}
} // namespace lift_0045E8A0

// [0x0045E940]
namespace lift_0045E940 {
// @name BiMap::insertUnique
// @class BiMap
// @summary Inserts a (key, value) pair into a bidirectional map if key is not already present.
// @field BiMap +0x04 uint32_t header
// @field BiMap +0x0c uint8_t[12] reverseMap

struct TreeIter {
    void* container;
    uint32_t node;
};

struct PairU32 {
    uint32_t first;
    uint32_t second;
};

struct InsertResult {
    TreeIter it;
    uint8_t inserted;
};

extern TreeIter* __thiscall ext_0041A190(void* self, TreeIter* out, const uint32_t* key); // LowerBoundNode
extern InsertResult* __thiscall ext_0045E770(void* self, InsertResult* out, const PairU32* val); // _Tree::insertUniqueAtHint
extern void(__cdecl* mem_00925134)(); // "P{b"

extern uint8_t __thiscall sub_0045E940(void* self, uint32_t key, uint32_t value) {
    TreeIter iter{};
    TreeIter* res = ext_0041A190(self, &iter, &key);
    if (res->container == nullptr || res->container != self) {
        mem_00925134();
    }
    uint32_t header = lift_field<uint32_t>(self, 0x04);
    if (res->node != header) {
        return 0;
    }

    PairU32 fwd{key, value};
    InsertResult out1{};
    ext_0045E770(self, &out1, &fwd);

    PairU32 rev{value, key};
    InsertResult out2{};
    ext_0045E770(static_cast<uint8_t*>(self) + 0x0c, &out2, &rev);

    return 1;
}
} // namespace lift_0045E940

// [0x0045E9D0]
namespace lift_0045E9D0 {
// @name BiMap::eraseByKey
// @class BiMap
// @summary Looks up a key in the primary tree, erases the mapped value from the secondary tree, then erases the key from the primary tree.
// @field BiMap +0x04 void* header
// @field BiMap +0x0c void* reverseTree


struct TreeIter {
    void* tree;
    void* node;
};

extern void ext_0041A190(void* self, TreeIter* outIter, const uint32_t* key); // LowerBoundNode
extern int32_t ext_0045E830(void* self, const uint32_t* key); // Tree::eraseEqualRange
extern void (*mem_00925134)(); // "P{b"

extern bool fn_0045E9D0(void* self, uint32_t key) {
    TreeIter it{};
    ext_0041A190(self, &it, &key);

    void* header = lift_field<void*>(self, 0x04);
    if (!it.tree || it.tree != self) {
        mem_00925134();
    }

    if (it.node == header) {
        return false;
    }

    if (!it.tree) {
        mem_00925134();
    }
    if (it.node == lift_field<void*>(it.tree, 0x04)) {
        mem_00925134();
    }

    uint32_t mappedVal = lift_field<uint32_t>(it.node, 0x10);
    void* reverseTree = static_cast<uint8_t*>(self) + 0x0c;
    ext_0045E830(reverseTree, &mappedVal);
    ext_0045E830(self, &key);
    return true;
}
} // namespace lift_0045E9D0

// [0x0045EA60]
namespace lift_0045EA60 {
// @name BiMap::eraseByKey
// @class BiMap
// @summary Looks up a key in the secondary tree at +0xc, erases its mapped value from the primary tree at +0x0 and the key from +0xc, returning true if found.
// @field BiMap +0x00 Tree primary
// @field BiMap +0x0c Tree secondary


extern void* ext_0041A190(void* self, void* out_iter, const void* key); // LowerBoundNode
extern int32_t ext_0045E830(void* self, const void* key); // Tree::eraseEqualRange
extern void (*mem_00925134)(); // "P{b"

struct TreeIter {
    void* tree;
    void* node;
};

bool fn_0045EA60(void* self, uint32_t key) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* secondary = base + 0x0c;

    TreeIter iter{};
    ext_0041A190(secondary, &iter, &key);

    void* header = *reinterpret_cast<void**>(static_cast<uint8_t*>(secondary) + 0x04);
    if (iter.tree == nullptr || iter.tree != secondary) {
        mem_00925134();
    }
    if (iter.node == header) {
        return false;
    }
    if (iter.tree == nullptr) {
        mem_00925134();
    }
    if (iter.node == *reinterpret_cast<void**>(static_cast<uint8_t*>(iter.tree) + 0x04)) {
        mem_00925134();
    }

    uint32_t mapped_val = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(iter.node) + 0x10);
    ext_0045E830(self, &mapped_val);
    ext_0045E830(secondary, &key);
    return true;
}
} // namespace lift_0045EA60

// [0x0045F550]
namespace lift_0045F550 {
// @name DualTree_destroy
// @class MultiTrackView::TriggeredEventView
// @summary Destroys two embedded red-black tree members at +0x0C and +0x00 by erasing all nodes and freeing their sentinel heads.
// @field DualTree +0x04 uint32_t tree0_head
// @field DualTree +0x08 uint32_t tree0_size
// @field DualTree +0x0C uint32_t tree1_base
// @field DualTree +0x10 uint32_t tree1_head
// @field DualTree +0x14 uint32_t tree1_size


extern void __thiscall ext_005DF840(void* self, void* out_iter, void* tree1, uint32_t first, void* tree2, uint32_t last); // Tree::eraseRange
extern void __cdecl ext_006A5C5C(uint32_t ptr); // thunk_MFC80_ord_764

void __thiscall fn_0045F550(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t iter_buf[2];

    uint8_t* tree1 = base + 0x0C;
    uint32_t head1 = lift_field<uint32_t>(tree1, 0x04);
    uint32_t first1 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(head1));
    ext_005DF840(tree1, iter_buf, tree1, first1, tree1, head1);
    ext_006A5C5C(lift_field<uint32_t>(tree1, 0x04));
    lift_field<uint32_t>(tree1, 0x04) = 0;
    lift_field<uint32_t>(tree1, 0x08) = 0;

    uint32_t head0 = lift_field<uint32_t>(base, 0x04);
    uint32_t first0 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(head0));
    ext_005DF840(base, iter_buf, base, first0, base, head0);
    ext_006A5C5C(lift_field<uint32_t>(base, 0x04));
    lift_field<uint32_t>(base, 0x04) = 0;
    lift_field<uint32_t>(base, 0x08) = 0;
}
} // namespace lift_0045F550

// [0x00455680] sub_00455680 (159 bytes)
namespace lift_00455680 {
// Known callee 0x0040FD00: sub_0040FD00 (Destructor tail-call: restores vtable mem_0092B9D4 and tail-calls base destructor thunk_MFC80_ord_587.)
extern void ext_0040FD00(void* self); // CColorCheck::~CColorCheck
// Known callee 0x006A5F6E: thunk_MFC80_ord_605 (IAT jump thunk forwarding to MFC80!ord_605.)
extern void ext_006A5F6E(void* self, int32_t flags); // thunk_MFC80_ord_605
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
extern void ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
// Known callee 0x006A6760: thunk_MFC80_ord_730 (IAT jump thunk forwarding to MFC80!ord_730.)
extern void ext_006A6760(void* self, int32_t flags); // thunk_MFC80_ord_730
// Imported MSVCP80 std::basic_string<char> dtor, called via IAT slot (thiscall).
extern void (*mem_00924FF4)(void* self);

// @name SceneNotesEditor::initMembersAndDestroyStringAt13C_00455680
// @class SceneNotesEditor
// @summary Sets the vtable to 0x936A9C, initialises the sub-objects at +0x164/+0x15C via thunk ord_1934, destroys the std::string at +0x13C, runs the destructor at +0xC8 and thunk ord_730 at +0x74, then finishes with thunk ord_605 on self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x74 void* member74
// @field Unknown +0xC8 void* member_c8
// @field Unknown +0x13C std::string str13C
// @field Unknown +0x15C uint32_t member15C
// @field Unknown +0x164 uint32_t member164
void fn_00455680(void* self) {
    // SEH frame setup/teardown (fs:[0] push/pop, state slots) is compiler boilerplate and omitted.
    lift_field<uint32_t>(self, 0x00) = 0x936A9Cu;

    lift_field<uint32_t>(self, 0x164) = 0x92A23Cu;
    ext_006A5FF2(lift_field<void*>(self, 0x164));

    lift_field<uint32_t>(self, 0x15C) = 0x92A23Cu;
    ext_006A5FF2(lift_field<void*>(self, 0x15C));

    mem_00924FF4(lift_field<void*>(self, 0x13C));

    ext_0040FD00(lift_field<void*>(self, 0xC8));

    ext_006A6760(lift_field<void*>(self, 0x74), 0);

    ext_006A5F6E(self, -1);
}
} // namespace lift_00455680

// [0x00456680] sub_00456680 (176 bytes)
namespace lift_00456680 {
// Known callee 0x006A67B4: thunk_MFC80_ord_2277 (IAT jump thunk forwarding to MFC80!ord_2277.)
// Original call: ecx = self->field_8c, stack = (self, -1), callee cleans stack, int32 result in eax.
extern int32_t ext_006A67B4(void* ecx_this, void* self, int32_t arg); // thunk_MFC80_ord_2277
// Known callee 0x006A60EE: thunk_MFC80_ord_1185 (IAT jump thunk forwarding to MFC80!ord_1185.)
// Original call is the last instruction on the out-of-range path (no return value).
extern void ext_006A60EE(); // thunk_MFC80_ord_1185

// @name ButtonPanel::findNearestFreeSlots_00456680
// @class ButtonPanel
// @summary Searches the flag table at self->field_8c+0x98 outward from index r (r = ext_006A67B4 result): writes the nearest zero slot below to *a and above to *b (+1/-1 encoded), -1 if none.
// @field Unknown +0x8c void* field_8c
//
// Subobject P = self->field_8c. Accessed on P: +0xa0 int32 bound (count of slots);
// Q = P+0x98 table header: +0x4 int32_t* flags, +0x8 int32_t count.
void fn_00456680(void* self, int32_t* a, int32_t* b, int32_t* out) {
    void* p = lift_field<void*>(self, 0x8c);
    int32_t r = ext_006A67B4(p, self, -1);
    *out = r;
    int32_t bound = lift_field<int32_t>(p, 0xa0);
    *a = -1;

    // Pass 1: scan downward from r-1 for a zero flag; encode as idx+1 into *a.
    int32_t idx = r - 1;
    while (idx >= 0 && *a == -1) {
        uint8_t* q = static_cast<uint8_t*>(lift_field<void*>(self, 0x8c)) + 0x98;
        int32_t count = lift_field<int32_t>(q, 0x8);
        if (idx < 0 || idx >= count) {
            ext_006A60EE();
            return;
        }
        int32_t* flags = lift_field<int32_t*>(q, 0x4);
        if (flags[idx] == 0) {
            *a = idx + 1;
        }
        idx--;
    }

    // Pass 2: scan upward from r+1 for a zero flag; encode as idx-1 into *b.
    *b = -1;
    idx = r + 1;
    while (idx < bound && *b == -1) {
        uint8_t* q = static_cast<uint8_t*>(lift_field<void*>(self, 0x8c)) + 0x98;
        int32_t count = lift_field<int32_t>(q, 0x8);
        if (idx < 0 || idx >= count) {
            ext_006A60EE();
            return;
        }
        int32_t* flags = lift_field<int32_t*>(q, 0x4);
        if (flags[idx] == 0) {
            *b = idx - 1;
        }
        idx++;
    }
}
} // namespace lift_00456680

// [0x004573A0] sub_004573A0 (181 bytes)
namespace lift_004573A0 {
// Known callee 0x006A6790: thunk_MFC80_ord_6005 (thiscall: ecx=list, stack=(0,-1))
extern void ext_006A6790(void* ecx_this, int32_t a, int32_t b); // thunk_MFC80_ord_6005
// Known callee 0x006A63BE: thunk_MFC80_ord_3952 (thiscall: ecx=wnd, stack=(ptr)), int result
extern int32_t ext_006A63BE(void* ecx_this, void* arg); // thunk_MFC80_ord_3952
// Known callee 0x006A6796: thunk_MFC80_ord_5714 (thiscall: ecx=list, stack=(index, wnd))
extern void ext_006A6796(void* ecx_this, int32_t index, void* wnd); // thunk_MFC80_ord_5714
// Known callee 0x006A60EE: thunk_MFC80_ord_1185 (out-of-range path, no return)
extern void ext_006A60EE(); // thunk_MFC80_ord_1185
// Known callee 0x00455C20: returns address of global mem_00936D1C
extern void* ext_00455C20(); // CSizingControlBar::vfunc_0
// Known callee 0x00456680: findNearestFreeSlots
extern void ext_00456680(void* self, int32_t* a, int32_t* b, int32_t* out); // ButtonPanel::findNearestFreeSlots_00456680

// @name ButtonPanel::collectMatchingBars
// @class ButtonPanel
// @summary Clears list, finds nearest free slot range, then appends every slot window in the range that is valid and matches a check; records list count when the window is this.
// @field Unknown +0x8c void* field_8c
void fn_004573A0(void* self, void* list, int32_t* outIndex) {
    int32_t a = 0, b = 0, r = 0;
    ext_006A6790(list, 0, -1);
    ext_00456680(self, &a, &b, &r);
    *outIndex = -1;
    if (a > b) return;

    for (int32_t i = a; i <= b; i++) {
        uint8_t* q = static_cast<uint8_t*>(lift_field<void*>(self, 0x8c)) + 0x98;
        int32_t count = lift_field<int32_t>(q, 0x8);
        if (i < 0 || i >= count) {
            ext_006A60EE();
            return;
        }
        void** items = lift_field<void**>(q, 0x4);
        void* wnd = items[i];
        if ((reinterpret_cast<uintptr_t>(wnd) >> 16) == 0) continue;

        void** vtbl = *static_cast<void***>(wnd);
        using Fn = int32_t(__thiscall*)(void*);
        Fn f = reinterpret_cast<Fn>(vtbl[0x15c / 4]);
        if (!f(wnd)) continue;
        if (!ext_006A63BE(wnd, ext_00455C20())) continue;

        int32_t cnt = lift_field<int32_t>(list, 0x8);
        if (wnd == self) *outIndex = cnt;
        ext_006A6796(list, lift_field<int32_t>(list, 0x8), wnd);
    }
}
} // namespace lift_004573A0

// [0x00451B20] sub_00451B20 (183 bytes)
namespace lift_00451B20 {
extern void __fastcall ext_00451AE0(void* self, int edx_unused, void* arg); // ForwardSubobjectArg_00451AE0
extern void __fastcall ext_00454BA0(void* self); // CSizingControlBarG::~CSizingControlBarG
extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern void __fastcall ext_00468F40(void* self); // forwardMember_0x2C
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern int mem_009242F4;

// @name SceneNotesFrame::~SceneNotesFrame
// @class SceneNotesFrame
// @summary Destructor body: resets vtables of embedded sub-objects, unregisters them from global singletons, destroys MFC member, then runs base destructor.
// @field SceneNotesFrame +0x00 void* vtable
// @field SceneNotesFrame +0x12C uint8_t mfc_member
// @field SceneNotesFrame +0x144 void* sub_vtable_144
// @field SceneNotesFrame +0x148 void* sub_vtable_148
// @field SceneNotesFrame +0x14C void* sub_vtable_14C
extern void __fastcall fn_00451B20(void* self) {
    char* base = reinterpret_cast<char*>(self);
    void** p144 = reinterpret_cast<void**>(base + 0x144);
    void** p148 = reinterpret_cast<void**>(base + 0x148);
    void** p14C = reinterpret_cast<void**>(base + 0x14C);

    *reinterpret_cast<uintptr_t*>(base) = 0x935c1c;
    *reinterpret_cast<uintptr_t*>(p144) = 0x935c08;
    *reinterpret_cast<uintptr_t*>(p148) = 0x935bf4;
    *reinterpret_cast<uintptr_t*>(p14C) = 0x935bec;

    char* g = reinterpret_cast<char*>(static_cast<uintptr_t>(ext_00594000()));
    void* obj = *reinterpret_cast<void**>(g + 0x2DC);
    ext_00451AE0(obj, 0, p144);

    g = reinterpret_cast<char*>(static_cast<uintptr_t>(ext_00594000()));
    char* o2 = *reinterpret_cast<char**>(g + 0x26C);
    obj = *reinterpret_cast<void**>(o2 + 0x58);
    ext_00451AE0(obj, 0, p148);

    void* h = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468180()));
    ext_00468F40(h);

    using MfcDtor = void(__fastcall*)(void*);
    reinterpret_cast<MfcDtor>(static_cast<uintptr_t>(mem_009242F4))(base + 0x12C);

    ext_00454BA0(self);
}
} // namespace lift_00451B20

// [0x0045DB90] sub_0045DB90 (60 bytes)
namespace lift_0045DB90 {
// Known callee 0x0063F530: Unknown::findNamedEntryValue_0063F530 (Run the named-entry finder count+1 times on a shared cursor (advancing 4 bytes between hits) and return the 32-bit value at the final cursor; returns mem_00A9B148 when any lookup fails.)
extern uint32_t ext_0063F530(uint32_t a, uint32_t b, uint32_t c); // findNamedEntryValue_0063F530

// @name call_findNamedEntryValue
// @summary Looks up a named entry and maps any of five known sentinel IDs to the canonical ID 0xB53B30; other results pass through unchanged.
// @field none
uint32_t __stdcall fn_0045DB90(uint32_t a, uint32_t b) {
    const uint32_t r = ext_0063F530(a, b, 1);
    switch (r) {
        case 0x00B53A34u:
        case 0x00B53B30u:
        case 0x00B53AB0u:
        case 0x00B53A70u:
        case 0x00B53AF0u:
            return 0x00B53B30u;
        default:
            return r;
    }
}
} // namespace lift_0045DB90

// [0x00455720] sub_00455720 (203 bytes)
namespace lift_00455720 {
extern void __thiscall ext_0040FD30(void* self, uint32_t arg); // setField60
extern void __thiscall ext_0040FD40(void* self, uint32_t arg); // setField64
extern void __thiscall ext_0040FD50(void* self, uint32_t arg); // setField6C
// Known callee 0x006A676C: thunk_MFC80_ord_5795 (IAT jump thunk forwarding to MFC80!ord_5795.)
extern void __thiscall ext_006A676C(void* self, void* cf); // thunk_MFC80_ord_5795
extern void __thiscall ext_006A7BC0(void* self, uint32_t arg); // setFieldAt0x68
extern uint32_t mem_0093A0BC;
extern uintptr_t mem_0092421C;
extern uint32_t mem_0093A0C4; // "bfu"
extern uint32_t mem_0093A0B4;
extern uint32_t mem_0093A0CC;
extern uint32_t mem_0093A0C8; // "MOV"
extern uint32_t mem_0093A0D0;
extern uintptr_t mem_00925694;

// @name SceneNotesEditor::applyDefaultCharFormat
// @class SceneNotesEditor
// @summary Builds a local CHARFORMATA (face, height 0x78, color 0xFFFFFF, mask SIZE|COLOR|FACE), applies it to the sub-object at +0xC8 and to +0x74 via MFC thunk, then sends EM_* messages to the window at +0x94 via SendMessageA.
// @field Unknown +0x74 uint8_t field_0x74 (embedded sub-object, size unknown; passed as this to MFC80 thunk)
// @field Unknown +0x94 HWND field_0x94 (window handle used with SendMessageA)
// @field Unknown +0xC8 uint8_t field_0xc8 (embedded sub-object, size unknown; this for ext_0040FD30/40/50 and ext_006A7BC0)
void __thiscall fn_00455720(void* self) {
    // Local CHARFORMATA (0x3C bytes). szFaceName lives at +0x1A.
    // Bytes not written by the original code (+0x08, +0x10, +0x18) are zeroed here.
    uint8_t cf[0x3c] = {};

    lift_field<uint32_t>(cf, 0x00) = 0x3c;                // cbSize
    lift_field<uint32_t>(cf, 0x04) = 0xe0000000u;         // dwMask
    lift_field<uint32_t>(cf, 0x0c) = mem_0093A0B4;        // yHeight
    lift_field<uint32_t>(cf, 0x14) = mem_0093A0CC;        // crTextColor

    // KERNEL32!lstrcpyA(cf.szFaceName, src)
    using LstrcpyAFn = LPSTR(__stdcall*)(LPSTR, LPCSTR);
    auto lstrcpyA = reinterpret_cast<LstrcpyAFn>(mem_0092421C);
    lstrcpyA(reinterpret_cast<LPSTR>(cf + 0x1a),
             reinterpret_cast<LPCSTR>(static_cast<uintptr_t>(mem_0093A0BC)));

    uint8_t* sub = static_cast<uint8_t*>(self) + 0xc8;

    ext_0040FD30(sub, mem_0093A0C4);
    ext_0040FD40(sub, mem_0093A0CC);
    ext_006A7BC0(sub, mem_0093A0C8);
    ext_0040FD50(sub, mem_0093A0D0);

    ext_006A676C(static_cast<uint8_t*>(self) + 0x74, cf);

    // USER32!SendMessageA
    using SendMessageFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
    auto send_message = reinterpret_cast<SendMessageFn>(mem_00925694);

    send_message(lift_field<HWND>(self, 0x94), 0x443, 0,
                 static_cast<LPARAM>(mem_0093A0C4));
    send_message(lift_field<HWND>(self, 0x94), 0x45b, 1, 0);
    send_message(lift_field<HWND>(self, 0x94), 0x445, 0, 1);
}
} // namespace lift_00455720

// [0x004512C0] sub_004512C0 (207 bytes)
namespace lift_004512C0 {
// Known callee 0x00495320: Unknown::getObjectAt (Looks up the string key at index, resolves the corresponding object from field_0x28, and dynamic-casts it.)
extern void* ext_00495320(void* self, int32_t index); // TabDialog::getObjectAt
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void ext_006A6E9E(); // thunk_MSVCR80___RTDynamicCast
extern int mem_00925134; // "P{b"
extern int mem_00924FC4;

// @name TabDialog::findEntryByKeyString
// @class TabDialog
// @summary If arg is non-null, fetch the object at self->+0xA4 via getObjectAt(self+0x78, index); scan its 4-byte pointer array [+0x80, +0x84) and return the first element that dynamic-casts to typeinfo 0xA2E2BC and whose +0x170 std::string equals arg->vfunc[9](). Returns null if no match.
// @field Unknown +0x78 uint8_t field_0x78
// @field Unknown +0xA4 int32_t field_0xa4
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x170 uint8_t field_0x170
void* fn_004512C0(void* self, void* arg) {
    using RTDynamicCast_t = void* (*)(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);
    using StrEquals_t = bool (*)(const void* lhs, const void* rhs);
    using VFunc9_t = void* (*)(void* obj);
    using InvalidParam_t = void (*)();

    if (arg == nullptr) {
        return nullptr;
    }

    // Typeinfo descriptors embedded in the original image.
    void* const typeSrc = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A30138u));
    void* const typeTarget = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E2BCu));

    auto rtdc = reinterpret_cast<RTDynamicCast_t>(&ext_006A6E9E);
    // IAT slots: the stored function pointer is read through the slot address.
    auto invalidParam = *reinterpret_cast<InvalidParam_t*>(&mem_00925134);
    auto strEquals = *reinterpret_cast<StrEquals_t*>(&mem_00924FC4);

    const int32_t index = lift_field<int32_t>(self, 0xA4);
    void* const obj = ext_00495320(static_cast<uint8_t*>(self) + 0x78, index);
    if (obj == nullptr) {
        return nullptr;
    }

    // Pointer array bounds (32-bit addresses). Asm checks begin <= end on each pass.
    uint32_t begin = lift_field<uint32_t>(obj, 0x80);
    uint32_t end = lift_field<uint32_t>(obj, 0x84);
    if (begin > end) {
        invalidParam();
    }

    void* result = nullptr;
    uint32_t cur = begin;
    while (cur != end) {
        if (result == nullptr) {
            if (cur >= lift_field<uint32_t>(obj, 0x84)) {
                invalidParam();
            }
            void* const elem = *reinterpret_cast<void**>(static_cast<uintptr_t>(cur));
            if (elem != nullptr) {
                void* const cast = rtdc(elem, 0, typeSrc, typeTarget, 0);
                if (cast != nullptr) {
                    // Virtual slot 0x24 (index 9) on arg yields the key string to compare against.
                    void** const vtbl = *reinterpret_cast<void***>(arg);
                    void* const key = reinterpret_cast<VFunc9_t>(vtbl[9])(arg);
                    void* const castStr = static_cast<uint8_t*>(cast) + 0x170;
                    if (strEquals(castStr, key)) {
                        result = cast;
                    }
                }
            }
        }
        if (cur >= lift_field<uint32_t>(obj, 0x84)) {
            invalidParam();
        }
        cur += 4;
        end = lift_field<uint32_t>(obj, 0x84);
        if (lift_field<uint32_t>(obj, 0x80) > end) {
            invalidParam();
        }
    }
    return result;
}
} // namespace lift_004512C0

// [0x004515C0] sub_004515C0 (175 bytes)
namespace lift_004515C0 {
// Known callee 0x004512C0: Unknown::findEntryByKeyString (If arg is non-null, fetch the object at self->+0xA4 via getObjectAt(self+0x78, index); scan its 4-byte pointer array [+0x80, +0x84) and return the first element that dynamic-casts to typeinfo 0xA2E2BC and whose +0x170 std::string equals arg->vfunc[9](). Returns null if no match.)
extern void* ext_004512C0(void* self, void* arg); // TabDialog::findEntryByKeyString
// Known callee 0x00494300: sub_00494300 (10B). Thiscall on self+0x78 with one stack argument (index); return value unused.
extern void ext_00494300(void* self, int32_t index); // setField28
// Known callee 0x005AA8D0: sub_005AA8D0 (Assigns the incoming string to the member at +0x170, then if the object at +0x190 is non-null invokes its vtable slot 0.)
extern void ext_005AA8D0(void* self, const void* src); // NMData::RigEventData::setNameAndNotify
// MSVCP80 IAT slots: operator==(const string&, const char*), basic_string(const char*), ~basic_string().
extern int mem_00924FC8;
extern int mem_00924FE4;
extern int mem_00924FF4;
// .rdata literal "" (empty string).
extern int mem_00928B5D;

namespace {

template <class F>
F importAt(int& slot) {
    return *reinterpret_cast<F*>(&slot);
}

// 32-bit x86 pointer stored at base+off.
inline void* ptrAt(const void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}

using StrEqFn = bool (*)(const void* str, const char* s);  // cdecl free operator==
using StrCtorFn = void (*)(void* self, const char* s);      // thiscall ctor, self passed first
using StrDtorFn = void (*)(void* self);                     // thiscall dtor

} // namespace

// @name clearEmptyEntryNameAndFlag
// @class RigEditorFrame
// @summary Looks up an entry by arg->+0x22C (via ext_00494300 with index arg->+0x18C); if that entry's +0x170 std::string equals "", reassigns it from a fresh empty std::string and sets self->+0xAA to 1.
// @field Unknown +0xAA uint8_t field_0xAA
// @field Unknown +0x18C int32_t field_0x18C
// @field Unknown +0x22C void* field_0x22C
// @field Unknown +0x170 std::string field_0x170
void fn_004515C0(void* self, void* arg) {
    // The fs:[0] SEH frame setup/teardown is compiler boilerplate and is omitted.
    void* key = ptrAt(arg, 0x22C);
    if (key == nullptr) {
        return;
    }

    int32_t index = lift_field<int32_t>(arg, 0x18C);
    ext_00494300(&lift_field<uint8_t>(self, 0x78), index);

    void* entry = ext_004512C0(self, key);
    if (entry == nullptr) {
        return;
    }

    const char* emptyLiteral = reinterpret_cast<const char*>(&mem_00928B5D);
    StrEqFn strEquals = importAt<StrEqFn>(mem_00924FC8);
    if (!strEquals(&lift_field<uint8_t>(entry, 0x170), emptyLiteral)) {
        return;
    }

    // Temporary MSVC std::string (sizeof 0x1C) built from "".
    alignas(4) uint8_t tmp[0x1C];
    StrCtorFn strCtor = importAt<StrCtorFn>(mem_00924FE4);
    strCtor(tmp, emptyLiteral);

    ext_005AA8D0(entry, tmp);

    StrDtorFn strDtor = importAt<StrDtorFn>(mem_00924FF4);
    strDtor(tmp);

    lift_field<uint8_t>(self, 0xAA) = 1;
}
} // namespace lift_004515C0

// [0x00458E30] sub_00458E30 (208 bytes)
namespace lift_00458E30 {
// Known callee 0x00458E10: Unknown::sendMessageToWindow (Sends the global message id mem_00AD3E2C to the window handle stored at +0x1C, passing self as lParam and 0 as wParam.)
extern void ext_00458E10(void* self); // sendMessageToWindow
extern int mem_00AD3E30;
extern int mem_009255C4;

// Handler in vtable slot 1: thiscall, four stack args, callee pops 0x10.
using MessageHandlerFn = uint32_t(__thiscall*)(void* self, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t* argBlock);
// Vtable slot 2: thiscall, no args.
using ThisCallFn = void(__thiscall*)(void* self);
// USER32!CallWindowProcA, reached through the IAT slot mem_009255C4.
using CallWindowProcFn = uint32_t(__stdcall*)(uint32_t prevProc, uint32_t hwnd, uint32_t msg, uint32_t wparam, uint32_t lparam);

// @name subclassMessageDispatch
// @summary Subclass WndProc dispatcher: calls the vtable message handler, falls back to CallWindowProcA on 0, and handles WM_NCDESTROY (0x82).
// @field Unknown +0x00 void** vtable
// @field Unknown +0x14 uint32_t prevWndProc
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x1C HWND hwnd
uint32_t __stdcall fn_00458E30(void* obj, uint32_t msg, uint32_t wparam, uint32_t lparam) {
    // Args are copied into a 4-dword block, mirroring the caller-stack slots
    // the original code used as scratch. Slots 0..3 are {obj, msg, wparam, lparam}.
    // Fields read back through this block after the handler call match the asm.
    uint32_t s0 = msg;
    uint32_t s1 = wparam;
    uint32_t s2 = lparam;
    uint32_t* writeBack = nullptr;

    if (msg == static_cast<uint32_t>(mem_00AD3E30)) {
        uint32_t* p = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(lparam));
        s0 = p[0];
        s1 = p[1];
        s2 = p[2];
        writeBack = p;
    }

    // Temporarily point obj->+0x18 at a local copy of obj->+0x1C.
    uint32_t hwndCopy = lift_field<uint32_t>(obj, 0x1C);
    void* savedF18 = lift_field<void*>(obj, 0x18);
    lift_field<void*>(obj, 0x18) = &hwndCopy;

    uint32_t argBlock[4] = {
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)),
        msg,
        wparam,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(savedF18)),
    };

    void** vtbl = *reinterpret_cast<void***>(obj);
    MessageHandlerFn handler = reinterpret_cast<MessageHandlerFn>(vtbl[1]);
    uint32_t r = handler(obj, s0, s1, s2, argBlock);

    // Restore obj->+0x18 from the block slot, as the original does.
    lift_field<void*>(obj, 0x18) = reinterpret_cast<void*>(static_cast<uintptr_t>(argBlock[3]));
    if (writeBack != nullptr) {
        writeBack[3] = r;
    }

    if (r == 0) {
        auto callWndProc = reinterpret_cast<CallWindowProcFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_009255C4)));
        argBlock[0] = callWndProc(
            lift_field<uint32_t>(obj, 0x14),
            lift_field<uint32_t>(obj, 0x1C),
            argBlock[1],
            argBlock[2],
            lparam);
    }

    if (argBlock[1] == 0x82) {
        ext_00458E10(obj);
        void** vt2 = *reinterpret_cast<void***>(obj);
        reinterpret_cast<ThisCallFn>(vt2[2])(obj);
    }

    // Return value lives in argBlock[0]: CallWindowProc result when r == 0,
    // otherwise the unchanged block slot (obj), matching the asm stack read.
    return argBlock[0];
}
} // namespace lift_00458E30

// [0x00459100] sub_00459100 (152 bytes)
namespace lift_00459100 {
// Known callee 0x00458E30: Unknown::subclassMessageDispatch (Subclass WndProc dispatcher: calls the vtable message handler, falls back to CallWindowProcA on 0, and handles WM_NCDESTROY (0x82).)
extern void ext_00458E30(); // subclassMessageDispatch
// Known callee 0x00459060: sendMessageOrDelegate_00459060 (Sends message mem_00AD3E34 to hwnd via SendMessageA; if unhandled (0), creates a 0x20-byte object and forwards hwnd to its handler fn_00459000.)
extern int ext_00459060(HWND hwnd); // sendMessageOrDelegate_00459060
// Win32 IAT slots (call through the slot value; see mem_ references below).
extern void* mem_0092561C; // USER32!IsWindow
extern void* mem_0092422C; // KERNEL32!GetCurrentProcess
extern void* mem_00924228; // KERNEL32!FlushInstructionCache
extern void* mem_009255F0; // USER32!SetWindowLongA
extern void* mem_00925644; // USER32!GetWindowLongA
extern void* mem_00925650; // USER32!GetParent

using IsWindowFn = BOOL(__stdcall*)(HWND);
using GetCurrentProcessFn = HANDLE(__stdcall*)();
using FlushInstructionCacheFn = BOOL(__stdcall*)(HANDLE, LPCVOID, SIZE_T);
using SetWindowLongAFn = LONG(__stdcall*)(HWND, int, LONG);
using GetWindowLongAFn = LONG(__stdcall*)(HWND, int);
using GetParentFn = HWND(__stdcall*)(HWND);

// @name installSubclassWndProc
// @summary If not already subclassed and hwnd is a valid window, writes a 13-byte trampoline (mov [esp+4], this; jmp subclassMessageDispatch) into self+0x04, installs it as the window's WndProc, stores the previous WndProc and hwnd, and when requested and the window is a child, notifies its parent via ext_00459060. Returns TRUE on success, FALSE otherwise.
// @field Unknown +0x04 uint32_t thunkWord0
// @field Unknown +0x08 uint32_t thunkThisPtr
// @field Unknown +0x0C uint8_t thunkJmpOpcode
// @field Unknown +0x0D uint32_t thunkJmpRel32
// @field Unknown +0x14 DWORD origWndProc
// @field Unknown +0x1C HWND hwnd
BOOL fn_00459100(void* self, HWND hwnd, BOOL notifyParentIfChild) {
    if (lift_field<HWND>(self, 0x1C) != nullptr) {
        return FALSE;
    }
    if ((*reinterpret_cast<IsWindowFn*>(&mem_0092561C))(hwnd) == 0) {
        return FALSE;
    }

    // Trampoline in-object: c7 44 24 04 <this> e9 <rel32>, rel32 = target - (self + 4) - 13.
    const uint32_t thisAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    const uint32_t targetAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ext_00458E30));
    const uint32_t stubAddr = thisAddr + 4u;
    lift_field<uint32_t>(self, 0x04) = 0x042444C7u;
    lift_field<uint32_t>(self, 0x08) = thisAddr;
    lift_field<uint8_t>(self, 0x0C) = 0xE9;
    lift_field<uint32_t>(self, 0x0D) = targetAddr - stubAddr - 13u;

    HANDLE process = (*reinterpret_cast<GetCurrentProcessFn*>(&mem_0092422C))();
    (*reinterpret_cast<FlushInstructionCacheFn*>(&mem_00924228))(
        process, reinterpret_cast<LPCVOID>(static_cast<uintptr_t>(stubAddr)), 0x0D);

    LONG oldProc = (*reinterpret_cast<SetWindowLongAFn*>(&mem_009255F0))(
        hwnd, -4 /* GWL_WNDPROC */, static_cast<LONG>(stubAddr));
    if (oldProc == 0) {
        return FALSE;
    }

    lift_field<DWORD>(self, 0x14) = static_cast<DWORD>(oldProc);
    lift_field<HWND>(self, 0x1C) = hwnd;

    if (notifyParentIfChild != 0) {
        LONG style = (*reinterpret_cast<GetWindowLongAFn*>(&mem_00925644))(hwnd, -16 /* GWL_STYLE */);
        if ((static_cast<DWORD>(style) & 0x40000000u) != 0) {
            HWND parent = (*reinterpret_cast<GetParentFn*>(&mem_00925650))(hwnd);
            ext_00459060(parent);
        }
    }
    return TRUE;
}
} // namespace lift_00459100

// [0x00459000] sub_00459000 (82 bytes)
namespace lift_00459000 {
// Known callee 0x00458DF0: sub_004543E0 (Returns the address of the read-only constant mem_00935E44 (initialised to 0x006A5FCE).)
extern const int* ext_00458DF0(); // CSubclassWnd::initVtable
// Known callee 0x00459100: Unknown::installSubclassWndProc (If not already subclassed and hwnd is a valid window, writes a 13-byte trampoline (mov [esp+4], this; jmp subclassMessageDispatch) into self+0x04, installs it as the window's WndProc, stores the previous WndProc and hwnd, and when requested and the window is a child, notifies its parent via ext_00459060. Returns TRUE on success, FALSE otherwise.)
extern BOOL ext_00459100(void* self, void* hwnd, BOOL notifyParentIfChild); // installSubclassWndProc

// @name CMessageReflector::CMessageReflector
// @class CMessageReflector
// @summary Constructor: sets the CMessageReflector vtable, calls ext_00458DF0, then subclasses hwnd via installSubclassWndProc(hwnd, FALSE) and returns this.
// @field CMessageReflector +0x00 void* vtable
void* fn_00459000(void* self, void* hwnd) {
    // The MSVC SEH frame (push -1 / scope table / fs:[0] save and restore) is
    // exception-handling bookkeeping only and has no portable equivalent; it is omitted.
    ext_00458DF0();
    lift_field<uint32_t>(self, 0x00) = 0x0093786Cu; // vtable pointer (32-bit image address)
    ext_00459100(self, hwnd, FALSE);
    return self;
}
} // namespace lift_00459000

// [0x0045AD80] sub_0045AD80 (213 bytes)
namespace lift_0045AD80 {
// Known callee 0x006A5DFA: thunk_MFC80_ord_587 (IAT jump thunk forwarding to MFC80!ord_587.)
extern void __thiscall ext_006A5DFA(void* self, uint32_t arg); // thunk_MFC80_ord_587
// Known callee 0x006A5F38: thunk_MFC80_ord_620 (IAT jump thunk forwarding to MFC80!ord_620.)
extern void __thiscall ext_006A5F38(void* self, uint32_t arg); // thunk_MFC80_ord_620
// Known callee 0x006A61D2: thunk_MFC80_ord_718 (IAT jump thunk forwarding to MFC80!ord_718.)
extern void __thiscall ext_006A61D2(void* self, uint32_t arg); // thunk_MFC80_ord_718

// @name ToolsPropertyPage::initSubobjectsAndVtable_0045AD80
// @class ToolsPropertyPage
// @summary Sets the class vtable (0x00937A64), initializes nine embedded sub-objects with ids 8..0 (index 3 via ord_587), then finalizes self via ord_718 with -1.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x8C uint8_t field_0x8C
// @field Unknown +0xE0 uint8_t field_0xE0
// @field Unknown +0x134 uint8_t field_0x134
// @field Unknown +0x188 uint8_t field_0x188
// @field Unknown +0x1DC uint8_t field_0x1DC
// @field Unknown +0x230 uint8_t field_0x230
// @field Unknown +0x284 uint8_t field_0x284
// @field Unknown +0x2D8 uint8_t field_0x2D8
// @field Unknown +0x32C uint8_t field_0x32C
extern void __thiscall fn_0045AD80(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x00937A64;

    ext_006A5F38(static_cast<uint8_t*>(self) + 0x32C, 8);
    ext_006A5F38(static_cast<uint8_t*>(self) + 0x2D8, 7);
    ext_006A5F38(static_cast<uint8_t*>(self) + 0x284, 6);
    ext_006A5F38(static_cast<uint8_t*>(self) + 0x230, 5);
    ext_006A5F38(static_cast<uint8_t*>(self) + 0x1DC, 4);
    ext_006A5DFA(static_cast<uint8_t*>(self) + 0x188, 3);
    ext_006A5F38(static_cast<uint8_t*>(self) + 0x134, 2);
    ext_006A5F38(static_cast<uint8_t*>(self) + 0xE0, 1);
    ext_006A5F38(static_cast<uint8_t*>(self) + 0x8C, 0);

    ext_006A61D2(self, 0xFFFFFFFFu);
}
} // namespace lift_0045AD80

// [0x0045BFB0] sub_0045BFB0 (218 bytes)
namespace lift_0045BFB0 {
extern void* ext_0045BF30(void* self, void* arg); // getNextTreeItemPreorder
// Known callee 0x00584A10: getStringFieldOrFallback_00584A10 (Returns this+0x30 if the string there equals the literal at 0x928B5D, otherwise this+0x14.)
extern void* ext_00584A10(void* self); // getStringFieldOrFallback_00584A10
// Known callee 0x006A6442: thunk_MFC80_ord_5868 (IAT jump thunk forwarding to MFC80!ord_5868.)
extern void ext_006A6442(void* self, void* arg, int flag, const char* text,
                             int z0, int z1, int z2, int z3, int z4);
// Known callee 0x006A6820: thunk_MFC80_ord_2867 (IAT jump thunk forwarding to MFC80!ord_2867.)
extern void* ext_006A6820(void* self, void* arg); // thunk_MFC80_ord_2867
extern void* mem_00924FE0;
extern void* mem_00924FC0;
extern void* mem_00924FDC;
extern void* mem_00924FF0;
extern void* mem_00924FF4;
extern const char mem_00928B5D[];

// @name applyNamedStringItems_0045BFB0
// @summary Walks a chain of items from arg; for each item whose string accessor matches the literal, copies that string and forwards it to ext_006A6442.
// @field Unknown +0x00 void** vtable
void fn_0045BFB0(void* self, void* arg) {
    // The original fs:[0] SEH frame is not modelled; it only guards the temporary string.
    if (arg == nullptr) {
        return;
    }

    using CopyCtorFn = void(__thiscall*)(void* thisPtr, const void* other);
    using DtorFn     = void(__thiscall*)(void* thisPtr);
    using CStrFn     = const char*(__thiscall*)(void* thisPtr);
    using AssignFn   = void*(__thiscall*)(void* thisPtr, const void* other);
    using EqFn       = bool(*)(const void* lhs, const char* rhs);
    using GetStrFn   = const void*(__thiscall*)(void* thisPtr);

    void* cur = arg;
    do {
        void* item = ext_006A6820(self, cur);
        if (item != nullptr) {
            // Temporary std::string (MSVC 2005 layout assumed to be 0x18 bytes).
            alignas(8) unsigned char str[0x18];
            const void* src = ext_00584A10(item);
            (*reinterpret_cast<CopyCtorFn*>(&mem_00924FE0))(str, src);

            const bool matched = (*reinterpret_cast<EqFn*>(&mem_00924FC0))(str, mem_00928B5D);
            if (matched) {
                void** vtable = *reinterpret_cast<void***>(item);
                GetStrFn getStr = *reinterpret_cast<GetStrFn*>(&lift_field<void*>(vtable, 0x24));
                const void* other = getStr(item);
                (*reinterpret_cast<AssignFn*>(&mem_00924FDC))(str, other);
            }

            const char* text = (*reinterpret_cast<CStrFn*>(&mem_00924FF0))(str);
            ext_006A6442(self, cur, 1, text, 0, 0, 0, 0, 0);
            (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(str);
        }
        cur = ext_0045BF30(self, cur);
    } while (cur != nullptr);
}
} // namespace lift_0045BFB0

// [0x0045F610] sub_0045F610 (220 bytes)
namespace lift_0045F610 {
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element)
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
// Known callee 0x0043F4C0: Unknown::replaceAllObjects (replaces self+0x80 contents with pointers from src vector)
extern void ext_0043F4C0(void* self, void* src); // MultiTrackView::MultiTrackViewStates::DragSelectState::replaceAllObjects
// Known callee 0x0045E920: sub_0045E920 (this-adjustor thunk to sub_0045E700; thiscall, one stack arg, returns eax)
extern uint32_t ext_0045E920(void* self, uint32_t arg); // thisAdjustor_0x258_FindOrDefault
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk to MFC80!ord_764; cdecl, one arg)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk to MSVCR80!__RTDynamicCast)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// IAT slot for MSVCR80!_invalid_parameter_noinfo
extern void (__cdecl* mem_00925134)(); // "P{b"

// Type descriptors referenced by the RTDynamicCast call.
// mem_00A2E2D8 / mem_00A2E914 are data addresses in .rdata.
namespace {
inline void* as_ptr(uint32_t a) { return reinterpret_cast<void*>(static_cast<uintptr_t>(a)); }
inline uint32_t* as_u32p(uint32_t a) { return reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(a)); }
inline uint32_t as_u32(const void* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); }
} // namespace

// @name MultiTrackView::TriggeredEventView::castAndCollectObjects_0045F610
// @class MultiTrackView::TriggeredEventView
// @summary Walks the pointer vector at arg (begin +4, end +8), dynamic-casts each element to the type at 0xA2E914, passes each non-null result through sub_0045E920 and push_backs non-null outputs into a local vector, then replaces self+0x80 with that vector and frees it.
// @field PointerVector +0x04 uint32_t field_0x04
// @field PointerVector +0x08 uint32_t field_0x08
void __thiscall fn_0045F610(void* self, void* src) {
    // Local vector: header dword at esp+0x10 (passed as src to ext_0043F4C0), begin/end/cap at +0x14/+0x18/+0x1c.
    struct LocalVec {
        uint32_t hdr;
        uint32_t begin;
        uint32_t end;
        uint32_t cap;
    };
    LocalVec tmp{};

    uint32_t* sv = reinterpret_cast<uint32_t*>(src);
    uint32_t cur = sv[1];                // mov esi,[ebx+4]

    for (;;) {
        uint32_t end = sv[2];            // mov edi,[ebx+8]
        if (sv[1] > end) mem_00925134(); // cmp [ebx+4],edi ; jbe ok
        if (cur == end) break;           // cmp esi,edi ; je done
        if (cur >= sv[2]) mem_00925134();// cmp esi,[ebx+8] ; jb ok
        uint32_t obj = *as_u32p(cur);    // mov eax,[esi]

        void* casted = ext_006A6E9E(as_ptr(obj), 0, as_ptr(0x00A2E2D8), as_ptr(0x00A2E914), 0);
        if (casted != nullptr) {
            uint32_t result = ext_0045E920(self, as_u32(casted));
            if (result != 0) {
                ext_0041A920(&tmp.begin, as_u32(&result));
            }
        }

        if (cur >= sv[2]) mem_00925134();// bottom bounds check
        cur += 4;                        // add esi,4
    }

    ext_0043F4C0(self, &tmp.hdr);        // replaceAllObjects(self, &local)

    if (tmp.begin != 0) {
        ext_006A5C5C(tmp.begin);         // thunk_MFC80_ord_764 (free)
    }
}
} // namespace lift_0045F610

// [0x004555A0] sub_004555A0 (224 bytes)
namespace lift_004555A0 {
// Known callee 0x0040FDC0: initRecordDefaults_0040FDC0 (Calls an MFC thunk, then zeroes five dwords and sets a vtable-like word and two 0xE6 fields in the object.)
extern void ext_0040FDC0(); // initRecordDefaults_0040FDC0
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(); // thunk_MFC80_ord_572
// Known callee 0x006A5FFE: thunk_MFC80_ord_1280 (IAT jump thunk forwarding to MFC80!ord_1280.)
extern void ext_006A5FFE(); // thunk_MFC80_ord_1280
// Known callee 0x006A6742: thunk_MFC80_ord_356 (IAT jump thunk forwarding to MFC80!ord_356.)
extern void ext_006A6742(); // thunk_MFC80_ord_356

// MSVCP80 / GDI32 IAT slots (the slot holds the function pointer; call through it).
extern void* mem_00924FE8;   // MSVCP80 basic_string::basic_string()
extern void* mem_00924EA8;   // MSVCP80 basic_string::clear()
extern void* mem_0092407C;   // GDI32 CreateSolidBrush
// Packed 4-byte tag constants read as dwords.
extern int mem_0093A0C4; // "bfu"
extern int mem_0093A0C8; // "MOV"

namespace {

using ThisFn = void(__thiscall*)(void* thisPtr);
using CreateSolidBrushFn = void*(__stdcall*)(std::uint32_t color);

// Calls a MSVC thiscall member via an IAT slot.
inline void call_this_slot(void* slot, void* thisPtr) {
    (*reinterpret_cast<ThisFn*>(slot))(thisPtr);
}

inline void* create_solid_brush(std::uint32_t tag) {
    return (*reinterpret_cast<CreateSolidBrushFn*>(&mem_0092407C))(tag);
}

inline void* sub_at(void* base, std::uintptr_t off) {
    return &lift_field<std::uint8_t>(base, static_cast<ptrdiff_t>(off));
}

}  // namespace

// @name GWCPropertyEditFeel::initStringsAndBrushes_004555A0
// @class GWCPropertyEditFeel
// @summary Sets vtable words on self and two sub-objects, default-constructs one std::string, clears it, zeroes two flag bytes, and creates two solid brushes passed to thunks; returns self.
// @field Unknown +0x00 std::uint32_t vfptr
// @field Unknown +0x74 std::uint32_t subobj74_vfptr
// @field Unknown +0xC8 std::uint8_t field_0xC8
// @field Unknown +0x13C std::string str13C
// @field Unknown +0x158 std::uint8_t flag158
// @field Unknown +0x159 std::uint8_t flag159
// @field Unknown +0x15C std::uint32_t subobj15C_vfptr
// @field Unknown +0x160 std::uint32_t field_0x160
// @field Unknown +0x164 std::uint32_t subobj164_vfptr
// @field Unknown +0x168 std::uint32_t field_0x168
void* fn_004555A0(void* self) {
    // Original ECX (self) is still live for the first thunk call.
    ext_006A6742();

    lift_field<std::uint32_t>(self, 0x00) = 0x936A9C;
    ext_006A5C6E();  // ord_572, this = self+0x74
    lift_field<std::uint32_t>(self, 0x74) = 0x93695C;

    ext_0040FDC0();  // this = self+0xC8

    call_this_slot(&mem_00924FE8, sub_at(self, 0x13C));  // std::string ctor

    lift_field<std::uint8_t>(self, 0x158) = 0;
    lift_field<std::uint8_t>(self, 0x159) = 0;
    lift_field<std::uint32_t>(self, 0x160) = 0;
    lift_field<std::uint32_t>(self, 0x15C) = 0x92A254;
    lift_field<std::uint32_t>(self, 0x168) = 0;
    lift_field<std::uint32_t>(self, 0x164) = 0x92A254;

    call_this_slot(&mem_00924EA8, sub_at(self, 0x13C));  // std::string::clear()

    const auto tag0 = static_cast<std::uint32_t>(mem_0093A0C4);
    void* brush0 = create_solid_brush(tag0);
    ext_006A5FFE();  // ord_1280, this = self+0x15C, arg = brush0
    static_cast<void>(brush0);

    const auto tag1 = static_cast<std::uint32_t>(mem_0093A0C8);
    void* brush1 = create_solid_brush(tag1);
    ext_006A5FFE();  // ord_1280, this = self+0x164, arg = brush1
    static_cast<void>(brush1);

    return self;
}
} // namespace lift_004555A0

// [0x0045C260]
namespace lift_0045C260 {
void* __thiscall ext_006A6832(void* self, uint32_t arg2, uint32_t arg3, uint32_t* out_val);
void __thiscall ext_0045C130(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void* __thiscall ext_006A6820(void* self, void* item, uint32_t* arg2_ptr);

// @name ForwardItemAndDispatch
// @summary Looks up an item via MFC80 ord_3799, dispatches item flags via sub_0045C130, and forwards the MFC80 ord_2867 result to the handler at +0x54.
// @field Unknown +0x54 void* field_0x54
void __thiscall fn_0045C260(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* handler = lift_field<void*>(self, 0x54);
    if (handler == nullptr) {
        return;
    }

    uint32_t local_val = 0;
    void* item = ext_006A6832(self, arg2, arg3, &local_val);
    if (item == nullptr) {
        return;
    }

    ext_0045C130(self, arg1, arg2, arg3);

    void** vt = *reinterpret_cast<void***>(lift_field<void*>(self, 0x54));
    void* forwarded = ext_006A6820(self, item, &arg2);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vt[0])(lift_field<void*>(self, 0x54), forwarded);
}
} // namespace lift_0045C260

// [0x00451670]
namespace lift_00451670 {
extern void (__cdecl *mem_00925134)(); // "P{b"
extern int (__cdecl *mem_009251EC)(void* dest, size_t destsz, const void* src, size_t count); // "V|b"

// @name Vector::eraseValue
// @class Vector
// @summary Searches for *target in the vector [begin, end) and erases the first matching element if found.
// @field Vector +0x04 uint32_t* begin
// @field Vector +0x08 uint32_t* end
void __thiscall fn_00451670(void* self, const uint32_t* target) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uint32_t* end = *reinterpret_cast<uint32_t**>(base + 0x08);
    uint32_t* begin = *reinterpret_cast<uint32_t**>(base + 0x04);

    if (begin > end) {
        mem_00925134();
    }

    uint32_t* it = *reinterpret_cast<uint32_t**>(base + 0x04);
    if (it > *reinterpret_cast<uint32_t**>(base + 0x08)) {
        mem_00925134();
    }

    if (it != end) {
        uint32_t val = *target;
        while (it != end) {
            if (*it == val) {
                break;
            }
            ++it;
        }
    }

    uint32_t* cur_end = *reinterpret_cast<uint32_t**>(base + 0x08);
    if (*reinterpret_cast<uint32_t**>(base + 0x04) > cur_end) {
        mem_00925134();
    }
    if (!self) {
        mem_00925134();
    }

    if (it != cur_end) {
        ptrdiff_t count = cur_end - (it + 1);
        if (count > 0) {
            size_t bytes = static_cast<size_t>(count) * 4;
            mem_009251EC(it, bytes, it + 1, bytes);
        }
        *reinterpret_cast<uint32_t**>(base + 0x08) = cur_end - 1;
    }
}
} // namespace lift_00451670

// [0x00450220]
namespace lift_00450220 {
extern void* mem_00925694; // USER32!SendMessageA
extern void* mem_00924FE4; // MSVCP80!std::string::string(const char*)
extern char mem_00928B5D;
void* __thiscall ext_0044DBF0(void* self, void* out, int index);

// @name getSelectedListBoxText_00450220
// @class RigGroupDialog
// @summary Returns the trimmed text of the single selected listbox item, or a default string if none or multiple are selected.
// @field unknown +0x768 void* field_0x768
void* __thiscall fn_00450220(void* self, void* out) {
    using SendMessageAFn = int32_t(__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
    using StringCtorFn = void(__thiscall*)(void*, const char*);

    auto send_message = reinterpret_cast<SendMessageAFn>(mem_00925694);
    void* hwnd = lift_field<void*>(self, 0x768);

    // 0x18B = LB_GETCOUNT, 0x190 = LB_GETSELCOUNT, 0x187 = LB_GETSEL
    if (send_message(hwnd, 0x18B, 0, 0) > 0 &&
        send_message(hwnd, 0x190, 0, 0) == 1) {
        int32_t count = send_message(lift_field<void*>(self, 0x768), 0x18B, 0, 0);
        for (int32_t i = 0; i < count; ++i) {
            if (send_message(lift_field<void*>(self, 0x768), 0x187, static_cast<uintptr_t>(i), 0) != 0) {
                ext_0044DBF0(self, out, i);
                return out;
            }
            count = send_message(lift_field<void*>(self, 0x768), 0x18B, 0, 0);
        }
    }

    auto string_ctor = reinterpret_cast<StringCtorFn>(mem_00924FE4);
    string_ctor(out, &mem_00928B5D);
    return out;
}
} // namespace lift_00450220

// [0x0045BD30]
namespace lift_0045BD30 {
// @name CTreeCtrl::findChildItemByName
// @class CTreeCtrl
// @summary Finds a direct child tree item under a parent item whose text matches the given std::string.
// @field CTreeCtrl +0x20 uint32_t m_hWnd


    extern uint32_t (__stdcall *mem_00925694)(uint32_t hWnd, uint32_t msg, uint32_t wParam, uint32_t lParam);
    extern const char* (__thiscall *mem_00924FF0)(const void* stdString);
    extern const char* (__thiscall *mem_00924300)(void* cstring);
    extern void (__thiscall *mem_009242F4)(void* cstring);
    void* __thiscall ext_006A6826(void* self, void* outCString, uint32_t hItem);

uint32_t __thiscall fn_0045BD30(void* self, uint32_t hParent, const void* targetName) {
    uint32_t hWnd = lift_field<uint32_t>(self, 0x20);
    uint32_t hItem = mem_00925694(hWnd, 0x110Au, 4u, hParent);

    while (hItem != 0) {
        uint32_t tempCString = 0;
        void* itemTextStr = ext_006A6826(self, &tempCString, hItem);
        const char* targetCStr = mem_00924FF0(targetName);
        const char* itemCStr = mem_00924300(itemTextStr);
        bool notEqual = (std::strcmp(itemCStr, targetCStr) != 0);
        mem_009242F4(&tempCString);

        if (!notEqual) {
            break;
        }
        hItem = mem_00925694(lift_field<uint32_t>(self, 0x20), 0x110Au, 1u, hItem);
    }

    return hItem;
}
} // namespace lift_0045BD30

// [0x0045C2D0] sub_0045C2D0 (261 bytes)
namespace lift_0045C2D0 {
extern int __thiscall ext_0045B850(void* self, void* node); // getDynamicTypeIdBase13
extern int __thiscall ext_0045B720(void* self, void* node); // getDynamicTypeIdBase1
extern void* __thiscall ext_006A6616(void* self, uint32_t mask, const char* text, int image, int selectedImage, uint32_t state, uint32_t stateMask, uint32_t lParam, void* parent, uint32_t insertAfter); // thunk_MFC80_ord_3883
extern uint32_t __thiscall ext_006A643C(void* self); // thunk_MFC80_ord_3401
extern uint32_t __thiscall ext_00584C00(void* node); // getByteField68
extern void __thiscall fn_0045C0C0(void* self, void* item, uint32_t state);
extern void __thiscall ext_006A6442(void* self, void* item, uint32_t mask, const char* text, int image, int selectedImage, uint32_t state, uint32_t stateMask, void* lParam); // thunk_MFC80_ord_5868

extern void* mem_00924FF0;
extern void* mem_00925134; // "P{b"

// @name TreeCtrl::insertNodeRecursive
// @class TreeCtrl
// @summary Inserts a tree node and its children recursively into the tree control.
// @field Node +0x7C void* children_vec
// @field Node +0x80 void** children_begin
// @field Node +0x84 void** children_end
void* __thiscall fn_0045C2D0(void* self, void* node, void* parentItem) {
    (void)&mem_00925134;

    void** vtbl = *reinterpret_cast<void***>(node);
    auto getName = reinterpret_cast<void* (__thiscall*)(void*)>(vtbl[9]);
    void* nameStr = getName(node);

    int selectedImage = ext_0045B850(self, node);
    int image = ext_0045B720(self, node);

    auto c_str = *reinterpret_cast<const char* (__thiscall**)(void*)>(&mem_00924FF0);
    const char* text = c_str(nameStr);

    void* item = ext_006A6616(self, 0x23, text, image, selectedImage, 0, 0, 0, parentItem, 0xFFFF0002u);

    if ((ext_006A643C(self) & 0x100u) != 0) {
        uint32_t state = ext_00584C00(node);
        fn_0045C0C0(self, item, state);
    }

    ext_006A6442(self, item, 0x4, nullptr, 0, 0, 0, 0, node);

    void** it = lift_field<void**>(node, 0x80);
    void** end = lift_field<void**>(node, 0x84);
    while (it != end) {
        fn_0045C2D0(self, *it, item);
        ++it;
    }

    return item;
}
} // namespace lift_0045C2D0

// [0x00450120] sub_00450120 (246 bytes)
namespace lift_00450120 {
// Known callee 0x0044DAE0: getTrimmedComboBoxText_0044DAE0
extern void* __thiscall ext_0044DAE0(void* self, void* out); // getTrimmedComboBoxText_0044DAE0
// Known callee 0x0044DCF0: Unknown::listBoxItemString
extern void* __thiscall ext_0044DCF0(void* self, void* out, int index); // TabDialog::listBoxItemString
// Known callee 0x004951F0: Unknown::castFoundEntryChecked_004951F0
extern void* __stdcall ext_004951F0(const void* key, const void* unusedArg); // castFoundEntryChecked_004951F0
// Unlifted callee 0x00586140: thiscall, one stack arg (out buffer), returns sub-object
extern void* __thiscall ext_00586140(void* self, void* out); // call_thunk_MSVCR80___RTDynamicCast
// IAT thunk 0x006A6E9E -> MSVCR80!__RTDynamicCast(in, vfDelta, srcType, dstType, isReference)
extern void* __cdecl ext_006A6E9E(void* in, intptr_t vfDelta, const void* srcType,
                                      const void* dstType, int isReference);

extern int mem_00924FC0; // MSVCP80 std::string operator==(const string&, const char*) IAT slot
extern int mem_00924FF4; // MSVCP80 std::string::~string IAT slot
extern int mem_00928B5D; // literal "" sentinel compared against the key
extern int mem_00A2E2BC; // RTTI type_info object (passed as source type)
extern int mem_00A30138; // RTTI type_info object (passed as destination type)

// @name lookupComboSelectionEntry_00450120
// @summary Rejects a sentinel key or negative index, fetches the trimmed combobox selection and the list-box item string, looks up the key's entry, and RTTI-casts its sub-object; returns NULL on any early exit.
// @field Unknown +0x74 int field_0x74
void* __thiscall fn_00450120(void* self, const void* key, int index) {
    using StringEqualsFn = bool (__cdecl*)(const void* str, const char* literal);
    using StringDtorFn = void (__thiscall*)(void* self);

    if (lift_field<int>(self, 0x74) == 0) {
        return nullptr;
    }

    const char* const sentinel = reinterpret_cast<const char*>(&mem_00928B5D);
    const auto stringEquals = *reinterpret_cast<StringEqualsFn*>(&mem_00924FC0);
    if (stringEquals(key, sentinel)) {
        return nullptr;
    }
    if (index < 0) {
        return nullptr;
    }

    // Raw storage for two MSVC std::string temporaries (28 bytes each, filled by the callees).
    alignas(8) unsigned char selectionText[0x1C];
    alignas(8) unsigned char itemText[0x1C];
    const auto stringDtor = *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);

    ext_0044DAE0(self, selectionText);
    ext_0044DCF0(self, itemText, index);

    void* result = nullptr;
    void* entry = ext_004951F0(selectionText, key);
    if (entry != nullptr) {
        unsigned char subOut[4] = {};
        void* subObject = ext_00586140(entry, subOut);
        result = ext_006A6E9E(subObject, 0, &mem_00A2E2BC, &mem_00A30138, 0);
    }

    stringDtor(itemText);
    stringDtor(selectionText);
    return result;
}
} // namespace lift_00450120

// [0x00459300] sub_00459300 (151 bytes)
namespace lift_00459300 {
extern void __thiscall ext_00440EE0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // initFromArgs_00440EE0
extern void __thiscall ext_00493D90(void* self); // AddCharacterDialog::vfunc_3

// @name initFromArgsAndRect_00459300
// @summary Forwards five dwords to sub_00440EE0, packs four floats into a local rect, installs vtable 0x93794c on self, clears the byte at +0x8E, calls vfunc_3 on the rect, and returns self.
// @field Unknown +0x00 void* vptr
// @field Unknown +0x8e uint8_t field_0x8e
void* __thiscall fn_00459300(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                             float f0, float f1, float f2, float f3) {
    float tmp[4] = {f0, f1, f2, f3};
    ext_00440EE0(self, a0, a1, a2, a3, a4);
    *reinterpret_cast<uint32_t*>(self) = 0x93794c;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(self) + 0x8e) = 0;
    ext_00493D90(tmp);
    return self;
}
} // namespace lift_00459300

// [0x00450000]
namespace lift_00450000 {
// Known callee 0x0044DAE0: getTrimmedComboBoxText_0044DAE0
extern void* __thiscall ext_0044DAE0(void* self, void* out); // getTrimmedComboBoxText_0044DAE0
// Known callee 0x0044DBF0: getTrimmedListBoxText_0044DBF0
extern void* __thiscall ext_0044DBF0(void* self, void* out, int index); // getTrimmedListBoxText_0044DBF0
// Known callee 0x0044DCF0: Unknown::listBoxItemString
extern void* __thiscall ext_0044DCF0(void* self, void* out, int index); // TabDialog::listBoxItemString
// Known callee 0x004951F0: Unknown::castFoundEntryChecked_004951F0 (stdcall, 2 stack args)
extern void* __stdcall ext_004951F0(const void* key, const void* unusedArg); // castFoundEntryChecked_004951F0
// Unlifted callee 0x00586140: thiscall, one stack arg (out buffer), returns sub-object
extern void* __thiscall ext_00586140(void* self, void* out); // call_thunk_MSVCR80___RTDynamicCast
// IAT thunk 0x006A6E9E -> MSVCR80!__RTDynamicCast(in, vfDelta, srcType, dstType, isReference)
extern void* __cdecl ext_006A6E9E(void* in, intptr_t vfDelta, const void* srcType,
                                  const void* dstType, int isReference);

extern int mem_00924FF4; // MSVCP80 std::string::~string IAT slot
extern int mem_00A2E2BC; // RTTI type_info object (passed as source type)
extern int mem_00A30138; // RTTI type_info object (passed as destination type)

// @name TabDialog::lookupIndexedEntry_00450000
// @class TabDialog
// @summary Returns NULL if the field at +0x74 is zero or either index is negative; otherwise reads the combobox text, the listbox text at listIndex and the list item string at itemIndex, looks up the combobox text's entry, and RTTI-casts its sub-object (NULL if not found).
// @field Unknown +0x74 int field_0x74
// @field Unknown +0x78 unsigned char field_0x78
void* __thiscall fn_00450000(void* self, int listIndex, int itemIndex) {
    // The original SEH frame setup/teardown (fs:[0] push/pop) is compiler
    // exception-handling boilerplate and is intentionally omitted.
    using StringDtorFn = void(__thiscall*)(void* self);

    if (lift_field<int>(self, 0x74) == 0) {
        return nullptr;
    }
    if (listIndex < 0) {
        return nullptr;
    }
    if (itemIndex < 0) {
        return nullptr;
    }

    // Raw storage for three MSVC std::string temporaries (28 bytes each, filled by the callees).
    alignas(8) unsigned char comboText[0x1C];
    alignas(8) unsigned char listText[0x1C];
    alignas(8) unsigned char itemText[0x1C];
    const auto stringDtor = *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);

    ext_0044DAE0(self, comboText);
    ext_0044DBF0(self, listText, listIndex);
    ext_0044DCF0(self, itemText, itemIndex);

    void* result = nullptr;
    // The original passes (comboText, listText) on the stack and sets ecx to this+0x78;
    // the lifted callee is stdcall and does not consume ecx.
    void* entry = ext_004951F0(comboText, listText);
    if (entry != nullptr) {
        alignas(8) unsigned char subOut[0x10] = {};
        void* subObject = ext_00586140(entry, subOut);
        result = ext_006A6E9E(subObject, 0, &mem_00A2E2BC, &mem_00A30138, 0);
    }

    // Destroy in the same order as the original: item, list, combo.
    stringDtor(itemText);
    stringDtor(listText);
    stringDtor(comboText);
    return result;
}
} // namespace lift_00450000

// [0x00455970] sub_00455970 (286 bytes)
namespace lift_00455970 {
// Known callee 0x006A5E5A: thunk_MFC80_ord_4125 (IAT jump thunk forwarding to MFC80!ord_4125.)
// Thiscall: `self` is passed in ecx, then five stack arguments.
extern void ext_006A5E5A(void* self, int32_t a, int32_t b, int32_t c, int32_t d, int32_t e); // thunk_MFC80_ord_4125

// USER32 import IAT slots (values are the imported function pointers).
extern int mem_0092566C;  // USER32!GetClientRect
extern int mem_00925640;  // USER32!SetRect
extern int mem_0092564C;  // USER32!OffsetRect
extern int mem_00925688;  // USER32!InvalidateRect

// @name SceneNotesEditor::layoutAndInvalidateChildWindows
// @class SceneNotesEditor
// @summary Reads the client rects of two window handles, builds and offsets two layout rects, forwards each to ext_006A5E5A, then invalidates both windows.
// @field Unknown +0x74 uint8_t field_0x74
// @field Unknown +0x94 HWND hwndPrimary
// @field Unknown +0xc8 uint8_t field_0xc8
// @field Unknown +0xe8 HWND hwndSecondary
// @field Unknown +0x159 BYTE enabledFlag
void fn_00455970(void* self, int32_t arg1, int32_t arg2) {
    using GetClientRectFn = BOOL (*)(HWND, RECT*);
    using SetRectFn = BOOL (*)(RECT*, int, int, int, int);
    using OffsetRectFn = BOOL (*)(RECT*, int, int);
    using InvalidateRectFn = BOOL (*)(HWND, const RECT*, BOOL);

    if (lift_field<BYTE>(self, 0x159) == 0) {
        return;
    }

    auto getClientRect = reinterpret_cast<GetClientRectFn>(static_cast<uintptr_t>(mem_0092566C));
    auto setRect = reinterpret_cast<SetRectFn>(static_cast<uintptr_t>(mem_00925640));
    auto offsetRect = reinterpret_cast<OffsetRectFn>(static_cast<uintptr_t>(mem_0092564C));
    auto invalidateRect = reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688));

    RECT rcA{};
    RECT rcB{};
    getClientRect(lift_field<HWND>(self, 0x94), &rcA);
    getClientRect(lift_field<HWND>(self, 0xe8), &rcB);

    setRect(&rcA, 0, 0, arg1 - 8, (rcB.top - rcB.bottom) + arg2 - 12);
    setRect(&rcB, 0, 0, arg2, rcB.bottom - rcB.top);

    offsetRect(&rcA, 4, 0);
    offsetRect(&rcB, 4, 0);
    offsetRect(&rcA, 0, 4);
    offsetRect(&rcB, 0, rcA.bottom + 4);

    ext_006A5E5A(static_cast<uint8_t*>(self) + 0x74,
                 rcA.left, rcA.top, rcA.right - rcA.left, rcA.bottom - rcA.top, 1);
    ext_006A5E5A(static_cast<uint8_t*>(self) + 0xc8,
                 rcB.left, rcB.top, rcB.right - rcB.left, rcB.bottom - rcB.top, 1);

    invalidateRect(lift_field<HWND>(self, 0x94), nullptr, TRUE);
    invalidateRect(lift_field<HWND>(self, 0xe8), nullptr, TRUE);
}
} // namespace lift_00455970

// [0x0045E570]
namespace lift_0045E570 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern uint32_t ext_006A6E9E(uint32_t inptr, int32_t vfDelta, uint32_t srcType, uint32_t dstType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern uint32_t ext_00594000(uint32_t castResult); // getGlobal_00B40D08
// Known callee 0x00599F10: sub_00599F10 (21B, thiscall on the value returned by ext_00594000)
extern int32_t ext_00599F10(uint32_t self); // NMData::BackGroundData::call_checkBoundedIndexOrThrow
// Known callee 0x0043DCF0: TreeFindValue (Look up a 32-bit signed key in an embedded MSVC-style red-black tree at this+0xa4 and return the node value, or 0 if absent)
extern uint32_t ext_0043DCF0(void* self, int32_t key); // TreeFindValue
// _invalid_parameter_noinfo IAT slot (bounds-assert failure path)
extern int mem_00925134; // "P{b"

static uint32_t read_u32(uint32_t addr) {
    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(addr));
}

static void write_u8(uint32_t addr, uint8_t value) {
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr)) = value;
}

static void call_invalid_parameter() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

// @name MultiTrackView::TriggeredEventView::clearRangeFlagsAndMarkCastNodes
// @class MultiTrackView::TriggeredEventView
// @summary Clears the byte at node+0x35 for every non-null node in the chunked range at this+0xB0, then dynamic_casts each object in the iterator [arg+4, arg+8) and sets node+0x35 on the tree node found for the cast result.
// @field Unknown +0xB4 DWORD rangeMap
// @field Unknown +0xB8 DWORD rangeMapBase
// @field Unknown +0xBC DWORD rangeFirst
// @field Unknown +0xC0 DWORD rangeCount
void fn_0045E570(void* self, uint32_t iterAddr) {
    // Phase 1: range descriptor at self+0xB0.
    //   +0x04 (self+0xB4) rangeMap, +0x08 (self+0xB8) rangeMapBase,
    //   +0x0C (self+0xBC) rangeFirst, +0x10 (self+0xC0) rangeCount.
    uint32_t i = lift_field<uint32_t>(self, 0xBC);
    const uint32_t end = lift_field<uint32_t>(self, 0xBC) + lift_field<uint32_t>(self, 0xC0);
    if (i > end) {
        call_invalid_parameter();
    }

    while (i != end) {
        if (i >= end) {
            call_invalid_parameter();
        }

        uint32_t blk = i >> 2;
        const uint32_t slot = i & 3u;
        const uint32_t mapBase = lift_field<uint32_t>(self, 0xB8);
        if (mapBase <= blk) {
            blk -= mapBase;
        }

        const uint32_t map = lift_field<uint32_t>(self, 0xB4);
        const uint32_t row = read_u32(map + 4u * blk);
        const uint32_t node = read_u32(row + 4u * slot);
        if (node != 0) {
            write_u8(node + 0x35, 0);
        }

        if (i >= lift_field<uint32_t>(self, 0xBC) + lift_field<uint32_t>(self, 0xC0)) {
            call_invalid_parameter();
        }
        ++i;
    }

    // Phase 2: iterator [iter+4, iter+8) over objects; dynamic_cast each one.
    uint32_t it = read_u32(iterAddr + 4);
    for (;;) {
        const uint32_t stop = read_u32(iterAddr + 8);
        if (read_u32(iterAddr + 4) > stop) {
            call_invalid_parameter();
        }
        if (it == stop) {
            break;
        }
        if (it >= read_u32(iterAddr + 8)) {
            call_invalid_parameter();
        }

        const uint32_t obj = read_u32(it);
        // RTTI: source type_info at 0x00A2E2D8, target type_info at 0x00A2FB54.
        const uint32_t castResult = ext_006A6E9E(obj, 0, 0x00A2E2D8u, 0x00A2FB54u, 0);
        if (castResult != 0) {
            const uint32_t value = ext_00594000(castResult);
            const int32_t key = ext_00599F10(value);
            const uint32_t found = ext_0043DCF0(self, key);
            if (found != 0) {
                write_u8(found + 0x35, 1);
            }
        }

        if (it >= read_u32(iterAddr + 8)) {
            call_invalid_parameter();
        }
        it += 4;
    }
}
} // namespace lift_0045E570

// [0x0045AF50] sub_0045AF50 (291 bytes)
namespace lift_0045AF50 {
// Known callee 0x006A6220: thunk_MFC80_ord_516 (IAT jump thunk forwarding to MFC80!ord_516).
// Called with three stack arguments (0x20A, 0, 0x34); callee cleans the stack (stdcall).
extern void __stdcall ext_006A6220(uint32_t arg0, uint32_t arg1, uint32_t arg2); // thunk_MFC80_ord_516
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572).
// Called with `this` in ecx, no stack arguments.
extern void __thiscall ext_006A5C6E(void* self); // thunk_MFC80_ord_572

// @name CObject_0092CBCC::CObject_0092CBCC
// @class CObject_0092CBCC
// @summary Constructor: calls ext_006A6220(0x20A, 0, 0x34), zeroes +0x88, sets vtable 0x00937A64, constructs nine embedded subobjects at +0x8C/+0xE0/+0x134/+0x188/+0x1DC/+0x230/+0x284/+0x2D8/+0x32C via ext_006A5C6E (each stamped with a vtable pointer; +0x188 uses 0x009287E4, the rest 0x00929E0C), and returns this. The MSVC SEH frame (fs:[0]) setup/teardown and the trylevel byte writes are omitted: they only maintain unwinder state and have no portable equivalent.
// @field CObject_0092CBCC +0x00 uint32_t vftable
// @field CObject_0092CBCC +0x88 uint32_t field_0x88
// @field CObject_0092CBCC +0x8C uint32_t field_0x8C
// @field CObject_0092CBCC +0xE0 uint32_t field_0xE0
// @field CObject_0092CBCC +0x134 uint32_t field_0x134
// @field CObject_0092CBCC +0x188 uint32_t field_0x188
// @field CObject_0092CBCC +0x1DC uint32_t field_0x1DC
// @field CObject_0092CBCC +0x230 uint32_t field_0x230
// @field CObject_0092CBCC +0x284 uint32_t field_0x284
// @field CObject_0092CBCC +0x2D8 uint32_t field_0x2D8
// @field CObject_0092CBCC +0x32C uint32_t field_0x32C
extern void* __fastcall fn_0045AF50(void* self, int edx_unused) {
    (void)edx_unused;

    ext_006A6220(0x20A, 0, 0x34);
    lift_field<uint32_t>(self, 0x88) = 0;
    lift_field<uint32_t>(self, 0x00) = 0x00937A64;

    ext_006A5C6E(static_cast<uint8_t*>(self) + 0x8C);
    lift_field<uint32_t>(self, 0x8C) = 0x00929E0C;

    ext_006A5C6E(static_cast<uint8_t*>(self) + 0xE0);
    lift_field<uint32_t>(self, 0xE0) = 0x00929E0C;

    ext_006A5C6E(static_cast<uint8_t*>(self) + 0x134);
    lift_field<uint32_t>(self, 0x134) = 0x00929E0C;

    ext_006A5C6E(static_cast<uint8_t*>(self) + 0x188);
    lift_field<uint32_t>(self, 0x188) = 0x009287E4;

    ext_006A5C6E(static_cast<uint8_t*>(self) + 0x1DC);
    lift_field<uint32_t>(self, 0x1DC) = 0x00929E0C;

    ext_006A5C6E(static_cast<uint8_t*>(self) + 0x230);
    lift_field<uint32_t>(self, 0x230) = 0x00929E0C;

    ext_006A5C6E(static_cast<uint8_t*>(self) + 0x284);
    lift_field<uint32_t>(self, 0x284) = 0x00929E0C;

    ext_006A5C6E(static_cast<uint8_t*>(self) + 0x2D8);
    lift_field<uint32_t>(self, 0x2D8) = 0x00929E0C;

    ext_006A5C6E(static_cast<uint8_t*>(self) + 0x32C);
    lift_field<uint32_t>(self, 0x32C) = 0x00929E0C;

    return self;
}
} // namespace lift_0045AF50

// [0x00455D80]
namespace lift_00455D80 {
// @name ctorInitDefaults_00455D80
// @class CSizingControlBarG
// @summary Constructor-style init: calls base init thunk, sets vtable 0x00936D5C and a second vtable-like pointer at +0xFC, sets default size/flag fields, and stores GetSysColor(COLOR_BTNFACE) at +0x104.
// @field Self +0x00 uint32_t field_0x00
// @field Self +0x94 uint32_t field_0x94
// @field Self +0x9C uint32_t field_0x9C
// @field Self +0xA0 uint32_t field_0xA0
// @field Self +0xA4 uint32_t field_0xA4
// @field Self +0xA8 uint32_t field_0xA8
// @field Self +0xAC uint32_t field_0xAC
// @field Self +0xB0 uint32_t field_0xB0
// @field Self +0xB4 uint32_t field_0xB4
// @field Self +0xB8 uint32_t field_0xB8
// @field Self +0xBC uint32_t field_0xBC
// @field Self +0xC0 uint32_t field_0xC0
// @field Self +0xC4 uint32_t field_0xC4
// @field Self +0xC8 uint32_t field_0xC8
// @field Self +0xCC uint32_t field_0xCC
// @field Self +0xD0 uint32_t field_0xD0
// @field Self +0xD4 uint32_t field_0xD4
// @field Self +0xD8 uint32_t field_0xD8
// @field Self +0xDC uint32_t field_0xDC
// @field Self +0xE0 uint32_t field_0xE0
// @field Self +0xE4 uint32_t field_0xE4
// @field Self +0xE8 uint32_t field_0xE8
// @field Self +0xEC uint32_t field_0xEC
// @field Self +0xF0 uint32_t field_0xF0
// @field Self +0xF4 uint32_t field_0xF4
// @field Self +0xF8 uint32_t field_0xF8
// @field Self +0xFC uint32_t field_0xFC
// @field Self +0x100 uint32_t field_0x100
// @field Self +0x104 uint32_t field_0x104

// Known callee 0x006A67A2: thunk_MFC80_ord_336 (thiscall; self in ECX).
extern void ext_006A67A2(void* self); // thunk_MFC80_ord_336
// Known callee 0x006A63B2: thunk_MFC80_ord_5733 (self in ECX, four stack args of 5).
extern void ext_006A63B2(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // thunk_MFC80_ord_5733
// USER32!GetSysColor IAT slot.
extern uintptr_t mem_00925680;

using GetSysColorFn = uint32_t(__stdcall*)(int);

void* fn_00455D80(void* self) {
    ext_006A67A2(self);

    lift_field<uint32_t>(self, 0x00) = 0x00936D5C;
    lift_field<uint32_t>(self, 0x100) = 0;
    lift_field<uint32_t>(self, 0xFC) = 0x0092A254;

    constexpr uint32_t kSize21 = 0x21;
    constexpr uint32_t kSize20 = 0x20;
    constexpr uint32_t kSize200 = 0xC8;

    lift_field<uint32_t>(self, 0xB4) = kSize21;
    lift_field<uint32_t>(self, 0xBC) = kSize21;
    lift_field<uint32_t>(self, 0xC4) = kSize21;
    lift_field<uint32_t>(self, 0xB8) = kSize20;
    lift_field<uint32_t>(self, 0xC0) = kSize20;
    lift_field<uint32_t>(self, 0xC8) = kSize20;

    lift_field<uint32_t>(self, 0x9C) = kSize200;
    lift_field<uint32_t>(self, 0xA0) = kSize200;
    lift_field<uint32_t>(self, 0xA4) = kSize200;
    lift_field<uint32_t>(self, 0xA8) = kSize200;
    lift_field<uint32_t>(self, 0xAC) = kSize200;
    lift_field<uint32_t>(self, 0xB0) = kSize200;

    lift_field<uint32_t>(self, 0xDC) = 0;
    lift_field<uint32_t>(self, 0xE0) = 0;
    lift_field<uint32_t>(self, 0xE4) = 0;
    lift_field<uint32_t>(self, 0xEC) = 1;
    lift_field<uint32_t>(self, 0xF0) = 1;
    lift_field<uint32_t>(self, 0xF8) = 5;

    ext_006A63B2(self, 5, 5, 5, 5);

    lift_field<uint32_t>(self, 0xE8) = 0;
    lift_field<uint32_t>(self, 0xF4) = 0;
    lift_field<uint32_t>(self, 0x94) = 0;
    lift_field<uint32_t>(self, 0xCC) = 0;
    lift_field<uint32_t>(self, 0xD0) = 0;
    lift_field<uint32_t>(self, 0xD4) = 0;
    lift_field<uint32_t>(self, 0xD8) = 0;

    // COLOR_BTNFACE (15)
    auto getSysColor = reinterpret_cast<GetSysColorFn>(mem_00925680);
    lift_field<uint32_t>(self, 0x104) = getSysColor(15);

    return self;
}
} // namespace lift_00455D80

// [0x00455020] sub_00455020 (49 bytes)
namespace lift_00455020 {
// Known callee 0x00455D80: ctorInitDefaults_00455D80 (thiscall, self in ECX; base init, sets vtables and default fields)
extern void* __thiscall ext_00455D80(void* self); // ctorInitDefaults_00455D80
// Known callee 0x00454E70: ZeroThreeDwordFields_00454E70 (thiscall, self in ECX; zeroes three dwords and returns self)
extern void* __thiscall ext_00454E70(void* self); // ZeroThreeDwordFields_00454E70

// @name ctorInitSubobjects_00455020
// @class CSizingControlBarG
// @summary Thiscall constructor-style init: runs ctorInitDefaults on self, sets vptr to 0x0093652C, zeroes the subobject at +0x10C, sets +0x108 to 0x0E and +0x120 to 0, and returns self.
// @field Unknown +0x00 void* _vptr
// @field Unknown +0x108 DWORD field_0x108
// @field Unknown +0x120 DWORD field_0x120
void* fn_00455020(void* self) {
    ext_00455D80(self);

    // Subobject at self+0x10C is passed in ECX to the zeroing helper.
    ext_00454E70(static_cast<char*>(self) + 0x10C);

    lift_field<DWORD>(self, 0x00) = 0x0093652C;  // vptr (address of the vtable)
    lift_field<DWORD>(self, 0x108) = 0x0E;
    lift_field<DWORD>(self, 0x120) = 0;
    return self;
}
} // namespace lift_00455020

// [0x004545D0]
namespace lift_004545D0 {
// Known callee 0x00455020: ctorInitSubobjects_00455020 (Thiscall constructor-style init; returns self.)
extern void* __thiscall ext_00455020(void* self); // ctorInitSubobjects_00455020
// Known callee 0x006A61A2: thunk_MFC80_ord_347 (IAT jump thunk forwarding to MFC80!ord_347.)
extern void __thiscall ext_006A61A2(void* self); // thunk_MFC80_ord_347
// Known callee 0x006A6190: thunk_MFC80_ord_1279 (IAT jump thunk forwarding to MFC80!ord_1279.)
extern void __thiscall ext_006A6190(void* self, std::uint32_t arg); // thunk_MFC80_ord_1279
// Known callee 0x004F2810: NullRenderer::vfunc_96 (EnumFontFamilies callback.)
extern void ext_004F2810(); // NullRenderer::vfunc_96
// Known callee 0x006A6748: thunk_MFC80_ord_1929 (IAT jump thunk forwarding to MFC80!ord_1929.)
extern void __thiscall ext_006A6748(void* self); // thunk_MFC80_ord_1929
// Known callee 0x006A619C: thunk_MFC80_ord_602 (IAT jump thunk forwarding to MFC80!ord_602.)
extern void __thiscall ext_006A619C(void* self); // thunk_MFC80_ord_602

// MSVC/MFC80 and GDI32 IAT slots (the slot holds the function pointer; call through it).
extern void* mem_009242FC;   // MFC80!ord_310  (thiscall, no args)
extern void* mem_009240AC;   // GDI32 CreateCompatibleDC (stdcall)
extern void* mem_009240D0;   // GDI32 EnumFontFamiliesA (stdcall)
extern void* mem_009242F8;   // MFC80!ord_784  (thiscall, one LPCSTR arg)

// Rdata constants referenced by value.
extern int mem_0087E75F;     // SEH scope table (frame setup; not lifted)
extern int mem_009362F4;     // "PEE"
extern int mem_009362E4;     // "Tahoma Bold"
extern int mem_009362D8;     // "Arial Bold"

namespace {

using ThisFn = void(__thiscall*)(void* thisPtr);
using ThisStrFn = void(__thiscall*)(void* thisPtr, const char* arg);
using CreateCompatibleDCFn = void*(__stdcall*)(void* hdc);
using EnumFontFamiliesAFn = int(__stdcall*)(void* hdc, const char* family, void* proc, std::intptr_t lparam);

inline void call_this_slot(void* slot, void* thisPtr) {
    (*reinterpret_cast<ThisFn*>(slot))(thisPtr);
}

inline void call_this_str_slot(void* slot, void* thisPtr, const char* arg) {
    (*reinterpret_cast<ThisStrFn*>(slot))(thisPtr, arg);
}

inline void* sub_at(void* base, std::uintptr_t off) {
    return &lift_field<std::uint8_t>(base, static_cast<ptrdiff_t>(off));
}

}  // namespace

// @name CSizingControlBarCF::initFontsAndDc_004545D0
// @class CSizingControlBarCF
// @summary Runs base init, sets vptr and default-constructs the CString-like member at +0x12C, fills scalar fields, creates a compatible DC, enumerates "Tahoma Bold"/"Arial Bold" fonts, assigns the chosen face to +0x12C, and returns self.
// @field Unknown +0x00 std::uint32_t vfptr
// @field Unknown +0x124 std::uint32_t field_0x124
// @field Unknown +0x128 std::uint8_t flag128
// @field Unknown +0x12C std::uint32_t faceName_vfptr
// @field Unknown +0x130 std::uint32_t field_0x130
// @field Unknown +0x134 std::uint32_t field_0x134
// @field Unknown +0x138 std::uint32_t field_0x138
// @field Unknown +0x13C std::uint32_t field_0x13C
// @field Unknown +0x140 std::uint32_t field_0x140
void* fn_004545D0(void* self) {
    // SEH frame (fs:[0] push/pop and the state byte writes) is compiler bookkeeping, not lifted.
    (void)&mem_0087E75F;
    (void)&mem_009362F4;
    ext_00455020(self);

    void* face12C = sub_at(self, 0x12C);
    lift_field<std::uint32_t>(self, 0x00) = 0x9362F4;
    call_this_slot(mem_009242FC, face12C);             // MFC80!ord_310 on +0x12C

    lift_field<std::uint32_t>(self, 0x130) = 0x505050;
    lift_field<std::uint32_t>(self, 0x134) = 0;
    lift_field<std::uint32_t>(self, 0x138) = 0xCFCFCF;
    lift_field<std::uint32_t>(self, 0x13C) = 0x9F9F9F;
    lift_field<std::uint32_t>(self, 0x140) = 0xCFCFCF;
    lift_field<std::uint32_t>(self, 0x124) = 0;

    // Stack-local helper object (ECX = esp+0x10 in the asm); constructed by MFC80!ord_347.
    std::uint32_t scratch[4] = {};
    ext_006A61A2(scratch);

    void* dc = (*reinterpret_cast<CreateCompatibleDCFn*>(&mem_009240AC))(nullptr);

    // Second stack object (ECX = esp+0x14 path) takes the DC; the dword read back is the DC copy.
    std::uint32_t dcObj[2] = {};
    ext_006A6190(dcObj, reinterpret_cast<std::uintptr_t>(dc));
    dc = reinterpret_cast<void*>(static_cast<std::uintptr_t>(dcObj[1]));

    const int enumResult = (*reinterpret_cast<EnumFontFamiliesAFn*>(&mem_009240D0))(
        dc, reinterpret_cast<const char*>(&mem_009362E4), reinterpret_cast<void*>(&ext_004F2810), 0);
    const char* face = (enumResult != 0)
        ? reinterpret_cast<const char*>(&mem_009362D8)   // "Arial Bold"
        : reinterpret_cast<const char*>(&mem_009362E4);  // "Tahoma Bold"

    call_this_str_slot(mem_009242F8, face12C, face);     // MFC80!ord_784 on +0x12C

    ext_006A6748(scratch);
    lift_field<std::uint8_t>(self, 0x128) = 0;
    ext_006A619C(scratch);

    return self;
}
} // namespace lift_004545D0

// [0x00454420] sub_00454420 (201 bytes)
namespace lift_00454420 {
extern void __fastcall ext_004545D0(void* self); // CSizingControlBarCF::initFontsAndDc_004545D0
extern void __fastcall ext_004543F0(void* self, int edx_unused, void* arg); // ForwardSubobjectArg
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern void __fastcall ext_00468F30(void* self); // forwardMember_0x2C

// @name GWCPropertyEditFeel::initVtablesAndSubobjects_00454420
// @class GWCPropertyEditFeel
// @summary Runs base init, stores vtables and arg in embedded sub-objects, wires two global-owned subobjects, calls the 0x468F30 forwarder, and returns self.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x144 void* sub_vtable_144
// @field Unknown +0x148 void* sub_vtable_148
// @field Unknown +0x14C void* sub_vtable_14C
// @field Unknown +0x150 uint32_t field_0x150
extern void* __fastcall fn_00454420(void* self, int edx_unused, void* arg) {
    char* base = reinterpret_cast<char*>(self);

    ext_004545D0(self);

    *reinterpret_cast<uintptr_t*>(base + 0x144) = 0x9328b8;
    *reinterpret_cast<uintptr_t*>(base + 0x148) = 0x9355dc;
    *reinterpret_cast<uintptr_t*>(base + 0x14C) = 0x9328cc;

    *reinterpret_cast<uintptr_t*>(base + 0x150) = reinterpret_cast<uintptr_t>(arg);

    *reinterpret_cast<uintptr_t*>(base + 0x00) = 0x935c1c;
    *reinterpret_cast<uintptr_t*>(base + 0x144) = 0x935c08;
    *reinterpret_cast<uintptr_t*>(base + 0x148) = 0x935bf4;
    *reinterpret_cast<uintptr_t*>(base + 0x14C) = 0x935bec;

    char* g = reinterpret_cast<char*>(static_cast<uintptr_t>(ext_00594000()));
    void* obj = *reinterpret_cast<void**>(g + 0x2DC);
    ext_004543F0(obj, 0, base + 0x144);

    g = reinterpret_cast<char*>(static_cast<uintptr_t>(ext_00594000()));
    char* o2 = *reinterpret_cast<char**>(g + 0x26C);
    obj = *reinterpret_cast<void**>(o2 + 0x58);
    ext_004543F0(obj, 0, base + 0x148);

    void* h = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468180()));
    ext_00468F30(h);

    return self;
}
} // namespace lift_00454420

// [0x00451180] sub_00451180 (311 bytes)
namespace lift_00451180 {
// Known callee 0x00430370: CheckFieldAt60IsZero (Calls sub_004658C0 to get an object pointer, returns 1 if its int32 at +0x60 is zero, else 0.)
extern uint8_t ext_00430370(void); // CheckFieldAt60IsZero
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// Signature: __RTDynamicCast(inptr, VfDelta, SrcType, TargetType, isReference)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x00430380: isGlobalObjectField60Is1 (Returns 1 if the int32 at +0x60 of the object returned by ext_004658C0 equals 1, else 0.)
extern uint8_t ext_00430380(void); // isGlobalObjectField60Is1
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void* ext_006AD940(void* arg); // getIntField2C
extern void* ext_0052F600(void* self); // Geometry::AnimationType::vfunc_11
// Known callee 0x0044CCF0: Unknown::IsNameMatchingGlobalIfNotVirtual (Returns 1 if virtual slot +0x28 returns false and the std::string at this+0x458 equals the global mem_00B41B80; otherwise 0.)
extern int ext_0044CCF0(void* self); // RigEditorFrame::IsNameMatchingGlobalIfNotVirtual
extern void ext_00494300(void* self, void* arg); // setField28
// Known callee 0x0044E190: Unknown::updateParentWindowTitle (Updates the parent window title to the base title, appending " - " and the active document/item name from field_0x74 when applicable.)
extern void ext_0044E190(void* self); // TabDialog::updateParentWindowTitle
extern int mem_00ACDB40;
extern int mem_00A2E2BC;
extern int mem_00A2E2D8;
extern int mem_00A2FB54;
extern int mem_00925134; // "P{b"

// Calls the virtual slot at byte offset `slot` of obj's vtable (thiscall, returns bool in al).
static inline uint8_t vcallU8(void* obj, ptrdiff_t slot) {
    void* vtbl = lift_field<void*>(obj, 0);
    void* fn = lift_field<void*>(vtbl, slot);
    return reinterpret_cast<uint8_t (*)(void*)>(fn)(obj);
}

// @name RigEditorFrame::updateActiveItemFromRange_00451180
// @class RigEditorFrame
// @summary Picks a candidate object from a [begin,end) pointer range (or from a global-gated fallback chain), stores it at +0x74 if it differs, refreshes the sub-object at +0x78 and the parent window title; returns true only when an update happened.
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 uint8_t field_0x78
uint8_t fn_00451180(void* self, void* range) {
    void* candidate = nullptr;
    (void)&mem_00ACDB40;
    // Original bounds checks call MSVCR80!_invalid_parameter_noinfo via mem_00925134 (noreturn in release); omitted, reference kept for metadata.
    (void)&mem_00925134;

    if (ext_00430370()) {
        uint8_t* end = static_cast<uint8_t*>(lift_field<void*>(range, 8));
        for (uint8_t* cur = static_cast<uint8_t*>(lift_field<void*>(range, 4)); cur != end; cur += 4) {
            void* elem = *reinterpret_cast<void**>(cur);

            void* obj = ext_006A6E9E(elem, 0, &mem_00A2E2D8, &mem_00A2E2BC, 0);
            if (obj == nullptr || vcallU8(obj, 0xC0) == 0) {
                continue;
            }
            if (candidate != nullptr) {
                return 0;
            }
            void* obj2 = ext_006A6E9E(elem, 0, &mem_00A2E2D8, &mem_00A2FB54, 0);
            if (obj2 != nullptr && vcallU8(obj2, 0x28) == 0) {
                candidate = obj2;
            }
        }
    } else {
        if (ext_00430380() == 0) {
            return 0;
        }
        void* root = reinterpret_cast<void*>(static_cast<intptr_t>(ext_00594000()));
        void* sub = ext_006AD940(lift_field<void*>(root, 0x26C));
        candidate = ext_0052F600(sub);
        if (candidate == nullptr) {
            return 0;
        }
        if (ext_0044CCF0(candidate) != 0) {
            return 0;
        }
    }

    if (candidate == nullptr) {
        return 0;
    }
    if (candidate == lift_field<void*>(self, 0x74)) {
        return 0;
    }
    lift_field<void*>(self, 0x74) = candidate;
    ext_00494300(static_cast<uint8_t*>(self) + 0x78, candidate);
    ext_0044E190(self);
    return 1;
}
} // namespace lift_00451180

// [0x00457460] sub_00457460 (320 bytes)
namespace lift_00457460 {
// Known callee 0x00455F40: Unknown::returnTrueIfNeitherCheckMatches_00455F40
extern int ext_00455F40(void* self); // returnTrueIfNeitherCheckMatches_00455F40
// Known callee 0x00455CB0: sub_00455CB0 (identical-shape clone of 0x004090C0)
extern int ext_00455CB0(void* self); // isModeE81COrE81D
// Known callee 0x004573A0: Unknown::collectMatchingBars (clears list, appends matching slot windows, records count in *outIndex)
extern void ext_004573A0(void* self, void* list, int32_t* outIndex); // ButtonPanel::collectMatchingBars
// MFC80 ordinal thunks (arguments follow the original call sites: ecx = this, stack args as pushed)
extern void* ext_006A67A8(void);      // thunk_MFC80_ord_3085 (no args, returns pointer)
extern void* ext_006A67D8(void);      // thunk_MFC80_ord_3506 (no args, returns pointer)
extern int   ext_006A63BE(void* self, void* arg);  // thunk_MFC80_ord_3952 (this + one stack arg)
extern void  ext_006A5EA2(void* self, ...);        // thunk_MFC80_ord_4115 (this + 0..3 stack args, call-site dependent)
extern void* ext_006A5E00(void* arg);              // thunk_MFC80_ord_2372 (one stack arg, returns pointer)
extern void  ext_006A6778(void* self);             // thunk_MFC80_ord_530 (ctor on this)
extern void  ext_006A6784(void* self);             // thunk_MFC80_ord_722 (cleanup on this)

// USER32 IAT slots (called through the slot, not a declared import name)
extern void* mem_00925644;  // USER32!GetWindowLongA slot
extern void* mem_00925650;  // USER32 import slot called with four stack args

// @name refreshFlagsAndDispatch_00457460
// @summary Refreshes the low flag bits at +0x94 from window style and child-list state, then calls a virtual handler at vtable+0x198.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0x8c uint32_t field_0x8c
// @field Unknown +0x94 uint32_t flags
// @field Unknown +0xf4 uint32_t field_0xf4
void fn_00457460(void* self, uint32_t arg1, uint32_t arg2) {
    (void)arg1;  // second stack argument is not read by the original code

    if (ext_00455F40(self) != 0) {
        void* obj = ext_006A67A8();
        if (obj != nullptr) {
            void* pending = ext_006A67D8();
            if (ext_006A63BE(obj, pending) != 0) {
                HWND objWnd = lift_field<HWND>(obj, 0x20);
                auto getWindowLong = *reinterpret_cast<int32_t (*)(HWND, int32_t)>(&mem_00925644);
                int32_t style = getWindowLong(objWnd, -16);  // GWL_STYLE
                if ((style & 0x200) != 0) {
                    ext_006A5EA2(obj, 0x200u, 0u, 0u);

                    // Four stack arguments (hwnd, 0, 0x2000000, 0) are pushed at this import slot.
                    auto importFn = *reinterpret_cast<HWND (*)(HWND, uint32_t, uint32_t, uint32_t)>(&mem_00925650);
                    HWND selfWnd = lift_field<HWND>(self, 0x20);
                    void* parentRet = importFn(selfWnd, 0u, 0x2000000u, 0u);

                    void* pRet = ext_006A5E00(parentRet);
                    ext_006A5EA2(pRet);
                }
            }
        }
    }

    lift_field<uint32_t>(self, 0x94) &= ~0xFu;

    if (ext_00455F40(self) == 0 && lift_field<uint32_t>(self, 0x8c) != 0) {
        uint8_t list[0x14] = {};
        int32_t count = 0;

        ext_006A6778(list);
        lift_field<uint32_t>(list, 0) = 0x00936D44u;

        ext_004573A0(self, list, &count);
        int32_t r2 = ext_00455CB0(self);

        if (count > 0) {
            lift_field<uint32_t>(self, 0x94) |= (r2 != 0) ? 1u : 4u;
        }
        if (count < lift_field<int32_t>(list, 8) - 1) {
            lift_field<uint32_t>(self, 0x94) |= (r2 != 0) ? 2u : 8u;
        }

        ext_006A6784(list);
    }

    uint32_t field_f4 = lift_field<uint32_t>(self, 0xf4);
    void* vptr = *reinterpret_cast<void**>(self);
    void* method = *reinterpret_cast<void**>(static_cast<uint8_t*>(vptr) + 0x198);
    reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(method)(self, arg2, field_f4);
}
} // namespace lift_00457460

// [0x00459920]
namespace lift_00459920 {
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern int32_t ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x00468660: sub_00468660 (Auto-lifted identical-shape clone of 0x004023C0 (AVIIO::vfunc_23).)
extern uint32_t ext_00468660(void* self); // AVIIO::vfunc_23
// Known callee 0x006A6172: thunk_MFC80_ord_2264 (IAT jump thunk forwarding to MFC80!ord_2264.)
extern void ext_006A6172(void* self, int32_t* out, uint32_t fmt); // thunk_MFC80_ord_2264
// Known callee 0x0041A790: Unknown::getOrInsertValue_0041A790 (Looks up a key derived from three args in the tree; if absent, allocates an 8-byte object, constructs it from the args, inserts it under the key, then notifies the arg1 owner with the resulting value.)
extern uint32_t ext_0041A790(void* self, uint32_t owner, uint32_t a, uint32_t b, uint32_t c); // getOrInsertValue_0041A790
// Known callee 0x006A610C: thunk_MFC80_ord_5641 (IAT jump thunk forwarding to MFC80!ord_5641.)
extern void ext_006A610C(void* self, uint32_t value); // thunk_MFC80_ord_5641
// Constant double at 0x0092BD70 (low dword mem_0092BD70, high dword at +4).
extern int mem_0092BD70;
// IAT slot for GDI32!Polyline.
extern int mem_009240A4;

namespace {

inline uint8_t* guest_ptr(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

using PolylineFn = int(__stdcall*)(void* hdc, const POINT* pts, int count);
using CountFn = int32_t(__thiscall*)(void* self);

} // namespace

// @name MultiTrackView::TimeRulerMarkerTrack::strokeClampedRangeOutline_00459920
// @class MultiTrackView::TimeRulerMarkerTrack
// @summary Gets a count from a vtable call on a global object; if positive, maps the range endpoints through the subobject's linear transform (double math, round-to-nearest), clamps them, then calls the MFC thunks to compute a value and a tree-lookup, and strokes a 4-point polyline on the owner's DC.
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 int32_t field_0x28
// @field Subobject +0xfc int32_t field_0xfc
// @field Subobject +0x110 double field_0x110
// @field Subobject +0x118 double field_0x118
// @field Subobject +0x120 double field_0x120
// @field Subobject +0x1b4 uint8_t field_0x1b4
// @field Unknown +0x04 uint32_t field_0x04
// @field RangeRecord +0x04 int32_t field_0x04
// @field RangeRecord +0x08 int32_t field_0x08
void fn_00459920(void* self, uint32_t owner, uint32_t rec) {
    // Object from the global int; query its count via vtable slot +0xA0.
    const uint32_t obj = ext_00468660(guest_ptr(static_cast<uint32_t>(ext_00468180())));
    const void* vtbl = guest_ptr(lift_field<uint32_t>(guest_ptr(obj), 0));
    const uint32_t slot = lift_field<uint32_t>(vtbl, 0xa0);
    const int32_t count = reinterpret_cast<CountFn>(static_cast<uintptr_t>(slot))(guest_ptr(obj));
    if (count <= 0) {
        return;
    }

    uint8_t* const sub = guest_ptr(lift_field<uint32_t>(self, 0x24));
    const double bias = *reinterpret_cast<const double*>(&mem_0092BD70);
    const double f110 = lift_field<double>(sub, 0x110);
    const double f118 = lift_field<double>(sub, 0x118);
    const double f120 = lift_field<double>(sub, 0x120);
    const int32_t lim = lift_field<int32_t>(sub, 0xfc);

    // First endpoint: (count - 1) mapped through the transform, rounded to nearest.
    const int32_t hi = static_cast<int32_t>(
        std::nearbyint((static_cast<double>(count - 1) - f110) * f120 + f118 + bias));
    if (hi <= lim) {
        return;
    }
    const int32_t rec8 = lift_field<int32_t>(guest_ptr(rec), 0x08);
    const int32_t a1 = std::min(hi, rec8);

    // Second endpoint: transform of 0, clamped below by the subobject limit.
    const int32_t lo = static_cast<int32_t>(
        std::nearbyint((0.0 - f110) * f120 + f118 + bias));
    const int32_t b = std::max(lo, lim);

    const int32_t n4 = lift_field<int32_t>(guest_ptr(rec), 0x04);
    const int32_t val = lift_field<int32_t>(self, 0x28) + n4;

    int32_t out = b;
    ext_006A6172(guest_ptr(owner), &out, 0x00897E7Bu);
    const int32_t o1 = out;

    const uint32_t e = ext_0041A790(guest_ptr(lift_field<uint32_t>(self, 0x24)) + 0x1b4,
                                   owner, 0x00AEAEAEu, 1u, 0u);

    const uint32_t hdc = lift_field<uint32_t>(guest_ptr(owner), 0x04);
    POINT pts[4] = {
        {static_cast<LONG>(o1), static_cast<LONG>(val - 1)},
        {static_cast<LONG>(o1), static_cast<LONG>(n4)},
        {static_cast<LONG>(a1), static_cast<LONG>(n4)},
        {static_cast<LONG>(a1), static_cast<LONG>(val - 1)},
    };
    (*reinterpret_cast<PolylineFn*>(&mem_009240A4))(
        reinterpret_cast<void*>(static_cast<uintptr_t>(hdc)), pts, 4);

    ext_006A610C(guest_ptr(owner), e);
}
} // namespace lift_00459920

// [0x00456510] sub_00456510 (334 bytes)
namespace lift_00456510 {
// Known callee 0x00455CB0: sub_00455CB0 (Auto-lifted identical-shape clone of 0x004090C0 (sub_004090C0).)
extern int ext_00455CB0(void* self); // isModeE81COrE81D
// USER32!InflateRect IAT slot; the function pointer is read from this slot at call time.
extern uint32_t mem_00925678;

using InflateRectFn = int(__stdcall*)(void* rect, int dx, int dy);

static inline uint32_t neg_u32(uint32_t v) { return 0u - v; }

// @name ButtonPanel::setRectAndAdjustEdgeByHitCode
// @class ButtonPanel
// @summary Writes the four ints into the RECT at the last argument, optionally inflates it, calls sub_00455CB0 on this, then moves one RECT edge by this+0xF8 according to hit code (a5 - 10) and this+0x94 flag bits.
// @field Unknown +0x94 u8 field_0x94
// @field Unknown +0xF8 i32 field_0xF8
int fn_00456510(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t* rect) {
    rect[0] = a1;
    rect[1] = a2;
    rect[2] = a3;
    rect[3] = a4;

    auto inflateRect = reinterpret_cast<InflateRectFn>(static_cast<uintptr_t>(mem_00925678));
    const uint8_t flags = lift_field<uint8_t>(self, 0x94);

    if (flags & 0x10) {
        inflateRect(rect, -1, -1);
    }

    const int32_t calleeResult = ext_00455CB0(self);
    const uint32_t off = static_cast<uint32_t>(lift_field<int32_t>(self, 0xf8));

    // Hit code a5 in [10..15] selects an edge; anything else returns 1 with no edit.
    const uint32_t sel = static_cast<uint32_t>(a5) - 10u;
    if (sel > 5) {
        return 1;
    }

    switch (sel) {
    case 0: // flag 0x01: right = left + off
        if (!(flags & 0x01)) return 0;
        rect[2] = static_cast<int32_t>(off + static_cast<uint32_t>(rect[0]));
        if (calleeResult == 0) {
            inflateRect(rect, 0, 0);
        } else {
            inflateRect(rect, 0, static_cast<int32_t>(neg_u32(off)));
        }
        return 1;

    case 1: // flag 0x02: left = right - off
        if (!(flags & 0x02)) return 0;
        rect[0] = static_cast<int32_t>(static_cast<uint32_t>(rect[2]) - off);
        if (calleeResult == 0) {
            inflateRect(rect, 0, 0);
        } else {
            inflateRect(rect, 0, static_cast<int32_t>(neg_u32(off)));
        }
        return 1;

    case 2: // flag 0x04: bottom = top + off
        if (!(flags & 0x04)) return 0;
        rect[3] = static_cast<int32_t>(static_cast<uint32_t>(rect[1]) + off);
        if (calleeResult == 0) {
            inflateRect(rect, static_cast<int32_t>(neg_u32(off)), 0);
        } else {
            inflateRect(rect, 0, 0);
        }
        return 1;

    case 5: // flag 0x08: top = bottom - off
        if (!(flags & 0x08)) return 0;
        rect[1] = static_cast<int32_t>(static_cast<uint32_t>(rect[3]) - off);
        if (calleeResult == 0) {
            inflateRect(rect, static_cast<int32_t>(neg_u32(off)), 0);
        } else {
            inflateRect(rect, 0, 0);
        }
        return 1;

    default: // sel 3 and 4: no edit, return 1
        return 1;
    }
}
} // namespace lift_00456510

// [0x00457100] sub_00457100 (163 bytes)
namespace lift_00457100 {
// Known callee 0x00455F40: Unknown::returnTrueIfNeitherCheckMatches_00455F40 (Returns 1 only if both ext_00455CB0 and ext_004090C0 return 0 for self; otherwise returns 0.)
extern int __fastcall ext_00455F40(void* self); // returnTrueIfNeitherCheckMatches_00455F40
// Callee 0x00455D40 (sub_00455D40): pushed as (self, idx, out) in the loop and (self, idx) on the hit path.
extern int __fastcall ext_00455D40(void* self, int32_t idx, RECT* out = nullptr); // mapIndexToCode
// Known callee 0x00456510: Unknown::setRectAndAdjustEdgeByHitCode (Writes the four ints into the RECT at the last argument, optionally inflates it, calls sub_00455CB0 on this, then moves one RECT edge by this+0xF8 according to hit code (a5 - 10) and this+0x94 flag bits.)
extern int __fastcall ext_00456510(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t* rect); // ButtonPanel::setRectAndAdjustEdgeByHitCode
extern uint32_t mem_00925690; // IAT slot: USER32!GetWindowRect
extern uint32_t mem_00925628; // IAT slot: USER32!PtInRect

using GetWindowRectFn = int(__stdcall*)(HWND hwnd, RECT* rect);
using PtInRectFn = int(__stdcall*)(const RECT* rect, POINT pt);

// @name CSizingControlBarG::hitTestWindowRectHitCodes_00457100
// @class CSizingControlBarG
// @summary Gets the window rect, returns 1 if ext_00455F40 is set, else probes four hit codes and returns the callee result of the first one whose adjusted edge rect contains the point (arg1, arg2); returns 1 if none match.
// @field Unknown +0x20 HWND hwnd
int fn_00457100(void* self, int32_t arg1, int32_t arg2) {
    RECT windowRect{};
    RECT hitRect{};

    auto getWindowRect = reinterpret_cast<GetWindowRectFn>(static_cast<uintptr_t>(mem_00925690));
    HWND hwnd = lift_field<HWND>(self, 0x20);
    getWindowRect(hwnd, &windowRect);

    if (ext_00455F40(self) != 0) {
        return 1;
    }

    auto ptInRect = reinterpret_cast<PtInRectFn>(static_cast<uintptr_t>(mem_00925628));
    for (int32_t idx = 0; idx < 4; ++idx) {
        const int32_t hitCode = ext_00455D40(self, idx, &hitRect);
        const int32_t adjusted = ext_00456510(self, windowRect.top, windowRect.right,
                                              windowRect.bottom, hitRect.left, hitCode,
                                              reinterpret_cast<int32_t*>(self));
        if (adjusted != 0) {
            const POINT pt{arg1, arg2};
            if (ptInRect(&hitRect, pt) != 0) {
                return ext_00455D40(self, idx);
            }
        }
    }
    return 1;
}
} // namespace lift_00457100

// [0x00454D10] sub_00454D10 (152 bytes)
namespace lift_00454D10 {
// Known callee 0x00457100: Unknown::hitTestWindowRectHitCodes_00457100 (Gets the window rect, returns 1 if ext_00455F40 is set, else probes four hit codes and returns the callee result of the first one whose adjusted edge rect contains the point (arg1, arg2); returns 1 if none match.)
extern int32_t ext_00457100(void* self, int32_t arg1, int32_t arg2); // CSizingControlBarG::hitTestWindowRectHitCodes_00457100
// USER32 imports, called through their IAT slots.
extern void* mem_00925690; // USER32!GetWindowRect
extern void* mem_0092564C; // USER32!OffsetRect
extern void* mem_00925628; // USER32!PtInRect

// @name CSizingControlBarG::hitTestWindowRectWithEdgeBox_00454D10
// @class CSizingControlBarG
// @summary Hit-tests (arg1, arg2) against the window rect of the object's window; if the base hit code is 1 and the virtual check at vtable+0x1a0 passes, tests a box of size (field_0x114+11, field_0x118+11) offset by the window origin and returns 20 on a hit, else 1.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x20 void* hwnd
// @field Unknown +0x114 int32_t field_0x114
// @field Unknown +0x118 int32_t field_0x118
int32_t fn_00454D10(void* self, int32_t arg1, int32_t arg2) {
    RECT windowRect{};
    reinterpret_cast<int (*)(void*, RECT*)>(mem_00925690)(
        lift_field<void*>(self, 0x20), &windowRect);

    int32_t hitCode = ext_00457100(self, arg1, arg2);
    if (hitCode != 1) {
        return hitCode;
    }

    void** vtbl = lift_field<void**>(self, 0);
    auto virtualCheck = reinterpret_cast<int32_t (*)(void*)>(lift_field<void*>(vtbl, 0x1a0));
    if (virtualCheck(self) == 0) {
        return 1;
    }

    int32_t w = lift_field<int32_t>(self, 0x114);
    int32_t h = lift_field<int32_t>(self, 0x118);
    RECT box{w, h, w + 11, h + 11};

    reinterpret_cast<int (*)(RECT*, int32_t, int32_t)>(mem_0092564C)(
        &box, windowRect.left, windowRect.top);

    POINT pt{arg1, arg2};
    int inside = reinterpret_cast<int (*)(const RECT*, POINT)>(mem_00925628)(&box, pt);
    return inside != 0 ? 20 : 1;
}
} // namespace lift_00454D10

// [0x00458340]
namespace lift_00458340 {
extern int __fastcall ext_00455F40(void* self); // returnTrueIfNeitherCheckMatches_00455F40
extern int __fastcall ext_00455D40(void* self, int32_t idx, RECT* out = nullptr); // mapIndexToCode
extern int __fastcall ext_00456510(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, RECT* rect); // ButtonPanel::setRectAndAdjustEdgeByHitCode
extern int32_t ext_00454D10(void* self, int32_t arg1, int32_t arg2); // CSizingControlBarG::hitTestWindowRectWithEdgeBox_00454D10
extern uint32_t mem_00925690; // IAT slot: USER32!GetWindowRect
extern uint32_t mem_00925628; // IAT slot: USER32!PtInRect

using GetWindowRectFn = int(__stdcall*)(HWND hwnd, RECT* rect);
using PtInRectFn = int(__stdcall*)(const RECT* rect, POINT pt);

// @name hitTestWindowRectEdgeHitCodes_00458340
// @summary Gets the window rect; if ext_00455F40 is nonzero returns ext_00454D10, else for idx 0..3 gets hit code via ext_00455D40, filters codes 10/11/12/15 by per-code flags at +0x124..+0x127, adjusts the edge rect via ext_00456510 and returns ext_00455D40(idx) on the first point hit; otherwise falls back to ext_00454D10.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0x124 uint8_t field_0x124
// @field Unknown +0x125 uint8_t field_0x125
// @field Unknown +0x126 uint8_t field_0x126
// @field Unknown +0x127 uint8_t field_0x127
int32_t fn_00458340(void* self, int32_t arg1, int32_t arg2) {
    RECT windowRect{};
    RECT hitRect{};

    auto getWindowRect = reinterpret_cast<GetWindowRectFn>(static_cast<uintptr_t>(mem_00925690));
    HWND hwnd = lift_field<HWND>(self, 0x20);
    getWindowRect(hwnd, &windowRect);

    if (ext_00455F40(self) != 0) {
        return ext_00454D10(self, arg1, arg2);
    }

    auto ptInRect = reinterpret_cast<PtInRectFn>(static_cast<uintptr_t>(mem_00925628));
    for (int32_t idx = 0; idx < 4; ++idx) {
        const int32_t hitCode = ext_00455D40(self, idx);

        bool enabled = false;
        switch (hitCode) {
        case 10: enabled = lift_field<uint8_t>(self, 0x124) == 0; break;
        case 12: enabled = lift_field<uint8_t>(self, 0x125) == 0; break;
        case 11: enabled = lift_field<uint8_t>(self, 0x126) == 0; break;
        case 15: enabled = lift_field<uint8_t>(self, 0x127) == 0; break;
        default: break;
        }
        if (!enabled) {
            continue;
        }

        const int32_t adjusted = ext_00456510(self, windowRect.left, windowRect.top,
                                              windowRect.right, windowRect.bottom,
                                              hitCode, &hitRect);
        if (adjusted != 0) {
            const POINT pt{arg1, arg2};
            if (ptInRect(&hitRect, pt) != 0) {
                return ext_00455D40(self, idx);
            }
        }
    }
    return ext_00454D10(self, arg1, arg2);
}
} // namespace lift_00458340

// [0x0045D960]
namespace lift_0045D960 {
// Callee (0x00584A10): returns this+0x30 if the string there equals the literal at mem_00928B5D, otherwise this+0x14.
extern void* __fastcall ext_00584A10(void* self); // getStringFieldOrFallback_00584A10

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_basic_string_ctor_cstr(void* self, const char* s);                          // mem_00924FE4
extern void* ext_basic_string_assign(void* self, const void* src);                           // mem_00924FDC
extern bool ext_string_eq_cstr(const void* lhs, const char* rhs);                            // mem_00924FC8
extern void* ext_string_concat_cstr_str(void* ret, const char* lhs, const void* rhs);        // mem_00924FCC
extern void* ext_string_concat_str_cstr(void* ret, const void* lhs, const char* rhs);       // mem_00924ECC
extern void* ext_basic_string_append(void* self, const void* src);                           // mem_00924FD8
extern void ext_basic_string_dtor(void* self);                                               // mem_00924FF4

extern int mem_00924FE4;
extern int mem_00924FDC;
extern int mem_00924FC8;
extern int mem_00924FCC;
extern int mem_00924ECC;
extern int mem_00924FD8;
extern int mem_00924FF4;

// Process-global SEH scope table referenced by the original prologue (metadata only).
extern int mem_0087FC3E;

// String literals / tables in .rdata and .data.
extern const char mem_00928B5D[];   // "" (empty literal, used as initial value and compare target)
extern const char mem_00937F28[];   // ": '"
extern const char mem_00937F24[];   // "'"
extern uint8_t mem_00AD4F70[];      // array of 28-byte std::string entries, indexed by virtual result

// @name BuildQuotedNodeLabel
// @class MultiTrackView::TriggeredEventView
// @summary Sets out to "" then, if obj is non-null, assigns out = table[obj->vfn62()] and appends ": 'X'" where X is the name string from fn_00584A10 (when it equals "") or obj->vfn9(). Returns out.
void* fn_0045D960(void* out, void* obj) {
    // Metadata-only references to the original indirect calls, IAT slots and SEH scope.
    (void)&mem_0087FC3E;
    (void)&mem_00924FE4;
    (void)&mem_00924FDC;
    (void)&mem_00924FC8;
    (void)&mem_00924FCC;
    (void)&mem_00924ECC;
    (void)&mem_00924FD8;
    (void)&mem_00924FF4;
    (void)&ext_00584A10;

    ext_basic_string_ctor_cstr(out, mem_00928B5D);

    if (obj == nullptr) {
        return out;
    }

    // Virtual dispatch through the object's vtable: slot 62 (0xF8) returns an index.
    void* const* vt = *reinterpret_cast<void* const* const*>(obj);
    const int idx = reinterpret_cast<int (*)(void*)>(vt[62])(obj);
    ext_basic_string_assign(out, mem_00AD4F70 + static_cast<std::ptrdiff_t>(idx) * 28);

    alignas(8) uint8_t t1[0x1C];
    alignas(8) uint8_t t2[0x1C];

    if (ext_string_eq_cstr(ext_00584A10(obj), mem_00928B5D)) {
        void* s = ext_00584A10(obj);
        ext_string_concat_cstr_str(t1, mem_00937F28, s);          // ": '" + s
        ext_string_concat_str_cstr(t2, t1, mem_00937F24);         // (...) + "'"
    } else {
        // Virtual slot 9 (0x24) returns the name string for this object.
        void* s = reinterpret_cast<void* (*)(void*)>(vt[9])(obj);
        ext_string_concat_cstr_str(t1, mem_00937F28, s);          // ": '" + s
        ext_string_concat_str_cstr(t2, t1, mem_00937F24);         // (...) + "'"
    }

    ext_basic_string_append(out, t2);
    ext_basic_string_dtor(t2);
    ext_basic_string_dtor(t1);

    return out;
}
} // namespace lift_0045D960

// [0x00458A90]
namespace lift_00458A90 {
void __thiscall ext_0046B120(void* self, uint32_t index);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_004584F0(void* self, uint32_t arg1, uint32_t arg2, void* owner);
void* __thiscall ext_00458550(void* self, uint32_t arg1, uint32_t arg2, void* owner);
void* __thiscall ext_00458520(void* self, uint32_t arg1, uint32_t arg2, void* owner);
void* __thiscall ext_00458580(void* self, uint32_t arg1, uint32_t arg2, void* owner);
void __thiscall ext_00458860(void* self, uint32_t index);
extern void (*mem_00925134)(void); // "P{b"

// @name initFourElementSubObjects
// @summary Initializes an owned 4-element pointer vector, allocates and constructs four sub-objects, and selects index 0.
// @field self +0x04 void** begin
// @field self +0x08 void** end
// @field self +0x0C void* capacity
// @field self +0x10 void* field_0x10
// @field self +0x14 uint32_t field_0x14
// @field self +0x18 uint32_t field_0x18
// @field self +0x1C uint32_t field_0x1C
// @field self +0x20 uint32_t field_0x20
// @field self +0x24 uint32_t field_0x24
void* __thiscall fn_00458A90(void* self, uint32_t arg1, uint32_t arg2) {
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = arg2;

    ext_0046B120(self, 4);

    auto check_index = [&](uint32_t idx) {
        uintptr_t begin = lift_field<uintptr_t>(self, 0x04);
        uintptr_t end = lift_field<uintptr_t>(self, 0x08);
        if (begin == 0 || static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2) <= idx) {
            mem_00925134();
        }
    };

    void* p0 = ext_006A5C62(0x10);
    void* obj0 = p0 ? ext_004584F0(p0, arg1, arg2, self) : nullptr;
    check_index(0);
    lift_field<void**>(self, 0x04)[0] = obj0;

    void* p1 = ext_006A5C62(0x10);
    void* obj1 = p1 ? ext_00458550(p1, arg1, arg2, self) : nullptr;
    check_index(1);
    lift_field<void**>(self, 0x04)[1] = obj1;

    void* p2 = ext_006A5C62(0x10);
    void* obj2 = p2 ? ext_00458520(p2, arg1, arg2, self) : nullptr;
    check_index(2);
    lift_field<void**>(self, 0x04)[2] = obj2;

    void* p3 = ext_006A5C62(0x18);
    void* obj3 = p3 ? ext_00458580(p3, arg1, arg2, self) : nullptr;
    check_index(3);
    lift_field<void**>(self, 0x04)[3] = obj3;

    ext_00458860(self, 0);
    return self;
}
} // namespace lift_00458A90

// [0x00458C00] sub_00458C00 (113 bytes)
namespace lift_00458C00 {
// @name initMfcObjectWithSubobject
// @summary Constructor calling base MFC constructor, setting vtable, and allocating a 0x28-byte sub-object at +0x54.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x54 void* field_0x54

extern void __thiscall ext_006A5C6E(void* self); // thunk_MFC80_ord_572
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00458A90(void* self, uint32_t arg1, uint32_t arg2); // initFourElementSubObjects
extern int mem_0093764C;

void* __thiscall fn_00458C00(void* self, uint32_t arg1) {
    ext_006A5C6E(self);

    lift_field<uint32_t>(self, 0x00) = 0x93764Cu;
    (void)&mem_0093764C;

    void* payload = ext_006A5C62(0x28);
    void* result = nullptr;
    if (payload != nullptr) {
        result = ext_00458A90(payload, arg1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
    }
    lift_field<void*>(self, 0x54) = result;

    return self;
}
} // namespace lift_00458C00

// [0x00454E80]
namespace lift_00454E80 {
extern void ext_006A61C6(void* pDC, const RECT* lpRect, COLORREF clrTopLeft, COLORREF clrBottomRight); // thunk_MFC80_ord_2075
extern int ext_006A6010(void* pDC, int nBkMode); // thunk_MFC80_ord_5731
extern BOOL ext_006A617E(void* pFont, int nPointSize, const char* lpszFaceName, void* pDC); // thunk_MFC80_ord_1728
extern void ext_006A5FF2(void* pGdiObject); // thunk_MFC80_ord_1934

extern uint32_t mem_00925680; // USER32!GetSysColor
extern uint32_t mem_009240CC; // GDI32!GetTextColor
extern uint32_t mem_0092A5D4; // CFont::`vftable'
extern uint32_t mem_009240FC; // GDI32!GetDeviceCaps
extern uint32_t mem_00924218; // KERNEL32!MulDiv
extern uint32_t mem_009366D8; // "Marlett"
extern uint32_t mem_009366D4; // "r"
extern uint32_t mem_009242F0; // MFC80!ord_304 (CString::CString(LPCTSTR))
extern uint32_t mem_0092431C; // MFC80!ord_2902 (CString::GetLength)
extern uint32_t mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern uint32_t mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern uint32_t mem_0092A23C; // CGdiObject::`vftable'

// @name DrawMarlettGlyphBox
// @class CFont
// @summary Draws a 11x11 3D border box and renders a Marlett "r" glyph inside it.
// @field MarlettBox +0x00 int field_0x00
// @field MarlettBox +0x04 int field_0x04
// @field MarlettBox +0x08 int field_0x08
// @field MarlettBox +0x0C int field_0x0c
// @field MarlettBox +0x10 COLORREF field_0x10
void fn_00454E80(void* self, void* pDC) {
    auto* base = static_cast<uint8_t*>(self);
    auto* dc = static_cast<uint8_t*>(pDC);

    using GetSysColorFn = COLORREF (*)(int);
    using GetTextColorFn = COLORREF (*)(HDC);
    using GetDeviceCapsFn = int (*)(HDC, int);
    using MulDivFn = int (*)(int, int, int);
    using CStringCtorFn = void* (*)(void*, const char*);
    using CStringGetLengthFn = int (*)(void*);
    using CStringCStrFn = const char* (*)(void*);
    using CStringDtorFn = void (*)(void*);
    using SetTextColorFn = COLORREF (*)(void*, COLORREF);
    using SelectObjectFontFn = void* (*)(void*, void*);
    using TextOutFn = BOOL (*)(void*, int, int, const char*, int);

    int x = *reinterpret_cast<int*>(base + 0x08);
    int y = *reinterpret_cast<int*>(base + 0x0C);
    RECT rect = {x, y, x + 0xB, y + 0xB};

    auto getSysColor = reinterpret_cast<GetSysColorFn>(static_cast<uintptr_t>(mem_00925680));
    if (*reinterpret_cast<int*>(base + 0x00) != 0) {
        COLORREF clrBottomRight = getSysColor(0x14);
        COLORREF clrTopLeft = getSysColor(0x10);
        ext_006A61C6(pDC, &rect, clrTopLeft, clrBottomRight);
    } else if (*reinterpret_cast<int*>(base + 0x04) != 0) {
        COLORREF clrBottomRight = getSysColor(0x10);
        COLORREF clrTopLeft = getSysColor(0x14);
        ext_006A61C6(pDC, &rect, clrTopLeft, clrBottomRight);
    }

    HDC hdc = *reinterpret_cast<HDC*>(dc + 0x08);
    COLORREF oldTextColor = reinterpret_cast<GetTextColorFn>(static_cast<uintptr_t>(mem_009240CC))(hdc);

    auto** vtable = *reinterpret_cast<void***>(pDC);
    auto setTextColor = reinterpret_cast<SetTextColorFn>(vtable[0x38 / sizeof(void*)]);
    setTextColor(pDC, *reinterpret_cast<COLORREF*>(base + 0x10));

    int oldBkMode = ext_006A6010(pDC, 1);

    uintptr_t fontObj[2] = {static_cast<uintptr_t>(mem_0092A5D4), 0};
    int logPixelsY = reinterpret_cast<GetDeviceCapsFn>(static_cast<uintptr_t>(mem_009240FC))(
        *reinterpret_cast<HDC*>(dc + 0x08), 0x58);
    int pointSize = reinterpret_cast<MulDivFn>(static_cast<uintptr_t>(mem_00924218))(0x3C, logPixelsY, 0x60);
    ext_006A617E(fontObj, pointSize, reinterpret_cast<const char*>(&mem_009366D8), nullptr);

    auto selectFont = reinterpret_cast<SelectObjectFontFn>(vtable[0x30 / sizeof(void*)]);
    void* oldFont = selectFont(pDC, fontObj);

    alignas(8) uint8_t strGlyph[16] = {};
    void* strPtr = reinterpret_cast<CStringCtorFn>(static_cast<uintptr_t>(mem_009242F0))(
        strGlyph, reinterpret_cast<const char*>(&mem_009366D4));

    int drawX = *reinterpret_cast<int*>(base + 0x08) + 2;
    int drawY = *reinterpret_cast<int*>(base + 0x0C) + 2;
    vtable = *reinterpret_cast<void***>(pDC);
    int len = reinterpret_cast<CStringGetLengthFn>(static_cast<uintptr_t>(mem_0092431C))(strPtr);
    const char* text = reinterpret_cast<CStringCStrFn>(static_cast<uintptr_t>(mem_00924300))(strPtr);
    auto textOut = reinterpret_cast<TextOutFn>(vtable[0x64 / sizeof(void*)]);
    textOut(pDC, drawX, drawY, text, len);

    reinterpret_cast<CStringDtorFn>(static_cast<uintptr_t>(mem_009242F4))(strGlyph);

    vtable = *reinterpret_cast<void***>(pDC);
    reinterpret_cast<SelectObjectFontFn>(vtable[0x30 / sizeof(void*)])(pDC, oldFont);
    ext_006A6010(pDC, oldBkMode);
    vtable = *reinterpret_cast<void***>(pDC);
    reinterpret_cast<SetTextColorFn>(vtable[0x38 / sizeof(void*)])(pDC, oldTextColor);

    fontObj[0] = static_cast<uintptr_t>(mem_0092A23C);
    ext_006A5FF2(fontObj);
}
} // namespace lift_00454E80

// [0x00453390]
namespace lift_00453390 {
// @name makeUniqueName_00453390
// @summary Copies key into out_str, populates a temporary string vector from field_0x94 and field_0x74, and makes out_str unique against that list.
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x94 uint8_t field_0x94


extern void ext_00495F90(void* out_vec, const void* target_name, void* container); // populateStringListFromMatchingElement
extern void ext_00662880(void* container, void* key); // uniqueKeyInList
extern void __thiscall ext_004026E0(void* this_ptr); // std_vector_string_Tidy

extern uint32_t mem_00924FE0;

void* __thiscall fn_00453390(void* self, void* out_str, const void* key) {
    uint8_t* base = static_cast<uint8_t*>(self);

    reinterpret_cast<void* (__thiscall*)(void*, const void*)>(mem_00924FE0)(out_str, key);

    uint32_t vec[4] = {0, 0, 0, 0};
    void* container = *reinterpret_cast<void**>(base + 0x74);
    const void* target_name = base + 0x94;

    ext_00495F90(vec, target_name, container);
    ext_00662880(vec, out_str);
    ext_004026E0(vec);

    return out_str;
}
} // namespace lift_00453390

// [0x00453430]
namespace lift_00453430 {
extern void ext_008B6151(void);
extern void ext_00495F90(void* out_vec, const void* target_name, void* container); // populateStringListFromMatchingElement
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void* mem_00924FC8;
extern void* mem_00A34650;
extern void* mem_00925134; // "P{b"
extern void* mem_00924FE0;
extern void* mem_00924FB0;
extern void* mem_00924FF4;

// @name isNameValidAndUnique
// @summary Checks whether the string at +0xb0 is non-empty, not equal to the default sentinel, and not equal to any matching element's name.
// @field Self +0x74 void* field_0x74
// @field Self +0x94 uint8_t[0x1C] field_0x94
// @field Self +0xb0 uint8_t[0x1C] field_0xb0
bool __thiscall fn_00453430(void* self) {
    (void)ext_008B6151;
    struct MsvcVec {
        uint32_t pad;
        uint8_t* begin;
        uint8_t* end;
        uint8_t* end_cap;
    };

    using StrNeqCStrFn = uint8_t(__cdecl*)(const void*, const char*);
    using StrNeqStrFn = uint8_t(__cdecl*)(const void*, const void*);
    using CopyCtorFn = void(__thiscall*)(void*, const void*);
    using DtorFn = void(__thiscall*)(void*);
    using InvalidParamFn = void(__cdecl*)();

    auto* base = static_cast<uint8_t*>(self);
    MsvcVec vec{};
    ext_00495F90(&vec, base + 0x94, *reinterpret_cast<void**>(base + 0x74));

    const void* name_str = base + 0xB0;
    auto neq_cstr = reinterpret_cast<StrNeqCStrFn>(mem_00924FC8);
    bool valid = neq_cstr(name_str, "") != 0 &&
                 neq_cstr(name_str, *reinterpret_cast<const char* const*>(mem_00A34650)) != 0;

    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);
    uint8_t* it = vec.begin;
    if (it > vec.end) {
        invalid_param();
    }

    for (;;) {
        if (vec.begin > vec.end) {
            invalid_param();
        }
        if (it == vec.end) {
            break;
        }
        if (valid) {
            if (it >= vec.end) {
                invalid_param();
            }
            uint8_t temp_str[0x1C]{};
            reinterpret_cast<CopyCtorFn>(mem_00924FE0)(temp_str, it);
            valid = reinterpret_cast<StrNeqStrFn>(mem_00924FB0)(name_str, temp_str) != 0;
            reinterpret_cast<DtorFn>(mem_00924FF4)(temp_str);
        }
        if (it >= vec.end) {
            invalid_param();
        }
        it += 0x1C;
    }

    if (vec.begin != nullptr) {
        for (uint8_t* cur = vec.begin; cur != vec.end; cur += 0x1C) {
            reinterpret_cast<DtorFn>(mem_00924FF4)(cur);
        }
        ext_006A5C5C(vec.begin);
    }

    return valid;
}
} // namespace lift_00453430

// [0x00453E20]
namespace lift_00453E20 {
// @name setName_00453E20
// @summary Sets field_0xB0 to name, optionally making it unique via makeUniqueName_00453390.
// @field Unknown +0xB0 uint8_t[0x1C] field_0xB0


extern void* mem_00924FDC;
extern void* mem_00924FF4;

void* __thiscall ext_00453390(void* self, void* out_str, const void* key);

void __thiscall fn_00453E20(void* self, const void* name, uint8_t make_unique) {
    using string_assign_fn = void* (__thiscall*)(void*, const void*);
    using string_dtor_fn = void (__thiscall*)(void*);

    void* dst = reinterpret_cast<uint8_t*>(self) + 0xB0;
    if (make_unique != 0) {
        uint8_t unique_name[0x1C];
        void* out = ext_00453390(self, unique_name, name);
        reinterpret_cast<string_assign_fn>(mem_00924FDC)(dst, out);
        reinterpret_cast<string_dtor_fn>(mem_00924FF4)(unique_name);
    } else {
        reinterpret_cast<string_assign_fn>(mem_00924FDC)(dst, name);
    }
}
} // namespace lift_00453E20

// [0x0045C3E0]
namespace lift_0045C3E0 {
// @name CTreeCtrl::pruneUnmatchedChildren
// @class CTreeCtrl
// @summary Recursively removes tree items under a parent that do not match any child in the given node.
// @field CTreeCtrl +0x20 uint32_t m_hWnd


extern uint32_t (__stdcall *mem_00925694)(uint32_t hWnd, uint32_t msg, uint32_t wParam, uint32_t lParam);
extern void (__cdecl *mem_00925134)(void); // "P{b"
extern const char* (__thiscall *mem_00924300)(void* cstring);
extern const char* (__thiscall *mem_00924FF0)(const void* stdString);
extern void (__thiscall *mem_009242F4)(void* cstring);

void* __thiscall ext_006A6826(void* self, void* outCString, uint32_t hItem);
void* __thiscall ext_00584A10(void* self);

void __thiscall fn_0045C3E0(void* self, uint32_t hParent, void* node) {
    if (hParent == 0 || node == nullptr) {
        return;
    }

    uint32_t hItem = mem_00925694(lift_field<uint32_t>(self, 0x20), 0x110Au, 4u, hParent);
    while (hItem != 0) {
        uint32_t hNext = mem_00925694(lift_field<uint32_t>(self, 0x20), 0x110Au, 1u, hItem);

        void** begin = lift_field<void**>(node, 0x80);
        void** end = lift_field<void**>(node, 0x84);
        if (begin > end) {
            mem_00925134();
        }
        bool matched = false;

        for (void** it = begin; it != end; ++it) {
            void* childNode = *it;
            if (childNode == nullptr) {
                continue;
            }

            uint32_t tempCString = 0;
            void* itemTextStr = ext_006A6826(self, &tempCString, hItem);
            const char* itemCStr = mem_00924300(itemTextStr);
            void* nodeNameStr = ext_00584A10(childNode);
            const char* nodeCStr = mem_00924FF0(nodeNameStr);
            matched = (std::strcmp(nodeCStr, itemCStr) == 0);
            mem_009242F4(&tempCString);

            if (matched) {
                fn_0045C3E0(self, hItem, childNode);
                break;
            }
        }

        if (!matched) {
            mem_00925694(lift_field<uint32_t>(self, 0x20), 0x1101u, 0u, hItem);
        }

        hItem = hNext;
    }
}
} // namespace lift_0045C3E0

// [0x0045C620]
namespace lift_0045C620 {
extern uint32_t ext_00665570(uint32_t a1, uint32_t a2, uint32_t a3, void* self); // copyStringRangeAndCount
extern void* __thiscall ext_006A6826(void* self, void* outStr, uint32_t hItem); // thunk_MFC80_ord_2884
extern void __thiscall ext_004026E0(void* this_ptr); // std_vector_string_Tidy
extern uint32_t __thiscall ext_0045BD30(void* self, uint32_t hParent, const void* targetName); // CTreeCtrl::findChildItemByName
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern void* mem_00925694;
extern void* mem_00924FF0;
extern void* mem_00924300;
extern void* mem_009242F4;
extern void* mem_00925134; // "P{b"

// @name CTreeCtrl::findItemByPath
// @class CTreeCtrl
// @summary Finds a tree item by splitting a path string and traversing matching child items from the root.
// @field CTreeCtrl +0x20 uint32_t m_hWnd
uint32_t __thiscall fn_0045C620(void* self, const void* pathStr) {
    struct MsvcVec {
        uint32_t pad;
        uint8_t* begin;
        uint8_t* end;
        uint8_t* end_cap;
    };

    using CtorCStrFn = void(__thiscall*)(void*, const char*);
    using DtorFn = void(__thiscall*)(void*);
    using SendMessageFn = uint32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    using CStrFn = const char*(__thiscall*)(const void*);
    using CStringCStrFn = const char*(__thiscall*)(void*);
    using CStringDtorFn = void(__thiscall*)(void*);
    using InvalidParamFn = void(__cdecl*)();

    MsvcVec vec{};
    uint8_t tempDelim[0x1C]{};
    const char* delim = ".";
    reinterpret_cast<CtorCStrFn>(mem_00924FE4)(tempDelim, delim);
    ext_00665570(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pathStr)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tempDelim)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&vec)),
                 nullptr);
    reinterpret_cast<DtorFn>(mem_00924FF4)(tempDelim);

    uint32_t hwnd = lift_field<uint32_t>(self, 0x20);
    uint32_t hCurrent = reinterpret_cast<SendMessageFn>(mem_00925694)(hwnd, 0x110A, 0, 0);

    bool matchedRoot = false;
    if (hCurrent != 0) {
        uint8_t cstrBuf[0x10]{};
        void* itemText = ext_006A6826(self, cstrBuf, hCurrent);
        const char* targetCStr = reinterpret_cast<CStrFn>(mem_00924FF0)(pathStr);
        const char* itemCStr = reinterpret_cast<CStringCStrFn>(mem_00924300)(itemText);
        matchedRoot = (std::strcmp(itemCStr, targetCStr) == 0);
        reinterpret_cast<CStringDtorFn>(mem_009242F4)(cstrBuf);
    }

    if (matchedRoot) {
        ext_004026E0(&vec);
        return hCurrent;
    }

    uint8_t* esi = vec.begin;
    auto invalidParam = reinterpret_cast<InvalidParamFn>(mem_00925134);
    if (esi > vec.end) {
        invalidParam();
    }

    for (;;) {
        uint8_t* edi = vec.end;
        if (vec.begin > edi) {
            invalidParam();
        }
        if (esi == edi) {
            break;
        }
        if (esi >= vec.end) {
            invalidParam();
        }
        hCurrent = ext_0045BD30(self, hCurrent, esi);
        if (hCurrent == 0) {
            break;
        }
        if (esi >= vec.end) {
            invalidParam();
        }
        esi += 0x1C;
    }

    if (vec.begin != nullptr) {
        for (uint8_t* cur = vec.begin; cur != vec.end; cur += 0x1C) {
            reinterpret_cast<DtorFn>(mem_00924FF4)(cur);
        }
        ext_006A5C5C(vec.begin);
    }

    return hCurrent;
}
} // namespace lift_0045C620

// [0x0045C820] sub_0045C820 (155 bytes)
namespace lift_0045C820 {
extern uint32_t __thiscall ext_0045C620(void* self, const void* pathStr); // CTreeCtrl::findItemByPath
extern uint32_t __thiscall ext_006A6616(
    void* self,
    uint32_t nMask,
    const char* lpszItem,
    int nImage,
    int nSelectedImage,
    uint32_t nState,
    uint32_t nStateMask,
    uintptr_t lParam,
    uint32_t hParent,
    uint32_t hInsertAfter);

extern int mem_00924FE4; // std::string::basic_string(const char*)
extern int mem_00924FF4; // std::string::~basic_string()

// @name CTreeCtrl::findOrInsertItem
// @class CTreeCtrl
// @summary Finds a tree item by path, or inserts it as a root item if not found.
uint32_t __thiscall fn_0045C820(void* self, const char* path) {
    using StrCtorFn = void* (__thiscall*)(void* str, const char* s);
    using StrDtorFn = void (__thiscall*)(void* str);

    alignas(8) unsigned char tmp[0x1C];
    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(tmp, path);
    uint32_t item = ext_0045C620(self, tmp);
    reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp);

    if (item != 0) {
        return item;
    }

    return ext_006A6616(self, 1, path, 0, 0, 0, 0, 0, 0xFFFF0000u, 0xFFFF0002u);
}
} // namespace lift_0045C820

// [0x0045C980]
namespace lift_0045C980 {
extern void* mem_00924FE8;
extern void* mem_00924FF4;
extern void* mem_00925694;

extern uint32_t __thiscall ext_0045C620(void* self, const void* pathStr); // CTreeCtrl::findItemByPath
extern void* __cdecl ext_006A6E9E(void* ptr, int32_t vfdelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast

// @name CTreeCtrl::expandAndEnsureVisible
// @class CTreeCtrl
// @summary Finds a tree item by an object's path, expands it if not a specific subtype, and ensures it is visible.
// @field CTreeCtrl +0x20 uintptr_t m_hWnd
void __thiscall sub_0045C980(void* self, void* obj) {
    using StrCtorFn = void(__thiscall*)(void*);
    using StrDtorFn = void(__thiscall*)(void*);
    using GetPathFn = void(__thiscall*)(void*, void*);
    using SendMessageAFn = uintptr_t(__stdcall*)(uintptr_t, uint32_t, uintptr_t, uintptr_t);

    auto str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE8);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);
    auto send_msg = reinterpret_cast<SendMessageAFn>(mem_00925694);

    uint8_t pathStr[0x1c];
    str_ctor(pathStr);

    void** vtable = *reinterpret_cast<void***>(obj);
    auto get_path = reinterpret_cast<GetPathFn>(vtable[0x74 / sizeof(void*)]);
    get_path(obj, pathStr);

    uint32_t item = ext_0045C620(self, pathStr);
    if (item != 0) {
        void* cast_res = ext_006A6E9E(
            obj,
            0,
            reinterpret_cast<void*>(0x00a2e2bc),
            reinterpret_cast<void*>(0x00a2fb54),
            0);
        if (cast_res == nullptr) {
            uintptr_t hwnd = lift_field<uintptr_t>(self, 0x20);
            send_msg(hwnd, 0x1102, 2, item);
        }
        uintptr_t hwnd = lift_field<uintptr_t>(self, 0x20);
        send_msg(hwnd, 0x1114, 0, item);
    }

    str_dtor(pathStr);
}
} // namespace lift_0045C980

// [0x0045CB50]
namespace lift_0045CB50 {
extern uint32_t __thiscall ext_0045C620(void* self, const void* pathStr); // CTreeCtrl::findItemByPath
extern uint32_t __thiscall ext_006A683E(void* self, uint32_t hItem, uint32_t nStateMask); // thunk_MFC80_ord_2878
extern uint32_t __thiscall ext_006A6442(
    void* self,
    uint32_t hItem,
    uint32_t nMask,
    const char* lpszItem,
    int32_t nImage,
    int32_t nSelectedImage,
    uint32_t nState,
    uint32_t nStateMask,
    uint32_t lParam);

extern void* mem_00924FE8;
extern void* mem_00925694;
extern void* mem_00924FF4;

// @name CTreeCtrl::toggleItemBoldAndSelect
// @class CTreeCtrl
// @summary Finds a tree item by the target's path string and toggles its bold/selected state (selecting via TVM_SELECTITEM when enabling).
// @field CTreeCtrl +0x20 uint32_t m_hWnd
extern "C++" void __thiscall fn_0045CB50(void* self, void* target) {
    using StrDefaultCtor = void(__thiscall*)(void*);
    using StrDtor = void(__thiscall*)(void*);
    using GetPathFn = void(__thiscall*)(void*, void*);
    using SendMessageAFn = uint32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);

    alignas(8) unsigned char pathStr[0x1C];
    (*reinterpret_cast<StrDefaultCtor*>(&mem_00924FE8))(pathStr);

    void** vtable = *reinterpret_cast<void***>(target);
    auto getPath = reinterpret_cast<GetPathFn>(vtable[0x74 / sizeof(void*)]);
    getPath(target, pathStr);

    uint32_t hItem = ext_0045C620(self, pathStr);
    if (hItem != 0) {
        uint32_t state = ext_006A683E(self, hItem, 0x8);
        if ((state & 0x10) != 0) {
            ext_006A6442(self, hItem, 0x8, nullptr, 0, 0, 0x0, 0x2, 0);
            ext_006A6442(self, hItem, 0x8, nullptr, 0, 0, 0x0, 0x10, 0);
        } else {
            uint32_t hwnd = lift_field<uint32_t>(self, 0x20);
            (*reinterpret_cast<SendMessageAFn*>(&mem_00925694))(hwnd, 0x110B, 0, hItem);
            ext_006A6442(self, hItem, 0x8, nullptr, 0, 0, 0x2, 0x2, 0);
            ext_006A6442(self, hItem, 0x8, nullptr, 0, 0, 0x10, 0x10, 0);
        }
    }

    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(pathStr);
}
} // namespace lift_0045CB50

// [0x0045C8C0]
namespace lift_0045C8C0 {
extern uint32_t __thiscall ext_0045C620(void* self, const void* pathStr); // CTreeCtrl::findItemByPath
extern void* __thiscall ext_00584A10(void* self); // getStringFieldOrFallback_00584A10
extern uint32_t __thiscall ext_006A6616(
    void* self,
    uint32_t nMask,
    const char* lpszItem,
    uint32_t nImage,
    uint32_t nSelectedImage,
    uint32_t nState,
    uint32_t nStateMask,
    uint32_t lParam,
    uint32_t hParent,
    uint32_t hInsertAfter);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;

// @name CTreeCtrl::findOrInsertItem
// @class CTreeCtrl
// @summary Finds a tree item by path via vslot 0x74, or inserts a new item using getStringFieldOrFallback_00584A10 if not found.
uint32_t __thiscall fn_0045C8C0(
    void* self,
    uint32_t obj,
    uint32_t nImage,
    uint32_t nSelectedImage,
    uint32_t hParent,
    uint32_t hInsertAfter) {
    using str_ctor_fn = void(__thiscall*)(void*, const char*);
    using str_cstr_fn = const char*(__thiscall*)(void*);
    using str_dtor_fn = void(__thiscall*)(void*);
    using get_path_fn = void(__thiscall*)(uint32_t, void*);

    uint8_t path_str[0x1C]{};
    reinterpret_cast<str_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        path_str, "");

    uint32_t vtable = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(obj));
    uint32_t vfn = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable + 0x74));
    reinterpret_cast<get_path_fn>(static_cast<uintptr_t>(vfn))(obj, path_str);

    uint32_t item = ext_0045C620(self, path_str);
    if (item == 0) {
        void* str_obj = ext_00584A10(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
        const char* label = reinterpret_cast<str_cstr_fn>(static_cast<uintptr_t>(mem_00924FF0))(str_obj);
        item = ext_006A6616(
            self,
            0x23,
            label,
            nImage,
            nSelectedImage,
            0,
            0,
            0,
            hParent,
            hInsertAfter);
    }

    reinterpret_cast<str_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(path_str);
    return item;
}
} // namespace lift_0045C8C0

// [0x0045CA40]
namespace lift_0045CA40 {
extern void* mem_00924FE8;
extern void* mem_00924FF4;
extern void* mem_00925694;

extern void ext_006A6442(void); // thunk_MFC80_ord_5868
extern uint32_t __thiscall ext_0045C620(void* self, const void* pathStr); // CTreeCtrl::findItemByPath

// @name CTreeCtrl::selectItemByObject
// @class CTreeCtrl
// @summary Clears selection and bold state on the root item, finds a tree item by an object's path, selects it, and marks it selected and bold.
// @field CTreeCtrl +0x20 uintptr_t m_hWnd
void __thiscall sub_0045CA40(void* self, void* obj) {
    using StrCtorFn = void(__thiscall*)(void*);
    using StrDtorFn = void(__thiscall*)(void*);
    using GetPathFn = void(__thiscall*)(void*, void*);
    using SendMessageAFn = uintptr_t(__stdcall*)(uintptr_t, uint32_t, uintptr_t, uintptr_t);
    using SetItemFn = void(__thiscall*)(void*, uintptr_t, uint32_t, uintptr_t, int32_t, int32_t, uint32_t, uint32_t, uintptr_t);

    auto str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE8);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);
    auto send_msg = reinterpret_cast<SendMessageAFn>(mem_00925694);
    auto set_item = reinterpret_cast<SetItemFn>(ext_006A6442);

    uintptr_t hwnd = lift_field<uintptr_t>(self, 0x20);
    uintptr_t cur_item = send_msg(hwnd, 0x110a, 0, 0);
    set_item(self, cur_item, 8, 0, 0, 0, 0, 2, 0);

    hwnd = lift_field<uintptr_t>(self, 0x20);
    cur_item = send_msg(hwnd, 0x110a, 0, 0);
    set_item(self, cur_item, 8, 0, 0, 0, 0, 0x10, 0);

    uint8_t pathStr[0x1c];
    str_ctor(pathStr);

    void** vtable = *reinterpret_cast<void***>(obj);
    auto get_path = reinterpret_cast<GetPathFn>(vtable[0x74 / sizeof(void*)]);
    get_path(obj, pathStr);

    uint32_t item = ext_0045C620(self, pathStr);
    if (item != 0) {
        hwnd = lift_field<uintptr_t>(self, 0x20);
        send_msg(hwnd, 0x110b, 0, item);
        set_item(self, item, 8, 0, 0, 0, 2, 2, 0);
        set_item(self, item, 8, 0, 0, 0, 0x10, 0x10, 0);
    }

    str_dtor(pathStr);
}
} // namespace lift_0045CA40

// [0x004513B0]
namespace lift_004513B0 {
extern void __thiscall ext_00494300(void* self, uint32_t arg); // setField28
extern void* __thiscall ext_004512C0(void* self, void* arg); // TabDialog::findEntryByKeyString
extern void* __thiscall ext_00495320(void* self, int32_t index); // TabDialog::getObjectAt
extern uint32_t* __thiscall ext_00489320(void* self, uint32_t* out); // Cursor::initFromSelf
extern uint32_t* __thiscall ext_00410D10(void* self, uint32_t* out); // Range::get
extern uint8_t __thiscall ext_0049AD40(void* self, const void* other); // CompareSecondDword_0049AD40
extern void** __thiscall ext_00492A50(void* self); // checkIndexAgainstCount
extern void* __cdecl ext_006A6E9E(void* ptr, uint32_t vfDelta, void* srcType, void* dstType, uint32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern void __thiscall ext_00425E30(void* self); // checkedIteratorIncrement4
extern void __thiscall ext_005AA8D0(void* self, const void* src); // NMData::RigEventData::setNameAndNotify

extern uint8_t (__cdecl* mem_00924FB0)(const void*, const void*);
extern uint8_t (__cdecl* mem_00924FC4)(const void*, const void*);
extern void (__thiscall* mem_00924FE4)(void*, const char*);
extern void (__thiscall* mem_00924FF4)(void*);
extern char mem_00928B5D[];
extern uint32_t mem_00A2E2BC;
extern uint32_t mem_00A30138;

// @name swapOrRenameEntry
// @class RigEditorFrame
// @summary Validates two objects, finds a matching entry in the container, and updates its name string.
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x78 uint8_t field_0x78
// @field Unknown +0xa4 int32_t field_0xa4
// @field Unknown +0xaa uint8_t field_0xaa
void __thiscall fn_004513B0(void* self, void* arg1, void* arg2) {
    if (!arg1 || !arg2) {
        ext_00494300(&lift_field<uint8_t>(self, 0x78), lift_field<uint32_t>(self, 0x74));
        return;
    }

    void* obj1 = lift_field<void*>(arg1, 0x22c);
    void* obj2 = lift_field<void*>(arg2, 0x22c);
    if (!obj1 || !obj2) {
        ext_00494300(&lift_field<uint8_t>(self, 0x78), lift_field<uint32_t>(self, 0x74));
        return;
    }

    void* sub78 = &lift_field<uint8_t>(self, 0x78);
    ext_00494300(sub78, lift_field<uint32_t>(arg2, 0x18c));
    void* found2 = ext_004512C0(self, obj2);

    ext_00494300(sub78, lift_field<uint32_t>(arg1, 0x18c));
    void* found1 = ext_004512C0(self, obj1);

    if (!found2) {
        ext_00494300(sub78, lift_field<uint32_t>(self, 0x74));
        return;
    }

    using GetStrFn = const void* (__thiscall*)(void*);
    if (found1) {
        const void* s2 = ((*reinterpret_cast<GetStrFn**>(found2))[9])(found2);
        const void* s1 = ((*reinterpret_cast<GetStrFn**>(found1))[9])(found1);
        if (!mem_00924FB0(s1, s2)) {
            ext_00494300(sub78, lift_field<uint32_t>(self, 0x74));
            return;
        }
    }

    ext_00494300(sub78, lift_field<uint32_t>(arg1, 0x18c));
    void* container = ext_00495320(sub78, lift_field<int32_t>(self, 0xa4));
    if (!container) {
        ext_00494300(sub78, lift_field<uint32_t>(self, 0x74));
        return;
    }

    void* range = &lift_field<uint8_t>(container, 0x7c);
    uint32_t cursor[2];
    uint32_t end_cursor[2];
    ext_00489320(range, cursor);
    ext_00410D10(range, end_cursor);

    void* matched = nullptr;
    while (ext_0049AD40(cursor, end_cursor)) {
        void** elem_ptr = ext_00492A50(cursor);
        void* casted = ext_006A6E9E(*elem_ptr, 0, &mem_00A2E2BC, &mem_00A30138, 0);
        if (casted) {
            const void* s2 = ((*reinterpret_cast<GetStrFn**>(found2))[9])(found2);
            const void* sc = ((*reinterpret_cast<GetStrFn**>(casted))[9])(casted);
            if (mem_00924FC4(sc, s2)) {
                matched = casted;
                break;
            }
        }
        ext_00425E30(cursor);
    }

    if (matched) {
        if (found1) {
            uint8_t temp_str[28];
            mem_00924FE4(temp_str, mem_00928B5D);
            ext_005AA8D0(found1, temp_str);
            mem_00924FF4(temp_str);
        }
        const void* s_obj1 = ((*reinterpret_cast<GetStrFn**>(obj1))[9])(obj1);
        ext_005AA8D0(matched, s_obj1);
        lift_field<uint8_t>(self, 0xaa) = 1;
    }

    ext_00494300(sub78, lift_field<uint32_t>(self, 0x74));
}
} // namespace lift_004513B0

// [0x00451A20] sub_00451A20 (191 bytes)
namespace lift_00451A20 {
extern void* ext_006A6E9E(void* inptr, int vfDelta, void* srcType, void* targetType, int isReference); // thunk_MSVCR80___RTDynamicCast
extern void __thiscall ext_004513B0(void* self, void* arg1, void* arg2); // swapOrRenameEntry
extern void __thiscall ext_004515C0(void* self, void* arg1); // clearEmptyEntryNameAndFlag
extern void (*mem_00925134)(); // "P{b"

// @name RigEditorFrame::processNodeHierarchy
// @class RigEditorFrame
// @summary Processes a node if active, either renaming via dynamic_cast or clearing its empty name, then recurses on its children vector.
// @field Node +0x8D uint8_t hasParentOrFlag
// @field Node +0x90 void* parentPtr
// @field Node +0x179 uint8_t isDisabled
// @field Node +0x1D4 void** childrenBegin
// @field Node +0x1D8 void** childrenEnd
void __thiscall fn_00451A20(void* self, void* node, void* arg2) {
    if (!node) return;
    if (*(uint8_t*)((char*)node + 0x179) != 0) return;

    if (*(uint8_t*)((char*)node + 0x8D) != 0) {
        void* parent = *(void**)((char*)node + 0x90);
        void* casted = ext_006A6E9E(parent, 0, (void*)0x00A2E2BC, (void*)0x00A2FBBC, 0);
        ext_004513B0(self, node, casted);
    } else {
        ext_004515C0(self, node);
    }

    void** it = *(void***)((char*)node + 0x1D4);
    void** end = *(void***)((char*)node + 0x1D8);
    if (it > end) mem_00925134();

    for (; it != end; ++it) {
        if (it >= *(void***)((char*)node + 0x1D8)) mem_00925134();
        fn_00451A20(self, *it, arg2);
        end = *(void***)((char*)node + 0x1D8);
        if (*(void***)((char*)node + 0x1D4) > end) mem_00925134();
    }
}
} // namespace lift_00451A20

// [0x0045DD20]
namespace lift_0045DD20 {
extern int mem_00924FE4; // std::string::basic_string(const char*)
extern int mem_00924FF4; // std::string::~basic_string()
extern int mem_00924FF0; // std::string::c_str()
extern int mem_00924FD8; // std::string::operator+=(const std::string&)
extern int mem_00937FB0; // .rdata string literal
extern int mem_00937FA4; // .rdata string literal
extern int mem_00937F84; // .rdata string literal

extern void* ext_006690D0(); // getStaticObject_00B59548
extern int __thiscall ext_00669AD0(void* self, int arg1, int arg2, int arg3); // forwardTo_00669140
extern void __stdcall ext_006A5E60(const char* text, int a, int b); // thunk_MFC80_ord_1123

using StrCtorFn = void(__thiscall*)(void* obj, const char* s);
using StrDtorFn = void(__thiscall*)(void* obj);
using StrCStrFn = const char*(__thiscall*)(void* obj);
using StrAppendFn = void*(__thiscall*)(void* obj, const void* rhs);
using VSlot9Fn = void(__thiscall*)(void* obj, const char* text, int flag);

static inline void* slotPtr(const int* addr) {
    return *reinterpret_cast<void* const*>(addr);
}

// Exception-path cleanup (original __except funclet at 0x0045DDE4).
// Its use of [ebp-0x14] is not initialized on the normal path; the object
// passed in is assumed to be the same `this` and is unverified.
static void ehCleanup(void* self) {
    alignas(4) char tmp[0x1c];
    reinterpret_cast<StrCtorFn>(slotPtr(&mem_00924FE4))(
        tmp, reinterpret_cast<const char*>(&mem_00937F84));
    void* src = static_cast<char*>(self) + 0x0c;
    reinterpret_cast<StrAppendFn>(slotPtr(&mem_00924FD8))(tmp, src);
    const char* text = reinterpret_cast<StrCStrFn>(slotPtr(&mem_00924FF0))(tmp);
    ext_006A5E60(text, 0, 0);
    reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4))(tmp);
}

// @name FormatToSub254
// @summary Builds two temp strings, calls ext_00669AD0 with the static object, then passes c_str() of the result with flag 1 to vtable slot 9 of the sub-object at this+0x254.
// @field Unknown +0x254 void* field_0x254
void __thiscall fn_0045DD20(void* self) {
    alignas(4) char strA[0x1c]; // [ebp-0x68]
    alignas(4) char strB[0x1c]; // [ebp-0x4c]
    alignas(4) char strOut[0x1c]; // [ebp-0x84]

    try {
        reinterpret_cast<StrCtorFn>(slotPtr(&mem_00924FE4))(
            strA, reinterpret_cast<const char*>(&mem_00937FB0));
        reinterpret_cast<StrCtorFn>(slotPtr(&mem_00924FE4))(
            strB, reinterpret_cast<const char*>(&mem_00937FA4));

        void* obj = ext_006690D0();
        ext_00669AD0(
            obj,
            static_cast<int>(reinterpret_cast<uintptr_t>(strOut)),
            static_cast<int>(reinterpret_cast<uintptr_t>(strB)),
            static_cast<int>(reinterpret_cast<uintptr_t>(strA)));

        reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4))(strB);
        reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4))(strA);

        void* subObj = static_cast<char*>(self) + 0x254;
        void** vtbl = *reinterpret_cast<void***>(subObj);
        const char* text = reinterpret_cast<StrCStrFn>(slotPtr(&mem_00924FF0))(strOut);
        reinterpret_cast<VSlot9Fn>(vtbl[0x24 / sizeof(void*)])(subObj, text, 1);

        reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4))(strOut);
    } catch (...) {
        ehCleanup(self);
    }
}
} // namespace lift_0045DD20

// [0x00451700]
namespace lift_00451700 {
// @name TabDialog::populateListBoxTree
// @class TabDialog
// @summary Recursively populates or updates list box selection items for a node hierarchy.
// @field Unknown +0x5fc uint8_t listBox
// @field Unknown +0x61c void* listBoxHwnd
// @field Node +0x179 uint8_t field_0x179
// @field Node +0x1b4 std::string label
// @field Node +0x1d4 void** childrenBegin
// @field Node +0x1d8 void** childrenEnd
// @field Node +0x22c void* keyObject

extern void* __thiscall ext_004512C0(void* self, void* arg); // TabDialog::findEntryByKeyString
extern void __thiscall ext_0042F050(void* self, int32_t index, uint8_t selected); // ListBox::setItemSelected

extern uintptr_t mem_00928B5D;
extern std::string mem_00AD2654;
extern const char* mem_00A9F118;
extern uintptr_t mem_00925694;
extern uintptr_t mem_00924FC0;
extern uintptr_t mem_00924FC8;
extern uintptr_t mem_00924FD0;
extern uintptr_t mem_00924FDC;
extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00924FF0;
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00925134; // "P{b"

extern void __thiscall fn_00451700(void* self, void* node, int32_t depth, uint8_t add_items) {
    (void)mem_00924FC0;
    (void)mem_00924FC8;
    (void)mem_00924FD0;
    (void)mem_00924FDC;
    (void)mem_00924FE0;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_00925134;

    if (!node) {
        return;
    }

    void* key_obj = lift_field<void*>(node, 0x22c);
    if (!key_obj) {
        return;
    }

    std::string label = lift_field<std::string>(node, 0x1b4);
    const char* empty_str = reinterpret_cast<const char*>(&mem_00928B5D);
    if (label != empty_str) {
        if (depth >= 0) {
            for (int32_t i = 0; i <= depth; ++i) {
                label = mem_00AD2654 + label;
            }
        }

        std::string item_str(label);
        void* found = ext_004512C0(self, key_obj);
        const char* cstr = item_str.c_str();
        void* hwnd = lift_field<void*>(self, 0x61c);
        void* list_box = static_cast<char*>(self) + 0x5fc;
        uint8_t selected = (found != nullptr) ? 1 : 0;

        using SendMessageAFn = intptr_t (__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
        auto send_message = reinterpret_cast<SendMessageAFn>(mem_00925694);

        if (add_items != 0) {
            send_message(hwnd, 0x180, 0, reinterpret_cast<intptr_t>(cstr));
            intptr_t count = send_message(hwnd, 0x18b, 0, 0);
            send_message(hwnd, 0x19a, static_cast<uintptr_t>(count - 1), reinterpret_cast<intptr_t>(key_obj));
            intptr_t count2 = send_message(hwnd, 0x18b, 0, 0);
            ext_0042F050(list_box, static_cast<int32_t>(count2 - 1), selected);
        } else {
            intptr_t idx = send_message(hwnd, 0x1a2, 0, reinterpret_cast<intptr_t>(cstr));
            if (idx != -1) {
                ext_0042F050(list_box, static_cast<int32_t>(idx), selected);
            }
        }
    }

    int32_t next_depth = depth + 1;
    void** begin = lift_field<void**>(node, 0x1d4);
    void** end = lift_field<void**>(node, 0x1d8);
    for (void** it = begin; it != end; ++it) {
        void* child = *it;
        if (!child) {
            continue;
        }
        using GetTypeFn = std::string* (__thiscall*)(void*, std::string*);
        void** vtable = *reinterpret_cast<void***>(child);
        auto get_type = reinterpret_cast<GetTypeFn>(vtable[0xec / sizeof(void*)]);
        std::string child_type;
        get_type(child, &child_type);

        if (!(child_type == mem_00A9F118) && lift_field<uint8_t>(child, 0x179) == 0) {
            fn_00451700(self, child, next_depth, add_items);
        }
    }
}
} // namespace lift_00451700

// [0x00451BE0] sub_00451BE0 (243 bytes)
namespace lift_00451BE0 {
// Import slots (IAT entries) referenced by the original code.
extern uint32_t mem_00924300; // MFC80!ord_876
extern uint32_t mem_00925694; // USER32!SendMessageA
extern uint32_t mem_00925688; // USER32!InvalidateRect

// Callees (direct calls, same convention as the original asm).
void ext_006A5F50(void* self, uint32_t arg);           // thunk_MFC80_ord_6067
int32_t ext_00594000(void);                            // returns global int32 (pointer to object)
void* ext_006AD940(void* self);                        // sub_006AD940 (4B)
int32_t ext_00492550(void* self);                      // IsStateOneWithNonZeroField8
int32_t ext_00492520(void* self, int32_t selector);    // select field by selector
int32_t ext_0052F600(void* self);                      // Geometry::AnimationType::vfunc_11 (4B)
void ext_0042EE50(void* self);                         // NMData::RealChannel::clear clone
void ext_00451700(void* self, void* node, int32_t depth, uint8_t add_items);
void ext_0044DD70(void* self, void* list, int32_t zero);

// @name TabDialog::refreshListBoxSelection_00451BE0
// @class TabDialog
// @summary Updates the owner's list box: when the flag is set resets the list (LB_RESETCONTENT), conditionally sends a selection-related message with a color/style pair chosen by comparing a vfunc result, refreshes the sub-object at +0x5FC, repopulates the node hierarchy and list contents when +0x74 is nonzero, then invalidates the list window.
// @field Unknown +0x74 uint32_t field_0x74 (node base pointer; +0x160 is the child list)
// @field Unknown +0x100 uint8_t field_0x100 (embedded sub-object; address only)
// @field Unknown +0x5FC uint8_t field_0x5fc (embedded sub-object; address only)
// @field Unknown +0x61C void* hwnd (list box window handle)
void fn_00451BE0(void* self, uint8_t flag) {
    using ImportCall = uint32_t (*)(uint32_t ecx);
    using SendMessageFn = LRESULT (*)(HWND, UINT, WPARAM, LPARAM);
    using InvalidateRectFn = BOOL (*)(HWND, const void*, BOOL);

    void* sub100 = static_cast<uint8_t*>(self) + 0x100;

    // First MFC ordinal call with ecx = 0xAD299C; result passed to the thunk.
    uint32_t r0 = reinterpret_cast<ImportCall>(static_cast<uintptr_t>(mem_00924300))(0xAD299C);
    ext_006A5F50(sub100, r0);

    // Global object pointer -> +0x26C object -> probe.
    void* gbase = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void* obj = lift_field<void*>(gbase, 0x26C);
    void* edi = ext_006AD940(obj);

    if (static_cast<uint8_t>(ext_00492550(edi)) != 0) {
        int32_t ebpVal = ext_00492520(edi, 0);
        int32_t eaxVal = ext_00492520(edi, 1);
        if (ebpVal != 0 && eaxVal != 0) {
            int32_t vf = ext_0052F600(edi);
            uint32_t selectorEcx = (vf == ebpVal) ? 0xAD29A0u : 0xAD29A4u;
            uint32_t r1 = reinterpret_cast<ImportCall>(static_cast<uintptr_t>(mem_00924300))(selectorEcx);
            ext_006A5F50(sub100, r1);
        }
    }

    if (flag != 0) {
        HWND hwnd = lift_field<HWND>(self, 0x61C);
        reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694))(hwnd, 0x184, 0, 0); // LB_RESETCONTENT
    }

    void* sub5fc = static_cast<uint8_t*>(self) + 0x5FC;
    ext_0042EE50(sub5fc);

    uint32_t nodeBase = lift_field<uint32_t>(self, 0x74);
    if (nodeBase == 0) {
        return;
    }

    ext_00451700(self, reinterpret_cast<void*>(static_cast<uintptr_t>(nodeBase + 0x160)), 0, flag);

    HWND hwnd2 = lift_field<HWND>(self, 0x61C);
    reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694))(hwnd2, 0x186, static_cast<WPARAM>(-1), 0); // LB_SETCURSEL

    ext_0044DD70(self, sub5fc, 0);

    HWND hwnd3 = lift_field<HWND>(self, 0x61C);
    reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688))(hwnd3, nullptr, TRUE);
}
} // namespace lift_00451BE0

// [0x00452580]
namespace lift_00452580 {
extern void* __thiscall ext_00494860(void* self, void* out_str, int32_t index); // getStringAt
extern void ext_00495F90(void* out_vec, const void* target_name, void* container); // populateStringListFromMatchingElement
extern void __thiscall ext_0044DD70(void* self, void* listbox_ctrl, int32_t arg2); // TabDialog::populateListBoxWithMeasuredText
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void* mem_00925694;
extern void* mem_00925134; // "P{b"
extern void* mem_00924FE0;
extern void* mem_00924FF0;
extern void* mem_00924FF4;

// @name populateListBoxFromContainer
// @class TabDialog
// @summary Resets a listbox, populates it with matching element strings from a container, selects the first item if non-empty, and updates horizontal extent.
// @field Unknown +0x74 void* container
// @field Unknown +0x78 uint8_t string_array
// @field Unknown +0xA4 int32_t selected_index
// @field Unknown +0x748 uint8_t listbox_ctrl
// @field Unknown +0x768 void* listbox_hwnd
void __thiscall fn_00452580(void* self) {
    struct MsvcVec {
        uint32_t pad;
        uint8_t* begin;
        uint8_t* end;
        uint8_t* end_cap;
    };

    using SendMessageAFn = int32_t(__stdcall*)(void*, uint32_t, uint32_t, int32_t);
    using InvalidParamFn = void(__cdecl*)();
    using CopyCtorFn = void(__thiscall*)(void*, const void*);
    using CStrFn = const char*(__thiscall*)(const void*);
    using DtorFn = void(__thiscall*)(void*);

    auto send_msg = reinterpret_cast<SendMessageAFn>(mem_00925694);
    void* listbox_hwnd = lift_field<void*>(self, 0x768);
    send_msg(listbox_hwnd, 0x184, 0, 0);

    void* container = lift_field<void*>(self, 0x74);
    if (container == nullptr) {
        return;
    }

    MsvcVec vec{};
    uint8_t target_name[0x1C]{};
    int32_t index = lift_field<int32_t>(self, 0xA4);
    ext_00494860(reinterpret_cast<uint8_t*>(self) + 0x78, target_name, index);
    ext_00495F90(&vec, target_name, container);

    uint8_t* it = vec.begin;
    if (it > vec.end) {
        reinterpret_cast<InvalidParamFn>(mem_00925134)();
    }

    while (it != vec.end) {
        if (it >= vec.end) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        uint8_t temp_str[0x1C]{};
        reinterpret_cast<CopyCtorFn>(mem_00924FE0)(temp_str, it);
        const char* str_ptr = reinterpret_cast<CStrFn>(mem_00924FF0)(temp_str);
        send_msg(lift_field<void*>(self, 0x768), 0x180, 0, static_cast<int32_t>(reinterpret_cast<uintptr_t>(str_ptr)));
        reinterpret_cast<DtorFn>(mem_00924FF4)(temp_str);
        it += 0x1C;
    }

    send_msg(lift_field<void*>(self, 0x768), 0x185, 0, -1);
    int32_t count = send_msg(lift_field<void*>(self, 0x768), 0x18B, 0, 0);
    if (count > 0) {
        send_msg(lift_field<void*>(self, 0x768), 0x185, 1, 0);
    }

    ext_0044DD70(self, reinterpret_cast<uint8_t*>(self) + 0x748, 0);
    reinterpret_cast<DtorFn>(mem_00924FF4)(target_name);

    if (vec.begin != nullptr) {
        for (uint8_t* p = vec.begin; p != vec.end; p += 0x1C) {
            reinterpret_cast<DtorFn>(mem_00924FF4)(p);
        }
        ext_006A5C5C(vec.begin);
    }
}
} // namespace lift_00452580

// [0x00456E40]
namespace lift_00456E40 {
extern void ext_006A652C(void* self, void* wnd); // thunk_MFC80_ord_567
extern void ext_006A67CC(void* self, RECT* rect); // thunk_MFC80_ord_1425
extern void ext_006A61A2(void* self); // thunk_MFC80_ord_347
extern void ext_006A6190(void* self, uint32_t hdc); // thunk_MFC80_ord_1279
extern void ext_006A5FFE(void* self, uint32_t hobj); // thunk_MFC80_ord_1280
extern uint32_t ext_006A6196(uint32_t hdc, uint32_t hobj); // thunk_MFC80_ord_5637
extern uint32_t ext_00455D40(void* self, int index, RECT* outRect); // mapIndexToCode
extern uint32_t ext_00456510(void* self, RECT rect, uint32_t hitCode); // ButtonPanel::setRectAndAdjustEdgeByHitCode
extern void ext_006A61C6(void* self, RECT* rect, uint32_t clrTopLeft, uint32_t clrBottomRight); // thunk_MFC80_ord_2075
extern void ext_006A67C6(void* self, RECT* rect); // thunk_MFC80_ord_3891
extern void ext_006A67C0(void* self, RECT* rect); // thunk_MFC80_ord_2234
extern void ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
extern void ext_006A6748(void* self); // thunk_MFC80_ord_1929
extern void ext_006A619C(void* self); // thunk_MFC80_ord_602
extern void ext_006A6526(void* self); // thunk_MFC80_ord_758

extern uint32_t mem_0092566C; // USER32!GetClientRect
extern uint32_t mem_00925690; // USER32!GetWindowRect
extern uint32_t mem_0092564C; // USER32!OffsetRect
extern uint32_t mem_009240AC; // GDI32!CreateCompatibleDC
extern uint32_t mem_0092408C; // GDI32!CreateCompatibleBitmap
extern uint32_t mem_00925648; // USER32!FillRect
extern uint32_t mem_009240F8; // GDI32!BitBlt
extern uint32_t mem_00925620; // USER32!ReleaseDC
extern uint32_t mem_0092C4AC;
extern uint32_t mem_0092A23C;

// @name paintNonClientOffscreen
// @summary Paints the non-client frame and optional 3D edge borders into an offscreen compatible bitmap and blits it to the window DC.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0x94 uint8_t field_0x94
// @field Unknown +0x100 HBRUSH field_0x100
// @field Unknown +0x104 uint32_t field_0x104
void fn_00456E40(void* self) {
    using GetClientRectFn = BOOL (*)(HWND, RECT*);
    using GetWindowRectFn = BOOL (*)(HWND, RECT*);
    using OffsetRectFn = BOOL (*)(RECT*, int, int);
    using CreateCompatibleDCFn = HDC (*)(HDC);
    using CreateCompatibleBitmapFn = HBITMAP (*)(HDC, int, int);
    using FillRectFn = int (*)(HDC, const RECT*, HBRUSH);
    using BitBltFn = BOOL (*)(HDC, int, int, int, int, HDC, int, int, uint32_t);
    using ReleaseDCFn = int (*)(HWND, HDC);

    auto getClientRect = reinterpret_cast<GetClientRectFn>(static_cast<uintptr_t>(mem_0092566C));
    auto getWindowRect = reinterpret_cast<GetWindowRectFn>(static_cast<uintptr_t>(mem_00925690));
    auto offsetRect = reinterpret_cast<OffsetRectFn>(static_cast<uintptr_t>(mem_0092564C));
    auto createCompatibleDC = reinterpret_cast<CreateCompatibleDCFn>(static_cast<uintptr_t>(mem_009240AC));
    auto createCompatibleBitmap = reinterpret_cast<CreateCompatibleBitmapFn>(static_cast<uintptr_t>(mem_0092408C));
    auto fillRect = reinterpret_cast<FillRectFn>(static_cast<uintptr_t>(mem_00925648));
    auto bitBlt = reinterpret_cast<BitBltFn>(static_cast<uintptr_t>(mem_009240F8));
    auto releaseDC = reinterpret_cast<ReleaseDCFn>(static_cast<uintptr_t>(mem_00925620));

    uint32_t winDcObj[2] = {0, 0};
    ext_006A652C(winDcObj, self);

    HWND hwnd = lift_field<HWND>(self, 0x20);
    RECT clientRc{};
    getClientRect(hwnd, &clientRc);
    ext_006A67CC(self, &clientRc);

    RECT winRc{};
    getWindowRect(hwnd, &winRc);
    offsetRect(&clientRc, -winRc.left, -winRc.top);
    offsetRect(&winRc, -winRc.left, -winRc.top);

    uint32_t memDcObj[2] = {0, 0};
    ext_006A61A2(memDcObj);

    HDC winDc = reinterpret_cast<HDC>(static_cast<uintptr_t>(winDcObj[1]));
    HDC memDc = createCompatibleDC(winDc);
    ext_006A6190(memDcObj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(memDc)));

    uint32_t bmpObj[2] = {mem_0092C4AC, 0};
    HBITMAP hBmp = createCompatibleBitmap(winDc, winRc.right - winRc.left, winRc.bottom - winRc.top);
    ext_006A5FFE(bmpObj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(hBmp)));

    uint32_t oldBmp = ext_006A6196(memDcObj[1], bmpObj[1]);

    RECT fillRc = winRc;
    auto** vtable = *reinterpret_cast<void***>(self);
    using Vfunc150Fn = void (*)(void*, void*, RECT*);
    reinterpret_cast<Vfunc150Fn>(vtable[0x150 / 4])(self, memDcObj, &fillRc);

    HBRUSH hBrush = lift_field<HBRUSH>(self, 0x100);
    fillRect(reinterpret_cast<HDC>(static_cast<uintptr_t>(memDcObj[1])), &fillRc, hBrush);

    if ((lift_field<uint8_t>(self, 0x94) & 0x10) != 0) {
        for (int i = 0; i < 4; ++i) {
            RECT edgeRc{};
            uint32_t hitCode = ext_00455D40(self, i, &edgeRc);
            if (ext_00456510(self, winRc, hitCode) != 0) {
                uint32_t color = lift_field<uint32_t>(self, 0x104);
                ext_006A61C6(memDcObj, &edgeRc, color, color);
            }
        }
    }

    using Vfunc194Fn = void (*)(void*, void*, RECT);
    reinterpret_cast<Vfunc194Fn>(vtable[0x194 / 4])(self, memDcObj, clientRc);

    ext_006A67C6(winDcObj, &winRc);
    ext_006A67C0(winDcObj, &clientRc);

    bitBlt(winDc, 0, 0, winRc.right - winRc.left, winRc.bottom - winRc.top,
           reinterpret_cast<HDC>(static_cast<uintptr_t>(memDcObj[1])), 0, 0, 0x00CC0020);

    releaseDC(hwnd, winDc);

    uint32_t oldBmpHandle = oldBmp ? *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(oldBmp) + 4) : 0;
    ext_006A6196(memDcObj[1], oldBmpHandle);

    ext_006A5FF2(bmpObj);
    ext_006A6748(memDcObj);
    bmpObj[0] = mem_0092A23C;
    ext_006A5FF2(bmpObj);
    ext_006A619C(memDcObj);
    ext_006A6526(winDcObj);
}
} // namespace lift_00456E40

// [0x00452750]
namespace lift_00452750 {
extern void ext_00450220(); // getSelectedListBoxText_00450220
void* __thiscall fn_00450220(void* self, void* out);

extern void ext_0044DAE0(); // getTrimmedComboBoxText_0044DAE0
void* __thiscall fn_0044DAE0(void* self, void* out);

extern void ext_004951F0(); // castFoundEntryChecked_004951F0
void* __stdcall fn_004951F0(const void* key, const void* unusedArg);

extern void ext_00452580(); // populateListBoxFromContainer
void __thiscall fn_00452580(void* self);

extern void ext_004519B0(); // updateType7Objects
extern void __cdecl fn_004519B0(void);

extern void (__stdcall *mem_00924FF4)(void* self); // MSVCP80!std::string::~string()
extern int (__stdcall *mem_00925694)(void* hWnd, uint32_t Msg, uintptr_t wParam, intptr_t lParam); // USER32!SendMessageA

// @name updateSelectedObjectPropertyAndRefreshList
// @summary Looks up the selected object by combobox/listbox text, updates its property via vtable+0x5C, refreshes the listbox preserving selection, and updates type-7 objects.
// @field Self +0x78 uint8_t[1] lookupContainer
// @field Self +0x768 void* listBoxHwnd
void __thiscall fn_00452750(void* self, void* arg1) {
    (void)&ext_00450220;
    (void)&ext_0044DAE0;
    (void)&ext_004951F0;
    (void)&ext_00452580;
    (void)&ext_004519B0;

    alignas(8) uint8_t list_str_buf[0x1C];
    alignas(8) uint8_t combo_str_buf[0x1C];

    void* list_str = fn_00450220(self, list_str_buf);
    void* combo_str = fn_0044DAE0(self, combo_str_buf);
    void* found = fn_004951F0(combo_str, list_str);

    mem_00924FF4(combo_str_buf);
    mem_00924FF4(list_str_buf);

    if (found != nullptr) {
        void** vtbl = lift_field<void**>(found, 0x00);
        using SetPropFn = void (__thiscall *)(void* obj, void* value);
        auto set_prop = reinterpret_cast<SetPropFn>(vtbl[0x5C / 4]);
        set_prop(found, arg1);

        void* hwnd = lift_field<void*>(self, 0x768);
        int cur_sel = mem_00925694(hwnd, 0x188u, 0, 0); // LB_GETCURSEL

        fn_00452580(self);

        hwnd = lift_field<void*>(self, 0x768);
        mem_00925694(hwnd, 0x185u, 0, -1); // LB_SETSEL (clear all)

        hwnd = lift_field<void*>(self, 0x768);
        mem_00925694(hwnd, 0x185u, 1, static_cast<intptr_t>(cur_sel)); // LB_SETSEL (restore)
    }

    fn_004519B0();
}
} // namespace lift_00452750

// [0x004542B0]
namespace lift_004542B0 {
extern void ext_0044F9D0(); // initDialog_0044F9D0
extern void ext_0044CFC0(); // thisAdjustor_0x78_mem_00924FDC
extern void ext_0044DAE0(); // getTrimmedComboBoxText_0044DAE0
extern void ext_0044CFD0(); // thisAdjustor_0x94_mem_00924FDC
extern void ext_00450220(); // getSelectedListBoxText_00450220
extern void ext_00453E20(); // setName_00453E20
extern void ext_0044D010(); // vfunc_14
extern void ext_006A5FA4(); // thunk_MFC80_ord_2020
extern void ext_0044CFE0(); // getDeviceContext
extern void ext_00452750(); // updateSelectedObjectPropertyAndRefreshList
extern void ext_0044FB70(); // RigEditorAddRenameDialog::initSubobjectsAndDestroyMembers

extern void (__stdcall *mem_00924FF4)(void* self); // MSVCP80!std::string::~string()
extern int (__stdcall *mem_00925690)(void* hWnd, void* rect); // USER32!GetWindowRect

void* __thiscall fn_0044F9D0(void* self, void* a0, uint32_t a1);
void __thiscall fn_0044CFC0(void* self, const char* s);
void* __thiscall fn_0044DAE0(void* self, void* out);
void __thiscall fn_0044CFD0(void* self);
void* __thiscall fn_00450220(void* self, void* out);
void __thiscall fn_00453E20(void* self, void* name, uint8_t make_unique);
void __thiscall fn_0044D010(void* self, uint32_t a0, uint32_t a1);
int __cdecl fn_006A5FA4(void);
void* __thiscall fn_0044CFE0(void* self, void* arg1);
void __thiscall fn_00452750(void* self, void* arg1);
void __thiscall fn_0044FB70(void* self);

// @name initAndRefreshSelectedObject_004542B0
// @summary Builds two selected-text strings, applies the selection to the matching object, refreshes the listbox if the dialog result is 1, then tears down the local dialog sub-object.
// @field Unknown +0x74 uint32_t initArg
// @field Unknown +0x918 void* windowHwnd
void __thiscall fn_004542B0(void* self, void* unused) {
    (void)&ext_0044F9D0;
    (void)&ext_0044CFC0;
    (void)&ext_0044DAE0;
    (void)&ext_0044CFD0;
    (void)&ext_00450220;
    (void)&ext_00453E20;
    (void)&ext_0044D010;
    (void)&ext_006A5FA4;
    (void)&ext_0044CFE0;
    (void)&ext_00452750;
    (void)&ext_0044FB70;

    alignas(8) uint8_t dlg[0x3C];
    alignas(8) uint8_t str_a[0x1C];
    alignas(8) uint8_t str_b[0x1C];
    alignas(8) uint8_t rect[0x10];
    alignas(8) uint8_t ctl[0x3C];
    uint32_t eh_state;
    uint8_t flag;

    uint32_t init_arg = lift_field<uint32_t>(self, 0x74);
    fn_0044F9D0(dlg, reinterpret_cast<void*>(init_arg), 0);
    eh_state = 0;
    fn_0044CFC0(ctl, "");
    fn_0044DAE0(self, str_a);
    flag = 1;
    fn_0044CFD0(ctl);
    (void)flag;

    void* sel = fn_00450220(self, str_b);
    eh_state = 0;
    fn_00453E20(ctl, sel, 0);
    mem_00924FF4(str_b);

    void* hwnd = lift_field<void*>(self, 0x918);
    mem_00925690(hwnd, rect);

    int32_t left = lift_field<int32_t>(rect, 0x0);
    int32_t bottom = lift_field<int32_t>(rect, 0x8);
    fn_0044D010(ctl, static_cast<uint32_t>(left), static_cast<uint32_t>(bottom));

    fn_006A5FA4();
    if (fn_006A5FA4() == 1) {
        void* cur = fn_0044CFE0(ctl, str_a);
        eh_state = 3;
        fn_00452750(self, cur);
        mem_00924FF4(str_a);
    }

    eh_state = 0xFFFFFFFFu;
    fn_0044FB70(dlg);
}
} // namespace lift_004542B0

// [0x0045FFC0]
namespace lift_0045FFC0 {
// MSVCP80 basic_string members reached through IAT slots.
typedef void* (__thiscall* msvcp_string_ctor_cstr_t)(void* self, const char* s);
typedef void (__thiscall* msvcp_string_dtor_t)(void* self);
typedef const char* (__thiscall* msvcp_string_c_str_t)(void* self);

// Virtual slots reached through object vtables.
typedef void (__thiscall* named_vfn_t)(void* self, const char* name, int32_t flags);
typedef void (__thiscall* release_vfn_t)(void* self, int32_t flags);

// Known callee 0x0043EFA0: Unknown::ctor_0043EFA0
void* __thiscall ext_0043EFA0(void* self);
// Known callee 0x0045F4B0: InitDualTreeAndPair
void* __thiscall ext_0045F4B0(void* self, uint32_t arg0, uint32_t arg1);
// Known callee 0x0059F5C0: sub_0059F5C0 (returns a freshly allocated sentinel node)
void* __thiscall ext_0059F5C0(void* self);
// Known callee 0x0066A330: Unknown::SetFloat4
void __thiscall ext_0066A330(void* self, float a0, float a1, float a2, float a3);
// Known callee 0x006690D0: getStaticObject_00B59548
void* __cdecl ext_006690D0(void);
// Known callee 0x00669AD0: Unknown::forwardTo_00669140
int32_t __thiscall ext_00669AD0(void* self, void* arg1, void* arg2, void* arg3);
// Known callee 0x006629B0: fileExistsFromString
int32_t __cdecl ext_006629B0(void* self);
// Known callee 0x00594000: sub_00594000 (returns global int32 from mem_00B40D08)
int32_t __cdecl ext_00594000(void);
// Known callee 0x004543F0: sub_004543F0 (ForwardSubobjectArg_00451AE0 clone)
void __thiscall ext_004543F0(void* self, void* arg);
// Known callee 0x00468180: sub_00468180 (returns global pointer; one stack argument pushed)
void* __stdcall ext_00468180(void* arg);
// Known callee 0x00468F30: sub_00468F30 (member forwarding thunk)
void __fastcall ext_00468F30(void* self);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new forwarder)
void* __cdecl ext_006A5C62(uint32_t size);
// Known callee 0x004605F0: Unknown::ctor_004605F0
void* __thiscall ext_004605F0(void* self, void* arg1);

// MSVCP80 IAT slots.
extern msvcp_string_ctor_cstr_t mem_00924FE4;
extern msvcp_string_dtor_t mem_00924FF4;
extern msvcp_string_c_str_t mem_00924FF0;

// rdata constants referenced by the function.
extern const float mem_009324A4; // 0.5f
extern const char mem_00937FB0[]; // "userTimeLine"
extern const char mem_00937FA4[]; // "TimeLine"

static inline uint8_t* lift_ptr(int32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

// @name MultiTrackView::TriggeredEventView::initUserTimeLine_0045FFC0
// @class MultiTrackView::TriggeredEventView
// @summary Constructs the user timeline object: installs vtables, builds sentinel/tree state, optionally resolves a named file-backed entry, creates a helper object, and wires pointer fields to the float block at +0x2D4.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0xC4 void* field_0xc4
// @field Unknown +0xC8 void* field_0xc8
// @field Unknown +0xD0 void* field_0xd0
// @field Unknown +0xD4 void* field_0xd4
// @field Unknown +0xD8 void* field_0xd8
// @field Unknown +0xDC void* field_0xdc
// @field Unknown +0xE0 void* field_0xe0
// @field Unknown +0xE4 void* field_0xe4
// @field Unknown +0x248 uint32_t subobject_0x248_vtable
// @field Unknown +0x24C uint32_t subobject_0x24c_vtable
// @field Unknown +0x250 uint32_t subobject_0x250_vtable
// @field Unknown +0x254 uint32_t subobject_0x254_vtable
// @field Unknown +0x258 uint8_t field_0x258
// @field Unknown +0x278 uint32_t sentinel_vtable
// @field Unknown +0x280 void* sentinel_node
// @field Unknown +0x284 uint32_t sentinel_size
// @field Unknown +0x288 void* field_0x288
// @field Unknown +0x28C void* field_0x28c
// @field Unknown +0x290 void* field_0x290
// @field Unknown +0x294 void* field_0x294
// @field Unknown +0x298 void* field_0x298
// @field Unknown +0x29C void* field_0x29c
// @field Unknown +0x2A0 void* field_0x2a0
// @field Unknown +0x2A4 void* field_0x2a4
// @field Unknown +0x2A8 void* field_0x2a8
// @field Unknown +0x2AC void* field_0x2ac
// @field Unknown +0x2B0 void* field_0x2b0
// @field Unknown +0x2B4 void* field_0x2b4
// @field Unknown +0x2B8 void* field_0x2b8
// @field Unknown +0x2BC void* field_0x2bc
// @field Unknown +0x2C0 void* field_0x2c0
// @field Unknown +0x2C4 void* field_0x2c4
// @field Unknown +0x2C8 void* field_0x2c8
// @field Unknown +0x2CC void* field_0x2cc
// @field Unknown +0x2D0 void* field_0x2d0
// @field Unknown +0x2D4 float float4_0x2d4[4]
void* __thiscall fn_0045FFC0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_0043EFA0(self);

    // Initial rdata pointers for the embedded base slots (overwritten below).
    lift_field<uint32_t>(base, 0x248) = 0x9328B8;
    lift_field<uint32_t>(base, 0x24C) = 0x9355DC;
    lift_field<uint32_t>(base, 0x250) = 0x9328CC;
    lift_field<uint32_t>(base, 0x254) = 0x928EFC;

    // Vtables for the primary object and its embedded bases.
    lift_field<uint32_t>(base, 0x000) = 0x93808C;
    lift_field<uint32_t>(base, 0x248) = 0x938078;
    lift_field<uint32_t>(base, 0x24C) = 0x938064;
    lift_field<uint32_t>(base, 0x250) = 0x93805C;
    lift_field<uint32_t>(base, 0x254) = 0x938030;

    ext_0045F4B0(base + 0x258, 0, 0);

    // Sentinel node at 0x280 for the head at 0x27C.
    lift_field<uint32_t>(base, 0x278) = 0x938028;
    void* node = ext_0059F5C0(base + 0x27C);
    lift_field<void*>(base, 0x280) = node;
    lift_field<uint8_t>(node, 0x2D) = 1;
    lift_field<void*>(node, 0x04) = node;
    lift_field<void*>(node, 0x00) = node;
    lift_field<void*>(node, 0x08) = node;
    lift_field<uint32_t>(base, 0x284) = 0;
    lift_field<void*>(base, 0x2D0) = nullptr;

    // Float block at 0x2D4: (0.5, 0.5, 0.5, 1.0).
    const float half = mem_009324A4;
    ext_0066A330(base + 0x2D4, half, half, half, 1.0f);

    // Two MSVCP strings: "userTimeLine" and "TimeLine".
    alignas(8) uint8_t str_user[0x1C];
    alignas(8) uint8_t str_time[0x1C];
    alignas(8) uint8_t path_buf[0x1C];
    mem_00924FE4(str_user, const_cast<char*>(mem_00937FB0));
    mem_00924FE4(str_time, const_cast<char*>(mem_00937FA4));

    void* static_obj = ext_006690D0();
    ext_00669AD0(static_obj, path_buf, str_time, str_user);

    mem_00924FF4(str_time);
    mem_00924FF4(str_user);

    // Gate: if the built path exists, dispatch through the field at +0x20.
    if (static_cast<uint8_t>(ext_006629B0(path_buf)) != 0) {
        const char* cpath = mem_00924FF0(path_buf);
        named_vfn_t fn = reinterpret_cast<named_vfn_t>(
            static_cast<uintptr_t>(lift_field<uint32_t>(base, 0x20)));
        fn(base + 0x254, cpath, 0);
    }

    // Forwarding chains on the global object.
    {
        uint8_t* g1 = lift_ptr(ext_00594000());
        uint32_t p2 = lift_field<uint32_t>(g1, 0x2DC);
        ext_004543F0(lift_ptr(static_cast<int32_t>(p2)), base + 0x248);
    }
    {
        uint8_t* g2 = lift_ptr(ext_00594000());
        uint32_t p3 = lift_field<uint32_t>(g2, 0x26C);
        uint32_t p4 = lift_field<uint32_t>(lift_ptr(static_cast<int32_t>(p3)), 0x58);
        ext_004543F0(lift_ptr(static_cast<int32_t>(p4)), base + 0x24C);
    }

    void* got = ext_00468180(base + 0x250);
    ext_00468F30(got);

    // Helper object creation (0x1B4 bytes), replacing the stored helper at +0x2D0.
    void* raw = ext_006A5C62(0x1B4);
    void* fresh = (raw != nullptr) ? ext_004605F0(raw, self) : nullptr;

    void* old = lift_field<void*>(base, 0x2D0);
    if (old != fresh && old != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(old);
        release_vfn_t rel = reinterpret_cast<release_vfn_t>(vtbl[1]);
        rel(old, 1);
    }
    lift_field<void*>(base, 0x2D0) = fresh;

    // Point the list/tree head fields at the float block (edi == self+0x2D4).
    static constexpr ptrdiff_t kFloatBlockRefs[] = {
        0x2B8, 0x288, 0x28C, 0x2C0, 0x2BC, 0x2C8, 0x2CC, 0x2C4,
        0x0C4, 0x0C8, 0x0D0, 0x0D4, 0x0D8, 0x0DC, 0x0E0, 0x0E4,
        0x2B4, 0x290, 0x294, 0x298, 0x29C, 0x2A0, 0x2A4, 0x2A8,
        0x2AC, 0x2B0,
    };
    for (ptrdiff_t off : kFloatBlockRefs) {
        lift_field<void*>(base, off) = base + 0x2D4;
    }

    mem_00924FF4(path_buf);

    return self;
}
} // namespace lift_0045FFC0

// [0x0045F150]
namespace lift_0045F150 {
// @name MultiTrackView::TriggeredEventView::rebuildEntriesAndInvalidate_0045F150
// @class MultiTrackView::TriggeredEventView
// @summary Walks a block-mapped ring of entries, rebuilds each entry's label/display strings and re-links matching entries into the tree at +0x25c, then invalidates the owning window.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0xb4 uint32_t* blockMap
// @field Unknown +0xb8 uint32_t blockOffset
// @field Unknown +0xbc uint32_t ringBegin
// @field Unknown +0xc0 uint32_t ringSize
// @field Unknown +0x25c uint32_t* treeHead

extern void* ext_00594000(uint32_t key); // getGlobal_00B40D08
extern uint8_t* ext_00597630(void* self); // findValueByKey
extern void ext_004135A0(void* self, void* cstr); // MultiTrackView::TriggeredEventView::call_SubobjectNameLookupSetFlag
extern uint8_t* ext_00584A10(void* self); // getStringFieldOrFallback_00584A10
extern void ext_00412C10(void* self, void* cstr); // thisAdjustor_0x1C_mem_009244D4
extern void* ext_005A5760(void* self, void* out); // MultiTrackView::TriggeredEventView::collectDisplayStrings
extern void ext_00413700(void* self, void* arg); // StringVector::thisAdjustor_0x20_assign_00406940
extern void ext_004026E0(void* vec); // std_vector_string_Tidy
extern void ext_004409B0(void* self, uint32_t value); // setByteFieldAt0x8b
extern void ext_004408E0(void* self, double a0, double a1); // setDoublePairAt50_58
extern void ext_00440900(void* self, double a0); // setDoublePairAt50_58
extern void* ext_0045D960(void* self, void* out, void* obj); // BuildQuotedNodeLabel
extern int32_t ext_004407A0(void* self); // ForwardSubObject0x250Value
extern uint32_t ext_004407B0(void* self); // GetPointerChainDword10
extern void* ext_006A6E9E(void* inPtr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern void* ext_004111C0(void* self, int32_t index); // Container::growToIndex
extern uint32_t ext_0043BCA0(void* self, void* value); // MultiTrackView::MultiTrackViewStates::MoveState::removeFirstMatchAndCompact
extern void ext_0043C070(void* self, void* value); // pushAndResort_0043C070
extern void ext_00419F50(void* iter); // TreeIterator::increment

extern void* mem_00925134; // MSVCR80!_invalid_parameter_noinfo (ring bounds assert)
extern void* mem_00924FF0; // MSVCP80!std::string::c_str
extern void* mem_009242F0; // MFC80!CString::CString(LPCSTR) (ord_304)
extern void* mem_009242F4; // MFC80!CString::~CString (ord_578)
extern void* mem_00924FDC; // MSVCP80!std::string::operator=(const std::string&)
extern void* mem_00924FF4; // MSVCP80!std::string::~string
extern void* mem_00925688; // USER32!InvalidateRect

namespace {

template <typename T>
inline T* as_ptr(uint32_t v) {
    return reinterpret_cast<T*>(static_cast<uintptr_t>(v));
}

using CStrFn = const char* (__thiscall*)(void*);
using CStrCtorFn = void (__thiscall*)(void*, const char*);
using DtorFn = void (__thiscall*)(void*);
using AssignFn = void* (__thiscall*)(void*, const void*);
using VfnRetInt = int32_t (__thiscall*)(void*);
using VfnDbl = int32_t (__thiscall*)(void*, double);
using VfnRetPtr = void* (__thiscall*)(void*);
using InvalidateRectFn = int32_t (__stdcall*)(void*, void*, int32_t);
using InvalidParamFn = void (__cdecl*)();

} // namespace

void __thiscall fn_0045F150(void* self) {
    // Phase 1: ring of block-mapped entries at self+0xb0 (begin +0xbc, size +0xc0).
    for (uint32_t i = lift_field<uint32_t>(self, 0xbc);
         i != lift_field<uint32_t>(self, 0xbc) + lift_field<uint32_t>(self, 0xc0);
         ++i) {
        const uint32_t ringEnd = lift_field<uint32_t>(self, 0xbc) + lift_field<uint32_t>(self, 0xc0);
        if (i >= ringEnd) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        uint32_t blockIdx = i >> 2;
        const uint32_t blockOffset = lift_field<uint32_t>(self, 0xb8);
        if (blockOffset <= blockIdx) {
            blockIdx -= blockOffset;
        }
        uint32_t* blockMap = lift_field<uint32_t*>(self, 0xb4);
        uint32_t* block = as_ptr<uint32_t>(blockMap[blockIdx]);
        uint8_t* item = as_ptr<uint8_t>(block[i & 3]);
        if (!item) {
            continue;
        }

        uint32_t key = lift_field<uint32_t>(item, 0x14);
        uint8_t* objA = static_cast<uint8_t*>(ext_00594000(key));
        uint8_t* obj = ext_00597630(objA);
        if (!obj) {
            continue;
        }

        uint8_t* sub = obj + 4;
        void** vtSub = *reinterpret_cast<void***>(sub);
        void* str1 = reinterpret_cast<VfnRetPtr>(vtSub[9])(sub);
        const char* s1 = reinterpret_cast<CStrFn>(mem_00924FF0)(str1);
        uint32_t cstrA = 0;
        reinterpret_cast<CStrCtorFn>(mem_009242F0)(&cstrA, s1);
        ext_004135A0(item, &cstrA);
        reinterpret_cast<DtorFn>(mem_009242F4)(&cstrA);

        uint8_t* strB = ext_00584A10(sub);
        const char* s2 = reinterpret_cast<CStrFn>(mem_00924FF0)(strB);
        uint32_t cstrC = 0;
        reinterpret_cast<CStrCtorFn>(mem_009242F0)(&cstrC, s2);
        ext_00412C10(item, &cstrC);
        reinterpret_cast<DtorFn>(mem_009242F4)(&cstrC);

        uint32_t vec[3] = {0, 0, 0};
        void* r = ext_005A5760(obj, vec);
        ext_00413700(item, r);
        ext_004026E0(vec);
    }

    // Phase 2: walk the tree whose head sentinel is stored at self+0x25c.
    uint8_t* tree = static_cast<uint8_t*>(self) + 0x258;
    struct TreeIter {
        uint8_t* tree;
        uint32_t* node;
    } it;
    it.tree = tree;
    it.node = as_ptr<uint32_t>(lift_field<uint32_t*>(tree, 0x04)[0]);

    while (it.node != lift_field<uint32_t*>(tree, 0x04)) {
        uint8_t* node = reinterpret_cast<uint8_t*>(it.node);
        uint8_t* item = as_ptr<uint8_t>(lift_field<uint32_t>(node, 0x0c));
        uint8_t* entry = as_ptr<uint8_t>(lift_field<uint32_t>(node, 0x10));

        uint32_t flagByte = lift_field<uint8_t>(item, 0x17c);
        ext_004409B0(entry, flagByte);
        ext_004408E0(entry,
                     double(lift_field<int32_t>(item, 0x15c)),
                     double(lift_field<int32_t>(item, 0x160)));

        void** vtItem = *reinterpret_cast<void***>(item);
        int32_t v10c = reinterpret_cast<VfnRetInt>(vtItem[0x10c / 4])(item);
        int32_t v108 = reinterpret_cast<VfnDbl>(vtItem[0x108 / 4])(item, double(v10c));
        ext_00440900(entry, double(v108));

        uint8_t* strC = ext_00584A10(item);
        reinterpret_cast<AssignFn>(mem_00924FDC)(entry + 0x28, strC);

        uint8_t strT[28] = {};
        void* t = ext_0045D960(self, strT, item);
        reinterpret_cast<AssignFn>(mem_00924FDC)(entry + 0x0c, t);
        reinterpret_cast<DtorFn>(mem_00924FF4)(strT);

        const int32_t expected = lift_field<int32_t>(item, 0x164);
        if (ext_004407A0(entry) != expected) {
            uint32_t dw = ext_004407B0(entry);
            void* casted = ext_006A6E9E(as_ptr<void>(dw), 0,
                                        as_ptr<void>(0x00a2e99c),
                                        as_ptr<void>(0x00a2e968), 0);
            if (casted) {
                const int32_t n = lift_field<int32_t>(item, 0x164);
                uint8_t* owner = as_ptr<uint8_t>(lift_field<uint32_t>(entry, 0x44));
                uint8_t* elem = static_cast<uint8_t*>(ext_004111C0(casted, n));
                if (owner && elem) {
                    ext_0043BCA0(owner, entry);
                    ext_0043C070(elem, entry);
                }
            }
        }

        ext_00419F50(&it);
    }

    reinterpret_cast<InvalidateRectFn>(mem_00925688)(lift_field<void*>(self, 0x20), nullptr, 1);
}
} // namespace lift_0045F150

// [0x00457BB0] sub_00457BB0 (922 bytes)
namespace lift_00457BB0 {
// Known callee 0x00456680: Unknown::findNearestFreeSlots_00456680
extern void ext_00456680(void* self, int32_t* a, int32_t* b, int32_t* out); // ButtonPanel::findNearestFreeSlots_00456680
// Known callee 0x00455C20: CSizingControlBar::vfunc_0 (returns &mem_00936D1C)
extern void* ext_00455C20(void); // CSizingControlBar::vfunc_0
// Known callee 0x006A63BE: thunk_MFC80_ord_3952 (thiscall, one stack arg)
extern int32_t ext_006A63BE(void* self, void* arg); // thunk_MFC80_ord_3952
// Known callee 0x006A6778: thunk_MFC80_ord_530 (ctor of local span object)
extern void ext_006A6778(void* self); // thunk_MFC80_ord_530
// External callee 0x00457B90 (thiscall, one stack arg: span out-object)
extern void ext_00457B90(void* self, void* arg);
// Known callee 0x006A67E4: thunk_MFC80_ord_3863 (thiscall, three stack args)
extern void ext_006A67E4(void* self, int32_t idx, int32_t zero, int32_t one); // thunk_MFC80_ord_3863
// Known callee 0x006A60EE: thunk_MFC80_ord_1185 (index-range failure, does not return)
extern void ext_006A60EE(void); // thunk_MFC80_ord_1185
// Known callee 0x006A6784: thunk_MFC80_ord_722 (dtor of local span object)
extern void ext_006A6784(void* self); // thunk_MFC80_ord_722
// IAT slot for USER32!GetWindowRect (call through slot value)
extern uint32_t mem_00925690;

// @name ButtonPanel::layoutPaneExtents_00457BB0
// @class ButtonPanel
// @summary Walks the pane table between two free-slot bounds, accumulates pane extents along one axis (flag!=0: width, else height) against a limit, and commits per-pane results; returns 1 on normal completion, 0 on an early split.
// @field Unknown +0x8c void* field_0x8c
// @field Unknown +0x9c int32_t field_0x9c
// @field Unknown +0xa8 int32_t field_0xa8
// @field Unknown +0xb4 int32_t field_0xb4
// @field Unknown +0xc0 int32_t field_0xc0
// @field Unknown +0xe0 int32_t field_0xe0
// @field SplitPane +0x20 uint32_t field_0x20
// @field SplitPane +0x9c int32_t field_0x9c
// @field SplitPane +0xa0 int32_t field_0xa0
// @field SplitPane +0xa4 int32_t field_0xa4
// @field SplitPane +0xa8 int32_t field_0xa8
// @field SplitPane +0xb4 int32_t field_0xb4
// @field SplitPane +0xc0 int32_t field_0xc0
// @field SplitPane +0xe0 int32_t field_0xe0
int32_t fn_00457BB0(void* self, int32_t limit, int32_t flag) {
    struct PaneSpan {
        void* head;
        void** items;
        int32_t count;
        uint8_t pad[4];
    };
    PaneSpan cs{};
    int32_t lo = 0, hi = 0, out = 0;
    int32_t rect[4] = {0, 0, 0, 0};   // left, top, right, bottom
    int32_t rem = limit;
    int32_t acc = 0;
    int32_t best = 0;
    int32_t pos = 2;
    int32_t i = 0, j = 0, k = 0;
    int32_t bp = 0, d = 0, x = 0, cv = 0;
    int32_t nrest = 0, prev = 0, n = 0, stp = 0;
    int32_t cmpA = 0, cmpB = 0;
    void* tbl = nullptr;
    void* p = nullptr;
    void* s = nullptr;
    void** vt = nullptr;

    ext_00456680(self, &lo, &hi, &out);
    if (lo > hi) goto L_D27;

    for (i = lo; i <= hi; ++i) {
        tbl = static_cast<uint8_t*>(lift_field<void*>(self, 0x8c)) + 0x98;
        if (i < 0 || i >= lift_field<int32_t>(tbl, 8)) {
            ext_006A60EE();
            goto L_E0E;
        }
        p = lift_field<void**>(tbl, 4)[i];
        if ((reinterpret_cast<uintptr_t>(p) >> 16) == 0) goto L_NEXT;

        vt = lift_field<void**>(p, 0);
        if (reinterpret_cast<int32_t (*)(void*)>(lift_field<void*>(vt, 0x15c))(p) == 0) goto L_NEXT;

        s = ext_00455C20();
        bp = ext_006A63BE(p, s);
        if (bp == 0) goto L_C7E;
        d = (flag == 0) ? lift_field<int32_t>(p, 0xc0) : lift_field<int32_t>(p, 0xb4);
        goto L_CA6;

    L_C7E:
        reinterpret_cast<int32_t (*)(uint32_t, int32_t*)>(static_cast<uintptr_t>(mem_00925690))(
            lift_field<uint32_t>(p, 0x20), rect);
        if (flag == 0) d = rect[3] - rect[1];
        else d = rect[2] - rect[0];

    L_CA6:
        d -= 2;
        pos += d;
        if (pos > limit) goto L_D8B;
        if (bp == 0) {
            rem -= d;
            goto L_NEXT;
        }
        x = (flag == 0) ? lift_field<int32_t>(p, 0xa8) : lift_field<int32_t>(p, 0x9c);
        acc += x - 2;
        cv = (flag == 0) ? lift_field<int32_t>(p, 0xa4) : lift_field<int32_t>(p, 0xa0);
        if (best <= cv) best = cv;

    L_NEXT:;
    }

L_D23:
    // rem holds the running remainder after the loop
L_D27:
    ext_006A6778(&cs);
    cs.head = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00936D44u));
    ext_00457B90(self, &cs);
    nrest = rem - acc;
    n = cs.count;
    if (n != 1) goto L_E0E;
    if (nrest == 0) goto L_1F;
    lift_field<int32_t>(self, 0xe0) = 0;
    if (flag != 0) lift_field<int32_t>(self, 0x9c) += nrest;
    else lift_field<int32_t>(self, 0xa8) += nrest;
    goto L_1F;

L_E0E:
    if (n <= 0) goto L_E5B;
    if (flag == 0) {
        for (k = 0; k < n; ++k) lift_field<int32_t>(cs.items[k], 0xa4) = best;
    } else {
        for (k = 0; k < n; ++k) lift_field<int32_t>(cs.items[k], 0xa0) = best;
    }

L_E5B:
    if (nrest == 0) goto L_1F;

L_E63:
    j = 0;
    prev = nrest;
    if (n <= 0) goto L_EE9;

L_E71:
    if (j < 0 || j >= n) {
        ext_006A60EE();
        goto L_E0E;
    }
    p = cs.items[j];
    if (flag == 0) {
        cmpB = lift_field<int32_t>(p, 0xc0);
        cmpA = lift_field<int32_t>(p, 0xa8);
    } else {
        cmpB = lift_field<int32_t>(p, 0xb4);
        cmpA = lift_field<int32_t>(p, 0x9c);
    }
    if (cmpA == cmpB && nrest < 0) goto L_ED4;
    if (lift_field<int32_t>(p, 0xe0) != 0) goto L_ED4;
    stp = 0;
    if (nrest != 0) stp = (nrest >= 0) ? 1 : -1;
    if (flag != 0) lift_field<int32_t>(p, 0x9c) += stp;
    else lift_field<int32_t>(p, 0xa8) += stp;
    nrest -= stp;
    if (nrest == 0) goto L_EDB;

L_ED4:
    ++j;
    if (j < n) goto L_E71;

L_EDB:
    if (prev == nrest) goto L_EE9;
    if (nrest != 0) goto L_E63;

L_EE9:
    for (k = 0; k < n; ++k) lift_field<int32_t>(cs.items[k], 0xe0) = 0;
    if (nrest != 0) goto L_E63;

L_1F:
    ext_006A6784(&cs);
    return 1;

L_D8B:
    if (i < out) {
        ext_006A67E4(static_cast<uint8_t*>(lift_field<void*>(self, 0x8c)) + 0x98, i + 1, 0, 1);
        return 0;
    }
    if (i != out) {
        ext_006A67E4(static_cast<uint8_t*>(lift_field<void*>(self, 0x8c)) + 0x98, i, 0, 1);
        goto L_D23;
    }
    if (flag != 0) lift_field<int32_t>(self, 0x9c) = lift_field<int32_t>(self, 0xb4);
    else lift_field<int32_t>(self, 0xa8) = lift_field<int32_t>(self, 0xc0);
    return 1;
}
} // namespace lift_00457BB0

// [0x00451D30]
namespace lift_00451D30 {
// @name populateJointListBoxes
// @class TabDialog
// @summary Populates two list boxes with joint names and associated data from a selection/container.
// @field Self +0x78 void* field_0x78
// @field Self +0x5B8 void* hwndList1
// @field Self +0x98C void* hwndList2


void* ext_006A6E9E(void* ptr, int32_t vf_delta, void* src_type, void* dst_type, int32_t is_ref);
void* __thiscall ext_00584A10(void* self);
int32_t __cdecl ext_00594000(void);
void* __thiscall ext_006AD940(void* self);
int32_t __thiscall ext_00492550(void* self);
int32_t __thiscall ext_00492520(void* self, int32_t selector);
int32_t __thiscall ext_0052F600(void* self);
void __thiscall ext_00494300(void* self, void* arg);
void* __thiscall ext_00495420(void* self, int32_t arg);
void* __thiscall ext_00451CE0(void* self, void* arg1, void* arg2);

extern const char mem_00928B5D[];
extern const char mem_0092AB78[]; // " "
extern std::string mem_00AD2868;
extern intptr_t (__stdcall *mem_00925694)(void* hwnd, uint32_t msg, uintptr_t wparam, intptr_t lparam);
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FC8;
extern uint32_t mem_00924FD0;
extern uint32_t mem_00924FD8;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"

void __thiscall fn_00451D30(void* self, void* arg) {
    (void)mem_00924ECC;
    (void)mem_00924FC8;
    (void)mem_00924FD0;
    (void)mem_00924FD8;
    (void)mem_00924FE0;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_00925134;
    if (!arg) {
        return;
    }

    auto** begin = lift_field<void**>(arg, 0x80);
    auto** end = lift_field<void**>(arg, 0x84);

    for (void** it = begin; it != end; ++it) {
        void* elem = *it;
        if (!elem) {
            continue;
        }

        void* casted = ext_006A6E9E(elem, 0, reinterpret_cast<void*>(0x00A2E2BC), reinterpret_cast<void*>(0x00A30138), 0);
        if (!casted) {
            continue;
        }

        std::string name(*reinterpret_cast<std::string*>(ext_00584A10(casted)));
        if (name == mem_00928B5D) {
            continue;
        }

        std::string label = name;
        const auto& sub_name = *reinterpret_cast<const std::string*>(static_cast<const char*>(casted) + 0x170);
        if (sub_name != mem_00928B5D) {
            label += mem_00AD2868 + sub_name;
        } else {
            label += mem_00AD2868 + mem_0092AB78;
        }

        intptr_t ctx_base = ext_00594000();
        void* ctx_obj = lift_field<void*>(reinterpret_cast<void*>(ctx_base), 0x26C);
        void* node = ext_006AD940(ctx_obj);

        if (ext_00492550(node)) {
            void* obj0 = reinterpret_cast<void*>(static_cast<intptr_t>(ext_00492520(node, 0)));
            void* obj1 = reinterpret_cast<void*>(static_cast<intptr_t>(ext_00492520(node, 1)));
            if (obj0 && obj1) {
                void* v11 = reinterpret_cast<void*>(static_cast<intptr_t>(ext_0052F600(node)));
                void* field78 = static_cast<char*>(self) + 0x78;
                auto vfunc24 = *reinterpret_cast<int32_t (__thiscall**)(void*)>(*reinterpret_cast<char**>(casted) + 0x24);

                void* target = nullptr;
                if (v11 == obj0) {
                    ext_00494300(field78, obj1);
                    void* resolved = ext_00495420(field78, vfunc24(casted));
                    target = ext_00451CE0(self, obj1, resolved);
                    ext_00494300(field78, obj0);
                } else {
                    ext_00494300(field78, obj0);
                    void* resolved = ext_00495420(field78, vfunc24(casted));
                    target = ext_00451CE0(self, obj0, resolved);
                    ext_00494300(field78, obj1);
                }

                if (target) {
                    const auto& target_name = *reinterpret_cast<const std::string*>(ext_00584A10(target));
                    if (target_name != mem_00928B5D) {
                        label += mem_00AD2868 + target_name;
                    } else {
                        label += mem_00AD2868 + mem_0092AB78;
                    }
                } else {
                    label += mem_00AD2868 + mem_0092AB78;
                }
            }
        }

        void* hwnd1 = lift_field<void*>(self, 0x5B8);
        mem_00925694(hwnd1, 0x180, 0, reinterpret_cast<intptr_t>(label.c_str()));
        intptr_t count1 = mem_00925694(hwnd1, 0x18B, 0, 0);
        mem_00925694(hwnd1, 0x19A, static_cast<uintptr_t>(count1 - 1), reinterpret_cast<intptr_t>(casted));

        void* hwnd2 = lift_field<void*>(self, 0x98C);
        mem_00925694(hwnd2, 0x180, 0, reinterpret_cast<intptr_t>(name.c_str()));
        intptr_t count2 = mem_00925694(hwnd2, 0x18B, 0, 0);
        mem_00925694(hwnd2, 0x19A, static_cast<uintptr_t>(count2 - 1), reinterpret_cast<intptr_t>(casted));
    }
}
} // namespace lift_00451D30

// [0x00452830] sub_00452830 (1027 bytes)
namespace lift_00452830 {
// Known callees (signatures inferred from the disassembly call sites).
extern uint32_t ext_0044CF80(void* self);        // thiscall, this in ECX
extern intptr_t ext_0044E020();                  // no explicit args at call site
extern intptr_t ext_0044E100(void* self);        // pingWindowMessages
extern intptr_t ext_0044DA40(void* self);        // SendWindowMessageSequence
extern intptr_t ext_0044DA90(void* self);        // NotifyWindowPair
extern void* ext_004512C0(void* self, void* arg); // findEntryByKeyString
extern intptr_t ext_00452100(void* self, intptr_t arg); // forwardField74; eax preserved as result
extern int32_t ext_0044F740();                   // subsystem check (no explicit args)
extern uint8_t ext_00430380(void* obj);          // isGlobalObjectField60Is1(global obj)
extern void ext_006A5FDA(void* ctrl, int32_t enable); // MFC80!ord_2164 (thiscall-style, ctrl in ECX)
extern void* ext_006A5E00(void* hwnd);           // MFC80!ord_2372 (CWnd::FromHandle-like)
extern void* ext_006A6E9E(void* in, long vfDelta, void* srcType, void* dstType, int isReference); // MSVCR80!__RTDynamicCast

// Win32 / global IAT and data slots.
extern int mem_00925694; // USER32!SendMessageA IAT slot
extern int mem_00925654; // USER32!GetFocus IAT slot
extern int mem_00ACDB40; // global object pointer

static inline unsigned char* field_ptr(void* self, ptrdiff_t off) {
    return static_cast<unsigned char*>(self) + off;
}

static inline intptr_t send_message_a(void* hwnd, uint32_t msg, uintptr_t wp, intptr_t lp) {
    using SendMessageAFn = intptr_t(__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
    SendMessageAFn fn = *reinterpret_cast<SendMessageAFn*>(&mem_00925694);
    return fn(hwnd, msg, wp, lp);
}

// @name refreshControlEnableStates
// @summary Recomputes enable/disable state flags for a dialog's child controls from window messages and subsystem state, then pushes them to the control objects and focus-dependent dynamic-cast target.
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x768 uint32_t field_0x768
// @field Unknown +0xA9 uint8_t field_0xa9
void fn_00452830(void* self) {
    const bool hasF74 = lift_field<uint32_t>(self, 0x74) != 0;

    bool bl = false; // result of ext_0044CF80 (has-f74 flag)
    bool fA = false; // probe result (ext_0044E020)
    bool fB = false; // pingWindowMessages result
    bool fC = false;
    bool fD = false;
    bool fE = false; // SendMessageA(hwnd, 0x190, 0, 0) == 1
    bool fF = false; // global field60 != 1

    if (hasF74) {
        bl = static_cast<uint8_t>(ext_0044CF80(self)) != 0;
        fA = static_cast<uint8_t>(ext_0044E020()) != 0;
        fB = static_cast<uint8_t>(ext_0044E100(self)) != 0;

        void* hwnd = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x768)));
        fE = send_message_a(hwnd, 0x190, 0, 0) == 1;

        const intptr_t edi = ext_0044DA40(self);
        const intptr_t ebp = ext_0044DA90(self);
        void* found = ext_004512C0(self, reinterpret_cast<void*>(ebp));
        const intptr_t r = ext_00452100(self, edi);

        fC = edi != 0 && ebp != 0 && edi != reinterpret_cast<intptr_t>(found) && ebp != r;
        fD = edi != 0 && r != 0;

        if (ext_0044F740() != 0) {
            const bool zeroA9 = lift_field<uint8_t>(self, 0xA9) == 0;
            fC = fC && zeroA9;
            fD = fD && zeroA9;
        }

        if (bl && fA && fB) {
            void* global = *reinterpret_cast<void**>(&mem_00ACDB40);
            fF = static_cast<uint8_t>(ext_00430380(global)) == 0;
        }
    }

    const bool gA = bl && fA;          // gate: bl && F_a
    const bool gAB = gA && fB;         // gate: bl && F_a && F_b

    ext_006A5FDA(field_ptr(self, 0xAC), gA);
    ext_006A5FDA(field_ptr(self, 0x598), gA);
    ext_006A5FDA(field_ptr(self, 0x5FC), gA);
    ext_006A5FDA(field_ptr(self, 0x660), gA && fC);
    ext_006A5FDA(field_ptr(self, 0x6D4), gA && fD);
    ext_006A5FDA(field_ptr(self, 0x748), gA);
    ext_006A5FDA(field_ptr(self, 0x79C), gA);
    ext_006A5FDA(field_ptr(self, 0x810), gA && fE);
    ext_006A5FDA(field_ptr(self, 0x884), gAB);
    ext_006A5FDA(field_ptr(self, 0x8F8), gAB && fE);
    ext_006A5FDA(field_ptr(self, 0x96C), gA);
    ext_006A5FDA(field_ptr(self, 0x9C0), gAB);
    ext_006A5FDA(field_ptr(self, 0xA14), gAB);
    ext_006A5FDA(field_ptr(self, 0xA68), gAB);
    ext_006A5FDA(field_ptr(self, 0xABC), gAB);
    ext_006A5FDA(field_ptr(self, 0xB10), gAB);
    ext_006A5FDA(field_ptr(self, 0xB64), gAB);
    ext_006A5FDA(field_ptr(self, 0xBB8), gAB);
    ext_006A5FDA(field_ptr(self, 0xC0C), fF);

    using GetFocusFn = void*(__stdcall*)();
    GetFocusFn getFocus = *reinterpret_cast<GetFocusFn*>(&mem_00925654);
    void* focus = getFocus();

    void* wnd = ext_006A5E00(focus);
    void* target = ext_006A6E9E(wnd, 0, reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E034)),
                                reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E4A4)), 0);
    if (target != nullptr) {
        void* hwndA = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(target, 0x20)));
        send_message_a(hwndA, 0xB1, 0, -1);
        void* hwndB = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(target, 0x20)));
        send_message_a(hwndB, 0xB7, 0, 0);
    }
}
} // namespace lift_00452830

// [0x00452DF0]
namespace lift_00452DF0 {
// Known callee 0x00452830: Unknown::refreshControlEnableStates (tail-called with self in ECX)
extern void ext_00452830(void* self); // refreshControlEnableStates

// @name updateEnableFlagFromChild_00452DF0
// @summary Queries embedded object at +0xc80 via vtable slot 0x148, stores (result != 0) at +0xa9, then tail-calls refreshControlEnableStates.
// @field Unknown +0xa9 uint8_t field_0xa9
// @field Unknown +0xc80 void* field_0xc80
void fn_00452DF0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* subobj = base + 0xc80;
    void* vtable = *reinterpret_cast<void**>(subobj);
    using VMethod = uint32_t(__thiscall*)(void*);
    VMethod fn = *reinterpret_cast<VMethod*>(static_cast<uint8_t*>(vtable) + 0x148);
    uint32_t res = fn(subobj);
    *(base + 0xa9) = (res != 0) ? 1 : 0;
    ext_00452830(self);
}
} // namespace lift_00452DF0

// [0x00452D30] sub_00452D30 (182 bytes)
namespace lift_00452D30 {
// Known callee 0x004512C0: Unknown::findEntryByKeyString
extern void* __thiscall ext_004512C0(void* self, void* arg); // TabDialog::findEntryByKeyString
// Known callee 0x00452830: Unknown::refreshControlEnableStates (tail-called, this in ECX)
extern void __fastcall ext_00452830(void* self); // refreshControlEnableStates
// USER32!SendMessageA IAT slot
extern int mem_00925694;

typedef intptr_t(__stdcall* SendMessageAFn)(void* hwnd, UINT msg, uintptr_t wparam, intptr_t lparam);

static inline intptr_t send_message(void* hwnd, UINT msg, uintptr_t wparam, intptr_t lparam) {
    return (*reinterpret_cast<SendMessageAFn*>(&mem_00925694))(hwnd, msg, wparam, lparam);
}

static inline void* field_ptr_hwnd_0x61C(void* self) {
    return *reinterpret_cast<void**>(static_cast<unsigned char*>(self) + 0x61C);
}

static inline void* field_ptr_hwnd_0x5B8(void* self) {
    return *reinterpret_cast<void**>(static_cast<unsigned char*>(self) + 0x5B8);
}

// @name updateChildStatesFromMessages_00452D30
// @summary Sends window messages to a dialog control pair to fetch an enable state, locates the matching entry via findEntryByKeyString, then walks the child control list updating focus/enable flags before tail-calling refreshControlEnableStates.
// @field Unknown +0x5B8 void* field_0x5B8
// @field Unknown +0x61C void* field_0x61C
void fn_00452D30(void* self) {
    intptr_t r1 = send_message(field_ptr_hwnd_0x61C(self), 0x188, 0, 0);
    intptr_t r2 = send_message(field_ptr_hwnd_0x61C(self), 0x199, static_cast<uintptr_t>(r1), 0);

    if (r2 != 0) {
        void* found = ext_004512C0(self, reinterpret_cast<void*>(r2));
        if (found != nullptr) {
            int32_t count = static_cast<int32_t>(send_message(field_ptr_hwnd_0x5B8(self), 0x18B, 0, 0)) - 1;
            if (count >= 0) {
                int32_t i = 0;
                for (;;) {
                    intptr_t r = send_message(field_ptr_hwnd_0x5B8(self), 0x199, static_cast<uintptr_t>(i), 0);
                    if (reinterpret_cast<void*>(r) == found) {
                        send_message(field_ptr_hwnd_0x5B8(self), 0x186, static_cast<uintptr_t>(i), 0);
                        break;
                    }
                    ++i;
                    count = static_cast<int32_t>(send_message(field_ptr_hwnd_0x5B8(self), 0x18B, 0, 0)) - 1;
                    if (i > count) {
                        break;
                    }
                }
            }
        }
    }

    ext_00452830(self);
}
} // namespace lift_00452D30

// [0x00450630]
namespace lift_00450630 {
// @name RigEditor::layoutChildPanes
// @class RigEditor
// @summary Layouts and repositions 8 child controls/panes and invalidates two of them.
// @field void +0xAC uint8_t field_0xAC
// @field void +0xCC void* field_0xCC
// @field void +0x100 uint8_t field_0x100
// @field void +0x120 void* field_0x120
// @field void +0x154 uint8_t field_0x154
// @field void +0x174 void* field_0x174
// @field void +0x598 uint8_t field_0x598
// @field void +0x5B8 void* field_0x5B8
// @field void +0x5FC uint8_t field_0x5FC
// @field void +0x61C void* field_0x61C
// @field void +0x660 uint8_t field_0x660
// @field void +0x680 void* field_0x680
// @field void +0x6D4 uint8_t field_0x6D4
// @field void +0x6F4 void* field_0x6F4
// @field void +0xC80 uint8_t field_0xC80
// @field void +0xCA0 void* field_0xCA0

struct LiftRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

using GetClientRectFn = int32_t(__stdcall*)(void* hWnd, LiftRect* lpRect);
using SetRectFn = int32_t(__stdcall*)(LiftRect* lprc, int32_t xLeft, int32_t yTop, int32_t xRight, int32_t yBottom);
using OffsetRectFn = int32_t(__stdcall*)(LiftRect* lprc, int32_t dx, int32_t dy);
using InvalidateRectFn = int32_t(__stdcall*)(void* hWnd, const LiftRect* lpRect, int32_t bErase);

extern double mem_009357C0; // 1.5
extern double mem_00993828; // 0.5
extern GetClientRectFn mem_0092566C;
extern SetRectFn mem_00925640;
extern OffsetRectFn mem_0092564C;
extern InvalidateRectFn mem_00925688;

extern int32_t ext_006A6DE0(double val);
extern int32_t ext_0044F740(void); // TabDialog::areBothSelectorsActive
extern void __thiscall ext_006A5E5A(void* this_ptr, int32_t x, int32_t y, int32_t w, int32_t h, int32_t repaint); // thunk_MFC80_ord_4125

static void move_ctrl(void* ctrl, const LiftRect& r) {
    ext_006A5E5A(ctrl, r.left, r.top, r.right - r.left, r.bottom - r.top, 1);
}

void __thiscall sub_00450630(void* this_ptr, int32_t width, int32_t height) {
    auto get_client_rect = mem_0092566C;
    LiftRect r1{}, r2{}, r3{}, r4{}, r5{}, r6{}, r7{}, r8{};

    get_client_rect(lift_field<void*>(this_ptr, 0xCC), &r1);
    get_client_rect(lift_field<void*>(this_ptr, 0x120), &r2);
    get_client_rect(lift_field<void*>(this_ptr, 0x61C), &r3);
    get_client_rect(lift_field<void*>(this_ptr, 0x174), &r4);
    get_client_rect(lift_field<void*>(this_ptr, 0x5B8), &r5);
    get_client_rect(lift_field<void*>(this_ptr, 0x680), &r6);
    get_client_rect(lift_field<void*>(this_ptr, 0x6F4), &r7);
    get_client_rect(lift_field<void*>(this_ptr, 0xCA0), &r8);

    int32_t y_offset = ext_006A6DE0(static_cast<double>(r1.bottom - r1.top) * mem_009357C0);

    int32_t avail_h = r6.top - r6.bottom - r2.bottom - r4.bottom - r1.bottom - y_offset
                    + height + r1.top + r2.top + r4.top - 0x20;
    int32_t tmp = avail_h;
    if (static_cast<uint8_t>(ext_0044F740()) != 0) {
        tmp = avail_h + (r8.top - r8.bottom) - 4;
    }

    int32_t half_h = ext_006A6DE0(static_cast<double>(tmp) * mem_00993828);
    int32_t half_w = ext_006A6DE0(mem_00993828 * static_cast<double>(width - 0xC));
    int32_t full_w = half_w * 2 + 4;

    auto set_rect = mem_00925640;
    set_rect(&r1, 0, 0, full_w, r1.bottom - r1.top);
    set_rect(&r2, 0, 0, r2.right - r2.left, r2.bottom - r2.top);
    set_rect(&r3, 0, 0, full_w, half_h);
    set_rect(&r4, 0, 0, r4.right - r4.left, r4.bottom - r4.top);
    set_rect(&r5, 0, 0, full_w, half_h);
    set_rect(&r6, 0, 0, half_w, r6.bottom - r6.top);
    set_rect(&r7, 0, 0, half_w, r6.bottom - r6.top);
    set_rect(&r8, 0, 0, full_w, r8.bottom - r8.top);

    auto offset_rect = mem_0092564C;
    offset_rect(&r1, 4, 0);
    offset_rect(&r2, 4, 0);
    offset_rect(&r3, 4, 0);
    offset_rect(&r4, 4, 0);
    offset_rect(&r5, 4, 0);
    offset_rect(&r6, 4, 0);
    offset_rect(&r7, r6.right + 4, 0);
    offset_rect(&r8, 4, 0);

    offset_rect(&r1, 0, y_offset);
    offset_rect(&r4, 0, r1.bottom + 8);
    offset_rect(&r5, 0, r4.bottom + 4);
    offset_rect(&r2, 0, r5.bottom + 8);
    offset_rect(&r3, 0, r2.bottom + 4);
    offset_rect(&r6, 0, r3.bottom + 4);
    offset_rect(&r7, 0, r3.bottom + 4);
    offset_rect(&r8, 0, r6.bottom + 4);

    auto base = static_cast<uint8_t*>(this_ptr);
    move_ctrl(base + 0xAC, r1);
    move_ctrl(base + 0x100, r2);
    move_ctrl(base + 0x5FC, r3);
    move_ctrl(base + 0x154, r4);
    move_ctrl(base + 0x598, r5);
    move_ctrl(base + 0x660, r6);
    move_ctrl(base + 0x6D4, r7);
    move_ctrl(base + 0xC80, r8);

    auto invalidate_rect = mem_00925688;
    invalidate_rect(lift_field<void*>(this_ptr, 0x61C), nullptr, 1);
    invalidate_rect(lift_field<void*>(this_ptr, 0x5B8), nullptr, 1);
}
} // namespace lift_00450630

// [0x00452120]
namespace lift_00452120 {
// @name populateCharacterListBoxes
// @class TabDialog
// @summary Clears and repopulates character/joint list boxes based on current selection and hierarchy state.
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x78 uint8_t field_0x78
// @field Unknown +0xA4 int32_t field_0xA4
// @field Unknown +0x598 uint8_t field_0x598
// @field Unknown +0x5B8 void* field_0x5B8
// @field Unknown +0x96C uint8_t field_0x96C
// @field Unknown +0x98C void* field_0x98C


#ifndef LB_ADDSTRING
#define LB_ADDSTRING 0x0180
#define LB_RESETCONTENT 0x0184
#define LB_SETSEL 0x0185
#define LB_SETCURSEL 0x0186
#define LB_GETCOUNT 0x018B
#endif

using SendMessageAFn = intptr_t (__stdcall*)(void* hWnd, uint32_t Msg, uintptr_t wParam, intptr_t lParam);
extern SendMessageAFn mem_00925694;

extern uintptr_t mem_00924FCC;
extern uintptr_t mem_00924FD0;
extern uintptr_t mem_00924FDC;
extern uintptr_t mem_00924FF0;
extern uintptr_t mem_00924FF4;

extern const char mem_00AD2868[];
extern const char mem_00AD2884[];
extern const char mem_00AD28A0[];
extern const char mem_00AD28BC[];
extern const char mem_00AD28D8[];
extern const char mem_0092AB78[]; // " "

extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_006AD940(void* self); // getIntField2C
extern uint8_t __thiscall ext_00492550(void* self); // IsStateOneWithNonZeroField8
extern int32_t __thiscall ext_00492520(void* self, int32_t selector); // getFieldBySelector
extern int32_t __thiscall ext_0052F600(void* self); // Geometry::AnimationType::vfunc_11
extern void __thiscall ext_0042F050(void* self, int32_t index, uint8_t selected); // ListBox::setItemSelected
extern void __thiscall ext_00495A20(void* self); // NMData::RealChannel::clear
extern void __thiscall ext_00496CC0(void* self, int32_t value); // setFieldAndReload_00496CC0
extern void __thiscall ext_00494300(void* self, uint32_t value); // setField28
extern void* __thiscall ext_00495320(void* self, int32_t index); // TabDialog::getObjectAt
extern void __thiscall ext_00451D30(void* self, void* arg); // populateJointListBoxes
extern void __thiscall ext_0044DD70(void* self, void* listBox, uint32_t flag); // TabDialog::populateListBoxWithMeasuredText

void __thiscall fn_00452120(void* self) {
    (void)mem_00924FCC;
    (void)mem_00924FD0;
    (void)mem_00924FDC;
    (void)mem_00924FF0;
    (void)mem_00924FF4;

    uint8_t* base = static_cast<uint8_t*>(self);

    void* hwnd1 = lift_field<void*>(base, 0x5B8);
    mem_00925694(hwnd1, LB_RESETCONTENT, 0, 0);

    void* hwnd2 = lift_field<void*>(base, 0x98C);
    mem_00925694(hwnd2, LB_RESETCONTENT, 0, 0);

    uint32_t field74 = lift_field<uint32_t>(base, 0x74);
    if (field74 == 0) {
        return;
    }

    std::string label = std::string(mem_00AD2884) + std::string(mem_00AD2868) + std::string(mem_00AD28A0);

    int32_t globalObj = ext_00594000();
    void* subObj = lift_field<void*>(reinterpret_cast<uint8_t*>(static_cast<intptr_t>(globalObj)), 0x26C);
    void* animObj = ext_006AD940(subObj);

    if (ext_00492550(animObj) != 0) {
        int32_t val0 = ext_00492520(animObj, 0);
        int32_t val1 = ext_00492520(animObj, 1);
        if (val0 != 0 && val1 != 0) {
            if (ext_0052F600(animObj) == val0) {
                label = std::string(mem_00AD2884) + std::string(mem_00AD2868) + std::string(mem_00AD28BC) + std::string(mem_00AD2868) + std::string(mem_00AD28D8);
            } else {
                label = std::string(mem_00AD2884) + std::string(mem_00AD2868) + std::string(mem_00AD28D8) + std::string(mem_00AD2868) + std::string(mem_00AD28BC);
            }

            mem_00925694(lift_field<void*>(base, 0x5B8), LB_ADDSTRING, 0, reinterpret_cast<intptr_t>(label.c_str()));
            intptr_t count = mem_00925694(lift_field<void*>(base, 0x5B8), LB_GETCOUNT, 0, 0);
            ext_0042F050(base + 0x598, static_cast<int32_t>(count - 1), 1);

            label = std::string(mem_0092AB78) + std::string(mem_00AD2868) + std::string(mem_00AD28A0) + std::string(mem_00AD2868) + std::string(mem_00AD28A0);
        }
    }

    mem_00925694(lift_field<void*>(base, 0x5B8), LB_ADDSTRING, 0, reinterpret_cast<intptr_t>(label.c_str()));
    intptr_t count = mem_00925694(lift_field<void*>(base, 0x5B8), LB_GETCOUNT, 0, 0);
    ext_0042F050(base + 0x598, static_cast<int32_t>(count - 1), 1);

    uint8_t* field78 = base + 0x78;
    ext_00495A20(field78);
    ext_00496CC0(field78, lift_field<int32_t>(base, 0xA4));
    ext_00494300(field78, lift_field<uint32_t>(base, 0x74));
    void* resolvedObj = ext_00495320(field78, lift_field<int32_t>(base, 0xA4));
    ext_00451D30(self, resolvedObj);

    mem_00925694(lift_field<void*>(base, 0x5B8), LB_SETCURSEL, static_cast<uintptr_t>(-1), 0);
    mem_00925694(lift_field<void*>(base, 0x98C), LB_SETSEL, 0, -1);

    if (mem_00925694(lift_field<void*>(base, 0x98C), LB_GETCOUNT, 0, 0) > 0) {
        mem_00925694(lift_field<void*>(base, 0x98C), LB_SETSEL, 1, 0);
    }

    ext_0044DD70(self, base + 0x598, 1);
    ext_0044DD70(self, base + 0x96C, 0);
}
} // namespace lift_00452120

// [0x00452E20] (113 bytes)
namespace lift_00452E20 {
extern uint32_t mem_00925694; // USER32!SendMessageA IAT slot
extern void __thiscall ext_00451BE0(void* self, uint8_t flag); // TabDialog::refreshListBoxSelection_00451BE0
extern void __thiscall ext_00452120(void* self); // populateCharacterListBoxes
extern void __thiscall ext_00452830(void* self); // refreshControlEnableStates

// @name refreshListBoxesPreservingSelection
// @class RigEditorFrame
// @summary Saves the current selection of two list boxes (+0x5b8 and +0x61c), refreshes and repopulates them, restores their selections, and updates control enable states.
// @field Unknown +0x5b8 uint32_t field_0x5b8
// @field Unknown +0x61c uint32_t field_0x61c
void __thiscall fn_00452E20(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    auto sendMessage = reinterpret_cast<uint32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t)>(
        static_cast<uintptr_t>(mem_00925694));

    uint32_t hwnd5b8 = lift_field<uint32_t>(base, 0x5b8);
    uint32_t sel1 = sendMessage(hwnd5b8, 0x188, 0, 0); // LB_GETCURSEL

    uint32_t hwnd61c = lift_field<uint32_t>(base, 0x61c);
    uint32_t sel2 = sendMessage(hwnd61c, 0x188, 0, 0); // LB_GETCURSEL

    ext_00451BE0(self, 0);
    ext_00452120(self);

    sendMessage(lift_field<uint32_t>(base, 0x5b8), 0x186, sel1, 0); // LB_SETCURSEL
    sendMessage(lift_field<uint32_t>(base, 0x61c), 0x186, sel2, 0); // LB_SETCURSEL

    ext_00452830(self);
}
} // namespace lift_00452E20

// [0x004502E0]
namespace lift_004502E0 {
// Known callees
extern uint8_t __thiscall ext_004943B0(void* self); // RigManager::resolvePathExtensionMatch_004943B0
extern int ext_006A5E60(const char* text, uint32_t type, uint32_t help_id); // thunk_MFC80_ord_1123
extern void* ext_006639E0(void* out, const char* path); // getFileName
extern void* __thiscall ext_0044DAE0(void* self, void* out); // getTrimmedComboBoxText_0044DAE0
extern void* __thiscall ext_00450220(void* self, void* out); // getSelectedListBoxText_00450220
extern void* __thiscall ext_0044DBF0(void* self, void* out, int index); // getTrimmedListBoxText_0044DBF0
extern void __thiscall ext_00495490(void* self, void* key1, void* key2); // RigManager::removeAndSaveEntry_00495490

// MSVCP80 std::string imports (IAT slots)
extern void (__thiscall *mem_00924FE4)(void* self, const char* cstr);
extern void (__thiscall *mem_00924FE0)(void* self, const void* other);
extern const char* (__thiscall *mem_00924FF0)(const void* self);
extern void (__thiscall *mem_00924FF4)(void* self);
extern void* (__thiscall *mem_00924FDC)(void* self, const void* rhs);
extern void* (*mem_00924FCC)(void* out, const char* lhs, const void* rhs);
extern void* (*mem_00924ECC)(void* out, const void* lhs, const char* rhs);
extern void* (*mem_00924FD0)(void* out, const void* lhs, const void* rhs);

// USER32 SendMessageA
extern int (__stdcall *mem_00925694)(void* hwnd, uint32_t msg, uintptr_t wparam, intptr_t lparam);

// .rdata string constants
extern const char mem_009359B0[]; // "Cannot find character file. Please select File > Export and s..."
extern const char mem_00935970[]; // "Are you sure you want to save the selected rig groups into \""
extern const char mem_0093596C[]; // "\"?"
extern const char mem_00935948[]; // "Are you sure you want to save the \""
extern const char mem_00935934[]; // "\" rig group into \""

// @name saveSelectedRigGroups_004502E0
// @summary Validates the character file, prompts for confirmation with the target filename and selected rig group(s), and saves each selected listbox entry.
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 uint8_t field_0x78
// @field Unknown +0x768 void* field_0x768
void __thiscall fn_004502E0(void* self) {
    void* obj = lift_field<void*>(self, 0x74);
    if (!obj) {
        return;
    }

    if (!ext_004943B0(static_cast<uint8_t*>(self) + 0x78)) {
        alignas(8) uint8_t err_str[0x1C];
        mem_00924FE4(err_str, mem_009359B0);
        ext_006A5E60(mem_00924FF0(err_str), 0, 0);
        mem_00924FF4(err_str);
        return;
    }

    alignas(8) uint8_t str_path[0x1C];
    alignas(8) uint8_t str_filename[0x1C];
    alignas(8) uint8_t str_combo[0x1C];
    alignas(8) uint8_t str_prompt[0x1C];

    mem_00924FE0(str_path, static_cast<uint8_t*>(obj) + 0x490);
    ext_006639E0(str_filename, mem_00924FF0(str_path));
    ext_0044DAE0(self, str_combo);

    alignas(8) uint8_t str_tmp[0x1C];
    mem_00924FCC(str_tmp, mem_00935970, str_filename);
    mem_00924ECC(str_prompt, str_tmp, mem_0093596C);
    mem_00924FF4(str_tmp);

    if (mem_00925694(lift_field<void*>(self, 0x768), 0x190, 0, 0) == 1) {
        alignas(8) uint8_t str_sel[0x1C];
        alignas(8) uint8_t str_t1[0x1C];
        alignas(8) uint8_t str_t2[0x1C];
        alignas(8) uint8_t str_t3[0x1C];
        alignas(8) uint8_t str_t4[0x1C];

        ext_00450220(self, str_sel);
        mem_00924FCC(str_t1, mem_00935948, str_sel);
        mem_00924ECC(str_t2, str_t1, mem_00935934);
        mem_00924FD0(str_t3, str_t2, str_filename);
        mem_00924ECC(str_t4, str_t3, mem_0093596C);
        mem_00924FDC(str_prompt, str_t4);

        mem_00924FF4(str_t4);
        mem_00924FF4(str_t3);
        mem_00924FF4(str_t2);
        mem_00924FF4(str_t1);
        mem_00924FF4(str_sel);
    }

    if (ext_006A5E60(mem_00924FF0(str_prompt), 1, 0) == 1) {
        int count = mem_00925694(lift_field<void*>(self, 0x768), 0x18B, 0, 0);
        for (int i = 0; i < count; ++i) {
            if (mem_00925694(lift_field<void*>(self, 0x768), 0x187, static_cast<uintptr_t>(i), 0) != 0) {
                alignas(8) uint8_t str_item[0x1C];
                ext_0044DBF0(self, str_item, i);
                ext_00495490(static_cast<uint8_t*>(self) + 0x78, str_combo, str_item);
                mem_00924FF4(str_item);
            }
            count = mem_00925694(lift_field<void*>(self, 0x768), 0x18B, 0, 0);
        }
    }

    mem_00924FF4(str_prompt);
    mem_00924FF4(str_combo);
    mem_00924FF4(str_filename);
    mem_00924FF4(str_path);
}
} // namespace lift_004502E0

// [0x0045A8C0]
namespace lift_0045A8C0 {
extern void* __thiscall ext_004135C0(void* self, std::uint32_t a1, void* a2, std::uint32_t a3); // MultiTrackView::TriggeredEventView::ctor_004135C0
extern void* ext_006A5C62(std::uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0043BB40(void* self, std::uint32_t arg1, void* arg2, std::uint32_t arg3); // Unknown_0043BB40
extern void* __thiscall ext_00441C80(void* self, std::uint32_t a0, void* a1, std::uint32_t a2, void* a3, void* a4, float f0, float f1, float f2, float f3); // MultiTrackView::RangeMarker::initWithFloatRectAndDispatch
extern bool __thiscall ext_0043C070(void* self, void* elem); // pushAndResort_0043C070
extern void __thiscall ext_00413710(void* self, void* elem); // MultiTrackView::CompositeEventTrack::addTrack
extern void* __thiscall ext_00459210(void* self, std::uint32_t arg1, void* arg2, std::uint32_t arg3); // call_Unknown
extern void* __thiscall ext_00459300(void* self, std::uint32_t a0, void* a1, std::uint32_t a2, void* a3, void* a4, float f0, float f1, float f2, float f3); // initFromArgsAndRect_00459300
extern void* __thiscall ext_004419A0(void* self, std::uint32_t a0, void* a1, std::uint32_t a2, void* a3, void* a4, float f0, float f1, float f2, float f3); // MultiTrackView::SimpleRangeMarker::initWithFloatRectAndDispatch_004419A0
extern void* __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern void __thiscall ext_00408B90(void* self, std::uint32_t index, void* value); // Container::dispatchToElement

extern std::uintptr_t mem_009242F0;
extern std::uintptr_t mem_009244D4;
extern std::uintptr_t mem_009242F4;
extern std::uintptr_t mem_00924FE4;
extern std::uintptr_t mem_00924FDC;
extern std::uintptr_t mem_00924FF4;

namespace {

inline void* ptr_at(void* base, std::ptrdiff_t off) {
    return &lift_field<std::uint8_t>(base, off);
}

inline void assign_mfc_string(void* dst, std::uintptr_t str_addr) {
    using ctor_fn = void(__thiscall*)(void*, const char*);
    using assign_fn = void*(__thiscall*)(void*, const void*);
    using dtor_fn = void(__thiscall*)(void*);
    std::uint8_t tmp[16]{};
    reinterpret_cast<ctor_fn>(mem_009242F0)(tmp, reinterpret_cast<const char*>(str_addr));
    reinterpret_cast<assign_fn>(mem_009244D4)(dst, tmp);
    reinterpret_cast<dtor_fn>(mem_009242F4)(tmp);
}

inline void assign_std_string(void* dst, std::uintptr_t str_addr) {
    using ctor_fn = void(__thiscall*)(void*, const char*);
    using assign_fn = void*(__thiscall*)(void*, const void*);
    using dtor_fn = void(__thiscall*)(void*);
    std::uint8_t tmp[32]{};
    reinterpret_cast<ctor_fn>(mem_00924FE4)(tmp, reinterpret_cast<const char*>(str_addr));
    reinterpret_cast<assign_fn>(mem_00924FDC)(dst, tmp);
    reinterpret_cast<dtor_fn>(mem_00924FF4)(tmp);
}

} // namespace

// @name ctor_0045A8C0
// @summary Constructor: initializes base object, sets vtables, allocates and registers four panel/item pairs at +0x5C..+0x78, and dispatches +0x50/+0x54 to global containers.
// @field Unknown +0x00 std::uint32_t vfptr
// @field Unknown +0x50 std::uint32_t vfptr_50
// @field Unknown +0x54 std::uint32_t vfptr_54
// @field Unknown +0x58 std::uint32_t arg2
// @field Unknown +0x5C void* panel_5C
// @field Unknown +0x60 void* panel_60
// @field Unknown +0x64 void* panel_64
// @field Unknown +0x68 void* panel_68
// @field Unknown +0x6C void* item_6C
// @field Unknown +0x70 void* item_70
// @field Unknown +0x74 void* item_74
// @field Unknown +0x78 void* item_78
void* __thiscall fn_0045A8C0(void* self, std::uint32_t arg0, void* arg1, std::uint32_t arg2) {
    ext_004135C0(self, arg0, arg1, arg2);

    lift_field<std::uint32_t>(self, 0x50) = 0x0092A214;
    lift_field<std::uint32_t>(self, 0x54) = 0x0093791C;
    lift_field<std::uint32_t>(self, 0x00) = 0x009379C4;
    lift_field<std::uint32_t>(self, 0x50) = 0x009379BC;
    lift_field<std::uint32_t>(self, 0x54) = 0x009379B4;
    lift_field<std::uint32_t>(self, 0x58) = arg2;

    void* arg2_ptr = reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg2));

    // Block 1: panel at +0x60, item at +0x70
    void* p60 = ext_006A5C62(0x40);
    p60 = p60 ? ext_0043BB40(p60, 1, self, arg2) : nullptr;
    lift_field<void*>(self, 0x60) = p60;
    assign_mfc_string(ptr_at(p60, 0x08), 0x00937A00);

    void* p70 = ext_006A5C62(0xA8);
    if (p70) {
        const float* rect = lift_field<const float*>(arg2_ptr, 0xC4);
        p70 = ext_00441C80(
            p70, 1, lift_field<void*>(self, 0x60), arg2,
            ptr_at(arg2_ptr, 0x2C8), ptr_at(arg2_ptr, 0x2C4),
            rect[0], rect[1], rect[2], rect[3]);
    }
    lift_field<void*>(self, 0x70) = p70;
    lift_field<std::uint8_t>(p70, 0x8C) = 0;
    lift_field<std::uint8_t>(p70, 0x8E) = 0;
    ext_0043C070(lift_field<void*>(self, 0x60), lift_field<void*>(self, 0x70));
    ext_00413710(self, lift_field<void*>(self, 0x60));

    // Block 2: panel at +0x5C, item at +0x6C
    void* p5c = ext_006A5C62(0x44);
    p5c = p5c ? ext_00459210(p5c, 3, self, arg2) : nullptr;
    lift_field<void*>(self, 0x5C) = p5c;
    assign_mfc_string(ptr_at(p5c, 0x08), 0x00934528);

    void* p6c = ext_006A5C62(0xA8);
    if (p6c) {
        const float* rect = lift_field<const float*>(arg2_ptr, 0xC4);
        p6c = ext_00459300(
            p6c, 0, lift_field<void*>(self, 0x5C), arg2,
            ptr_at(arg2_ptr, 0x2B8), ptr_at(arg2_ptr, 0x2C4),
            rect[0], rect[1], rect[2], rect[3]);
    }
    lift_field<void*>(self, 0x6C) = p6c;
    ext_0043C070(lift_field<void*>(self, 0x5C), p6c);
    ext_00413710(self, lift_field<void*>(self, 0x5C));

    // Block 3: panel at +0x64, item at +0x74
    void* p64 = ext_006A5C62(0x40);
    p64 = p64 ? ext_0043BB40(p64, 2, self, arg2) : nullptr;
    lift_field<void*>(self, 0x64) = p64;
    assign_mfc_string(ptr_at(p64, 0x08), 0x009379F4);

    void* p74 = ext_006A5C62(0xA8);
    if (p74) {
        const float* rect = lift_field<const float*>(arg2_ptr, 0xC4);
        p74 = ext_004419A0(
            p74, 2, lift_field<void*>(self, 0x64), arg2,
            ptr_at(arg2_ptr, 0x2C0), ptr_at(arg2_ptr, 0x2C4),
            rect[0], rect[1], rect[2], rect[3]);
    }
    lift_field<void*>(self, 0x74) = p74;
    assign_std_string(ptr_at(p74, 0x0C), 0x009379F4);
    lift_field<std::uint8_t>(p74, 0xA2) = 0;
    lift_field<std::uint8_t>(p74, 0x8E) = 0;
    ext_0043C070(lift_field<void*>(self, 0x64), p74);
    ext_00413710(self, lift_field<void*>(self, 0x64));

    // Block 4: panel at +0x68, item at +0x78
    void* p68 = ext_006A5C62(0x40);
    p68 = p68 ? ext_0043BB40(p68, 4, self, arg2) : nullptr;
    lift_field<void*>(self, 0x68) = p68;
    assign_mfc_string(ptr_at(p68, 0x08), 0x0093458C);

    void* p78 = ext_006A5C62(0xA8);
    if (p78) {
        const float* rect = lift_field<const float*>(arg2_ptr, 0xC4);
        p78 = ext_004419A0(
            p78, 3, lift_field<void*>(self, 0x68), arg2,
            ptr_at(arg2_ptr, 0x2BC), ptr_at(arg2_ptr, 0x2C4),
            rect[0], rect[1], rect[2], rect[3]);
    }
    lift_field<void*>(self, 0x78) = p78;
    assign_std_string(ptr_at(p78, 0x0C), 0x0093458C);
    lift_field<std::uint8_t>(p78, 0xA2) = 0;
    lift_field<std::uint8_t>(p78, 0x8E) = 0;
    ext_0043C070(lift_field<void*>(self, 0x68), p78);
    ext_00413710(self, lift_field<void*>(self, 0x68));

    ext_00408B90(ext_00468180(), 5, ptr_at(self, 0x50));
    ext_00408B90(ext_00468180(), 8, ptr_at(self, 0x54));

    return self;
}
} // namespace lift_0045A8C0

// [0x00453BC0]
namespace lift_00453BC0 {
extern void* __thiscall ext_0044DA40(void* self); // SendWindowMessageSequence_0044DA40
extern void* __thiscall ext_0044DA90(void* self); // NotifyWindowPair_0044DA90
extern void __thiscall ext_005AA8D0(void* self, const void* src); // NMData::RigEventData::setNameAndNotify
extern void __thiscall ext_00452E20(void* self); // refreshListBoxesPreservingSelection

// @name assignSelectedItemAndRefreshListBoxes
// @summary Fetches selected items from two list boxes, assigns the second's vfunc+0x24 result to the first via ext_005AA8D0, and refreshes the list boxes.
void fn_00453BC0(void* self) {
    void* first = ext_0044DA40(self);
    void* second = ext_0044DA90(self);
    if (!first || !second) {
        return;
    }

    void** vtable = lift_field<void**>(second, 0x00);
    auto get_src = reinterpret_cast<const void*(__thiscall*)(void*)>(vtable[0x24 / sizeof(void*)]);
    const void* src = get_src(second);

    ext_005AA8D0(first, src);
    ext_00452E20(self);
}
} // namespace lift_00453BC0

// [0x00453C00]
namespace lift_00453C00 {
extern void* ext_0044DA40(void* self); // SendWindowMessageSequence_0044DA40
extern void __thiscall ext_005AA8D0(void* self, const void* src); // NMData::RigEventData::setNameAndNotify
extern void __thiscall ext_00452E20(void* self); // refreshListBoxesPreservingSelection

extern int mem_00924FE4; // MSVCP80 std::basic_string<char>::basic_string(const char*)
extern int mem_00924FF4; // MSVCP80 std::basic_string<char>::~basic_string()

using StringCtorCStrFn = void(__thiscall*)(void* self, const char* str);
using StringDtorFn     = void(__thiscall*)(void* self);

// @name resetSelectedItemAndRefreshListBoxes
// @summary Gets the selected item via ext_0044DA40; if non-null, assigns a default string via ext_005AA8D0 and refreshes the list boxes via ext_00452E20.
void __thiscall fn_00453C00(void* self) {
    void* item = ext_0044DA40(self);
    if (!item) {
        return;
    }

    alignas(4) uint8_t temp[0x1C];
    auto ctor = *reinterpret_cast<StringCtorCStrFn*>(&mem_00924FE4);
    auto dtor = *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);

    ctor(temp, "");
    ext_005AA8D0(item, temp);
    dtor(temp);

    ext_00452E20(self);
}
} // namespace lift_00453C00

// [0x00453250]
namespace lift_00453250 {
// @name refreshNodeHierarchyIfReady
// @class RigEditorFrame
// @summary Refreshes node hierarchy and list boxes under lock if the global state flag is active and the selected string matches.
// @field Self +0x20 void* hwnd
// @field Self +0x78 void* stringList
// @field Self +0xA4 int32_t selectedIndex
// @field Self +0xAA uint8_t dirtyFlag


extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave
extern uint8_t ext_00430380(void); // isGlobalObjectField60Is1
extern void* __thiscall ext_006AD940(void* self); // getIntField2C
extern int32_t __thiscall ext_00492520(void* self, int32_t selector); // getFieldBySelector
extern void* __thiscall ext_00494860(void* self, void* out_str, int32_t index); // getStringAt
extern void __thiscall ext_00451A20(void* self, void* node, void* arg2); // RigEditorFrame::processNodeHierarchy
extern void __thiscall ext_00452E20(void* self); // refreshListBoxesPreservingSelection

extern uint32_t mem_00ACDB40;
extern const char* mem_00A3464C;
extern uint8_t (__cdecl *mem_00924FC8)(const void* str, const char* cstr);
extern void (__thiscall *mem_00924FF4)(void* str);
extern int32_t (__stdcall *mem_0092568C)(void* hwnd);

void __thiscall fn_00453250(void* self) {
    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    uint8_t* g = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    void* lock_provider = *reinterpret_cast<void**>(g + 0x258);
    using GetLockFn = void* (__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(lock_provider);
    GetLockFn get_lock = reinterpret_cast<GetLockFn>(vtable[0x1D8 / sizeof(void*)]);
    void* lock_obj = get_lock(lock_provider);

    ext_0065C640(lock_obj);

    (void)mem_00ACDB40;
    if (ext_00430380() == 0) {
        ext_0065C650(lock_obj);
        return;
    }

    uint8_t* g2 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    void* ctx = *reinterpret_cast<void**>(g2 + 0x26C);
    void* obj = ext_006AD940(ctx);

    void* arg0 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00492520(obj, 0)));
    void* arg1 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00492520(obj, 1)));

    if (arg0 != nullptr && arg1 != nullptr) {
        int32_t index = *reinterpret_cast<int32_t*>(self_bytes + 0xA4);
        uint8_t temp_str[32]{};
        void* str_ptr = ext_00494860(self_bytes + 0x78, temp_str, index);
        uint8_t not_equal = mem_00924FC8(str_ptr, mem_00A3464C);
        mem_00924FF4(temp_str);

        if (not_equal == 0) {
            *reinterpret_cast<uint8_t*>(self_bytes + 0xAA) = 0;
            ext_00451A20(self, reinterpret_cast<uint8_t*>(arg1) + 0x160, arg0);
            if (*reinterpret_cast<uint8_t*>(self_bytes + 0xAA) != 0) {
                ext_00452E20(self);
                mem_0092568C(*reinterpret_cast<void**>(self_bytes + 0x20));
            }
        }
    }

    ext_0065C650(lock_obj);
}
} // namespace lift_00453250

// [0x0045E380]
namespace lift_0045E380 {
// @name onCreate_0045E380
// @summary Handles creation: calls base handler, allocates and registers a 0x7C-byte item, creates and initializes the Event View Options dialog at +0x2D0.
// @field Unknown +0x2D0 void* eventViewOptionsDialog


extern int32_t __thiscall ext_006A5EA8(void* self); // thunk_MFC80_ord_1903
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0045A8C0(void* self, int32_t arg0, void* str, void* parent); // ctor_0045A8C0
extern uint8_t __thiscall ext_0043EAA0(void* self, void* rec); // MultiTrackView::TriggeredEventView::registerRecordByKey_0043EAA0
extern void __thiscall ext_004607A0(void* self); // initEventViewOptionsDialog

extern uint32_t mem_009242F0;
extern uint32_t mem_009242F4;
extern uint32_t mem_00ACDB40;

typedef void(__thiscall* CStringCtorFn)(void* self, const char* s);
typedef void(__thiscall* CStringDtorFn)(void* self);
typedef void(__thiscall* CreateDlgFn)(void* self, uint32_t arg0, uint32_t style, uint32_t exStyle);

int32_t __thiscall fn_0045E380(void* self, void* /*arg0*/) {
    if (ext_006A5EA8(self) == -1) {
        return -1;
    }

    void* item = ext_006A5C62(0x7C);
    if (item != nullptr) {
        uint8_t str_buf[16]{};
        auto ctor = reinterpret_cast<CStringCtorFn>(static_cast<uintptr_t>(mem_009242F0));
        ctor(str_buf, "");
        item = ext_0045A8C0(item, -1, str_buf, self);
        auto dtor = reinterpret_cast<CStringDtorFn>(static_cast<uintptr_t>(mem_009242F4));
        dtor(str_buf);
    }

    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(item) + 0x36) = 0;
    ext_0043EAA0(self, item);

    void* dlg = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x2D0);
    void** vtable = *reinterpret_cast<void***>(dlg);
    auto create_fn = reinterpret_cast<CreateDlgFn>(vtable[0x13C / sizeof(void*)]);
    create_fn(dlg, mem_00ACDB40, 0x80C80000u, 0x80u);

    dlg = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x2D0);
    ext_004607A0(dlg);

    return 0;
}
} // namespace lift_0045E380

// [0x00450B00]
namespace lift_00450B00 {
extern int mem_00925694;
extern double mem_00A300B0;
extern int mem_00924FF0;
extern int mem_00924FF4;

extern void __thiscall ext_006A5F50(void* self, const char* text); // thunk_MFC80_ord_6067
extern void* __thiscall ext_00450000(void* self, int listIndex, int itemIndex); // TabDialog::lookupIndexedEntry_00450000
extern uint8_t __cdecl ext_0056B670(double a, double b, double eps); // compareDifferenceWithThreshold
extern uint8_t __thiscall ext_0044CF40(void* self, int arg); // isOneOrThree
extern std::string* __cdecl ext_00664840(std::string* out, float value); // formatFloatTrimmedString
extern uint8_t __thiscall ext_0044CF60(void* self, int arg); // IsValueTwoOrThree

// @name TabDialog::updateMultiSelectionFields_00450B00
// @class TabDialog
// @summary Populates a combobox and six float edit fields from the intersection of selected listbox entries.
// @field Unknown +0x768 void* field_0x768
// @field Unknown +0x98C void* field_0x98C
// @field Unknown +0x9E0 void* field_0x9E0
// @field Unknown +0xA14 char field_0xA14
// @field Unknown +0xA68 char field_0xA68
// @field Unknown +0xABC char field_0xABC
// @field Unknown +0xB10 char field_0xB10
// @field Unknown +0xB64 char field_0xB64
// @field Unknown +0xBB8 char field_0xBB8
void __thiscall fn_00450B00(void* self) {
    using SendMessageAFn = int(__stdcall*)(void*, unsigned int, unsigned int, int);
    auto sendMsg = reinterpret_cast<SendMessageAFn>(mem_00925694);

    constexpr unsigned int kCbSetCurSel = 0x14E;
    constexpr unsigned int kLbGetSel = 0x187;
    constexpr unsigned int kLbGetCount = 0x18B;
    constexpr unsigned int kLbGetSelCount = 0x190;

    static constexpr int kFieldOffsets[6] = {
        0xA14, 0xA68, 0xABC, 0xB10, 0xB64, 0xBB8
    };

    sendMsg(lift_field<void*>(self, 0x9E0), kCbSetCurSel, static_cast<unsigned int>(-1), 0);
    for (int k = 0; k < 6; ++k) {
        ext_006A5F50(static_cast<char*>(self) + kFieldOffsets[k], "");
    }

    int selCount = sendMsg(lift_field<void*>(self, 0x98C), kLbGetSelCount, 0, 0);
    bool multiSel = (selCount > 1);

    bool hasFirst = false;
    bool diffType = false;
    bool diffVal[6] = {false, false, false, false, false, false};
    int firstType = 7;
    float vals[6] = {0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f};

    int count1 = sendMsg(lift_field<void*>(self, 0x768), kLbGetCount, 0, 0);
    for (int i = 0; i < count1; ++i) {
        if (sendMsg(lift_field<void*>(self, 0x768), kLbGetSel, static_cast<unsigned int>(i), 0) == 0) {
            continue;
        }
        int count2 = sendMsg(lift_field<void*>(self, 0x98C), kLbGetCount, 0, 0);
        for (int j = 0; j < count2; ++j) {
            if (sendMsg(lift_field<void*>(self, 0x98C), kLbGetSel, static_cast<unsigned int>(j), 0) == 0) {
                continue;
            }
            void* entry = ext_00450000(self, i, j);
            if (!entry) {
                continue;
            }
            if (!hasFirst) {
                firstType = lift_field<int>(entry, 0x154);
                for (int k = 0; k < 6; ++k) {
                    vals[k] = lift_field<float>(entry, 0x158 + k * 4);
                }
                hasFirst = true;
            } else {
                if (lift_field<int>(entry, 0x154) != firstType) {
                    diffType = true;
                }
                for (int k = 0; k < 6; ++k) {
                    float v = lift_field<float>(entry, 0x158 + k * 4);
                    if (ext_0056B670(static_cast<double>(v), static_cast<double>(vals[k]), mem_00A300B0) == 0) {
                        diffVal[k] = true;
                    }
                }
            }
        }
    }

    if (!hasFirst) {
        return;
    }

    if (!diffType) {
        sendMsg(lift_field<void*>(self, 0x9E0), kCbSetCurSel, static_cast<unsigned int>(firstType), 0);
    }

    for (int k = 0; k < 6; ++k) {
        if (diffVal[k]) {
            continue;
        }
        uint8_t ok = (k < 3) ? ext_0044CF40(self, firstType) : ext_0044CF60(self, firstType);
        if (ok != 0 || multiSel) {
            alignas(std::string) unsigned char strBuf[sizeof(std::string)];
            std::string* s = ext_00664840(reinterpret_cast<std::string*>(strBuf), vals[k]);
            (void)mem_00924FF0;
            ext_006A5F50(static_cast<char*>(self) + kFieldOffsets[k], s->c_str());
            (void)mem_00924FF4;
            s->~basic_string();
        }
    }
}
} // namespace lift_00450B00

// [0x00452EA0]
namespace lift_00452EA0 {
extern int mem_00925694;
extern void* __thiscall ext_00450000(void* self, int32_t listIndex, int32_t itemIndex); // TabDialog::lookupIndexedEntry_00450000
extern void __thiscall ext_005AA830(void* self, int32_t value); // ObjectWithChild::setValueAndNotifyChild
extern void __thiscall ext_00450B00(void* self); // TabDialog::updateMultiSelectionFields_00450B00
extern void __thiscall ext_00452830(void* self); // refreshControlEnableStates

// @name applyComboSelectionToSelectedItems
// @summary Applies the selected combobox index to all selected items across two listboxes, then updates multi-selection fields and control enable states.
// @field Unknown +0x768 void* primaryListHwnd
// @field Unknown +0x98c void* secondaryListHwnd
// @field Unknown +0x9e0 void* comboHwnd
void __thiscall fn_00452EA0(void* self) {
    using SendMessageAFn = int32_t (__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
    auto send_msg = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));

    int32_t combo_sel = send_msg(lift_field<void*>(self, 0x9e0), 0x147, 0, 0);
    int32_t list1_count = send_msg(lift_field<void*>(self, 0x768), 0x18b, 0, 0);

    for (int32_t i = 0; i < list1_count; ++i) {
        if (send_msg(lift_field<void*>(self, 0x768), 0x187, static_cast<uintptr_t>(i), 0) != 0) {
            int32_t list2_count = send_msg(lift_field<void*>(self, 0x98c), 0x18b, 0, 0);
            for (int32_t j = 0; j < list2_count; ++j) {
                if (send_msg(lift_field<void*>(self, 0x98c), 0x187, static_cast<uintptr_t>(j), 0) != 0) {
                    void* entry = ext_00450000(self, i, j);
                    if (entry != nullptr) {
                        ext_005AA830(entry, combo_sel);
                    }
                }
                list2_count = send_msg(lift_field<void*>(self, 0x98c), 0x18b, 0, 0);
            }
        }
        list1_count = send_msg(lift_field<void*>(self, 0x768), 0x18b, 0, 0);
    }

    ext_00450B00(self);
    ext_00452830(self);
}
} // namespace lift_00452EA0

// [0x00452C40] sub_00452C40 (234 bytes)
namespace lift_00452C40 {
extern void __thiscall ext_00450B00(void* self); // TabDialog::updateMultiSelectionFields_00450B00
extern void __thiscall ext_00452830(void* self); // refreshControlEnableStates
extern intptr_t __thiscall ext_00452100(void* self, intptr_t arg); // forwardField74
// USER32!SendMessageA IAT slot
extern int mem_00925694;

typedef intptr_t(__stdcall* SendMessageAFn)(void* hwnd, UINT msg, uintptr_t wparam, intptr_t lparam);

static inline intptr_t send_message(void* hwnd, UINT msg, uintptr_t wparam, intptr_t lparam) {
    return (*reinterpret_cast<SendMessageAFn*>(&mem_00925694))(hwnd, msg, wparam, lparam);
}

static inline void* field_ptr_hwnd_0x5B8(void* self) {
    return *reinterpret_cast<void**>(static_cast<unsigned char*>(self) + 0x5B8);
}

static inline void* field_ptr_hwnd_0x61C(void* self) {
    return *reinterpret_cast<void**>(static_cast<unsigned char*>(self) + 0x61C);
}

// @name updateMultiSelectionAndRefreshControls_00452C40
// @summary Updates multi-selection fields via sub_00450B00 and tail-calls refreshControlEnableStates; includes adjacent 0x00452C50 routine.
// @field Unknown +0x5B8 void* field_0x5B8
// @field Unknown +0x61C void* field_0x61C
[[maybe_unused]] static void __thiscall sub_00452C50(void* self) {
    int32_t sel = static_cast<int32_t>(send_message(field_ptr_hwnd_0x5B8(self), 0x188, 0, 0));
    if (sel < 0) {
        return;
    }
    int32_t max_idx = static_cast<int32_t>(send_message(field_ptr_hwnd_0x5B8(self), 0x18B, 0, 0)) - 1;
    if (sel > max_idx) {
        return;
    }

    intptr_t item_data = send_message(field_ptr_hwnd_0x5B8(self), 0x199, static_cast<uintptr_t>(sel), 0);
    if (item_data != 0) {
        intptr_t target = ext_00452100(self, item_data);
        if (target != 0) {
            int32_t count = static_cast<int32_t>(send_message(field_ptr_hwnd_0x61C(self), 0x18B, 0, 0)) - 1;
            if (count >= 0) {
                int32_t i = 0;
                for (;;) {
                    intptr_t r = send_message(field_ptr_hwnd_0x61C(self), 0x199, static_cast<uintptr_t>(i), 0);
                    if (r == target) {
                        send_message(field_ptr_hwnd_0x61C(self), 0x186, static_cast<uintptr_t>(i), 0);
                        break;
                    }
                    ++i;
                    count = static_cast<int32_t>(send_message(field_ptr_hwnd_0x61C(self), 0x18B, 0, 0)) - 1;
                    if (i > count) {
                        break;
                    }
                }
            }
        }
    }

    ext_00452830(self);
}

void __thiscall fn_00452C40(void* self) {
    ext_00450B00(self);
    ext_00452830(self);
}
} // namespace lift_00452C40

// [0x00453230]
namespace lift_00453230 {
extern void __thiscall ext_00450B00(void* self); // TabDialog::updateMultiSelectionFields_00450B00
extern void __thiscall ext_00452830(void* self); // refreshControlEnableStates

// @name refreshMultiSelectionAndControls
// @summary Updates multi-selection fields and refreshes control enable states if field_0x74 is non-null.
// @field Unknown +0x74 uint32_t field_0x74
void __thiscall fn_00453230(void* self) {
    if (lift_field<uint32_t>(self, 0x74) != 0) {
        ext_00450B00(self);
        ext_00452830(self);
    }
}
} // namespace lift_00453230

// [0x00453A30]
namespace lift_00453A30 {
extern void ext_0044DAE0(); // getTrimmedComboBoxText_0044DAE0
void* __thiscall fn_0044DAE0(void* self, void* out);

extern void ext_0059DCD0(); // findCharacterization
void* __thiscall fn_0059DCD0(void* self, void* key);

extern void ext_0044DBF0(); // getTrimmedListBoxText_0044DBF0
void* __thiscall fn_0044DBF0(void* self, void* out, int index);

extern void ext_0059DD00(); // RigGroupDialog::DispatchOrDynamicCastByKey
void* __thiscall fn_0059DD00(void* self, void* arg1, const void* arg2);

extern void ext_00587470(); // detachNodeAndResetDepth_00587470
void __thiscall fn_00587470(void* self, uint32_t nodeAddr);

extern void ext_00452580(); // populateListBoxFromContainer
void __thiscall fn_00452580(void* self);

extern void ext_00450B00(); // TabDialog::updateMultiSelectionFields_00450B00
void __thiscall fn_00450B00(void* self);

extern void ext_00452830(); // refreshControlEnableStates
void __thiscall fn_00452830(void* self);

extern void ext_004519B0(); // updateType7Objects
extern void __cdecl fn_004519B0(void);

extern void (__stdcall *mem_00924FF4)(void* self); // MSVCP80!std::string::~string()
extern int (__stdcall *mem_00925694)(void* hWnd, uint32_t Msg, uintptr_t wParam, intptr_t lParam); // USER32!SendMessageA

// @name detachSelectedNodesAndRefresh
// @class RigGroupDialog
// @summary Detaches selected listbox items from the container resolved via the combobox key, refreshes the listbox, selects item 0, and updates dependent UI and type-7 objects.
// @field Self +0x74 void* field_0x74
// @field Self +0x768 void* listBoxHwnd
void __thiscall fn_00453A30(void* self) {
    (void)&ext_0044DAE0;
    (void)&ext_0059DCD0;
    (void)&ext_0044DBF0;
    (void)&ext_0059DD00;
    (void)&ext_00587470;
    (void)&ext_00452580;
    (void)&ext_00450B00;
    (void)&ext_00452830;
    (void)&ext_004519B0;

    alignas(8) uint8_t combo_str_buf[0x1C];
    void* combo_str = fn_0044DAE0(self, combo_str_buf);
    void* container = fn_0059DCD0(lift_field<void*>(self, 0x74), combo_str);
    mem_00924FF4(combo_str_buf);

    void* hwnd = lift_field<void*>(self, 0x768);
    int count = mem_00925694(hwnd, 0x18Bu, 0, 0); // LB_GETCOUNT
    for (int i = 0; i < count; ++i) {
        hwnd = lift_field<void*>(self, 0x768);
        if (mem_00925694(hwnd, 0x187u, static_cast<uintptr_t>(i), 0) != 0) { // LB_GETSEL
            alignas(8) uint8_t list_str_buf[0x1C];
            alignas(8) uint8_t inner_combo_str_buf[0x1C];

            void* list_str = fn_0044DBF0(self, list_str_buf, i);
            void* inner_combo_str = fn_0044DAE0(self, inner_combo_str_buf);
            void* node = fn_0059DD00(lift_field<void*>(self, 0x74), inner_combo_str, list_str);

            mem_00924FF4(inner_combo_str_buf);
            mem_00924FF4(list_str_buf);

            if (container != nullptr || node != nullptr) {
                fn_00587470(container, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)));
            }
        }
        hwnd = lift_field<void*>(self, 0x768);
        count = mem_00925694(hwnd, 0x18Bu, 0, 0); // LB_GETCOUNT
    }

    fn_00452580(self);

    hwnd = lift_field<void*>(self, 0x768);
    mem_00925694(hwnd, 0x185u, 0, -1); // LB_SETSEL (deselect all)

    hwnd = lift_field<void*>(self, 0x768);
    mem_00925694(hwnd, 0x185u, 1, 0); // LB_SETSEL (select index 0)

    fn_00450B00(self);
    fn_00452830(self);
    fn_004519B0();
}
} // namespace lift_00453A30

// [0x004536C0]
namespace lift_004536C0 {
extern void* __thiscall ext_0044DAE0(void* self, void* out); // getTrimmedComboBoxText_0044DAE0
extern void* __thiscall ext_0059DCD0(void* self, const void* name); // findCharacterization
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00450AB0(void* self, void* arg); // call_AnimatableTransform
extern void __cdecl ext_00495F90(void* out_vec, const void* target_name, void* container); // populateStringListFromMatchingElement
extern void* __thiscall ext_00586140(void* self, const void* name); // call_thunk_MSVCR80___RTDynamicCast
extern void __thiscall ext_00587470(void* self, void* node); // detachNodeAndResetDepth_00587470
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void __thiscall ext_00452580(void* self); // populateListBoxFromContainer
extern void __thiscall ext_00450B00(void* self); // TabDialog::updateMultiSelectionFields_00450B00
extern void __thiscall ext_00452830(void* self); // refreshControlEnableStates
extern void __cdecl ext_004519B0(void); // updateType7Objects
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void* mem_00924FF4; // MSVCP80!std::string::~string()
extern void* mem_00924FE0; // MSVCP80!std::string::string(const std::string&)
extern void* mem_00924FC8; // MSVCP80!operator!=(const std::string&, const char*)
extern void* mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern void* mem_00925694; // USER32!SendMessageA
extern const char* mem_00A34650; // default/sentinel string


struct MsvcString {
    uint8_t data[0x1C];
};
static_assert(sizeof(MsvcString) == 0x1C, "MsvcString must be 0x1C bytes");

struct StringVec {
    void* container_proxy;
    MsvcString* begin;
    MsvcString* end;
    MsvcString* cap;
};

using StrCopyCtorFn = void(__thiscall*)(void*, const void*);
using StrDtorFn = void(__thiscall*)(void*);
using StrNeqCStrFn = uint8_t(__cdecl*)(const void*, const char*);
using InvalidParamFn = void(__cdecl*)();
using SendMessageAFn = int32_t(__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
using VFunc5CFn = void(__thiscall*)(void*, void*);


// @name addChildNodeAndUpdateList_004536C0
// @summary Finds a target node by combobox text, creates a new child object, detaches matching non-sentinel sub-nodes, attaches the new child, refreshes the listbox and selection, and updates control states.
// @field Unknown +0x74 void* container
// @field Unknown +0x768 void* listBoxHwnd
void __thiscall fn_004536C0(void* self, void* arg0) {
    using namespace lift_004536C0;

    MsvcString tmp_str1;
    ext_0044DAE0(self, &tmp_str1);

    void* container = lift_field<void*>(self, 0x74);
    void* parent_node = ext_0059DCD0(container, &tmp_str1);
    reinterpret_cast<StrDtorFn>(mem_00924FF4)(&tmp_str1);

    if (!parent_node) {
        return;
    }

    void* raw_mem = ext_006A5C62(0x154);
    void* child_node = raw_mem ? ext_00450AB0(raw_mem, parent_node) : nullptr;

    void* vtable = lift_field<void*>(child_node, 0x00);
    auto vfn_5c = lift_field<VFunc5CFn>(vtable, 0x5C);
    vfn_5c(child_node, arg0);

    StringVec vec{};
    MsvcString tmp_str2;
    ext_0044DAE0(self, &tmp_str2);
    ext_00495F90(&vec, &tmp_str2, lift_field<void*>(self, 0x74));
    reinterpret_cast<StrDtorFn>(mem_00924FF4)(&tmp_str2);

    if (vec.begin > vec.end) {
        reinterpret_cast<InvalidParamFn>(mem_00925134)();
    }

    for (MsvcString* it = vec.begin; it != vec.end; ++it) {
        MsvcString item_copy;
        reinterpret_cast<StrCopyCtorFn>(mem_00924FE0)(&item_copy, it);
        if (reinterpret_cast<StrNeqCStrFn>(mem_00924FC8)(&item_copy, mem_00A34650)) {
            void* found = ext_00586140(child_node, &item_copy);
            if (found) {
                ext_00587470(child_node, found);
            }
        }
        reinterpret_cast<StrDtorFn>(mem_00924FF4)(&item_copy);
    }

    ext_00587920(parent_node, child_node, 1);
    ext_00452580(self);

    void* hwnd = lift_field<void*>(self, 0x768);
    auto send_msg = reinterpret_cast<SendMessageAFn>(mem_00925694);
    int32_t count = send_msg(hwnd, 0x18B, 0, 0);
    send_msg(hwnd, 0x185, 0, -1);
    send_msg(hwnd, 0x185, 1, static_cast<intptr_t>(count - 1));

    ext_00450B00(self);
    ext_00452830(self);
    ext_004519B0();

    if (vec.begin) {
        for (MsvcString* it = vec.begin; it != vec.end; ++it) {
            reinterpret_cast<StrDtorFn>(mem_00924FF4)(it);
        }
        ext_006A5C5C(vec.begin);
    }
}
} // namespace lift_004536C0

// [0x00453CD0]
namespace lift_00453CD0 {
extern void* __thiscall ext_00450220(void* self, void* out); // getSelectedListBoxText_00450220
extern int __cdecl ext_006A5E60(const char* text, uint32_t type, uint32_t help_id); // thunk_MFC80_ord_1123
extern void __thiscall ext_00453A30(void* self); // detachSelectedNodesAndRefresh

extern void* mem_00924FE4; // MSVCP80!std::string::string(const char*)
extern void* mem_00925694; // USER32!SendMessageA
extern void* mem_00924FCC; // MSVCP80!operator+(const char*, const std::string&)
extern void* mem_00924ECC; // MSVCP80!operator+(const std::string&, const char*)
extern void* mem_00924FDC; // MSVCP80!std::string::operator=(const std::string&)
extern void* mem_00924FF4; // MSVCP80!std::string::~string()
extern void* mem_00924FF0; // MSVCP80!std::string::c_str()

// @name RigGroupDialog::confirmAndDeleteSelectedRigGroups
// @class RigGroupDialog
// @summary Prompts the user to confirm deletion of selected rig group(s) and detaches them if confirmed.
// @field RigGroupDialog +0x74 uint32_t field_0x74
// @field RigGroupDialog +0x768 void* listbox_hwnd
void __thiscall fn_00453CD0(void* self) {
    if (lift_field<uint32_t>(self, 0x74) == 0) {
        return;
    }

    using str_ctor_t = void(__thiscall*)(void* str, const char* s);
    using str_dtor_t = void(__thiscall*)(void* str);
    using str_assign_t = void*(__thiscall*)(void* dst, const void* src);
    using str_cstr_t = const char*(__thiscall*)(const void* str);
    using str_add_cstr_str_t = void*(__cdecl*)(void* out, const char* lhs, const void* rhs);
    using str_add_str_cstr_t = void*(__cdecl*)(void* out, const void* lhs, const char* rhs);
    using send_msg_t = intptr_t(__stdcall*)(void* hWnd, uint32_t msg, uintptr_t wParam, intptr_t lParam);

    uint8_t msg[28]{};
    reinterpret_cast<str_ctor_t>(mem_00924FE4)(
        msg, "Are you sure you want to delete the selected rig groups?");

    void* listbox_hwnd = lift_field<void*>(self, 0x768);
    intptr_t sel_count = reinterpret_cast<send_msg_t>(mem_00925694)(
        listbox_hwnd, 0x190, 0, 0);

    if (sel_count == 1) {
        uint8_t name_buf[28]{};
        void* name_str = ext_00450220(self, name_buf);

        uint8_t prefix_buf[28]{};
        void* prefix_str = reinterpret_cast<str_add_cstr_str_t>(mem_00924FCC)(
            prefix_buf, "Are you sure you want to delete the \"", name_str);

        uint8_t full_buf[28]{};
        void* full_str = reinterpret_cast<str_add_str_cstr_t>(mem_00924ECC)(
            full_buf, prefix_str, "\" rig group?");

        reinterpret_cast<str_assign_t>(mem_00924FDC)(msg, full_str);

        reinterpret_cast<str_dtor_t>(mem_00924FF4)(full_buf);
        reinterpret_cast<str_dtor_t>(mem_00924FF4)(prefix_buf);
        reinterpret_cast<str_dtor_t>(mem_00924FF4)(name_buf);
    }

    const char* msg_cstr = reinterpret_cast<str_cstr_t>(mem_00924FF0)(msg);
    if (ext_006A5E60(msg_cstr, 1, 0) == 1) {
        ext_00453A30(self);
    }

    reinterpret_cast<str_dtor_t>(mem_00924FF4)(msg);
}
} // namespace lift_00453CD0

// [0x00454000]
namespace lift_00454000 {
extern void ext_0044F9D0(); // initDialog_0044F9D0
extern void ext_0044CFC0(); // thisAdjustor_0x78_mem_00924FDC
extern void ext_0044DAE0(); // getTrimmedComboBoxText_0044DAE0
extern void ext_0044CFD0(); // thisAdjustor_0x94_mem_00924FDC
extern void ext_00453E20(); // setName_00453E20
extern void ext_0044D010(); // vfunc_14
extern void ext_006A5FA4(); // thunk_MFC80_ord_2020
extern void ext_0044CFE0(); // getDeviceContext
extern void ext_004536C0(); // addChildNodeAndUpdateList_004536C0
extern void ext_0044FB70(); // RigEditorAddRenameDialog::initSubobjectsAndDestroyMembers

extern void (__thiscall *mem_00924FF4)(void* self); // MSVCP80!std::string::~string()
extern int (__stdcall *mem_00925690)(void* hWnd, void* rect); // USER32!GetWindowRect
extern uint8_t mem_00AD28F4;
extern uint8_t mem_00AD2980;

void* __thiscall fn_0044F9D0(void* self, void* a0, uint32_t a1);
void __thiscall fn_0044CFC0(void* self, void* a0);
void* __thiscall fn_0044DAE0(void* self, void* out);
void __thiscall fn_0044CFD0(void* self, void* a0);
void __thiscall fn_00453E20(void* self, const void* name, uint8_t make_unique);
void __thiscall fn_0044D010(void* self, uint32_t a0, uint32_t a1);
int __cdecl fn_006A5FA4(void);
void* __thiscall fn_0044CFE0(void* self, void* arg1);
void __thiscall fn_004536C0(void* self, void* arg1);
void __thiscall fn_0044FB70(void* self);

// @name openAddChildDialog_00454000
// @summary Initializes a dialog with the selected combobox text, positions it at the control's window rect, adds a child node if confirmed with IDOK (1), and destroys the dialog.
// @field Unknown +0x74 uint32_t initArg
// @field Unknown +0x7BC void* windowHwnd
void __thiscall fn_00454000(void* self) {
    (void)&ext_0044F9D0;
    (void)&ext_0044CFC0;
    (void)&ext_0044DAE0;
    (void)&ext_0044CFD0;
    (void)&ext_00453E20;
    (void)&ext_0044D010;
    (void)&ext_006A5FA4;
    (void)&ext_0044CFE0;
    (void)&ext_004536C0;
    (void)&ext_0044FB70;

    uint32_t init_arg = lift_field<uint32_t>(self, 0x74);
    if (init_arg == 0) {
        return;
    }

    alignas(8) uint8_t dlg[0x3CC];
    alignas(8) uint8_t str_a[0x1C];
    alignas(8) uint8_t str_b[0x1C];
    alignas(4) int32_t rect[4];

    fn_0044F9D0(dlg, reinterpret_cast<void*>(init_arg), 0);
    fn_0044CFC0(dlg, &mem_00AD28F4);
    void* sel_text = fn_0044DAE0(self, str_a);
    fn_0044CFD0(dlg, sel_text);
    mem_00924FF4(str_a);

    fn_00453E20(dlg, &mem_00AD2980, 1);

    void* hwnd = lift_field<void*>(self, 0x7BC);
    mem_00925690(hwnd, rect);
    fn_0044D010(dlg, static_cast<uint32_t>(rect[0]), static_cast<uint32_t>(rect[3]));

    if (fn_006A5FA4() == 1) {
        void* child_name = fn_0044CFE0(dlg, str_b);
        fn_004536C0(self, child_name);
        mem_00924FF4(str_b);
    }

    fn_0044FB70(dlg);
}
} // namespace lift_00454000

// [0x00453930]
namespace lift_00453930 {
// @name duplicateNodeProperties_00453930
// @summary Adds a child node for arg1, copies properties from arg0 entries to arg1 entries across listbox items, selects the last item, and refreshes UI state.
// @field Unknown +0x768 void* field_0x768
// @field Unknown +0x98c void* field_0x98c


void __thiscall ext_004536C0(void* self, const void* key);
void* __thiscall ext_00450120(void* self, const void* key, int32_t index);
void __thiscall ext_005AA830(void* self, int32_t value);
void __thiscall ext_005AA850(void* self, const float* src);
void __thiscall ext_005AA890(void* self, const float* src);
void __thiscall ext_00450B00(void* self);
void __thiscall ext_00452830(void* self);
void __cdecl ext_004519B0(void);

extern intptr_t (__stdcall *mem_00925694)(void* hWnd, uint32_t msg, uintptr_t wParam, intptr_t lParam);

void __thiscall fn_00453930(void* self, const void* srcKey, const void* dstKey) {
    ext_004536C0(self, dstKey);

    intptr_t count = mem_00925694(lift_field<void*>(self, 0x98C), 0x18B /* LB_GETCOUNT */, 0, 0);
    for (int32_t i = 0; i < static_cast<int32_t>(count); ++i) {
        void* srcObj = ext_00450120(self, srcKey, i);
        void* dstObj = ext_00450120(self, dstKey, i);
        if (srcObj != nullptr && dstObj != nullptr) {
            ext_005AA830(dstObj, lift_field<int32_t>(srcObj, 0x154));
            ext_005AA850(dstObj, &lift_field<float>(srcObj, 0x158));
            ext_005AA890(dstObj, &lift_field<float>(srcObj, 0x164));
        }
        count = mem_00925694(lift_field<void*>(self, 0x98C), 0x18B /* LB_GETCOUNT */, 0, 0);
    }

    intptr_t listCount = mem_00925694(lift_field<void*>(self, 0x768), 0x18B /* LB_GETCOUNT */, 0, 0);
    mem_00925694(lift_field<void*>(self, 0x768), 0x185 /* LB_SETSEL */, 0, -1);
    mem_00925694(lift_field<void*>(self, 0x768), 0x185 /* LB_SETSEL */, 1, listCount - 1);

    ext_00450B00(self);
    ext_00452830(self);
    ext_004519B0();
}
} // namespace lift_00453930

// [0x00452F90]
namespace lift_00452F90 {
// @name RigEditor::applyEditFieldsToSelection
// @class RigEditor
// @summary Reads six float edit fields, applies the two 3-float vectors to all selected listbox pairs, and refreshes the dialog fields and control states.
// @field Unknown +0x768 void* hwndList1
// @field Unknown +0x98c void* hwndList2
// @field Unknown +0xa14 uint8_t editCtrl1_x
// @field Unknown +0xa68 uint8_t editCtrl1_y
// @field Unknown +0xabc uint8_t editCtrl1_z
// @field Unknown +0xb10 uint8_t editCtrl2_x
// @field Unknown +0xb64 uint8_t editCtrl2_y
// @field Unknown +0xbb8 uint8_t editCtrl2_z


    void __stdcall ext_006A6C99(void* ptr, uint32_t size, uint32_t count, void* ctor, void* dtor);
    void __stdcall ext_006A6D5C(void* ptr, uint32_t size, uint32_t count, void* dtor);
    void __thiscall ext_006A5F4A(void* ctrl, void* cstring);
    void* __thiscall ext_00450000(void* self, int32_t listIndex, int32_t itemIndex);
    void __thiscall ext_005AA850(void* obj, const float* src);
    void __thiscall ext_005AA890(void* obj, const float* src);
    void __thiscall ext_00450B00(void* self);
    void __thiscall ext_00452830(void* self);

    extern uint32_t mem_009242F4;
    extern uint32_t mem_009242FC;
    extern uint32_t mem_00924300;
    extern uint32_t mem_009251F0; // "b|b"
    extern uint32_t mem_00925694;

static inline const char* cstring_cstr(void* cstr) {
    using Fn = const char* (__thiscall*)(void*);
    return reinterpret_cast<Fn>(mem_00924300)(cstr);
}

static inline double call_atof(const char* s) {
    using Fn = double (__cdecl*)(const char*);
    return reinterpret_cast<Fn>(mem_009251F0)(s);
}

static inline intptr_t call_SendMessageA(void* hwnd, uint32_t msg, uintptr_t wParam, intptr_t lParam) {
    using Fn = intptr_t (__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
    return reinterpret_cast<Fn>(mem_00925694)(hwnd, msg, wParam, lParam);
}

void __thiscall fn_00452F90(void* self) {
    constexpr uint32_t kLbGetSel = 0x187;
    constexpr uint32_t kLbGetCount = 0x18B;

    void* strVec1[3]{};
    void* strVec2[3]{};

    ext_006A6C99(strVec1, 4, 3, reinterpret_cast<void*>(mem_009242FC), reinterpret_cast<void*>(mem_009242F4));
    ext_006A6C99(strVec2, 4, 3, reinterpret_cast<void*>(mem_009242FC), reinterpret_cast<void*>(mem_009242F4));

    auto* base = static_cast<uint8_t*>(self);
    ext_006A5F4A(base + 0xA14, &strVec1[0]);
    ext_006A5F4A(base + 0xA68, &strVec1[1]);
    ext_006A5F4A(base + 0xABC, &strVec1[2]);
    ext_006A5F4A(base + 0xB10, &strVec2[0]);
    ext_006A5F4A(base + 0xB64, &strVec2[1]);
    ext_006A5F4A(base + 0xBB8, &strVec2[2]);

    float vec1[3] = {
        static_cast<float>(call_atof(cstring_cstr(&strVec1[0]))),
        static_cast<float>(call_atof(cstring_cstr(&strVec1[1]))),
        static_cast<float>(call_atof(cstring_cstr(&strVec1[2])))
    };
    float vec2[3] = {
        static_cast<float>(call_atof(cstring_cstr(&strVec2[0]))),
        static_cast<float>(call_atof(cstring_cstr(&strVec2[1]))),
        static_cast<float>(call_atof(cstring_cstr(&strVec2[2])))
    };

    void* hwndList1 = lift_field<void*>(self, 0x768);
    int32_t count1 = static_cast<int32_t>(call_SendMessageA(hwndList1, kLbGetCount, 0, 0));
    for (int32_t i = 0; i < count1; ++i) {
        if (call_SendMessageA(lift_field<void*>(self, 0x768), kLbGetSel, static_cast<uintptr_t>(i), 0) != 0) {
            int32_t count2 = static_cast<int32_t>(call_SendMessageA(lift_field<void*>(self, 0x98C), kLbGetCount, 0, 0));
            for (int32_t j = 0; j < count2; ++j) {
                if (call_SendMessageA(lift_field<void*>(self, 0x98C), kLbGetSel, static_cast<uintptr_t>(j), 0) != 0) {
                    void* obj = ext_00450000(self, i, j);
                    if (obj != nullptr) {
                        ext_005AA850(obj, vec1);
                        ext_005AA890(obj, vec2);
                    }
                }
            }
        }
    }

    ext_00450B00(self);
    ext_00452830(self);

    ext_006A6D5C(strVec2, 4, 3, reinterpret_cast<void*>(mem_009242F4));
    ext_006A6D5C(strVec1, 4, 3, reinterpret_cast<void*>(mem_009242F4));
}
} // namespace lift_00452F90

// [0x0045D270]
namespace lift_0045D270 {
// @name initShaderOrMaterialParams_0045D270
// @class Dialog
// @summary Looks up 27 named entries via mem_00AED9D0/ext_0052ADA0 into fields +0xC4..+0xE4 and +0x288..+0x2CC, then initializes +0x2CC alpha to 0.5f via ext_00669E40.
// @field Unknown +0xC4 std::uint32_t field_0xc4
// @field Unknown +0xC8 std::uint32_t field_0xc8
// @field Unknown +0xCC std::uint32_t field_0xcc
// @field Unknown +0xD0 std::uint32_t field_0xd0
// @field Unknown +0xD4 std::uint32_t field_0xd4
// @field Unknown +0xD8 std::uint32_t field_0xd8
// @field Unknown +0xDC std::uint32_t field_0xdc
// @field Unknown +0xE0 std::uint32_t field_0xe0
// @field Unknown +0xE4 std::uint32_t field_0xe4
// @field Unknown +0x288 std::uint32_t field_0x288
// @field Unknown +0x28C std::uint32_t field_0x28c
// @field Unknown +0x290 std::uint32_t field_0x290
// @field Unknown +0x294 std::uint32_t field_0x294
// @field Unknown +0x298 std::uint32_t field_0x298
// @field Unknown +0x29C std::uint32_t field_0x29c
// @field Unknown +0x2A0 std::uint32_t field_0x2a0
// @field Unknown +0x2A4 std::uint32_t field_0x2a4
// @field Unknown +0x2A8 std::uint32_t field_0x2a8
// @field Unknown +0x2AC std::uint32_t field_0x2ac
// @field Unknown +0x2B0 std::uint32_t field_0x2b0
// @field Unknown +0x2B4 std::uint32_t field_0x2b4
// @field Unknown +0x2B8 std::uint32_t field_0x2b8
// @field Unknown +0x2BC std::uint32_t field_0x2bc
// @field Unknown +0x2C0 std::uint32_t field_0x2c0
// @field Unknown +0x2C4 std::uint32_t field_0x2c4
// @field Unknown +0x2C8 std::uint32_t field_0x2c8
// @field Unknown +0x2CC void* field_0x2cc

extern std::uint32_t __thiscall ext_0052ADA0(void* self, void* str); // lookupAndOffsetBy8
extern void __thiscall ext_00669E40(void* self, float a0, float a1, float a2, float a3); // setFloat4FromStack

extern void* mem_00AED9D0;
extern void* mem_00924FE4; // MSVCP80 basic_string(const char*) ctor (IAT slot)
extern void* mem_00924FF4; // MSVCP80 ~basic_string() dtor (IAT slot)
extern const char* mem_00A9ED90;
extern const char* mem_00A9ED60;
extern float mem_009324A4; // 0.5f

namespace {

using StringCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
using StringDtorFn = void(__thiscall*)(void* thisPtr);

inline void call_string_ctor(void* thisPtr, const char* s) {
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE4))(thisPtr, s);
}

inline void call_string_dtor(void* thisPtr) {
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(thisPtr);
}

inline std::uint32_t lookup_entry(void* registry, const char* name) {
    alignas(4) std::uint8_t tempStr[0x1C];
    call_string_ctor(tempStr, name);
    std::uint32_t result = ext_0052ADA0(registry, tempStr);
    call_string_dtor(tempStr);
    return result;
}

struct LookupSlot {
    std::uintptr_t offset;
    std::uintptr_t nameAddr;
};

constexpr LookupSlot kLiteralSlots1[] = {
    {0x2B8, 0x00934448u},
    {0x0C4, 0x009346B8u},
    {0x0C8, 0x00934678u},
    {0x0CC, 0x00934638u},
    {0x0D0, 0x009344A8u},
    {0x0D4, 0x00934474u},
    {0x0D8, 0x00934608u},
    {0x288, 0x00934528u},
};

constexpr LookupSlot kLiteralSlots2[] = {
    {0x2C0, 0x0093455Cu},
    {0x2BC, 0x0093458Cu},
    {0x2C8, 0x009344CCu},
    {0x2CC, 0x009344CCu},
    {0x2C4, 0x009347E4u},
    {0x0DC, 0x009345D8u},
    {0x0E0, 0x00937F18u},
    {0x0E4, 0x00937F08u},
    {0x2B4, 0x009344F0u},
    {0x290, 0x009347B4u},
    {0x294, 0x00934804u},
    {0x298, 0x00928D38u},
};

constexpr LookupSlot kLiteralSlots3[] = {
    {0x2A0, 0x00934884u},
    {0x2A4, 0x00928D30u},
    {0x2A8, 0x0093481Cu},
    {0x2AC, 0x00934860u},
    {0x2B0, 0x00928C00u},
};

} // namespace

void __thiscall fn_0045D270(void* self) {
    void* registry = mem_00AED9D0;

    for (const auto& slot : kLiteralSlots1) {
        lift_field<std::uint32_t>(self, static_cast<ptrdiff_t>(slot.offset)) =
            lookup_entry(registry, reinterpret_cast<const char*>(slot.nameAddr));
    }

    lift_field<std::uint32_t>(self, 0x28C) = lookup_entry(registry, mem_00A9ED90);

    for (const auto& slot : kLiteralSlots2) {
        lift_field<std::uint32_t>(self, static_cast<ptrdiff_t>(slot.offset)) =
            lookup_entry(registry, reinterpret_cast<const char*>(slot.nameAddr));
    }

    lift_field<std::uint32_t>(self, 0x29C) = lookup_entry(registry, mem_00A9ED60);

    for (const auto& slot : kLiteralSlots3) {
        lift_field<std::uint32_t>(self, static_cast<ptrdiff_t>(slot.offset)) =
            lookup_entry(registry, reinterpret_cast<const char*>(slot.nameAddr));
    }

    void* target = lift_field<void*>(self, 0x2CC);
    float a0 = lift_field<float>(target, 0x0);
    float a1 = lift_field<float>(target, 0x4);
    float a2 = lift_field<float>(target, 0x8);
    float a3 = mem_009324A4;
    ext_00669E40(target, a0, a1, a2, a3);
}
} // namespace lift_0045D270

// [0x00454120]
namespace lift_00454120 {
extern void ext_0044F9D0(); // initDialog_0044F9D0
extern void ext_0044CFC0(); // thisAdjustor_0x78_mem_00924FDC
extern void ext_0044DAE0(); // getTrimmedComboBoxText_0044DAE0
extern void ext_0044CFD0(); // thisAdjustor_0x94_mem_00924FDC
extern void ext_00450220(); // getSelectedListBoxText_00450220
extern void ext_00453E20(); // setName_00453E20
extern void ext_0044D010(); // vfunc_14
extern void ext_006A5FA4(); // thunk_MFC80_ord_2020
extern void ext_0044CFE0(); // getDeviceContext
extern void ext_00453930(); // duplicateNodeProperties_00453930
extern void ext_0044FB70(); // RigEditorAddRenameDialog::initSubobjectsAndDestroyMembers

extern void (__thiscall *mem_00924FF4)(void* self);
extern void* (__cdecl *mem_00924FD0)(void* out, const void* lhs, const void* rhs);
extern int (__stdcall *mem_00925690)(void* hWnd, void* rect);

void* __thiscall fn_0044F9D0(void* self, void* a0, uint32_t a1);
void __thiscall fn_0044CFC0(void* self, const char* s);
void* __thiscall fn_0044DAE0(void* self, void* out);
void __thiscall fn_0044CFD0(void* self, const void* s);
void* __thiscall fn_00450220(void* self, void* out);
void __thiscall fn_00453E20(void* self, const void* name, uint8_t make_unique);
void __thiscall fn_0044D010(void* self, uint32_t a0, uint32_t a1);
int __cdecl fn_006A5FA4(void);
void* __thiscall fn_0044CFE0(void* self, void* out);
void __thiscall fn_00453930(void* self, const void* srcKey, const void* dstKey);
void __thiscall fn_0044FB70(void* self);

// @name duplicateSelectedNodeDialog_00454120
// @summary Opens a rename/duplicate dialog for the selected listbox node, positions it relative to field_0x7BC, and duplicates node properties if confirmed.
// @field Unknown +0x74 uint32_t initArg
// @field Unknown +0x7BC void* windowHwnd
void __thiscall fn_00454120(void* self) {
    (void)&ext_0044F9D0;
    (void)&ext_0044CFC0;
    (void)&ext_0044DAE0;
    (void)&ext_0044CFD0;
    (void)&ext_00450220;
    (void)&ext_00453E20;
    (void)&ext_0044D010;
    (void)&ext_006A5FA4;
    (void)&ext_0044CFE0;
    (void)&ext_00453930;
    (void)&ext_0044FB70;

    uint32_t init_arg = lift_field<uint32_t>(self, 0x74);
    if (init_arg == 0) {
        return;
    }

    alignas(8) uint8_t dlg[0x3C8];
    alignas(8) uint8_t str_a[0x1C];
    alignas(8) uint8_t str_b[0x1C];
    alignas(8) uint32_t rect[4];

    fn_0044F9D0(dlg, reinterpret_cast<void*>(init_arg), 0);
    fn_0044CFC0(dlg, reinterpret_cast<const char*>(0x00AD2910));

    void* s0 = fn_0044DAE0(self, str_a);
    fn_0044CFD0(dlg, s0);
    mem_00924FF4(str_a);

    void* s1 = fn_00450220(self, str_b);
    void* s2 = mem_00924FD0(str_a, reinterpret_cast<const void*>(0x00AD292C), s1);
    fn_00453E20(dlg, s2, 1);
    mem_00924FF4(str_a);
    mem_00924FF4(str_b);

    mem_00925690(lift_field<void*>(self, 0x7BC), rect);
    fn_0044D010(dlg, rect[0], rect[3]);

    if (fn_006A5FA4() == 1) {
        void* dst_key = fn_0044CFE0(dlg, str_a);
        void* src_key = fn_00450220(self, str_b);
        fn_00453930(self, src_key, dst_key);
        mem_00924FF4(str_b);
        mem_00924FF4(str_a);
    }

    fn_0044FB70(dlg);
}
} // namespace lift_00454120

// [0x00451140] sub_00451140 (53 bytes)
namespace lift_00451140 {
// Callees:
//   ext_0044CF90  sub_0044CF90 (stack args: arg1, arg2)
//   ext_00450630  sub_00450630 (this=ecx, stack args: arg1, arg2)
//   ext_0044E600  LayoutControls (this=ecx, stack args: arg1, arg2)
extern void ext_0044CF90(uint32_t arg1, uint32_t arg2); // RigEditor::call_thunk_MFC80_ord_6065
extern void ext_00450630(void* self, uint32_t arg1, uint32_t arg2); // RigEditor::layoutChildPanes
extern void ext_0044E600(void* self, uint32_t arg1, uint32_t arg2); // LayoutControls

// @name RigEditor::layoutIfEnabled_00451140
// @class RigEditor
// @summary If the flag at +0xa8 is set, runs ext_0044CF90 and then lays out child controls via ext_00450630 and ext_0044E600 using the two stack arguments.
// @field Unknown +0xa8 uint8_t field_0xa8
void fn_00451140(void* self, uint32_t arg1, uint32_t arg2) {
    if (lift_field<uint8_t>(self, 0xa8) == 0) {
        return;
    }
    ext_0044CF90(arg1, arg2);
    ext_00450630(self, arg1, arg2);
    ext_0044E600(self, arg1, arg2);
}
} // namespace lift_00451140

// [0x004510E0]
namespace lift_004510E0 {
extern void __thiscall ext_00450630(void* self, int32_t width, int32_t height); // RigEditor::layoutChildPanes
extern void __thiscall ext_0044E600(void* self, int32_t width, int32_t height); // LayoutControls
extern uintptr_t mem_0092566C; // USER32!GetClientRect

struct LiftRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

using GetClientRectFn = int32_t(__stdcall*)(void* hWnd, LiftRect* lpRect);

// @name layoutToClientRect_004510E0
// @summary If the enabled byte is set, reads the client rect of the window at +0xD14 and lays out child controls using its width and height
// @field Unknown +0xA8 uint8_t field_0xA8
// @field Unknown +0xD14 void* field_0xD14
void __thiscall sub_004510E0(void* self) {
    if (lift_field<uint8_t>(self, 0xA8) == 0) {
        return;
    }

    LiftRect rc{};
    void* hwnd = lift_field<void*>(self, 0xD14);
    reinterpret_cast<GetClientRectFn>(mem_0092566C)(hwnd, &rc);

    int32_t width = rc.right - rc.left;
    int32_t height = rc.bottom - rc.top;
    ext_00450630(self, width, height);
    ext_0044E600(self, width, height);
}
} // namespace lift_004510E0

// [0x00453620]
namespace lift_00453620 {
// @name TabDialog::refreshDialog
// @class TabDialog
// @summary Refreshes all dialog sub-elements, control states, layout, and updates the window.
// @field TabDialog +0x20 void* m_hWnd


void __thiscall ext_0044CF30(void* self);
void __thiscall ext_0044E190(void* self);
void __thiscall ext_0044D8E0(void* self);
void __thiscall ext_00451BE0(void* self, uint8_t flag);
void __thiscall ext_00452120(void* self);
void __thiscall ext_00452580(void* self);
void __thiscall ext_00450B00(void* self);
void __thiscall ext_0044F780(void* self);
void __thiscall ext_00452830(void* self);
void __thiscall ext_004510E0(void* self);
extern void (__stdcall *mem_0092568C)(void* hWnd);

void __thiscall fn_00453620(void* self) {
    ext_0044CF30(self);
    ext_0044E190(self);
    ext_0044D8E0(self);
    ext_00451BE0(self, 1);
    ext_00452120(self);
    ext_00452580(self);
    ext_00450B00(self);
    ext_0044F780(self);
    ext_00452830(self);
    ext_004510E0(self);
    void* hWnd = lift_field<void*>(self, 0x20);
    mem_0092568C(hWnd);
}
} // namespace lift_00453620

// [0x00453680]
namespace lift_00453680 {
// @name refreshDialogAndUpdateWindow
// @summary Refreshes list boxes, selection fields, tab visibility, control enable states, and layout, then calls UpdateWindow on the dialog HWND.
// @field Self +0x20 void* m_hWnd

extern void __thiscall ext_00451BE0(void* self, uint8_t flag); // TabDialog::refreshListBoxSelection_00451BE0
extern void __thiscall ext_00452120(void* self); // populateCharacterListBoxes
extern void __thiscall ext_00452580(void* self); // populateListBoxFromContainer
extern void __thiscall ext_00450B00(void* self); // TabDialog::updateMultiSelectionFields_00450B00
extern void __thiscall ext_0044F780(void* self); // TabDialog::updateTabVisibility
extern void __thiscall ext_00452830(void* self); // refreshControlEnableStates
extern void __thiscall ext_004510E0(void* self); // layoutToClientRect_004510E0
extern int32_t (__stdcall *mem_0092568C)(void* hWnd);

void __thiscall fn_00453680(void* self) {
    ext_00451BE0(self, 1);
    ext_00452120(self);
    ext_00452580(self);
    ext_00450B00(self);
    ext_0044F780(self);
    ext_00452830(self);
    ext_004510E0(self);
    void* hWnd = *reinterpret_cast<void* const*>(reinterpret_cast<const uint8_t*>(self) + 0x20);
    mem_0092568C(hWnd);
}
} // namespace lift_00453680

// [0x00453B90]
namespace lift_00453B90 {
// @name sendMessage147AndRefresh
// @summary Sends message 0x147 to the window at +0xCC with zero args, stores the result at +0xA4, then tail-calls the refresh routine fn_00453680 with the same this pointer.
// @field Unknown +0xA4 LRESULT field_0xa4
// @field Unknown +0xCC HWND field_0xcc

// IAT slot read by the original asm: mem_00925694 (SendMessageA).
// The call routes through ext_SendMessageA; the tail jump routes through ext_00453680.
extern const uint32_t mem_00925694;
extern LRESULT __stdcall ext_SendMessageA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
extern void __thiscall ext_00453680(void* self); // refreshDialogAndUpdateWindow

void Unknown_sendMessage147AndRefresh(void* self) {
    [[maybe_unused]] const uint32_t* iat_slots[] = {&mem_00925694};

    HWND hwnd = lift_field<HWND>(self, 0xcc);
    LRESULT result = ext_SendMessageA(hwnd, 0x147, 0, 0);
    lift_field<LRESULT>(self, 0xa4) = result;

    ext_00453680(self);
}
} // namespace lift_00453B90

// [0x0045D1D0]
namespace lift_0045D1D0 {
// @name CTreeCtrl::call_insertNodeRecursive
// @class CTreeCtrl
// @summary Iterates two child pointers on target object and invokes ext_0045CC30 when their vtable+0x78 predicate returns true
// @field Target +0x179 uint8_t field_0x179
// @field Target +0x17C void* field_0x17c[2]

extern void __thiscall ext_0045CC30(void* self, void* arg1, uint32_t arg2, uint32_t arg3); // CTreeCtrl::insertNodeRecursive

void __thiscall sub_0045D1D0(void* self, void* target, uint32_t arg2) {
    if (!target) {
        return;
    }
    if (lift_field<uint8_t>(target, 0x179) != 0) {
        return;
    }

    for (int32_t i = 1; i >= 0; --i) {
        void* item = lift_field<void*>(target, 0x17C + i * 4);
        if (item) {
            using PredFn = uint8_t(__thiscall*)(void*);
            void** vtable = *reinterpret_cast<void***>(item);
            auto pred = reinterpret_cast<PredFn>(vtable[0x78 / 4]);
            if (pred(item) != 0) {
                ext_0045CC30(self, item, arg2, 0xFFFF0001u);
            }
        }
    }
}
} // namespace lift_0045D1D0

// [0x0045CC30]
namespace lift_0045CC30 {
// @name CTreeCtrl::insertNodeRecursive
// @class CTreeCtrl
// @summary Inserts a node into the tree control if its vtable+0x78 predicate passes, then recursively inserts its children grouped by RTTI type.
// @field Node +0x7c void* children_vec_begin (at +0x80) / children_vec_end (at +0x84)

extern uint32_t __thiscall ext_0045B850(void* self, void* obj, uint32_t hParent, uint32_t hInsertAfter); // getDynamicTypeIdBase13
extern uint32_t __thiscall ext_0045B720(void* self, void* obj, uint32_t arg1); // getDynamicTypeIdBase1
extern uint32_t __thiscall ext_0045C8C0(void* self, void* obj, uint32_t nImage, uint32_t nSelectedImage, uint32_t hParent, uint32_t hInsertAfter); // CTreeCtrl::findOrInsertItem
extern uint32_t __thiscall ext_006A643C(void* self); // thunk_MFC80_ord_3401
extern uint32_t __thiscall ext_00584C00(void* self); // getByteField68
extern void __thiscall ext_0045C0C0(void* self, uint32_t hItem, uint8_t flag); // updateControlStateAndDispatch
extern void __thiscall ext_006A6442(void* self, uint32_t hItem, uint32_t mask, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, void* lParam); // thunk_MFC80_ord_5868
extern void* __cdecl ext_006A6E9E(void* src, uint32_t vfDelta, uint32_t srcType, uint32_t dstType, uint32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern uint8_t __thiscall ext_0045B6F0(void* self, void* obj); // isObjectActiveAndFlagged
extern uint32_t __thiscall ext_0045CC30(void* self, void* obj, uint32_t hParent, uint32_t hInsertAfter); // CTreeCtrl::insertNodeRecursive
extern void __thiscall ext_0045D1D0(void* self, void* target, uint32_t hItem); // CTreeCtrl::call_insertNodeRecursive
extern void (*mem_00925134)(void); // "P{b"

uint32_t __thiscall fn_0045CC30(void* self, void* obj, uint32_t hParent, uint32_t hInsertAfter) {
    using PredFn = uint8_t(__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(obj);
    PredFn pred = reinterpret_cast<PredFn>(vtable[0x78 / 4]);
    if (!pred(obj)) {
        return 0;
    }

    uint32_t img1 = ext_0045B850(self, obj, hParent, hInsertAfter);
    uint32_t img2 = ext_0045B720(self, obj, img1);
    uint32_t hItem = ext_0045C8C0(self, obj, img2, img1, hParent, hInsertAfter);

    if (ext_006A643C(self) & 0x100) {
        uint8_t flag = static_cast<uint8_t>(ext_00584C00(obj));
        ext_0045C0C0(self, hItem, flag);
    }

    ext_006A6442(self, hItem, 4, 0, 0, 0, 0, 0, obj);

    void** vec_begin = lift_field<void**>(obj, 0x80);
    void** vec_end = lift_field<void**>(obj, 0x84);
    if (vec_begin > vec_end) {
        mem_00925134();
    }

    for (void** it = vec_begin; it != vec_end; ++it) {
        void* cast = ext_006A6E9E(*it, 0, 0xa2e2bc, 0xa2fb54, 0);
        if (cast) {
            cast = static_cast<char*>(cast) + 4;
        }
        if (ext_0045B6F0(self, cast)) {
            ext_0045CC30(self, *it, hItem, 0xffff0002u);
        }
    }

    for (void** it = vec_begin; it != vec_end; ++it) {
        void* cast = ext_006A6E9E(*it, 0, 0xa2e2bc, 0xa2fb78, 0);
        if (ext_0045B6F0(self, cast)) {
            ext_0045CC30(self, *it, hItem, 0xffff0002u);
        }
    }

    for (void** it = vec_begin; it != vec_end; ++it) {
        void* ebp = ext_006A6E9E(*it, 0, 0xa2e2bc, 0xa2fbbc, 0);
        void* c1 = ext_006A6E9E(*it, 0, 0xa2e2bc, 0xa30680, 0);
        void* c2 = ext_006A6E9E(*it, 0, 0xa2e2bc, 0xa3065c, 0);
        void* c3 = ext_006A6E9E(*it, 0, 0xa2e2bc, 0xa30634, 0);
        if (ext_0045B6F0(self, ebp) && !c1 && !c2 && !c3) {
            uint32_t childItem = ext_0045CC30(self, *it, hItem, 0xffff0002u);
            ext_0045D1D0(self, ebp, childItem);
        }
    }

    const uint32_t rtti_types[] = {0xa2fc0c, 0xa2fbe4, 0xa2fc50, 0xa2fc74};
    for (uint32_t dst_type : rtti_types) {
        for (void** it = vec_begin; it != vec_end; ++it) {
            void* cast = ext_006A6E9E(*it, 0, 0xa2e2bc, dst_type, 0);
            if (ext_0045B6F0(self, cast)) {
                ext_0045CC30(self, *it, hItem, 0xffff0002u);
            }
        }
    }

    return hItem;
}
} // namespace lift_0045CC30

// [0x00454BE0]
namespace lift_00454BE0 {
// @name setField120AndSubobjectField10
// @summary Sets the 32-bit integer field at offset 0x120 and forwards the value to subobject at +0x10C via ext_00454BB0.
// @field unknown +0x120 uint32_t field_0x120

extern void __thiscall ext_00454BB0(void* subobj, uint32_t val); // setField10

void __thiscall sub_00454BE0(void* self, uint32_t val) {
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x120) = val;
    ext_00454BB0(reinterpret_cast<uint8_t*>(self) + 0x10C, val);
}
} // namespace lift_00454BE0

// [0x00455CD0]
namespace lift_00455CD0 {
extern int __fastcall ext_004090C0(void* self); // isModeE81COrE81D
extern int __fastcall ext_00455CB0(void* self); // isModeE81COrE81D

// @name checkModeE81COrE81DByState
// @class ButtonPanel
// @summary Dispatches to isModeE81COrE81D (0x00455CB0 or 0x004090C0) based on whether field_0x98 is 0xA or 0xB.
// @field Self +0x98 int32_t field_0x98
extern int __fastcall fn_00455CD0(void* self) {
    int32_t state = lift_field<int32_t>(self, 0x98);
    if (state == 0xA || state == 0xB) {
        return ext_00455CB0(self);
    }
    return ext_004090C0(self);
}
} // namespace lift_00455CD0
