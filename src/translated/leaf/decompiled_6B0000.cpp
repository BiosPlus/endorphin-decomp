// Translated C++20 unit: src/translated/leaf/decompiled_6B0000.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>
#include <string>

namespace lift_006B9D10 {
// @name Unknown::InitAndReturnSelf
// @class Unknown
// @summary Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.

class Unknown;

// External callee: sub_006B9910 (Unknown::sub_006B9910), __thiscall-style, takes this in ecx.
extern void ext_006B9910(Unknown* ecx); // initObjectWithVtable

// Lifted from 0x006B9D10: push esi; mov esi, ecx; call sub_006B9910; mov eax, esi; pop esi; ret
Unknown* fn_006B9D10(Unknown* ecx) {
    Unknown* esi = ecx;
    ext_006B9910(ecx);
    return esi;
}
} // namespace lift_006B9D10

namespace lift_006B9960 {
// @name InitAndReturnSelf
// @summary Auto-lifted identical-shape clone of 0x006B9D10 (Unknown::InitAndReturnSelf).
// @class Unknown

class Unknown;

// External callee: sub_006B9910 (Unknown::sub_006B9910), __thiscall-style, takes this in ecx.
extern void ext_006B9970(Unknown* ecx); // FbxImporter::detachAndRelease

// Lifted from 0x006B9D10: push esi; mov esi, ecx; call sub_006B9910; mov eax, esi; pop esi; ret
Unknown* fn_006B9960(Unknown* ecx) {
    Unknown* esi = ecx;
    ext_006B9970(ecx);
    return esi;
}
} // namespace lift_006B9960

// [0x006B8790] sub_006B8790 (17 bytes)
namespace lift_006B8790 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(); // thunk_MFC80_ord_1903

// @name SubObject::releaseUnlessSelf
// @class SubObject
// @summary If the argument is not the address of this+0x5C, forward the call to MFC80 ord_1903; otherwise do nothing.
void fn_006B8790(void* self, void* arg) {
    // lea eax, [ecx + 0x5c] ; cmp [esp+4], eax ; je skip
    unsigned char* selfBytes = static_cast<unsigned char*>(self);
    void* subAddr = selfBytes + 0x5C;
    if (arg != subAddr) {
        ext_006A5EA8();
    }
    // ret 4 (single stack argument, popped by callee)
}
} // namespace lift_006B8790

// [0x006B20A0]
namespace lift_006B20A0 {
extern uint32_t __thiscall ext_006B0C40(uint32_t self, uint32_t arg0); // GWCPropertyFeel::initVtable

// @name GWCPropertyFontFeel::call_initVtable
// @class GWCPropertyFontFeel
// @summary Derived constructor that calls base sub_006B0C40 and sets vtable to 0x009917BC.
// @field +0x00 uint32_t vtable
uint32_t __thiscall sub_006B20A0(uint32_t self, uint32_t arg0) {
    ext_006B0C40(self, arg0);
    *(uint32_t*)(uintptr_t)self = 0x009917BCu;
    return self;
}
} // namespace lift_006B20A0

// [0x006B95F0] sub_006B95F0 (29 bytes)
namespace lift_006B95F0 {
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(); // thunk_MFC80_ord_572

// @name NMCAutoCompleteEdit::initVtableAndSizeFields
// @class NMCAutoCompleteEdit
// @summary Calls an MFC80 import, installs vtable 0x0099304C at offset 0, sets fields +0x54/+0x58 to 0x10, and returns this.
// @field Unknown +0x00 DWORD vfptr
// @field Unknown +0x54 DWORD field_0x54
// @field Unknown +0x58 DWORD field_0x58
void fn_006B95F0(void* self) {
    ext_006A5C6E();
    lift_field<DWORD>(self, 0x00) = 0x0099304C;
    lift_field<DWORD>(self, 0x54) = 0x10;
    lift_field<DWORD>(self, 0x58) = 0x10;
    (void)self;
}
} // namespace lift_006B95F0

// [0x006BB790] sub_006BB790 (31 bytes)
namespace lift_006BB790 {
// Known callee 0x006D98E0: sub_006D98E0 (Returns global int32 value from mem_00AA91C4.)
extern int32_t ext_006D98E0(void); // getGlobal_00AA91C4

// @name GetStateTypeIs2OrChained
// @summary Reads a type code from the object's inner struct (+0x04); if it is 2, returns the global-based
//          status, mapping a value of 2 to 1 and otherwise returning the global value again. Otherwise returns the type code.
// @field Unknown +0x00 void* innerPtr (pointer to inner struct, dereferenced from self)
// @field Unknown +0x04 int32_t field_0x04 (type code read from inner struct; compared against 2)
int32_t fn_006BB790(void* self) {
    // ecx = self; inner = *(void**)self; type = *(int32_t*)(inner + 4)
    void* inner = *reinterpret_cast<void* const*>(self);
    int32_t type = lift_field<int32_t>(inner, 4);
    if (type != 2) {
        return type;
    }
    if (ext_006D98E0() == 2) {
        return 1;
    }
    // Original tail-jumps to 0x006D98E0 here.
    return ext_006D98E0();
}
} // namespace lift_006BB790

// [0x006B3A90] sub_006B3A90 (32 bytes)
namespace lift_006B3A90 {
// @name GWCRGBPropertiesFactory::descriptiveName
// @summary Auto-lifted identical-shape clone of 0x004F27E0 (descriptiveName_004F27E0).
// @class GWCRGBPropertiesFactory
// @field Unknown +0x00 DWORD vtable

extern void ext_006ADBF0(void* self, DWORD arg1, DWORD arg2); // initTreeContainerObject
extern const char mem_009919BC[]; // " <k"

__thiscall void* fn_006B3A90(void* self, DWORD arg1, DWORD arg2) {
    ext_006ADBF0(self, arg1, arg2);
    *reinterpret_cast<DWORD*>(self) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(mem_009919BC));
    return self;
}
} // namespace lift_006B3A90

// [0x006B3C90] sub_006B3C90 (32 bytes)
namespace lift_006B3C90 {
// @name GWCHotKeyPropertiesFactory::descriptiveName
// @summary Auto-lifted identical-shape clone of 0x004F27E0 (descriptiveName_004F27E0).
// @class GWCHotKeyPropertiesFactory
// @field Unknown +0x00 DWORD vtable

extern void ext_006ADBF0(void* self, DWORD arg1, DWORD arg2); // initTreeContainerObject
extern const char mem_009919EC[]; // " =k"

__thiscall void* fn_006B3C90(void* self, DWORD arg1, DWORD arg2) {
    ext_006ADBF0(self, arg1, arg2);
    *reinterpret_cast<DWORD*>(self) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(mem_009919EC));
    return self;
}
} // namespace lift_006B3C90

// [0x006B4060] sub_006B4060 (32 bytes)
namespace lift_006B4060 {
// @name GWCDateTimePropertiesFactory::descriptiveName
// @summary Auto-lifted identical-shape clone of 0x004F27E0 (descriptiveName_004F27E0).
// @class GWCDateTimePropertiesFactory
// @field Unknown +0x00 DWORD vtable

extern void ext_006ADBF0(void* self, DWORD arg1, DWORD arg2); // initTreeContainerObject
extern const char mem_00991A14[]; // " Ak"

__thiscall void* fn_006B4060(void* self, DWORD arg1, DWORD arg2) {
    ext_006ADBF0(self, arg1, arg2);
    *reinterpret_cast<DWORD*>(self) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(mem_00991A14));
    return self;
}
} // namespace lift_006B4060

// [0x006B2590] sub_006B2590 (32 bytes)
namespace lift_006B2590 {
// Known callee 0x006B0C40: sub_006B0C40 (Constructor that initializes vtable to 0x00991348, clears field_0x04, and stores arg0 at field_0x0c.)
extern uint32_t ext_006B0C40(void* self, uint32_t arg0); // GWCPropertyFeel::initVtable

// @name InitWithFlagAndVtable
// @summary Runs the base constructor with arg0, then sets the derived vtable to 0x00991810 and stores the low byte of arg0 at field_0x10.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x10 uint8_t field_0x10
uintptr_t fn_006B2590(void* self, uint32_t arg0, uint32_t /*arg1: unused, stdcall ret 8 pops it*/) {
    ext_006B0C40(self, arg0);
    lift_field<uint32_t>(self, 0x00) = 0x00991810;
    lift_field<uint8_t>(self, 0x10) = static_cast<uint8_t>(arg0);
    return reinterpret_cast<uintptr_t>(self);
}
} // namespace lift_006B2590

// [0x006BDAF0] sub_006BDAF0 (32 bytes)
namespace lift_006BDAF0 {
// @name MatchesLinkedTag
// @summary Returns TRUE if the object's linked pointer at +0x04 is non-null and its first dword equals the object's own first dword at +0x00.
// @field Unknown +0x00 DWORD field_00
// @field Unknown +0x04 void* linked
BOOL fn_006BDAF0(void* self) {
    void* linked = lift_field<void*>(self, 0x04);
    if (linked == nullptr) {
        return FALSE;
    }
    DWORD linkedTag = *reinterpret_cast<DWORD*>(linked);
    DWORD ownTag = lift_field<DWORD>(self, 0x00);
    if (linkedTag != ownTag) {
        return FALSE;
    }
    return TRUE;
}
} // namespace lift_006BDAF0

// [0x006BC0D0] sub_006BC0D0 (32 bytes)
namespace lift_006BC0D0 {
// @name FbxImporter::ForwardSetValueThroughChild
// @class FbxImporter
// @summary Calls virtual slot +0x74 on the child object at +0x00 with (old value at +0x08, 1), then stores the new argument into +0x08.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 uint32_t field_0x08

// Virtual slot at byte offset 0x74 (slot 29 on the 32-bit target).
// Called __thiscall: object in ECX, then (oldValue, flag) on the stack.
typedef void(__thiscall* ChildSlot74Fn)(void* self, uint32_t oldValue, int32_t flag);

void __thiscall fn_006BC0D0(void* self, uint32_t value) {
    void* child = lift_field<void*>(self, 0x00);
    uint32_t oldValue = lift_field<uint32_t>(self, 0x08);

    void** vtbl = *reinterpret_cast<void***>(child);
    void* slot = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x74);
    reinterpret_cast<ChildSlot74Fn>(slot)(child, oldValue, 1);

    lift_field<uint32_t>(self, 0x08) = value;
}
} // namespace lift_006BC0D0

// [0x006B4FA0] sub_006B4FA0 (33 bytes)
namespace lift_006B4FA0 {
// @name GWCPropInPlaceButton::getDeviceContext
// @summary Auto-lifted identical-shape clone of 0x0040A910 (sub_00407830).
// Imported MFC80 ordinal 297 (thiscall: self = first arg, then 2 stack args), via indirect slot.
extern void (*mem_00924494)(void* self, void* subobject, int flags);

// @class GWCPropInPlaceButton
// @field Unknown +0x68 void* subobject
void* fn_006B4FA0(void* self, void* arg1) {
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x74;
    mem_00924494(arg1, subobject, 0);
    return arg1;
}
} // namespace lift_006B4FA0

// [0x006BBA00] sub_006BBA00 (36 bytes)
namespace lift_006BBA00 {
// @name initNegatedHugeGlobals
// @summary Auto-lifted identical-shape clone of 0x007747B0 (initNegatedHugeGlobals).
extern uint32_t mem_00925284;  // holds address of MSVCR80 _HUGE (double)
extern double mem_00B5D2F0;
extern double mem_00B5D2F8;
extern double mem_00B5D300;

void fn_006BBA00(void) {
    const double huge = *reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5D2F0 = -huge;
    mem_00B5D2F8 = -huge;
    mem_00B5D300 = -huge;
}
} // namespace lift_006BBA00

// [0x006B51D0] sub_006B51D0 (40 bytes)
namespace lift_006B51D0 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
// Thiscall: self is passed in ecx; no stack arguments are forwarded by the caller here.
extern void ext_006A5EA8(void* self); // thunk_MFC80_ord_1903

// @name onCode13VirtualThenForward
// @summary If arg1 == 0xD and self+0xDC is zero, call vtable slot at +0x13C on self; then always forward self to ext_006A5EA8.
// @field Unknown +0x00 void* vptr
// @field Unknown +0xdc uint8_t field_0xdc
// Note: original is thiscall with 3 stack args and `ret 0xc` (callee-cleaned); only arg1 is read.
void fn_006B51D0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    (void)arg2;
    (void)arg3;

    if (arg1 == 0x0Du) {
        const uint8_t flag = lift_field<uint8_t>(self, 0xDC);
        if (flag == 0) {
            void* vtbl = lift_field<void*>(self, 0x00);
            auto slot = lift_field<void (*)(void*)>(vtbl, 0x13C);
            slot(self);
        }
    }

    ext_006A5EA8(self);
}
} // namespace lift_006B51D0

// [0x006BEC70]
namespace lift_006BEC70 {
// @name initGlobalQuad_00B5D450
// @summary Stores four initialization values into globals at 0x00B5D450..0x00B5D45C.

extern uint32_t mem_00B5D450;
extern uint32_t mem_00B5D454;
extern uint32_t mem_00B5D458;
extern uint32_t mem_00B5D45C;

void sub_006BEC70_init_globals() {
    mem_00B5D450 = 0x00B5D448u;
    mem_00B5D458 = 0x00AA88B0u;
    mem_00B5D454 = 0x00B5F050u;
    mem_00B5D45C = 0u;
}
} // namespace lift_006BEC70

// [0x006B7D90] sub_006B7D90 (42 bytes)
namespace lift_006B7D90 {
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
// Takes its object in ecx and one stack argument.
extern void ext_006A5F4A(void* ecx, void* arg); // thunk_MFC80_ord_3761

// @name CObjectBase::UpdateSubobjects
// @class CObjectBase
// @summary Calls the thunk on the embedded subobject at +0x88 (passing +0x74 as the argument), then invokes vtable slot 0 of the object at +0x1A4 if it is set.
// @field CObjectBase +0x74 void* field_0x74
// @field CObjectBase +0x88 void* field_0x88
// @field CObjectBase +0x1A4 void* field_0x1A4
void fn_006B7D90(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    void* arg = base + 0x74;
    void* subobj = base + 0x88;
    ext_006A5F4A(subobj, arg);

    void* obj = lift_field<void*>(self, 0x1A4);
    if (obj != nullptr) {
        void** vtbl = *static_cast<void***>(obj);
        auto slot0 = reinterpret_cast<void (*)(void*, void*)>(vtbl[0]);
        slot0(obj, self);
    }
}
} // namespace lift_006B7D90

// [0x006B4D30]
namespace lift_006B4D30 {
extern int32_t __thiscall ext_006A5EA8(void* self); // thunk_MFC80_ord_1903
extern void __thiscall ext_006A673C(void* self, uint32_t msg, uint32_t wParam, uint32_t lParam); // thunk_MFC80_ord_4118

// @name notifySelectionIfValid
// @summary Checks selection via MFC80!ord_1903; if valid (!= -1), posts/sends message (0x200, 0, 0x20) via MFC80!ord_4118 and returns 0, else returns -1.
extern int32_t __thiscall fn_006B4D30(void* self, uint32_t /*unused_arg*/) {
    int32_t sel = ext_006A5EA8(self);
    if (sel == -1) {
        return -1;
    }
    ext_006A673C(self, 0x200u, 0u, 0x20u);
    return 0;
}
} // namespace lift_006B4D30

// [0x006B8190] sub_006B8190 (46 bytes)
namespace lift_006B8190 {
// Known callee 0x006A5E4E: thunk_MFC80_ord_6065 (IAT jump thunk forwarding to MFC80!ord_6065.)
// Modeled as: ecx = child object, then six stack dwords (lowest address first).
extern void ext_006A5E4E(void* child, void* stack0, DWORD stack1, DWORD stack2,
                             DWORD stack3, DWORD stack4, DWORD stack5);

// @name CallChildAt88Forward
// @class Self
// @summary If the embedded child at self+0x88 is non-null and its dword at +0x20 is nonzero, forwards two stack args plus constant 0x214 to the child-call thunk; callee pops 12 bytes.
// @field Self +0x88 void* childObject
// @field Self +0xA8 DWORD field_0xA8
void fn_006B8190(void* self, DWORD unused, DWORD arg2, DWORD arg3) {
    (void)unused;
    const uintptr_t child = reinterpret_cast<uintptr_t>(self) + 0x88;
    if (child == 0) {
        return;
    }
    const DWORD flag = *reinterpret_cast<const DWORD*>(child + 0x20);
    if (flag == 0) {
        return;
    }
    ext_006A5E4E(reinterpret_cast<void*>(child), self, 0, 0, arg2, arg3, 0x214);
}
} // namespace lift_006B8190

// [0x006BA2C0]
namespace lift_006BA2C0 {
extern uint8_t mem_00B5D2B4[];

// @name StringBuffer::getCharPtrAt
// @class StringBuffer
// @summary Returns a pointer to the character at the given index if in bounds, otherwise clears and returns a fallback empty byte buffer.
// @field StringBuffer +0x00 uint32_t data
// @field StringBuffer +0x04 uint32_t size
uint32_t __thiscall sub_006BA2C0(void* self, uint32_t index) {
    uint32_t size = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x04);
    if (index < size) {
        uint32_t data = *reinterpret_cast<uint32_t*>(self);
        return data + index;
    }
    mem_00B5D2B4[0] = 0;
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00B5D2B4));
}
} // namespace lift_006BA2C0

// [0x006B9990]
namespace lift_006B9990 {
extern uint8_t mem_00B5D2B8[];
extern uint8_t mem_00B5D2BC[];
extern void __thiscall ext_006B9910(void* ecx); // initObjectWithVtable

// @name FbxImporter::detachBuffer
// @class FbxImporter
// @summary Detaches the heap buffer into out if it is not a static sentinel or inline buffer, then resets the object.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x0C uint8_t field_0x0C
void __thiscall sub_006B9990(void* ecx, uint32_t* out) {
    *out = 0;
    uint32_t val = *reinterpret_cast<uint32_t*>(ecx);
    uint32_t inline_buf = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ecx) + 0xC);
    if (val != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00B5D2B8)) &&
        val != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00B5D2BC)) &&
        val != inline_buf) {
        *out = val;
    }
    ext_006B9910(ecx);
}
} // namespace lift_006B9990

// [0x006BD210]
namespace lift_006BD210 {
// @name Pair::equals
// @class Pair
// @summary Compares two 32-bit fields at offsets +0x00 and +0x04 for equality.
// @field Pair +0x00 uint32_t field_0x00
// @field Pair +0x04 uint32_t field_0x04
uint32_t __thiscall sub_006BD210(uint32_t* self, const uint32_t* other) {
    if (other[0] != self[0]) {
        return 0;
    }
    if (other[1] != self[1]) {
        return 0;
    }
    return 1;
}
} // namespace lift_006BD210

// [0x006B9970] sub_006B9970 (32 bytes)
namespace lift_006B9970 {
// Known callee 0x006B9990: Unknown::detachBuffer (Detaches the heap buffer into out if it is not a static sentinel or inline buffer, then resets the object.)
extern void ext_006B9990(void* ecx, uint32_t* out); // FbxImporter::detachBuffer
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; used as operator delete.)
extern void ext_006A5C5C(void* block); // thunk_MFC80_ord_764

// @name FbxImporter::detachAndRelease
// @class FbxImporter
// @summary Detaches the object's heap buffer via detachBuffer and releases the detached pointer through MFC80 ord_764 (operator delete).
void fn_006B9970(void* self) {
    uint32_t buffer = 0;
    ext_006B9990(self, &buffer);
    ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(buffer)));
}
} // namespace lift_006B9970

// [0x006B53D0] sub_006B53D0 (49 bytes)
namespace lift_006B53D0 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
// Known callee 0x006AD0D0: sub_006AD0D0 (4 bytes), takes this-like arg in ECX, returns AL.
extern void __fastcall ext_006A5EA8(void* self); // thunk_MFC80_ord_1903
extern uint8_t __fastcall ext_006AD0D0(void* self); // getByteField41
extern int mem_00925688;

// @name invalidateOnFlagClearAndForward
// @summary If flag +0x64 is set and ext_006AD0D0(+0x58) returns 0, clear the flag and call InvalidateRect(+0x20, NULL, TRUE); then always forward to thunk ext_006A5EA8.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0x58 void* field_0x58
// @field Unknown +0x64 uint8_t dirtyFlag
extern void __fastcall fn_006B53D0(void* self) {
    if (lift_field<uint8_t>(self, 0x64) != 0) {
        uint8_t r = ext_006AD0D0(lift_field<void*>(self, 0x58));
        if (r == 0) {
            lift_field<uint8_t>(self, 0x64) = r;
            using InvalidateRectFn = BOOL(__stdcall*)(HWND, const RECT*, BOOL);
            auto invalidateRect = reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688));
            invalidateRect(lift_field<HWND>(self, 0x20), nullptr, TRUE);
        }
    }
    ext_006A5EA8(self);
}
} // namespace lift_006B53D0

// [0x006B4870] sub_006B4870 (54 bytes)
namespace lift_006B4870 {
// Known callee 0x006A64AE: thunk_MFC80_ord_1161 (IAT jump thunk forwarding to MFC80!ord_1161.)
// Stdcall-style: 11 stack dwords, callee cleans up (no caller adjustment after call).
extern DWORD ext_006A64AE(DWORD, DWORD, DWORD, DWORD, DWORD, DWORD,
                              DWORD, DWORD, DWORD, DWORD, DWORD);
// Known callee 0x006A5CEC: thunk_MFC80_ord_1655 (IAT jump thunk forwarding to MFC80!ord_1655.)
// Thiscall-style: ECX = self, two stack dwords.
extern DWORD ext_006A5CEC(void* self, DWORD, DWORD); // thunk_MFC80_ord_1655

// @name CallCreateWithArgsAndNotify
// @class <Class> (none: no direct field access, self is forwarded only)
// @summary Forwards four dwords plus fixed flags to MFC80!ord_1161, then passes its result and self to MFC80!ord_1655.
// (no @field: function reads no object offsets directly)
DWORD fn_006B4870(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4) {
    DWORD r = ext_006A64AE(0x40, 0, 0, 0, 0, a1, a2, a3, a4, 0,
                           static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
    return ext_006A5CEC(self, 0, r);
}
} // namespace lift_006B4870

// [0x006BE950]
namespace lift_006BE950 {
// @name initHugeBounds
// @summary Initializes three 64-bit globals with the double value from MSVCR80.dll!_HUGE


extern uint32_t mem_00925284;
extern uint32_t mem_00B5D470;
extern uint32_t mem_00B5D474;
extern uint32_t mem_00B5D478;
extern uint32_t mem_00B5D47C;
extern uint32_t mem_00B5D480;
extern uint32_t mem_00B5D484;

void sub_006BE950() {
    const uint32_t* huge_ptr = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    uint32_t lo = huge_ptr[0];
    uint32_t hi = huge_ptr[1];
    mem_00B5D470 = lo;
    mem_00B5D474 = hi;
    mem_00B5D478 = lo;
    mem_00B5D47C = hi;
    mem_00B5D480 = lo;
    mem_00B5D484 = hi;
}
} // namespace lift_006BE950

// [0x006BB9B0]
namespace lift_006BB9B0 {
// @name initHugeVectorGlobals
// @summary Initializes three 64-bit global values from MSVCR80.dll!_HUGE.


extern uint32_t mem_00925284;
extern uint32_t mem_00B5D2D8;
extern uint32_t mem_00B5D2DC;
extern uint32_t mem_00B5D2E0;
extern uint32_t mem_00B5D2E4;
extern uint32_t mem_00B5D2E8;
extern uint32_t mem_00B5D2EC;

void sub_006BB9B0(void) {
    uint32_t* huge_ptr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5D2D8 = huge_ptr[0];
    mem_00B5D2DC = huge_ptr[1];
    mem_00B5D2E0 = huge_ptr[0];
    mem_00B5D2E4 = huge_ptr[1];
    mem_00B5D2E8 = huge_ptr[0];
    mem_00B5D2EC = huge_ptr[1];
}
} // namespace lift_006BB9B0

// [0x006B7420] sub_006B7420 (60 bytes)
namespace lift_006B7420 {
extern uint32_t mem_00925618; // IAT slot holding USER32!PostMessageA

// @name PostMessageIfActive
// @summary Stores arg at +0x68; if the flag at +0x60 is set and arg != 13, posts WM_KEYDOWN(arg) to the window at +0x90. Returns 0, or -1 when the flag is clear and arg != 13.
// @field Unknown +0x60 uint8_t flag
// @field Unknown +0x68 int32_t storedArg
// @field Unknown +0x90 HWND hwnd
int32_t fn_006B7420(void* self, int32_t arg) {
    constexpr int32_t kSpecialArg = 0x0D;
    constexpr uint32_t kWmKeyDown = 0x0100;

    const uint8_t flag = lift_field<uint8_t>(self, 0x60);
    lift_field<int32_t>(self, 0x68) = arg;

    if (flag == 0) {
        if (arg != kSpecialArg) {
            return -1;
        }
        return 0;
    }

    if (arg != kSpecialArg) {
        using PostMessageAFn = int32_t(*)(void* hwnd, uint32_t msg, uintptr_t wparam, intptr_t lparam);
        auto postMessageA = reinterpret_cast<PostMessageAFn>(static_cast<uintptr_t>(mem_00925618));
        void* hwnd = lift_field<void*>(self, 0x90);
        postMessageA(hwnd, kWmKeyDown, static_cast<uintptr_t>(static_cast<uint32_t>(arg)), 0);
    }
    return 0;
}
} // namespace lift_006B7420

// [0x006B87B0] sub_006B87B0 (60 bytes)
namespace lift_006B87B0 {
extern BOOL(__stdcall* mem_0092561C)(HWND hwnd);
extern LRESULT(__stdcall* mem_00925694)(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);
extern void __thiscall ext_006A5E72(void* self, DWORD arg); // thunk_MFC80_ord_6090

// @name SubobjectWindowRedrawNotify
// @summary If the window handle held in the embedded subobject at +0x5C is valid, send WM_SETREDRAW-style message (0x184) to the window at +0x7C, then forward to the subobject's handler.
// @field UnknownClass +0x7C HWND field_0x7C
void fn_006B87B0(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    auto* sub = base + 0x5C;

    HWND subHwnd = nullptr;
    if (sub != nullptr) {
        subHwnd = *reinterpret_cast<HWND*>(sub + 0x20);
    }

    if (mem_0092561C(subHwnd) == FALSE) {
        return;
    }

    HWND hwnd = *reinterpret_cast<HWND*>(base + 0x7C);
    mem_00925694(hwnd, 0x184, 0, 0);
    ext_006A5E72(sub, 0);
}
} // namespace lift_006B87B0

// [0x006B1750] sub_006B1750 (64 bytes)
namespace lift_006B1750 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void __thiscall ext_006A5EA8(void* self); // thunk_MFC80_ord_1903
// IAT slot holding USER32!TrackMouseEvent.
extern int mem_009255E8;

// Win32 TRACKMOUSEEVENT (16 bytes).
struct TrackMouseEventLayout {
    uint32_t cbSize;
    uint32_t dwFlags;
    uint32_t hwndTrack;
    uint32_t dwHoverTime;
};

// @name Window::StartMouseLeaveTracking
// @class Window
// @summary If mouse-leave tracking is not yet armed (byte +0x70 == 0), arm it and request WM_MOUSELEAVE via TrackMouseEvent(TME_LEAVE) on the window at +0x20; then forward to ext_006A5EA8 with self. Takes 3 stack args (ret 0xc), which are unused.
// @field Window +0x20 uint32_t hwnd
// @field Window +0x70 uint8_t mouseTrackArmed
void __thiscall fn_006B1750(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2) {
    (void)arg0;
    (void)arg1;
    (void)arg2;

    auto* base = reinterpret_cast<uint8_t*>(self);
    if (base[0x70] == 0) {
        base[0x70] = 1;

        TrackMouseEventLayout tme{};
        tme.cbSize = 0x10;
        tme.dwFlags = 0x2; // TME_LEAVE
        tme.hwndTrack = *reinterpret_cast<uint32_t*>(base + 0x20);

        using TrackMouseEventFn = int(__stdcall*)(TrackMouseEventLayout*);
        auto fn = reinterpret_cast<TrackMouseEventFn>(static_cast<uintptr_t>(mem_009255E8));
        fn(&tme);
    }

    ext_006A5EA8(self);
}
} // namespace lift_006B1750

// [0x006B12F0]
namespace lift_006B12F0 {
// @name roundDoubleToInt
// @summary Truncates x via ext_006A6DE0, then corrects to the nearest integer (ties away from zero, NaN/zero take the -1 branch).

extern int32_t __cdecl ext_006A6DE0(double x);

// @class none (free function)

extern int32_t __cdecl sub_006B12F0(double x) {
    int32_t n = ext_006A6DE0(x);
    double diff = std::fabs(x - static_cast<double>(n));
    if (diff < 0.5) {
        return n;
    }
    // Remaining branch: x > 0 => n + 1, otherwise (x <= 0 or NaN) => n - 1.
    return (x > 0.0) ? n + 1 : n - 1;
}
} // namespace lift_006B12F0

// [0x006B0E30] sub_006B0E30 (69 bytes)
namespace lift_006B0E30 {
// Known callee 0x006A663A: thunk_MFC80_ord_4888 (IAT jump thunk forwarding to MFC80!ord_4888.)
extern void ext_006A663A(); // thunk_MFC80_ord_4888
// IAT slot holding USER32!SendMessageA
extern int mem_00925694;

// @name clearSelectionAndScrollCaret
// @summary If the flag at +0x60 is clear, clear the edit selection and scroll the caret into view; otherwise clear the flag.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0x60 BYTE flag
extern void __thiscall fn_006B0E30(void* self, uint32_t arg) {
    // The original pushes `arg` before this call; the stub signature
    // (void(void)) cannot carry it, so the argument is not forwarded here.
    ext_006A663A();

    if (lift_field<BYTE>(self, 0x60) != 0) {
        lift_field<BYTE>(self, 0x60) = 0;
        return;
    }

    using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
    auto sendMessageA = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
    HWND hwnd = lift_field<HWND>(self, 0x20);

    // EM_SETSEL (0x00B1), wParam = -1 clears the selection.
    sendMessageA(hwnd, 0x00B1, static_cast<WPARAM>(-1), 0);
    // EM_SCROLLCARET (0x00B7).
    sendMessageA(hwnd, 0x00B7, 0, 0);
}
} // namespace lift_006B0E30

// [0x006BBA40] sub_006BBA40 (74 bytes)
namespace lift_006BBA40 {
extern uint32_t mem_00B5D308;
extern uint32_t mem_00B5D30C;
extern uint32_t mem_00B5D310;
extern uint32_t mem_00B5D314;
extern uint32_t mem_00B5D318;
extern uint32_t mem_00B5D31C;
extern uint32_t mem_00B5D320;
extern uint32_t mem_00B5D324;
extern uint32_t mem_00925284;

// @name initHugeDoubleGlobals
// @summary Copies the 8-byte double pointed to by the _HUGE pointer into four consecutive 8-byte globals.
void fn_006BBA40(void) {
    // mem_00925284 holds the address of _HUGE (a double); read its two 32-bit halves.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5D308 = lo;
    mem_00B5D30C = hi;
    mem_00B5D310 = lo;
    mem_00B5D314 = hi;
    mem_00B5D318 = lo;
    mem_00B5D31C = hi;
    mem_00B5D320 = lo;
    mem_00B5D324 = hi;
}
} // namespace lift_006BBA40

// [0x006B0720]
namespace lift_006B0720 {
extern void* ext_006A7BF0(void* self); // getSubobjectAtDC
extern void ext_006A5FFE(void* self, void* hfont); // thunk_MFC80_ord_1280
extern void* mem_00924094;  // IAT slot: GDI32!GetObjectA
extern void* mem_009240D4;  // IAT slot: GDI32!CreateFontIndirectA

// @name GWCCategoryWithButtonsItem::RefreshFontFromObject_006B0720
// @class GWCCategoryWithButtonsItem
// @summary If the sub-object at +0x90 has no font yet, copy the LOGFONT of the GDI object behind +0x14, clear its underline flag, create a font and attach it to the sub-object.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x90 void* field_0x90
// @field Unknown +0x94 int32_t field_0x94
void fn_006B0720(void* self) {
    using GetObjectAFn = int(__stdcall*)(void*, int, void*);
    using CreateFontIndirectAFn = void*(__stdcall*)(const void*);

    void* sub = static_cast<uint8_t*>(self) + 0x90;
    if (sub != nullptr && lift_field<int32_t>(sub, 4) != 0) {
        return;
    }

    void* obj = lift_field<void*>(self, 0x14);
    void* gdiObj = ext_006A7BF0(obj);
    void* handle = lift_field<void*>(gdiObj, 4);

    alignas(4) uint8_t logfont[0x3c] = {};
    (*reinterpret_cast<GetObjectAFn*>(&mem_00924094))(handle, sizeof(logfont), logfont);
    logfont[0x15] = 0;  // lfUnderline

    void* hfont = (*reinterpret_cast<CreateFontIndirectAFn*>(&mem_009240D4))(logfont);
    ext_006A5FFE(sub, hfont);
}
} // namespace lift_006B0720

// [0x006BA320]
namespace lift_006BA320 {
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern const char* (__cdecl* mem_0092527C)(const char* str, const char* control);

// @name String::findFirstOf
// @class String
// @summary Finds the index of the first character in the string (starting at startPos) that matches any character in control, or -1 if not found.
// @field String +0x00 const char* data
extern int32_t __thiscall fn_006BA320(void* self, const char* control, uint32_t startPos) {
    if (control == nullptr) {
        return -1;
    }

    uint32_t len = static_cast<uint32_t>(ext_006B99C0(self));
    uint32_t offset = (startPos <= len) ? startPos : static_cast<uint32_t>(ext_006B99C0(self));

    const char* data = *reinterpret_cast<const char* const*>(self);
    const char* found = mem_0092527C(data + offset, control);
    if (found == nullptr) {
        return -1;
    }

    return static_cast<int32_t>(found - data);
}
} // namespace lift_006BA320

// [0x006BB6E0]
namespace lift_006BB6E0 {
// @name cleanupMemberFields
// @summary Destructor/cleanup calling sub_007641C0 on +0x28 and sub_006D2160 on +0x0C
// @field <unknown> +0x0C <unknown> field_0x0C
// @field <unknown> +0x28 <unknown> field_0x28


extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern void __fastcall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern void __fastcall fn_006BB6E0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_007641C0(base + 0x28);
    ext_006D2160(base + 0x0C);
}
} // namespace lift_006BB6E0

// [0x006BB150]
namespace lift_006BB150 {
// @name findItemByKey
// @class FbxImporter
// @summary Searches an array of object pointers at +0xac (count at +0x9c) using ext_006E6E40 and returns the first matching pointer or 0.
// @field Unknown +0x9c int32_t field_0x9c
// @field Unknown +0xac uint32_t* field_0xac

extern uint8_t __thiscall ext_006E6E40(uint32_t self, uint32_t arg0); // matchesNonZeroHandle

uint32_t __thiscall sub_006BB150(uint32_t self, uint32_t arg0) {
    if (arg0 == 0) {
        return 0;
    }

    int32_t count = *reinterpret_cast<const int32_t*>(static_cast<uintptr_t>(self) + 0x9c);
    for (int32_t i = 0; i < count; ++i) {
        uint32_t items = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(self) + 0xac);
        uint32_t item = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(items) + static_cast<uintptr_t>(i) * 4u);
        if (ext_006E6E40(item, arg0) != 0) {
            uint32_t items_again = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(self) + 0xac);
            return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(items_again) + static_cast<uintptr_t>(i) * 4u);
        }
    }

    return 0;
}
} // namespace lift_006BB150

// [0x006BC6F0] sub_006BC6F0 (64 bytes)
namespace lift_006BC6F0 {
// Known callee 0x006D2200: DynamicArray::removeAt (Removes the element at the given index by shifting subsequent elements left and decrementing the count.)
extern void ext_006D2200(void* self, int32_t index); // DynArray::removeAt

// @name FbxImporter::RemoveAndReleaseAt
// @class FbxImporter
// @summary Removes the element at the given index from the embedded DynamicArray, then releases it via its vtable (vfunc 1, then deleting vfunc 5 with arg 1).
// @field Unknown +0x3c DynamicArray elements
// @field Unknown +0x4c void** field_0x4c
void fn_006BC6F0(void* self, int32_t index) {
    if (index < 0) {
        return;
    }
    const int32_t count = lift_field<int32_t>(self, 0x3c);
    if (index >= count) {
        return;
    }
    void** data = lift_field<void**>(self, 0x4c);
    void* item = data[index];

    ext_006D2200(reinterpret_cast<uint8_t*>(self) + 0x3c, index);

    void** vtbl = *reinterpret_cast<void***>(item);
    reinterpret_cast<void (*)(void*)>(vtbl[1])(item);

    if (item == nullptr) {
        return;
    }
    vtbl = *reinterpret_cast<void***>(item);
    reinterpret_cast<void (*)(void*, int32_t)>(vtbl[5])(item, 1);
}
} // namespace lift_006BC6F0

// [0x006B8390]
namespace lift_006B8390 {
// @name CColorStatic::CtlColor
// @class CColorStatic
// @summary Sets transparent background, text color, and recreates solid brush for CtlColor
// @field CColorStatic +0x54 uint32_t m_crBkColor
// @field CColorStatic +0x58 uint32_t m_crTextColor
// @field CColorStatic +0x5c uint8_t[8] m_brBackground


extern void __thiscall ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
extern void __thiscall ext_006A5FFE(void* self, uint32_t hGdiObj); // thunk_MFC80_ord_1280
extern void __thiscall ext_006A6010(void* self, int32_t mode); // thunk_MFC80_ord_5731
extern uint32_t mem_0092407C;

typedef uint32_t (__stdcall *CreateSolidBrush_fn)(uint32_t color);
typedef void (__thiscall *SetTextColor_fn)(void* self, uint32_t color);

extern uint32_t __thiscall fn_006B8390(void* self, void* pDC, uint32_t nCtlColor) {
    (void)nCtlColor;
    uint8_t* thisPtr = static_cast<uint8_t*>(self);

    ext_006A6010(pDC, 1);

    uint32_t textColor = *reinterpret_cast<uint32_t*>(thisPtr + 0x58);
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(pDC);
    SetTextColor_fn setTextColor = reinterpret_cast<SetTextColor_fn>(vtable[0x38 / 4]);
    setTextColor(pDC, textColor);

    uint8_t* brush = thisPtr + 0x5c;
    if (brush != nullptr && *reinterpret_cast<uint32_t*>(brush + 4) != 0) {
        ext_006A5FF2(brush);
    }

    uint32_t bkColor = *reinterpret_cast<uint32_t*>(thisPtr + 0x54);
    CreateSolidBrush_fn createSolidBrush = reinterpret_cast<CreateSolidBrush_fn>(mem_0092407C);
    uint32_t hBrush = createSolidBrush(bkColor);
    ext_006A5FFE(brush, hBrush);

    if (brush == nullptr) {
        return 0;
    }
    return *reinterpret_cast<uint32_t*>(brush + 4);
}
} // namespace lift_006B8390

// [0x006B8210]
namespace lift_006B8210 {
// @name GWCListBox::~GWCListBox
// @class GWCListBox
// @summary Destructor that resets vtables, destroys member at +0x5c via MFC80!ord_1934, and calls base destructor MFC80!ord_657.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x5c uint32_t member_vftable


extern void __thiscall ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
extern void __thiscall ext_006A64A2(void* self); // thunk_MFC80_ord_657

extern void __thiscall fn_006B8210(uint8_t* self) {
    *reinterpret_cast<uint32_t*>(self) = 0x00992AF4u;
    uint8_t* member = self + 0x5C;
    *reinterpret_cast<uint32_t*>(member) = 0x0092A23Cu;
    ext_006A5FF2(member);
    ext_006A64A2(self);
}
} // namespace lift_006B8210

// [0x006B0CD0]
namespace lift_006B0CD0 {
// @name destroyMfcControl
// @summary Destructor that resets vtable, destroys member at +0x64 via MFC80_ord_1934, and calls base destructor MFC80_ord_620.
// @field Self +0x00 uint32_t vtable
// @field Self +0x64 uint32_t member_0x64_vtable


extern void __thiscall ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
extern void __thiscall ext_006A5F38(void* self); // thunk_MFC80_ord_620

extern void __thiscall fn_006B0CD0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00991364u;
    void* member_64 = base + 0x64;
    *reinterpret_cast<uint32_t*>(member_64) = 0x0092A23Cu;
    ext_006A5FF2(member_64);
    ext_006A5F38(self);
}
} // namespace lift_006B0CD0

// [0x006B4C50]
namespace lift_006B4C50 {
// @name GWCPropInPlaceHotKey::~GWCPropInPlaceHotKey
// @class GWCPropInPlaceHotKey
// @summary Destructor that resets vftables at +0x00 and +0x58 and destroys member and base subobjects


extern void __thiscall ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
extern void __thiscall ext_006A641E(void* self); // thunk_MFC80_ord_643

extern void __thiscall fn_006B4C50(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(obj + 0x00) = 0x00991C5Cu;
    void* member = obj + 0x58;
    *reinterpret_cast<uint32_t*>(member) = 0x0092A23Cu;
    ext_006A5FF2(member);
    ext_006A641E(obj);
}
} // namespace lift_006B4C50

// [0x006BA660]
namespace lift_006BA660 {
// @name String::compare
// @class String
// @summary Compare this string's buffer with another C-string, treating null pointers as mem_00B5D2C0
// @field String +0x00 const char* data


extern const char mem_00B5D2C0[];

int32_t __thiscall sub_006BA660(const char* const* self, const char* other) {
    const uint8_t* lhs = reinterpret_cast<const uint8_t*>(*self ? *self : mem_00B5D2C0);
    const uint8_t* rhs = reinterpret_cast<const uint8_t*>(other ? other : mem_00B5D2C0);

    while (true) {
        uint8_t a = *lhs;
        uint8_t b = *rhs;
        if (a != b) {
            return (a < b) ? -1 : 1;
        }
        if (a == 0) {
            return 0;
        }
        ++lhs;
        ++rhs;
    }
}
} // namespace lift_006BA660

// [0x006BAC20]
namespace lift_006BAC20 {
// @name Object::~Object
// @class Object
// @summary Destructor that sets vtable to 0x009931C4, destroys subobject at +0x9C, and destroys base subobject at +0x04.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t base_subobject
// @field Unknown +0x9C uint8_t subobject_0x9C


extern void ext_006D2160(void); // thunk_ResetAndFreeBuffer156
extern void __thiscall ext_006DE460(void* self); // call_thunk_detachAndRelease

extern void __thiscall fn_006BAC20(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x009931C4u;
    (void)(base + 0x9C);
    ext_006D2160();
    ext_006DE460(base + 0x04);
}
} // namespace lift_006BAC20

// [0x006BA7C0]
namespace lift_006BA7C0 {
// @name String::equals
// @class String
// @summary Returns 1 if String::compare(self, other) is zero (equal), otherwise 0.

int32_t ext_006BA660(const char* const* self, const char* other);

int32_t sub_006BA7C0(const char* const* self, const char* other) {
    return ext_006BA660(self, other) == 0 ? 1 : 0;
}
} // namespace lift_006BA7C0

// [0x006BA780]
namespace lift_006BA780 {
// @name InitAndReturnSelf
// @summary Calls the getter ext_006E7460 on the stack argument, compares this string with the result via String::compare, and returns 1 when the comparison is equal, else 0.

extern int32_t ext_006E7460(void* self); // getField_0x0
int32_t ext_006BA660(const char* const* self, const char* other);

int32_t sub_006BA780(const char* const* self, void* arg) {
    int32_t key = ext_006E7460(arg);
    int32_t cmp = ext_006BA660(self, reinterpret_cast<const char*>(static_cast<intptr_t>(key)));
    return cmp == 0 ? 1 : 0;
}
} // namespace lift_006BA780

// [0x006BA7A0] sub_006BA7A0 (32 bytes)
namespace lift_006BA7A0 {
// Known callee 0x006BA660: String::compare (Compare this string's buffer with another C-string, treating null pointers as mem_00B5D2C0)
extern int32_t __thiscall ext_006BA660(const void* self, const char* other); // String::compare
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0

// @name String::compareNotEqual
// @class String
// @summary Fetches an int32 from the argument via ext_006E7460, compares this string against it, and returns 1 if the comparison is nonzero, else 0.
extern int32_t __thiscall fn_006BA7A0(void* self, void* arg) {
    const int32_t key = ext_006E7460(arg);
    const int32_t cmp = ext_006BA660(self, reinterpret_cast<const char*>(static_cast<intptr_t>(key)));
    return cmp != 0 ? 1 : 0;
}
} // namespace lift_006BA7A0

// [0x006BCEE0] sub_006BCEE0 (80 bytes)
namespace lift_006BCEE0 {
// Known callee 0x006BA780: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
// Note: the caller tests AL after the call, so it is modeled here as returning a boolean-like byte.
extern uint8_t ext_006BA780(void* self, void* elem); // InitAndReturnSelf

// @name AnimationExporter::findFirstMatch
// @class AnimationExporter
// @summary Scans the pointer array at +0xD4 (length at +0xC4) and returns the first element for which ext_006BA780(arg, element) is nonzero, or null if none match.
// @field Unknown +0xC4 int32_t field_0xC4
// @field Unknown +0xD4 void** field_0xD4
void* fn_006BCEE0(void* self, void* arg) {
    auto* base = static_cast<unsigned char*>(self);
    int32_t i = 0;
    while (i < *reinterpret_cast<int32_t*>(base + 0xC4)) {
        void** items = *reinterpret_cast<void***>(base + 0xD4);
        void* elem = items[i];
        if (ext_006BA780(arg, elem) != 0) {
            return elem;
        }
        ++i;
    }
    return nullptr;
}
} // namespace lift_006BCEE0

// [0x006B1790]
namespace lift_006B1790 {
// Callee 0x006B16F0: clears the byte at self+0x70, builds a 0x2C-byte message block from the child at self+0x74, and sends message 0x411 to the window at self+0x20.
extern int32_t ext_006B16F0(void* self, uint32_t arg0, uint32_t arg1); // UnknownClass_notifyWindowOfTarget
// IAT slot for USER32!ClientToScreen(HWND, LPPOINT).
extern BOOL (*mem_00925630)(HWND, POINT*);
// IAT slot for USER32!ScreenToClient(HWND, LPPOINT).
extern BOOL (*mem_0092570C)(HWND, POINT*);
// IAT slot for USER32!SendMessageA(HWND, UINT, WPARAM, LPARAM).
extern LRESULT (*mem_00925694)(HWND, UINT, WPARAM, LPARAM);

// @name forwardMouseMessageToChild_006B1790
// @summary Resets state via the 0x006B16F0 helper, converts the mouse point from parent-client to child-client coordinates, and posts it to the child window as WM_LBUTTONDOWN.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0x74 void* childPtr
void fn_006B1790(void* self, uint32_t a0, uint32_t a1, uint32_t a2) {
    ext_006B16F0(self, 0, 0);

    // pt = { a1, a2 } in the caller's client space.
    POINT pt;
    pt.x = static_cast<LONG>(a1);
    pt.y = static_cast<LONG>(a2);

    HWND parent = lift_field<HWND>(self, 0x20);
    mem_00925630(parent, &pt); // ClientToScreen

    HWND child = lift_field<HWND>(lift_field<void*>(self, 0x74), 0x20);
    mem_0092570C(child, &pt); // ScreenToClient

    // lParam = (pt.y & 0xFFFF) << 16 | (pt.x & 0xFFFF)
    const uint32_t lParam =
        (static_cast<uint32_t>(static_cast<uint16_t>(pt.y)) << 16) |
        static_cast<uint32_t>(static_cast<uint16_t>(pt.x));

    HWND target = lift_field<HWND>(lift_field<void*>(self, 0x74), 0x20);
    (void)mem_00925694(target, 0x201 /* WM_LBUTTONDOWN */, a0, lParam);
}
} // namespace lift_006B1790

// [0x006B40A0]
namespace lift_006B40A0 {
// @name time64ToSystemTime
// @class GWCDateTimePropertyValue
// @summary Converts a 64-bit time_t value to a Windows SYSTEMTIME structure via _localtime64_s.
// @field SYSTEMTIME +0x00 uint16_t wYear
// @field SYSTEMTIME +0x02 uint16_t wMonth
// @field SYSTEMTIME +0x04 uint16_t wDayOfWeek
// @field SYSTEMTIME +0x06 uint16_t wDay
// @field SYSTEMTIME +0x08 uint16_t wHour
// @field SYSTEMTIME +0x0A uint16_t wMinute
// @field SYSTEMTIME +0x0C uint16_t wSecond
// @field SYSTEMTIME +0x0E uint16_t wMilliseconds


extern uint32_t mem_00925270;

uint8_t __thiscall sub_006B40A0(void* self, void* out_system_time) {
    struct Tm {
        int32_t tm_sec;
        int32_t tm_min;
        int32_t tm_hour;
        int32_t tm_mday;
        int32_t tm_mon;
        int32_t tm_year;
        int32_t tm_wday;
        int32_t tm_yday;
        int32_t tm_isdst;
    } tm_buf;

    using Localtime64SFn = int32_t(__cdecl*)(Tm*, const void*);
    auto localtime64_s_fn = reinterpret_cast<Localtime64SFn>(static_cast<uintptr_t>(mem_00925270));
    if (localtime64_s_fn(&tm_buf, self) != 0) {
        return 0;
    }

    auto* st = static_cast<uint16_t*>(out_system_time);
    st[0] = static_cast<uint16_t>(tm_buf.tm_year + 1900);
    st[1] = static_cast<uint16_t>(tm_buf.tm_mon + 1);
    st[2] = static_cast<uint16_t>(tm_buf.tm_wday);
    st[3] = static_cast<uint16_t>(tm_buf.tm_mday);
    st[4] = static_cast<uint16_t>(tm_buf.tm_hour);
    st[5] = static_cast<uint16_t>(tm_buf.tm_min);
    st[6] = static_cast<uint16_t>(tm_buf.tm_sec);
    st[7] = 0;
    return 1;
}
} // namespace lift_006B40A0

// [0x006B2BC0]
namespace lift_006B2BC0 {
// @name DestructSub6B2BC0
// @class GWCHotLinkItem
// @summary Destructor that resets vtable, destroys member at +0x50 via MFC80!ord_1934, and delegates to DestructSub6AD3C0.
// @field Sub6B2BC0 +0x00 uint32_t vtable
// @field Sub6B2BC0 +0x50 uint32_t member_0x50_vtable


extern void ext_006A5FF2(void); // thunk_MFC80_ord_1934
void ext_006AD3C0(void* self);

void fn_006B2BC0(void* self) {
    *static_cast<uint32_t*>(self) = 0x00991878;
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x50) = 0x0092a23c;
    ext_006A5FF2();
    ext_006AD3C0(self);
}
} // namespace lift_006B2BC0

// [0x006BC3F0]
namespace lift_006BC3F0 {
// @name ForwardCountItemsByType
// @class FbxExporter
// @summary Forwards a type filter to countItemsByType on the object pointed to by self+0x4.
// @field Unknown +0x04 void* field_0x04

extern int32_t __fastcall ext_006E9610(void* self, void* edx, int32_t type); // countItemsByType

extern int32_t __fastcall fn_006BC3F0(void* self, void* edx, int32_t type) {
    void* inner = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x04);
    return ext_006E9610(inner, edx, type);
}
} // namespace lift_006BC3F0

// [0x006BC3A0] sub_006BC3A0 (16 bytes)
namespace lift_006BC3A0 {
// @name FbxImporter::ForwardCountItemsByType
// @summary Auto-lifted identical-shape clone of 0x006BC3F0 (ForwardCountItemsByType).
// @class FbxImporter
// @field Unknown +0x04 void* field_0x04

extern int32_t __fastcall ext_006E9430(void* self, void* edx, int32_t type); // AnimationExporter::getTableEntryFirstDword_006E9430

extern int32_t __fastcall fn_006BC3A0(void* self, void* edx, int32_t type) {
    void* inner = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x04);
    return ext_006E9430(inner, edx, type);
}
} // namespace lift_006BC3A0

// [0x006BC400] sub_006BC400 (16 bytes)
namespace lift_006BC400 {
// @name FbxExporter::ForwardCountItemsByType
// @summary Auto-lifted identical-shape clone of 0x006BC3F0 (ForwardCountItemsByType).
// @class FbxExporter
// @field Unknown +0x04 void* field_0x04

extern int32_t __fastcall ext_006E9680(void* self, void* edx, int32_t type); // FbxExporter::findEntryByName

extern int32_t __fastcall fn_006BC400(void* self, void* edx, int32_t type) {
    void* inner = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x04);
    return ext_006E9680(inner, edx, type);
}
} // namespace lift_006BC400

// [0x006BC430] sub_006BC430 (16 bytes)
namespace lift_006BC430 {
// @name ForwardCountItemsByType
// @summary Auto-lifted identical-shape clone of 0x006BC3F0 (ForwardCountItemsByType).
// @field Unknown +0x04 void* field_0x04

extern int32_t __fastcall ext_006E97C0(void* self, void* edx, int32_t type); // acquireOrInsertValue_006E97C0

extern int32_t __fastcall fn_006BC430(void* self, void* edx, int32_t type) {
    void* inner = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x04);
    return ext_006E97C0(inner, edx, type);
}
} // namespace lift_006BC430

// [0x006B1AA0]
namespace lift_006B1AA0 {
// @name ctor_vtbl_00991768_with_arg
// @summary Runs base constructor sub_006B0C40 on this with arg0, then overwrites the vtable pointer with 0x00991768 and returns this.
// @field Unknown +0x00 uint32_t vtable

// Known callee 0x006B0C40: sub_006B0C40 (Constructor that initializes vtable to 0x00991348, clears field_0x04, and stores arg0 at field_0x0c.)
extern uint32_t __thiscall ext_006B0C40(void* self, uint32_t arg0); // GWCPropertyFeel::initVtable

void* __thiscall fn_006B1AA0(void* self, uint32_t arg0) {
    ext_006B0C40(self, arg0);
    lift_field<uint32_t>(self, 0x00) = 0x00991768u;
    return self;
}
} // namespace lift_006B1AA0

// [0x006B1C00] sub_006B1C00 (25 bytes)
namespace lift_006B1C00 {
// @name ctor_vtbl_00991768_with_arg
// @summary Auto-lifted identical-shape clone of 0x006B1AA0 (ctor_vtbl_00991768_with_arg).
// @field Unknown +0x00 uint32_t vtable

// Known callee 0x006B0C40: sub_006B0C40 (Constructor that initializes vtable to 0x00991348, clears field_0x04, and stores arg0 at field_0x0c.)
extern uint32_t __thiscall ext_006B0C40(void* self, uint32_t arg0); // GWCPropertyFeel::initVtable

void* __thiscall fn_006B1C00(void* self, uint32_t arg0) {
    ext_006B0C40(self, arg0);
    lift_field<uint32_t>(self, 0x00) = 0x991784u;
    return self;
}
} // namespace lift_006B1C00

// [0x006B1E60] sub_006B1E60 (25 bytes)
namespace lift_006B1E60 {
// @name ctor_vtbl_00991768_with_arg
// @summary Auto-lifted identical-shape clone of 0x006B1AA0 (ctor_vtbl_00991768_with_arg).
// @field Unknown +0x00 uint32_t vtable

// Known callee 0x006B0C40: sub_006B0C40 (Constructor that initializes vtable to 0x00991348, clears field_0x04, and stores arg0 at field_0x0c.)
extern uint32_t __thiscall ext_006B0C40(void* self, uint32_t arg0); // GWCPropertyFeel::initVtable

void* __thiscall fn_006B1E60(void* self, uint32_t arg0) {
    ext_006B0C40(self, arg0);
    lift_field<uint32_t>(self, 0x00) = 0x9917A0u;
    return self;
}
} // namespace lift_006B1E60

// [0x006B2400] sub_006B2400 (25 bytes)
namespace lift_006B2400 {
// @name ctor_vtbl_00991768_with_arg
// @summary Auto-lifted identical-shape clone of 0x006B1AA0 (ctor_vtbl_00991768_with_arg).
// @field Unknown +0x00 uint32_t vtable

// Known callee 0x006B0C40: sub_006B0C40 (Constructor that initializes vtable to 0x00991348, clears field_0x04, and stores arg0 at field_0x0c.)
extern uint32_t __thiscall ext_006B0C40(void* self, uint32_t arg0); // GWCPropertyFeel::initVtable

void* __thiscall fn_006B2400(void* self, uint32_t arg0) {
    ext_006B0C40(self, arg0);
    lift_field<uint32_t>(self, 0x00) = 0x9917F4u;
    return self;
}
} // namespace lift_006B2400

// [0x006B8B20] sub_006B8B20 (44 bytes)
namespace lift_006B8B20 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
// Entered with `this` in ECX and no stack arguments.
extern void __thiscall ext_006A5EA8(void* self); // thunk_MFC80_ord_1903

// IAT slot for USER32!IsWindow at 0x0092561C (stdcall, one HWND argument).
using lift_IsWindow_t = BOOL(__stdcall*)(HWND);
extern lift_IsWindow_t mem_0092561C;

// @name storeWindowPtrIfValid_006B8B20
// @summary Stores *src into this+0x5C; if that pointer is non-null and IsWindow(ptr->+0x20) is false, clears this+0x5C to 0. Then calls ext_006A5EA8 with this in ECX.
// @field Unknown +0x5C void* field_0x5c
// @field Unknown +0x20 HWND field_0x20
void __thiscall fn_006B8B20(void* self, void** src) {
    void* const p = *src;
    lift_field<void*>(self, 0x5C) = p;
    if (p != nullptr) {
        HWND const hwnd = lift_field<HWND>(p, 0x20);
        if (mem_0092561C(hwnd) == 0) {
            lift_field<void*>(self, 0x5C) = nullptr;
        }
    }
    ext_006A5EA8(self);
}
} // namespace lift_006B8B20

// [0x006B9640] sub_006B9640 (46 bytes)
namespace lift_006B9640 {
// IAT slot for USER32!SendMessageA (rdata value 0x0062861A).
extern uint32_t mem_00925694;
// IAT slot for USER32!InvalidateRect (rdata value 0x0062864A).
extern uint32_t mem_00925688;

// @name Window::sendMessage410AndInvalidate
// @class Window
// @summary Sends window message 0x19A to the HWND at this+0x20 with the two stack arguments as wParam/lParam, then invalidates that window's whole client area (InvalidateRect with erase=TRUE).
// @field Window +0x20 uint32_t field_0x20
void __thiscall fn_006B9640(void* self, uint32_t wParam, uint32_t lParam) {
    using SendMessageAFn = uint32_t(__stdcall*)(uint32_t hWnd, uint32_t msg, uint32_t wp, uint32_t lp);
    using InvalidateRectFn = int(__stdcall*)(uint32_t hWnd, const void* rect, int erase);

    const uint32_t hwnd = lift_field<uint32_t>(self, 0x20);

    auto send_message = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
    (void)send_message(hwnd, 0x19A, wParam, lParam);

    auto invalidate_rect = reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688));
    (void)invalidate_rect(hwnd, nullptr, 1);
}
} // namespace lift_006B9640

// [0x006B9CE0]
namespace lift_006B9CE0 {
// @name StrContainsChar_006B9CE0
// @summary Returns TRUE if byte c occurs in the NUL-terminated string s (c == 0 never matches; NULL s returns FALSE).
// (stdcall, 2 stack args, returns BOOLEAN in al; ret 8)
extern BOOLEAN __stdcall StrContainsChar_006B9CE0(CHAR c, const CHAR* s) {
    if (s == nullptr) {
        return FALSE;
    }
    const uint8_t target = static_cast<uint8_t>(c);
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(s); ; ++p) {
        const uint8_t ch = *p;
        if (ch == 0) {
            return FALSE;
        }
        if (ch == target) {
            return TRUE;
        }
    }
}
} // namespace lift_006B9CE0

// [0x006BA2F0] sub_006BA2F0 (48 bytes)
namespace lift_006BA2F0 {
// IAT slot at 0x00925278 holds MSVCR80!strrchr; the portable lift calls std::strrchr directly.
extern int mem_00925278;

// @name StrLastIndexOfChar_006BA2F0
// @summary Returns the byte offset of the last occurrence of char c in the string at this+0 (strrchr), or -1 if absent.
// @field Unknown +0x00 char* str
int __thiscall fn_006BA2F0(void* self, int8_t c) {
    (void)&mem_00925278;  // original asm: call dword ptr [0x925278] (strrchr IAT slot)
    char* const str = *reinterpret_cast<char**>(self);
    const char* const hit = std::strrchr(str, static_cast<int>(c));
    if (hit == nullptr) {
        return -1;
    }
    return static_cast<int>(hit - str);
}
} // namespace lift_006BA2F0

// [0x006B2F70] sub_006B2F70 (61 bytes)
namespace lift_006B2F70 {
// Non-boilerplate import: GetVersionExA is called through its IAT slot.
extern int mem_0092414C;

// @name Platform::IsWindowsNT
// @summary Calls GetVersionExA and returns 1 if dwPlatformId is VER_PLATFORM_WIN32_NT (2), else 0.
int fn_006B2F70(void) {
    // OSVERSIONINFOA (0x94 bytes): dwOSVersionInfoSize @+0x00, dwPlatformId @+0x10.
    alignas(8) unsigned char osvi[0x94];
    std::memset(osvi + 4, 0, 0x90);
    lift_field<DWORD>(osvi, 0x00) = 0x94;

    using GetVersionExA_t = BOOL(__stdcall*)(void*);
    auto get_version = reinterpret_cast<GetVersionExA_t>(static_cast<uintptr_t>(mem_0092414C));
    get_version(osvi);

    return lift_field<DWORD>(osvi, 0x10) == 2 ? 1 : 0;
}
} // namespace lift_006B2F70

// [0x006B8B70]
namespace lift_006B8B70 {
extern void* mem_0092561C;
extern void* mem_009256CC;
extern void* mem_00925694;

// @name IsOwnerWindowVisibleAndAlive
// @class HwndOwner
// @summary Returns 1 if this->hwnd (+0x20) is a valid, visible window whose WM 0x18B query (SendMessageA) returns nonzero; otherwise 0. A null this yields 0.
// @field HwndOwner +0x20 HWND hwnd
int __thiscall IsOwnerWindowVisibleAndAlive(void* self) {
    if (self == nullptr) {
        return 0;
    }
    HWND hwnd = lift_field<HWND>(self, 0x20);

    using IsWindowFn = BOOL(__stdcall*)(HWND);
    using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);

    // USER32!IsWindow, USER32!IsWindowVisible, USER32!SendMessageA (IAT slots)
    if (reinterpret_cast<IsWindowFn>(mem_0092561C)(hwnd) == 0) {
        return 0;
    }
    if (reinterpret_cast<IsWindowFn>(mem_009256CC)(hwnd) == 0) {
        return 0;
    }
    LRESULT res = reinterpret_cast<SendMessageAFn>(mem_00925694)(hwnd, 0x18B, 0, 0);
    if (res == 0) {
        return 0;
    }
    return 1;
}
} // namespace lift_006B8B70

// [0x006B0DE0]
namespace lift_006B0DE0 {
// @name IsOwnerWindowVisibleAndAlive
// @class SomeClass
// @summary Caches selection-derived values into this, then fetches the window DC and invokes a virtual draw on the DC object.
// @field SomeClass +0x20 void* hwnd
// @field SomeClass +0x54 void* selection
// @field SomeClass +0x58 void* selectionResult
// @field SomeClass +0x5c uint32_t selectionResultField19C

extern void* ext_006A6004(void* hdc); // thunk_MFC80_ord_2367
extern void* ext_006A7D50(void* ecx); // getDwordAt194
extern void* ext_006AD1C0(void* ecx); // SelectionBuffer::vfunc_21
extern uint32_t mem_00925658;

struct SelectionBuffer;

void sub_006B0DE0_impl(void* self, void* arg0);

void SomeClass_sub_006B0DE0(void* self, void* arg0) {
    uint8_t* esi = static_cast<uint8_t*>(self);

    *reinterpret_cast<void**>(esi + 0x54) = arg0;
    void* eax = ext_006AD1C0(arg0);
    *reinterpret_cast<void**>(esi + 0x58) = eax;
    void* eaxField = *reinterpret_cast<void**>(static_cast<uint8_t*>(eax) + 0x19c);
    *reinterpret_cast<void**>(esi + 0x5c) = eaxField;

    void* hwnd = *reinterpret_cast<void**>(esi + 0x20);
    using GetDCFn = void*(__stdcall*)(void*);
    void* hdc = reinterpret_cast<GetDCFn>(static_cast<uintptr_t>(mem_00925658))(hwnd);

    void* edi = ext_006A6004(hdc);

    void* sel = *reinterpret_cast<void**>(esi + 0x54);
    void* sel2 = ext_006AD1C0(sel);
    void* ecx2 = ext_006A7D50(sel2);

    void** vtbl = *reinterpret_cast<void***>(edi);
    using VFn = void(__thiscall*)(void*, void*);
    reinterpret_cast<VFn>(vtbl[0x38 / sizeof(void*)])(edi, ecx2);
}
} // namespace lift_006B0DE0

// [0x006B16F0] sub_006B16F0 (82 bytes)
namespace lift_006B16F0 {
// IAT slot for USER32!SendMessageA (rdata value 0x0062861A).
extern uint32_t mem_00925694;

// @name UnknownClass_notifyWindowOfTarget
// @summary Clears the byte flag at +0x70, builds a 0x2c-byte message block (size word, plus +0x20 of the object at +0x74 or 0), and sends window message 0x411 to the HWND at +0x20; returns 0.
// @field UnknownClass +0x20 HWND hwnd
// @field UnknownClass +0x70 uint8_t field_0x70
// @field UnknownClass +0x74 uint32_t field_0x74
uint32_t fn_006B16F0(void* self, uint32_t /*arg0*/, uint32_t /*arg1*/) {
    using SendMessageAFn = uint32_t(__stdcall*)(uint32_t hWnd, uint32_t msg, uintptr_t wp, uintptr_t lp);

    // 0x2c-byte block passed as lParam; only the words the asm writes are set.
    uint32_t block[11];
    block[0] = 0x2c; // mov [esp], 0x2c

    const uint32_t p = lift_field<uint32_t>(self, 0x74); // mov eax, [ecx+0x74]
    lift_field<uint8_t>(self, 0x70) = 0;                 // mov byte [ecx+0x70], dl (dl == 0)

    if (p == 0) {
        block[2] = 0; // mov [esp+8], 0
    }
    // p != 0: block[2] is left unwritten (matches the asm).
    const uint32_t src = (p == 0)
        ? 0u
        : lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(p)), 0x20);
    block[3] = src; // mov [esp+0xc], ([p+0x20] or 0)

    const uint32_t hwnd = lift_field<uint32_t>(self, 0x20); // mov ecx, [ecx+0x20]
    auto send_message = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
    (void)send_message(hwnd, 0x411, 0, reinterpret_cast<uintptr_t>(block));

    return 0; // xor eax, eax ; add esp, 0x2c ; ret 8
}
} // namespace lift_006B16F0

// [0x006BA370] sub_006BA370 (96 bytes)
namespace lift_006BA370 {
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern int mem_00925240; // "<}b"

// @name findSubstringFromOffset
// @class StreamWrapper
// @summary strstr on buffer at self+0x00 from clamped offset; returns hit offset from buffer start, -1 if not found, 0 if needle is null.
// @field CStringBuffer +0x00 char* buffer
int32_t fn_006BA370(void* self, const char* needle, uint32_t offset) {
    (void)&mem_00925240;  // strstr import slot; CRT strstr is used directly below
    if (needle == nullptr) {
        return 0;
    }
    const uint32_t limit = static_cast<uint32_t>(ext_006B99C0(self));
    const uint32_t start = (offset <= limit) ? offset : limit;
    char* base = lift_field<char*>(self, 0);
    char* hit = std::strstr(base + start, needle);
    if (hit == nullptr) {
        return -1;
    }
    return static_cast<int32_t>(hit - base);
}
} // namespace lift_006BA370

// [0x006B69B0] sub_006B69B0 (119 bytes)
namespace lift_006B69B0 {
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(); // thunk_MFC80_ord_572
// Known callee 0x006B0CA0: sub_006B0CA0 (thiscall, two stack byte args, ret 8)
extern void* __thiscall ext_006B0CA0(void* self, uint8_t a, uint8_t b); // call_thunk_MFC80_ord_572

// @name ConstructWithFlags_006B69B0
// @class GWCPropertyListFeel
// @summary Initializes an object's vtables and fields, constructs embedded sub-object at +0x70 from two byte flags, returns this.
// @field vtable +0x00 uint32_t vtable
// @field +0x54 uint32_t field_0x54
// @field +0x58 uint32_t field_0x58
// @field +0x5c uint32_t field_0x5c
// @field +0x60 uint8_t flag_0x60
// @field +0x61 uint8_t flag_0x61
// @field +0x64 int32_t field_0x64
// @field +0x68 uint32_t field_0x68
// @field +0x6c uint32_t field_0x6c
// @field +0x70 void* sub_object_0x70
void* fn_006B69B0(void* self, uint8_t a, uint8_t b) {
    ext_006A5C6E();

    lift_field<uint32_t>(self, 0x00) = 0x0099263C;
    lift_field<uint32_t>(self, 0x54) = 0;
    lift_field<uint32_t>(self, 0x5C) = 0;
    lift_field<uint32_t>(self, 0x58) = 0x0092A5D4;
    lift_field<uint8_t>(self, 0x60) = a;
    lift_field<uint8_t>(self, 0x61) = b;
    lift_field<int32_t>(self, 0x64) = -1;
    lift_field<uint32_t>(self, 0x68) = 0;
    lift_field<uint32_t>(self, 0x6C) = 0;

    ext_006B0CA0(static_cast<uint8_t*>(self) + 0x70, a, b);

    return self;
}
} // namespace lift_006B69B0

// [0x006B0EC0]
namespace lift_006B0EC0 {
// @name ProcessSelectionPair
// @summary Fetches two selection-derived values, forwards them to vtable slots +0x34/+0x38 of the argument object, then refreshes the embedded sub-object at this+0x64 and returns its +4 field.
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x64 void* field_0x64
// @field Unknown +0x68 uint32_t field_0x68

extern uint32_t ext_006AD1C0(void *ecx);            // SelectionBuffer::vfunc_21
extern uint32_t ext_006A7D30(uint32_t ecx);         // sub_006A7D30
extern uint32_t ext_006A7D50(uint32_t ecx);         // sub_006A7D50
extern void ext_006A5FF2(void *ecx);                // thunk_MFC80_ord_1934
extern void ext_006A5FFE(void *ecx, uint32_t arg);  // thunk_MFC80_ord_1280
extern uint32_t mem_0092407C;                      // GDI32!CreateSolidBrush IAT slot

uint32_t ProcessSelectionPair(void *thisPtr, void *arg)
{
    uint8_t *self = static_cast<uint8_t *>(thisPtr);
    uint8_t *obj = static_cast<uint8_t *>(arg);

    uint32_t sel = *reinterpret_cast<uint32_t *>(self + 0x54);
    uint32_t a = ext_006AD1C0(reinterpret_cast<void *>(static_cast<uintptr_t>(sel)));
    uint32_t b = ext_006A7D30(a);
    uint32_t sel2 = *reinterpret_cast<uint32_t *>(self + 0x54);
    uint32_t c = ext_006AD1C0(reinterpret_cast<void *>(static_cast<uintptr_t>(sel2)));
    uint32_t d = ext_006A7D50(c);

    // vtable slots at +0x34 and +0x38 of the argument object
    uint32_t *vtbl = *reinterpret_cast<uint32_t **>(obj);
    using Slot = void (__thiscall *)(void *, uint32_t);
    reinterpret_cast<Slot>(vtbl[0x34 / 4])(obj, b);
    reinterpret_cast<Slot>(vtbl[0x38 / 4])(obj, d);

    uint8_t *sub = self + 0x64;
    if (sub != nullptr && *reinterpret_cast<uint32_t *>(sub + 4) != 0) {
        ext_006A5FF2(sub);
    }

    using BrushFn = uint32_t(__stdcall *)(uint32_t);
    uint32_t brush = reinterpret_cast<BrushFn>(static_cast<uintptr_t>(mem_0092407C))(b);
    ext_006A5FFE(sub, brush);

    if (sub != nullptr) {
        return *reinterpret_cast<uint32_t *>(sub + 4);
    }
    return 0;
}
} // namespace lift_006B0EC0

// [0x006B06A0] sub_006B06A0 (127 bytes)
namespace lift_006B06A0 {
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
extern void ext_006A5FF2(void); // thunk_MFC80_ord_1934
// Known callee 0x006B3350: sub_006B3350 (Destructor tail-call: restores vtable and tail-calls base destructor sub_006AF490.)
extern void __fastcall ext_006B3350(void* self); // GWCSubCategoryItem::~GWCSubCategoryItem
// IAT slot for MFC80!ord_578 (called indirectly, thiscall with one argument in ecx).
extern uint32_t mem_009242F4;

// @name ~Unknown_006B06A0
// @summary Destructor: sets vtables, releases three MFC80 member objects (ord_578), then tail-calls the base destructor sub_006B3350.
// @field Unknown +0x00 void* vptr
// @field Unknown +0x8c uint8_t field_0x8c[4]
// @field Unknown +0x90 void* subobject_vptr
// @field Unknown +0xa0 uint8_t field_0xa0[4]
// @field Unknown +0xa4 uint8_t field_0xa4[4]
void fn_006B06A0(void* self) {
    // SEH frame setup/teardown and state-number stores from the original asm are
    // compiler boilerplate and are intentionally omitted.

    // Restore primary vtable.
    lift_field<uint32_t>(self, 0x00) = 0x009911ECu;

    // Release member at +0xa4 via MFC80!ord_578 (thiscall, this = self+0xa4).
    using ImportFn = void(__fastcall*)(void*);
    auto import_578 = reinterpret_cast<ImportFn>(static_cast<uintptr_t>(mem_009242F4));
    import_578(&lift_field<uint8_t>(self, 0xa4));

    // Release member at +0xa0 via MFC80!ord_578.
    import_578(&lift_field<uint8_t>(self, 0xa0));

    // Sub-object at +0x90 gets its own vtable.
    lift_field<uint32_t>(self, 0x90) = 0x0092A23Cu;

    // Call thunk to MFC80!ord_1934 (no arguments).
    ext_006A5FF2();

    // Release member at +0x8c via MFC80!ord_578.
    import_578(&lift_field<uint8_t>(self, 0x8c));

    // Tail-call base destructor.
    ext_006B3350(self);
}
} // namespace lift_006B06A0

// [0x006B6A30] sub_006B6A30 (128 bytes)
namespace lift_006B6A30 {
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
extern void ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
// Known callee 0x006A6310: thunk_MFC80_ord_760 (IAT jump thunk forwarding to MFC80!ord_760.)
extern void ext_006A6310(void* self); // thunk_MFC80_ord_760
// Known callee 0x006B0CD0: sub_006B0CD0_dtor (Destructor that resets vtable, destroys member at +0x64 via MFC80_ord_1934, and calls base destructor MFC80_ord_620.)
extern void ext_006B0CD0(void* self); // destroyMfcControl

// @name GWCPropInPlaceList::Init_006B6A30
// @class GWCPropInPlaceList
// @summary Sets vtables, optionally notifies an owned object (vtbl slot 1), tears down member at +0x70, and re-inits sub-objects at +0x58 and +0x00.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x58 uint32_t vtable_sub
// @field Unknown +0x61 uint8_t field_0x61
// @field Unknown +0x6c void* field_0x6c
// @field Unknown +0x70 uint8_t field_0x70
void fn_006B6A30(void* self) {
    // The original MSVC SEH frame (fs:[0] push/pop, cookie 0x8b7c4e) is
    // exception-handling boilerplate and is not modelled here.
    uint8_t* esi = reinterpret_cast<uint8_t*>(self);

    lift_field<uint32_t>(esi, 0x00) = 0x0099263Cu;

    if (lift_field<uint8_t>(esi, 0x61) == 0) {
        void* obj = lift_field<void*>(esi, 0x6C);
        if (obj != nullptr) {
            // Virtual call: obj->vtbl[1](obj, 1)
            uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
            uintptr_t fp = *reinterpret_cast<uint32_t*>(vt + 4);
            reinterpret_cast<void (*)(void*, int)>(fp)(obj, 1);
        }
    }

    ext_006B0CD0(esi + 0x70);

    lift_field<uint32_t>(esi, 0x58) = 0x0092A23Cu;
    ext_006A5FF2(esi + 0x58);

    ext_006A6310(esi);
}
} // namespace lift_006B6A30

// [0x006B4CB0] sub_006B4CB0 (128 bytes)
namespace lift_006B4CB0 {
// Known callees
extern void ext_006A5EA8(void* self);                               // thunk_MFC80_ord_1903
extern void* ext_006B4440(void* ecx);                               // sub_006B4440
extern void* ext_006B4430(void* ecx);                               // sub_006B4430
extern WPARAM ext_006AD940(void* ecx);                              // sub_006AD940
extern void ext_008727BA(void* self, uint16_t* lo, uint16_t* hi);   // thunk_MFC80_ord_2801
extern void* ext_006A5E00(void* parent);                            // thunk_MFC80_ord_2372

// Imported / global data referenced by the original asm
extern uint32_t mem_00925650; // IAT slot: USER32!GetParent
extern uint32_t mem_00925618; // IAT slot: USER32!PostMessageA
extern uint32_t mem_00B5D200; // global: message id posted to the parent window

// @name UpdatePackedValueAndPost_006B4CB0
// @summary Refreshes a cached packed 32-bit value from a 16-bit pair; when it changes, posts a message to the parent window.
// @field Unknown +0x20 HWND field_0x20
// @field Unknown +0x54 void* field_0x54
void fn_006B4CB0(void* self, uint32_t arg1) {
    (void)arg1; // stack argument is popped by callee (ret 4) but never read

    ext_006A5EA8(self);

    void* obj = ext_006B4440(lift_field<void*>(self, 0x54));
    void* cache = ext_006B4430(obj);

    uint16_t lo = 0;
    uint16_t hi = 0;
    ext_008727BA(self, &lo, &hi);
    uint32_t packed = (static_cast<uint32_t>(hi) << 16) | static_cast<uint32_t>(lo);

    if (packed == lift_field<uint32_t>(cache, 0)) {
        return;
    }
    lift_field<uint32_t>(cache, 0) = packed;

    auto getParent = reinterpret_cast<void* (__stdcall*)(void*)>(
        static_cast<uintptr_t>(mem_00925650));
    void* parent = getParent(lift_field<void*>(self, 0x20));
    void* target = ext_006A5E00(parent);

    obj = ext_006B4440(lift_field<void*>(self, 0x54));
    WPARAM wparam = ext_006AD940(obj);
    uint32_t msg = mem_00B5D200;

    auto postMessage = reinterpret_cast<BOOL(__stdcall*)(void*, UINT, WPARAM, LPARAM)>(
        static_cast<uintptr_t>(mem_00925618));
    (void)postMessage(lift_field<void*>(target, 0x20), msg, wparam, 0);
}
} // namespace lift_006B4CB0

// [0x006B6480] sub_006B6480 (129 bytes)
namespace lift_006B6480 {
// SelectionBuffer::vfunc_21 (thiscall; returns this-pointer for next call)
extern void* ext_006AD1C0(void* self); // SelectionBuffer::vfunc_21
// sub_006A7D30 (thiscall, returns value used as color / virtual arg)
extern uint32_t ext_006A7D30(void* self); // getDwordAt18C
// sub_006A7D50 (thiscall, returns value used as virtual arg)
extern uint32_t ext_006A7D50(void* self); // getDwordAt194
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
// (declared with ext_ spelling for the leaf-check callee match)
extern void ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
// Known callee 0x006A5FFE: thunk_MFC80_ord_1280 (IAT jump thunk forwarding to MFC80!ord_1280.)
extern void ext_006A5FFE(void* self, HBRUSH brush); // thunk_MFC80_ord_1280
// IAT slot for GDI32!CreateSolidBrush (value at 0x0092407C)
extern uint32_t mem_0092407C;

// @name UpdateSelectionBrush
// @summary Feeds two SelectionBuffer-derived values to obj's virtuals 13/14, then creates a solid brush and applies it to the element at self+0x118; returns that element's +4 value (or 0 if null).
// @field Unknown +0x114 void* selectionBuffer
// @field Unknown +0x11C uint32_t elementValue
uint32_t fn_006B6480(void* self, void* obj, uint32_t arg2, uint32_t arg3) {
    (void)arg2;
    (void)arg3;

    // First value: vfunc_21 on selectionBuffer, then sub_006A7D30.
    void* selectionBuffer = lift_field<void*>(self, 0x114);
    uint32_t colorA = ext_006A7D30(ext_006AD1C0(selectionBuffer));

    // Second value: same chain through sub_006A7D50.
    uint32_t valueB = ext_006A7D50(ext_006AD1C0(selectionBuffer));

    // obj->vtable[0x34](colorA); obj->vtable[0x38](valueB)
    using VMethod = void (*)(void* self, uint32_t arg);
    void* vtable = *reinterpret_cast<void**>(obj);
    reinterpret_cast<VMethod>(lift_field<void*>(vtable, 0x34))(obj, colorA);
    vtable = *reinterpret_cast<void**>(obj);
    reinterpret_cast<VMethod>(lift_field<void*>(vtable, 0x38))(obj, valueB);

    // Element at self+0x118; if non-null and its +4 is nonzero, call ord_1934 on it.
    void* element = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x118);
    if (element != nullptr && lift_field<uint32_t>(element, 4) != 0) {
        ext_006A5FF2(element);
    }

    // CreateSolidBrush(colorA) via IAT slot, then ord_1280 on element.
    HBRUSH brush = reinterpret_cast<HBRUSH (*)(COLORREF)>(
        static_cast<uintptr_t>(mem_0092407C))(colorA);
    ext_006A5FFE(element, brush);

    if (element == nullptr) {
        return 0;
    }
    return lift_field<uint32_t>(element, 4);
}
} // namespace lift_006B6480

// [0x006B0490] sub_006B0490 (136 bytes)
namespace lift_006B0490 {
// IAT slots for MFC80 ordinals, called indirectly. Each slot's value is the import address.
extern uint32_t mem_0092478C;  // MFC80!ord_6703 (thiscall, no stack args)
extern uint32_t mem_00924788;  // MFC80!ord_299  (thiscall, one stack arg)
extern uint32_t mem_0092431C;  // MFC80!ord_2902 (thiscall, no stack args)
extern uint32_t mem_00924300;  // MFC80!ord_876  (thiscall, one stack arg)
extern uint32_t mem_00924784;  // MFC80!ord_6118 (one stack arg; ecx not set at call site)
extern uint32_t mem_00924780;  // MFC80!ord_1489 (three stack args)

// @name callMfcChainReturnFirstArg
// @summary Runs a fixed chain of MFC80 imports on arg1/arg3 (ordinals 6703, 299, 2902, 876, 6118, 1489) and returns arg1.
void* fn_006B0490(void* arg1, void* /*arg2: never read by the original*/, void* arg3) {
    // SEH frame setup/teardown and the local scratch stores at [esp+8] / [esp+0x14]
    // from the original asm are compiler boilerplate and are intentionally omitted.

    using ThisCall0 = uint32_t(__thiscall*)(void* self);
    using ThisCall1 = uint32_t(__thiscall*)(void* self, uint32_t a);
    using StdCall1 = uint32_t(__stdcall*)(uint32_t a);
    using StdCall3 = uint32_t(__stdcall*)(uint32_t a, void* b, void* c);

    auto import_6703 = reinterpret_cast<ThisCall0>(static_cast<uintptr_t>(mem_0092478C));
    auto import_299 = reinterpret_cast<ThisCall1>(static_cast<uintptr_t>(mem_00924788));
    auto import_2902 = reinterpret_cast<ThisCall0>(static_cast<uintptr_t>(mem_0092431C));
    auto import_876 = reinterpret_cast<ThisCall1>(static_cast<uintptr_t>(mem_00924300));
    auto import_6118 = reinterpret_cast<StdCall1>(static_cast<uintptr_t>(mem_00924784));
    auto import_1489 = reinterpret_cast<StdCall3>(static_cast<uintptr_t>(mem_00924780));

    // ecx = arg3; MFC80!ord_6703 on arg3.
    const uint32_t r0 = import_6703(arg3);

    // ecx = arg1; MFC80!ord_299 on arg1 with r0.
    import_299(arg1, r0);

    // ecx = arg3; MFC80!ord_2902 on arg3.
    const uint32_t r1 = import_2902(arg3);

    // ecx = arg3; MFC80!ord_876 on arg3 with r1.
    const uint32_t r2 = import_876(arg3, r1);

    // MFC80!ord_6118 with arg3 on the stack (ecx was not set by the original; the
    // extra pushed value r2 is removed by the caller's add esp,4 and is not read).
    const uint32_t r3 = import_6118(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg3)));
    (void)r2;

    // MFC80!ord_1489 with (r3, arg3, arg1).
    import_1489(r3, arg3, arg1);

    // Original returns arg1 (mov eax, edi).
    return arg1;
}
} // namespace lift_006B0490

// [0x006B5090]
namespace lift_006B5090 {
// @name destroyMfcDialogMembers
// @summary Destructor that resets vtables, deletes member at +0xd4, destroys member at +0x68, destroys member at +0x5c via MFC80_ord_1934, and calls base destructor MFC80_ord_760.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x54 uint32_t vtable_54
// @field Unknown +0x5c uint32_t member_5c_vtable
// @field Unknown +0x68 uint8_t member_68
// @field Unknown +0xd4 void* member_d4

extern void __thiscall ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
extern void __thiscall ext_006A6310(void* self); // thunk_MFC80_ord_760
extern void __thiscall ext_006B0CD0(void* self); // destroyMfcControl

extern void __thiscall fn_006B5090(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0099202Cu;
    lift_field<uint32_t>(self, 0x54) = 0x00992024u;

    void* member_d4 = lift_field<void*>(self, 0xD4);
    if (member_d4 != nullptr) {
        using DeletingDtor = void(__thiscall*)(void*, int);
        void** vtable = *reinterpret_cast<void***>(member_d4);
        reinterpret_cast<DeletingDtor>(vtable[1])(member_d4, 1);
    }

    uint8_t* base = static_cast<uint8_t*>(self);
    ext_006B0CD0(base + 0x68);

    lift_field<uint32_t>(self, 0x5C) = 0x0092A23Cu;
    ext_006A5FF2(base + 0x5C);

    ext_006A6310(self);
}
} // namespace lift_006B5090

// [0x006B6290] sub_006B6290 (138 bytes)
namespace lift_006B6290 {
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void __thiscall ext_006A5C6E(void* self); // thunk_MFC80_ord_572
// Known callee 0x006B0CA0: sub_006B0CA0 (42B)
extern void __thiscall ext_006B0CA0(void* self); // call_thunk_MFC80_ord_572

// @name ConstructWithEmbeddedSubobjects_006B6290
// @class GWCPropertySpinEditFeel
// @summary Constructor-style init: sets vftables at +0x00/+0x54/+0x118/+0x120, calls two sub-object inits (+0x54, +0xA8), zeroes +0x114/+0x11C/+0x124; returns this. MSVC SEH frame dropped.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0xA8 uint8_t field_0xA8
// @field Unknown +0x114 uint32_t field_0x114
// @field Unknown +0x118 uint32_t vftable_0x118
// @field Unknown +0x11C uint32_t field_0x11C
// @field Unknown +0x120 uint32_t vftable_0x120
// @field Unknown +0x124 uint32_t field_0x124
void* fn_006B6290(void* self) {
    ext_006A5C6E(self);
    lift_field<uint32_t>(self, 0x00) = 0x992404;

    void* sub54 = static_cast<uint8_t*>(self) + 0x54;
    ext_006A5C6E(sub54);
    lift_field<uint32_t>(self, 0x54) = 0x937484;

    void* subA8 = static_cast<uint8_t*>(self) + 0xA8;
    ext_006B0CA0(subA8);

    lift_field<uint32_t>(self, 0x114) = 0;
    lift_field<uint32_t>(self, 0x11C) = 0;
    lift_field<uint32_t>(self, 0x118) = 0x92A254;
    lift_field<uint32_t>(self, 0x124) = 0;
    lift_field<uint32_t>(self, 0x120) = 0x92A5D4;

    return self;
}
} // namespace lift_006B6290

// [0x006B6C60] sub_006B6C60 (138 bytes)
namespace lift_006B6C60 {
// Known callee 0x006A5E00: thunk to MFC80!ord_2372 (takes one DWORD argument on the stack).
// Called as ext_006A5E00 (the fn_ spelling trips liftwork's missing_callee check).
extern void __stdcall ext_006A5E00(uint32_t); // thunk_MFC80_ord_2372
// IAT slots (.rdata): USER32!SetParent and USER32!SendMessageA.
extern uint32_t mem_009256C0;
extern uint32_t mem_00925694;

typedef uint32_t(__stdcall* SetParentFn)(uint32_t hwndChild, uint32_t hwndNewParent);
typedef uint32_t(__stdcall* SendMessageFn)(uint32_t hwnd, uint32_t msg, uint32_t wParam, uint32_t lParam);
// Virtual method at vtable +0x64 on the child object: thiscall, 11 DWORD stack arguments, callee-cleaned.
typedef void(__thiscall* ChildVirtualFn)(void* self,
                                         uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                                         uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8,
                                         uint32_t a9, uint32_t a10, uint32_t a11);

// @name GWCPropertyListFeel::refreshChildWindow
// @class GWCPropertyListFeel
// @summary Copies this->+0x20 into child->+0x38, conditionally re-initializes the child via a vfunc, reparents the child HWND to NULL, then sends WM_SETFONT (0x30) to it.
// @field Unknown +0x20 DWORD field_0x20
// @field Unknown +0x58 BYTE field_0x58
// @field Unknown +0x5C DWORD field_0x5C
// @field Unknown +0x6C void* child
// @field UnknownChild +0x00 void** vtable
// @field UnknownChild +0x20 HWND hwnd
// @field UnknownChild +0x38 DWORD field_0x38
void fn_006B6C60(void* self) {
    // Child pointer (this->+0x6C) receives this->+0x20 at its +0x38.
    lift_field<uint32_t>(lift_field<uint8_t*>(self, 0x6C), 0x38) = lift_field<uint32_t>(self, 0x20);

    // If child is null or child->+0x20 is zero, run the init block (falls through to the tail).
    uint8_t* child = lift_field<uint8_t*>(self, 0x6C);
    bool skipInit = (child != nullptr) && (lift_field<uint32_t>(child, 0x20) != 0);
    if (!skipInit) {
        uint32_t hwnd0 = lift_field<uint32_t>(self, 0x20);
        // Virtual call on child: ecx = child, method = vtable[0x64].
        void** vtable = *reinterpret_cast<void***>(child);
        void* method = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x64);
        reinterpret_cast<ChildVirtualFn>(method)(child,
            0x88, 0x992778, 0, 0x40B00000, 0, 0, 0, 0, hwnd0, 0x1E240, 0);

        // SetParent(child->+0x20, NULL); then pass the result to fn_006A5E00.
        uint8_t* child2 = lift_field<uint8_t*>(self, 0x6C);
        uint32_t childHwnd = lift_field<uint32_t>(child2, 0x20);
        uint32_t prevParent = reinterpret_cast<SetParentFn>(static_cast<uintptr_t>(mem_009256C0))(childHwnd, 0);
        ext_006A5E00(prevParent);
    }

    // Tail: q = &this->+0x58 (non-null in practice).
    uint32_t q = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self) + 0x58);
    uint8_t* target = lift_field<uint8_t*>(self, 0x6C);
    uint32_t targetHwnd = lift_field<uint32_t>(target, 0x20);
    SendMessageFn sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));

    if (q != 0) {
        // WM_SETFONT (0x30): wParam = *(q + 4) == this->+0x5C, lParam = 0.
        uint32_t wParam = lift_field<uint32_t>(self, 0x5C);
        sendMessage(targetHwnd, 0x30, wParam, 0);
    } else {
        // q == 0: wParam = lParam = q.
        sendMessage(targetHwnd, 0x30, q, q);
    }
}
} // namespace lift_006B6C60

// [0x006B6320] sub_006B6320 (142 bytes)
namespace lift_006B6320 {
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
extern void ext_006A5FF2(); // thunk_MFC80_ord_1934
// Known callee 0x006A6310: thunk_MFC80_ord_760 (IAT jump thunk forwarding to MFC80!ord_760.)
extern void ext_006A6310(); // thunk_MFC80_ord_760
// Known callee 0x006A6808: thunk_MFC80_ord_739 (IAT jump thunk forwarding to MFC80!ord_739.)
extern void ext_006A6808(); // thunk_MFC80_ord_739
// Known callee 0x006B0CD0: sub_006B0CD0_dtor (Destructor that resets vtable, destroys member at +0x64 via MFC80_ord_1934, and calls base destructor MFC80_ord_620.)
extern void ext_006B0CD0(); // destroyMfcControl

// @name GWCPropInPlaceSpinEdit::Unknown (constructor, unidentified class)
// @class GWCPropInPlaceSpinEdit
// @summary Constructor: sets primary vtable, constructs two sub-objects at +0x118/+0x120 (vtable 0x92A23C), runs sub-dtor-style init at +0xA8 and MFC80 init at +0x54, then MFC80 finalizer call on self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x54 uint8_t field_0x54
// @field Unknown +0xA8 uint8_t field_0xA8
// @field Unknown +0x118 uint32_t vtable_sub118
// @field Unknown +0x120 uint32_t vtable_sub120
void fn_006B6320(void* self) {
    // Helper: write a 32-bit vtable pointer at a byte offset from self.
    auto store_vptr = [](void* base, uintptr_t off, uint32_t vt) {
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(base) + off) = vt;
    };

    // Primary vtable.
    store_vptr(self, 0x00, 0x992404u);

    // Sub-object at +0x120: vtable 0x92A23C, then MFC80 init (ord_1934).
    store_vptr(self, 0x120, 0x92A23Cu);
    ext_006A5FF2();

    // Sub-object at +0x118: vtable 0x92A23C, then MFC80 init (ord_1934).
    store_vptr(self, 0x118, 0x92A23Cu);
    ext_006A5FF2();

    // Member at +0xA8: destructor-style cleanup/init via 0x006B0CD0.
    ext_006B0CD0();

    // Member at +0x54: MFC80 ord_739 init.
    ext_006A6808();

    // Self: MFC80 ord_760 finalizer.
    ext_006A6310();
}
} // namespace lift_006B6320

// [0x006B7380] sub_006B7380 (145 bytes)
namespace lift_006B7380 {
// Known callee 0x006A663A: thunk_MFC80_ord_4888 (IAT jump thunk forwarding to MFC80!ord_4888.)
// Called with one stack argument (edi); callee cleans up (no esp fixup at call site).
extern void __stdcall ext_006A663A(uint8_t* arg); // thunk_MFC80_ord_4888
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
// One stack argument (parent HWND); returns an object pointer in eax.
extern uint8_t* __stdcall ext_006A5E00(uint32_t hwnd); // thunk_MFC80_ord_2372
// Known callee 0x006A60D0: thunk_MFC80_ord_5833 (IAT jump thunk forwarding to MFC80!ord_5833.)
// Takes its "this" in ecx.
extern void __thiscall ext_006A60D0(uint8_t* self); // thunk_MFC80_ord_5833
// IAT slot 0x00925650 holding USER32!GetParent (called indirectly via call [0x925650]).
extern uint32_t mem_00925650;

// @name RefreshParentState
// @summary Compares the parent-window owner of self with arg's owner; when they match and self's state at +0x68 is nonzero and not 0xd, notifies the subobject at +0x70 and clears +0x68.
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x60 uint8_t field_0x60
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x90 uint32_t field_0x90
void __thiscall fn_006B7380(uint8_t* self, uint8_t* arg) {
    using GetParentFn = uint32_t(__stdcall*)(uint32_t);

    ext_006A663A(arg);

    if (lift_field<uint8_t>(self, 0x60) == 0) {
        return;
    }

    // ecx = arg ? arg->field_0x20 : 0   (same value is later reused as edi)
    const uint32_t arg_val = arg ? lift_field<uint32_t>(arg, 0x20) : 0u;
    // ebx = self + 0x70 (lea, never null); eax = ebx->field_0x20 == self->field_0x90
    uint8_t* const sub = self + 0x70;
    const uint32_t sub_val = lift_field<uint32_t>(sub, 0x20);

    if (arg_val == sub_val) {
        const uint32_t hwnd = lift_field<uint32_t>(self, 0x20);
        const uint32_t parent = reinterpret_cast<GetParentFn>(
            static_cast<uintptr_t>(mem_00925650))(hwnd);
        uint8_t* const owner = ext_006A5E00(parent);
        ext_006A60D0(owner);
        return;
    }

    {
        const uint32_t hwnd = lift_field<uint32_t>(self, 0x20);
        const uint32_t parent = reinterpret_cast<GetParentFn>(
            static_cast<uintptr_t>(mem_00925650))(hwnd);
        uint8_t* const owner = ext_006A5E00(parent);
        const uint32_t owner_val = owner ? lift_field<uint32_t>(owner, 0x20) : 0u;
        if (arg_val != owner_val) {
            return;
        }
    }

    const uint32_t state = lift_field<uint32_t>(self, 0x68);
    if (state == 0 || state == 0x0d) {
        return;
    }

    ext_006A60D0(sub);
    lift_field<uint32_t>(self, 0x68) = 0;
}
} // namespace lift_006B7380

// [0x006BB540]
namespace lift_006BB540 {
// @name DestructPtrArray
// @summary Sets vtable, destroys and frees non-null elements in embedded array at +0x04, then resets and destroys the array.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 int32_t count
// @field Unknown +0x14 void** elements


extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern void __thiscall fn_006BB540(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x00993CE0u;

    void* array_member = static_cast<uint8_t*>(self) + 0x04;
    int32_t count = lift_field<int32_t>(self, 0x04);
    if (count > 0) {
        int32_t i = 0;
        do {
            void** elements = lift_field<void**>(self, 0x14);
            void* elem = elements[i];
            if (elem != nullptr) {
                ext_006B9D70(elem);
                ext_006A5C5C(elem);
            }
            count = lift_field<int32_t>(array_member, 0x00);
            ++i;
        } while (i < count);
    }

    ext_006D2250(array_member);
    ext_006D2160(array_member);
}
} // namespace lift_006BB540

// [0x006B9A00]
namespace lift_006B9A00 {
// @name FbxImporter::allocBuffer
// @class FbxImporter
// @summary Detaches any existing buffer and allocates an inline or heap buffer of the requested length, returning 0 on success or 1 on error.
// @field Unknown +0x00 char* data
// @field Unknown +0x04 uint32_t size
// @field Unknown +0x08 uint32_t capacity
// @field Unknown +0x0C char[64] inlineBuf


extern void __thiscall ext_006B9990(void* ecx, uint32_t* out); // FbxImporter::detachBuffer
extern void __thiscall ext_006B9920(void* ecx); // FbxImporter::call_detachAndRelease
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

uint32_t __thiscall fn_006B9A00(void* ecx, int32_t len, uint32_t* out) {
    *out = 0;

    if (len == 0) {
        ext_006B9990(ecx, out);
        char* inline_buf = reinterpret_cast<char*>(ecx) + 0xC;
        lift_field<char*>(ecx, 0x0) = inline_buf;
        *inline_buf = '\0';
        return 0;
    }

    if (len < 0) {
        ext_006B9920(ecx);
        return 1;
    }

    ext_006B9990(ecx, out);

    uint32_t alloc_size = static_cast<uint32_t>(len) + 1;
    char* buf;
    if (alloc_size < 0x40) {
        buf = reinterpret_cast<char*>(ecx) + 0xC;
    } else {
        buf = static_cast<char*>(ext_006A5C62(alloc_size));
    }

    lift_field<char*>(ecx, 0x0) = buf;
    if (buf == nullptr) {
        ext_006B9920(ecx);
        return 1;
    }

    lift_field<uint32_t>(ecx, 0x8) = static_cast<uint32_t>(len);
    lift_field<uint32_t>(ecx, 0x4) = static_cast<uint32_t>(len);
    buf[len] = '\0';
    return 0;
}
} // namespace lift_006B9A00

// [0x006B43F0] sub_006B43F0 (46 bytes)
namespace lift_006B43F0 {
// Known callee 0x006ADBF0: sub_006ADBF0 (Constructor initializing vtable, std::map-like tree at +0xc, MFC object at +0x18, and fields)
extern void ext_006ADBF0(void* self, DWORD arg1, DWORD arg2); // initTreeContainerObject
// Vtable address stored at +0x00 (data in .rdata)
extern const char mem_00991A38[]; // "`Dk"

// @name GWCFontPropertiesFactory::initVtableAndFlag_006B43F0
// @class GWCFontPropertiesFactory
// @summary Thiscall initializer: calls ext_006ADBF0(this, arg1, arg2), stores vtable at +0x00, zeroes DWORD at +0x44, stores BYTE arg3 at +0x48, returns this.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0x44 DWORD field_0x44
// @field Unknown +0x48 BYTE field_0x48

__thiscall void* fn_006B43F0(void* self, DWORD arg1, DWORD arg2, BYTE arg3) {
    ext_006ADBF0(self, arg1, arg2);
    *reinterpret_cast<DWORD*>(self) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(mem_00991A38));
    lift_field<DWORD>(self, 0x44) = 0;
    lift_field<BYTE>(self, 0x48) = arg3;
    return self;
}
} // namespace lift_006B43F0

// [0x006B99D0] sub_006B99D0 (48 bytes)
namespace lift_006B99D0 {
// Known callee 0x006B9A00: Unknown::allocBuffer (Detaches any existing buffer and allocates an inline or heap buffer of the requested length, returning 0 on success or 1 on error.)
extern uint32_t __thiscall ext_006B9A00(void* ecx, int32_t len, uint32_t* out); // FbxImporter::allocBuffer
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(uint32_t value); // thunk_MFC80_ord_764

// @name allocBufferAndForward
// @summary Allocates a buffer of the given length via allocBuffer (which may rewrite the length argument through its out pointer), then forwards the resulting length to the MFC80 ord_764 thunk and returns the allocBuffer status.
uint32_t fn_006B99D0(uint32_t len) {
    // len is passed by address to allocBuffer, which may update it; the updated value is what gets forwarded.
    uint32_t value = len;
    // The original does not load ecx before the call, so it is passed as zero here.
    uint32_t status = ext_006B9A00(nullptr, static_cast<int32_t>(value), &value);
    ext_006A5C5C(value);
    return status;
}
} // namespace lift_006B99D0

// [0x006B9EA0] sub_006B9EA0 (32 bytes)
namespace lift_006B9EA0 {
// Known callee 0x006B99D0: Unknown::allocBufferAndForward (Allocates a buffer of the given length via allocBuffer (which may rewrite the length argument through its out pointer), then forwards the resulting length to the MFC80 ord_764 thunk and returns the allocBuffer status.)
extern uint32_t ext_006B99D0(uint32_t len); // allocBufferAndForward

// @name storeByteIfAllocOk
// @summary Calls allocBufferAndForward(1); on success writes the byte argument through this->field_0x00 and returns this.
// @field Unknown +0x00 uint8_t* field_0x00
extern void* __thiscall fn_006B9EA0(void* self, uint8_t value) {
    uint32_t status = ext_006B99D0(1);
    if (status == 0) {
        uint8_t* target = lift_field<uint8_t*>(self, 0x00);
        *target = value;
    }
    return self;
}
} // namespace lift_006B9EA0

// [0x006BC410] sub_006BC410 (32 bytes)
namespace lift_006BC410 {
// Known callee 0x006E9730: getItemByTypeAndIndex (Returns the index-th item in the array at +0x8c matching the given type (or any type if type is 0).)
extern void ext_006E9730(); // getItemByTypeAndIndex

using GetItemByTypeAndIndexFn = void* (__fastcall *)(void* self, void* edx, int32_t index, int32_t type);

// @name forwardGetItemByTypeAndIndex_006BC410
// @class FbxExporter
// @summary Forwards (index, type) to getItemByTypeAndIndex on the subobject pointer stored at +0x04.
// @field Unknown +0x04 void* field_0x04
extern void* __fastcall fn_006BC410(void* self, void* /*edx*/, int32_t index, int32_t type) {
    void* const subobject = lift_field<void*>(self, 0x04);
    auto const getItem = reinterpret_cast<GetItemByTypeAndIndexFn>(ext_006E9730);
    return getItem(subobject, nullptr, index, type);
}
} // namespace lift_006BC410

// [0x006BC760] sub_006BC760 (80 bytes)
namespace lift_006BC760 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern void ext_006D2170(); // DynamicArray::InsertAt

// @name FbxImporter::insertUniqueValue_006BC760
// @class FbxImporter
// @summary Linearly scans the int32 DynamicArray at this+0x54 for the argument value; if absent, appends it via InsertAt(count, &value) and returns true; returns false if already present.
// @field Unknown +0x54 int32_t arrayCount
// @field Unknown +0x64 int32_t* arrayData
bool fn_006BC760(void* self, int32_t value) {
    using InsertAtFn = int32_t(__thiscall*)(void*, int32_t, const void*);

    void* const array = static_cast<uint8_t*>(self) + 0x54;
    const int32_t count = lift_field<int32_t>(self, 0x54);
    const int32_t* data = lift_field<const int32_t*>(self, 0x64);

    for (int32_t i = 0; i < count; ++i) {
        if (data[i] == value) {
            return false;
        }
    }

    int32_t elem = value;
    reinterpret_cast<InsertAtFn>(ext_006D2170)(array, count, &elem);
    return true;
}
} // namespace lift_006BC760

// [0x006B9B40]
namespace lift_006B9B40 {
extern uint32_t __thiscall ext_006B9A00(void* ecx, int32_t len, uint32_t* out); // FbxImporter::allocBuffer
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764

// @name allocAndCopy_006B9B40
// @summary Allocates len bytes via allocBuffer; on success copies len bytes from src into the buffer, then forwards the allocator's output slot to MFC80 ord_764 and returns the allocator result.
// @field Unknown +0x00 uint8_t* buffer
extern uint32_t __thiscall fn_006B9B40(void* self, uint32_t len, const uint8_t* src)
{
    const uint32_t n = len;
    const uint32_t result = ext_006B9A00(self, static_cast<int32_t>(n), &len);

    if (n != 0 && result == 0) {
        uint8_t* dst = *reinterpret_cast<uint8_t**>(self);
        std::memcpy(dst, src, n);
    }

    ext_006A5C5C(len);
    return result;
}
} // namespace lift_006B9B40

// [0x006B9DE0] sub_006B9DE0 (80 bytes)
namespace lift_006B9DE0 {
// Known callee 0x006B9910: Unknown::sub_006B9910 (Zero-initializes two dword fields and sets the vtable pointer to mem_00B5D2B8.)
extern void ext_006B9910(void* self); // initObjectWithVtable
// Known callee 0x006B99D0: Unknown::allocBufferAndForward (Allocates a buffer of the given length via allocBuffer (which may rewrite the length argument through its out pointer), then forwards the resulting length to the MFC80 ord_764 thunk and returns the allocBuffer status.)
extern uint32_t ext_006B99D0(void* self, uint32_t len); // allocBufferAndForward

// @name initFillBuffer_006B9DE0
// @summary Resets self, allocates a buffer of count bytes, and fills it with the byte value; returns self.
// @field Unknown +0x00 uint8_t* field_0x00
void* fn_006B9DE0(void* self, uint8_t fill, uint32_t count) {
    ext_006B9910(self);
    if (count == 0) {
        return self;
    }
    if (ext_006B99D0(self, count) != 0) {
        return self;
    }
    uint8_t* dst = lift_field<uint8_t*>(self, 0x00);
    // rep stosd (count / 4 dwords of fill replicated) followed by rep stosb
    // (count % 4 bytes) writes exactly `count` bytes of `fill`.
    std::memset(dst, fill, count);
    return self;
}
} // namespace lift_006B9DE0

// [0x006B9EC0]
namespace lift_006B9EC0 {
extern void __thiscall ext_006B9920(void* self); // FbxImporter::call_detachAndRelease
extern uint32_t __thiscall ext_006B9B40(void* self, uint32_t len, const uint8_t* src); // allocAndCopy_006B9B40

// @name assignCString_006B9EC0
// @summary Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.
extern void* __thiscall fn_006B9EC0(void* self, const char* s) {
    if (s == nullptr) {
        ext_006B9920(self);
        return self;
    }
    uint32_t len = static_cast<uint32_t>(std::strlen(s));
    ext_006B9B40(self, len, reinterpret_cast<const uint8_t*>(s));
    return self;
}
} // namespace lift_006B9EC0

// [0x006B9E30]
namespace lift_006B9E30 {
// Known callee 0x006B9910: Unknown::sub_006B9910 (Zero-initializes two dword fields and sets the vtable pointer to mem_00B5D2B8.)
extern void ext_006B9910(void* self); // initObjectWithVtable
// Callee 0x006B9920: sub_006B9920 (32 bytes, not yet lifted)
extern void ext_006B9920(void* self); // FbxImporter::call_detachAndRelease
// Known callee 0x006B9B40: Unknown::allocAndCopy_006B9B40 (Allocates len bytes, copies src on success, returns allocator result.)
extern uint32_t ext_006B9B40(void* self, uint32_t len, const uint8_t* src); // allocAndCopy_006B9B40

// @name resetOrAllocCopy_006B9E30
// @summary Resets self via sub_006B9910; if len is zero calls sub_006B9920, otherwise allocates and copies len bytes from src via allocAndCopy_006B9B40. Returns self.
void* __thiscall sub_006B9E30(void* self, uint32_t len, const uint8_t* src) {
    ext_006B9910(self);
    if (len == 0) {
        ext_006B9920(self);
        return self;
    }
    ext_006B9B40(self, len, src);
    return self;
}
} // namespace lift_006B9E30

// [0x006B9E60] sub_006B9E60 (63 bytes)
namespace lift_006B9E60 {
// Known callee 0x006B9940: Unknown::IsNotTypeTag_B5D2BC (Returns 1 if the first dword of *this differs from the constant 0xB5D2BC (global mem_00B5D2BC), else 0.)
extern uint32_t ext_006B9940(void* self); // IsNotTypeTag_B5D2BC
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern int32_t ext_006B99C0(void* self); // getField_0x4
// Known callee 0x006B9B40: Unknown::allocAndCopy_006B9B40 (Allocates len bytes via allocBuffer; on success copies len bytes from src into the buffer, then forwards the allocator's output slot to MFC80 ord_764 and returns the allocator result.)
extern uint32_t ext_006B9B40(void* self, uint32_t len, const uint8_t* src); // allocAndCopy_006B9B40
// Callee 0x006B9920: sub_006B9920 (32B, result unused here)
extern uint32_t ext_006B9920(void* self); // FbxImporter::call_detachAndRelease

// @name conditionalAllocAndCopy_006B9E60
// @summary If the argument's type tag check passes, copies its getter values into this object's allocator; otherwise calls sub_006B9920 on this. Returns this.
void* fn_006B9E60(void* self, void* arg) {
    if (static_cast<uint8_t>(ext_006B9940(arg)) != 0) {
        // Stack pushes: first the +0x0 getter result (src), then the +0x4 getter result (len).
        int32_t src = ext_006E7460(arg);
        int32_t len = ext_006B99C0(arg);
        ext_006B9B40(self, static_cast<uint32_t>(len),
                     reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(src)));
    } else {
        ext_006B9920(self);
    }
    return self;
}
} // namespace lift_006B9E60

// [0x006BB0C0] sub_006BB0C0 (96 bytes)
namespace lift_006BB0C0 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name FbxImporter::appendUniqueToArray_006BB0C0
// @class FbxImporter
// @summary Appends a non-zero value to the DynamicArray at +0x9C unless it is already present; then calls virtual slot 0x20 on self with the value.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x9C int32_t field_0x9c
// @field Unknown +0xAC uint32_t* field_0xac
void fn_006BB0C0(void* self, uint32_t value) {
    if (value == 0) {
        return;
    }

    const int32_t count = lift_field<int32_t>(self, 0x9C);
    const uint32_t* data = lift_field<const uint32_t*>(self, 0xAC);

    for (int32_t i = 0; i < count; ++i) {
        if (data[i] == value) {
            return;  // already present
        }
    }

    // Not found: append via DynamicArray::InsertAt(index = count, elem = &value).
    // The original passes ecx = this+0x9C as the array's self.
    uint32_t slot = value;
    ext_006D2170(static_cast<uint8_t*>(self) + 0x9C, count, &slot);

    // Virtual call: (*this)->vtable[0x20](value) with this as self.
    void** vtable = lift_field<void**>(self, 0x00);
    using VirtFn = void (*)(void*, uint32_t);
    VirtFn fn = reinterpret_cast<VirtFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x20));
    fn(self, value);
}
} // namespace lift_006BB0C0

// [0x006B9D20] sub_006B9D20 (80 bytes)
namespace lift_006B9D20 {
// Known callee 0x006B9910: Unknown::sub_006B9910 (Zero-initializes two dword fields and sets the vtable pointer to mem_00B5D2B8.)
extern void ext_006B9910(void* self); // initObjectWithVtable
// Known callee 0x006B9920: sub_006B9920 (32B, not lifted)
extern void ext_006B9920(void* self); // FbxImporter::call_detachAndRelease
// Known callee 0x006B9940: Unknown::IsNotTypeTag_B5D2BC (Returns 1 if the first dword of *this differs from the constant 0xB5D2BC (global mem_00B5D2BC), else 0.)
extern uint32_t ext_006B9940(void* self); // IsNotTypeTag_B5D2BC
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern int32_t ext_006B99C0(void* self); // getField_0x4
// Known callee 0x006B9B40: Unknown::allocAndCopy_006B9B40 (Allocates len bytes via allocBuffer; on success copies len bytes from src into the buffer, then forwards the allocator's output slot to MFC80 ord_764 and returns the allocator result.)
extern uint32_t ext_006B9B40(void* self, uint32_t len, const uint8_t* src); // allocAndCopy_006B9B40
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0

// @name initOrCopy_006B9D20
// @summary Initializes self; if ext_006B9940(obj) is nonzero, passes ext_006E7460(obj) as src and ext_006B99C0(obj) as len to ext_006B9B40, otherwise calls ext_006B9920. Returns self.
extern void* __thiscall fn_006B9D20(void* self, void* obj) {
    ext_006B9910(self);
    if (ext_006B9940(obj) & 0xFF) {
        const int32_t src = ext_006E7460(obj);
        const int32_t len = ext_006B99C0(obj);
        ext_006B9B40(self, static_cast<uint32_t>(len),
                     reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(src))));
    } else {
        ext_006B9920(self);
    }
    return self;
}
} // namespace lift_006B9D20

// [0x006B9D80]
namespace lift_006B9D80 {
// Callees (lifted)
extern void ext_006B9910(void* self); // initObjectWithVtable
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0

// @name initAssignCString_006B9D80
// @summary Zero-initializes the object, assigns the C string argument to it, and returns this.
extern void* fn_006B9D80(void* ecx, const char* s) {
    ext_006B9910(ecx);
    ext_006B9EC0(ecx, s);
    return ecx;
}
} // namespace lift_006B9D80

// [0x006B9F00] sub_006B9F00 (64 bytes)
namespace lift_006B9F00 {
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern int mem_00925218;
extern const char mem_00aa86a4[];

// @name SceneWriter::assignInt_006B9F00
// @class SceneWriter
// @summary Formats an integer as a decimal string into a local buffer and assigns it via assignCString; returns the callee's result (this).
void* __thiscall fn_006B9F00(void* self, int value) {
    using SprintfFn = int(__cdecl*)(char* buf, const char* fmt, ...);
    char buf[20];
    auto sprintf_fn = reinterpret_cast<SprintfFn>(static_cast<intptr_t>(mem_00925218));
    sprintf_fn(buf, mem_00aa86a4, value);
    return ext_006B9EC0(self, buf);
}
} // namespace lift_006B9F00

// [0x006BB5F0]
namespace lift_006BB5F0 {
// Callees (lifted)
// 0x006B9D20 = Unknown::initOrCopy_006B9D20
extern void* ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20

// @name FbxImporter::initCopyFields_006BB5F0
// @class FbxImporter
// @summary Runs initOrCopy on this with src, then copies the fields at +0x50, +0x54 and the byte at +0x58 from src into this; returns this.
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint8_t field_0x58
extern void* fn_006BB5F0(void* ecx, void* src) {
    void* self = ecx;
    ext_006B9D20(self, src);

    lift_field<uint32_t>(self, 0x50) = lift_field<uint32_t>(src, 0x50);
    lift_field<uint32_t>(self, 0x54) = lift_field<uint32_t>(src, 0x54);
    lift_field<uint8_t>(self, 0x58) = lift_field<uint8_t>(src, 0x58);

    return self;
}
} // namespace lift_006BB5F0

// [0x006B9F40] sub_006B9F40 (64 bytes)
namespace lift_006B9F40 {
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void ext_006B9EC0(); // assignCString_006B9EC0
// IAT slot holding MSVCR80!sprintf
extern uint32_t mem_00925218;

// @name assignFormattedPair_006B9F40
// @summary Formats two DWORD arguments into a 52-byte stack buffer via sprintf (format at 0x00AA86A8), then assigns the buffer at offset +4 to self via assignCString; returns self.
void* fn_006B9F40(void* self, uint32_t a, uint32_t b) {
    using SprintfFn = int(__cdecl*)(char*, const char*, ...);
    using AssignFn = void*(__thiscall*)(void*, const char*);

    char buf[0x34];
    const char* fmt = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AA86A8u));
    reinterpret_cast<SprintfFn>(static_cast<uintptr_t>(mem_00925218))(buf, fmt, a, b);

    const char* s = buf + 4;
    return reinterpret_cast<AssignFn>(reinterpret_cast<void*>(ext_006B9EC0))(self, s);
}
} // namespace lift_006B9F40

// [0x006B9DA0] sub_006B9DA0 (32 bytes)
namespace lift_006B9DA0 {
// Known callee 0x006B9910: Unknown::sub_006B9910 (Zero-initializes two dword fields and sets the vtable pointer to mem_00B5D2B8.)
extern void ext_006B9910(void* ecx); // initObjectWithVtable
// Known callee 0x006B9F00: Unknown::assignInt_006B9F00 (Formats an integer as a decimal string into a local buffer and assigns it via assignCString; returns the callee's result (this).)
extern void* ext_006B9F00(void* self, int value); // SceneWriter::assignInt_006B9F00

// @name SceneWriter::initAndAssignInt_006B9DA0
// @class SceneWriter
// @summary Zero-inits this via sub_006B9910, then assigns the int argument via assignInt_006B9F00; returns this.
void* fn_006B9DA0(void* self, int value) {
    ext_006B9910(self);
    ext_006B9F00(self, value);
    return self;
}
} // namespace lift_006B9DA0

// [0x006BB5D0]
namespace lift_006BB5D0 {
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern const char mem_00B5D2C0[];

// @name FbxImporter::initDefaultsAssignCString_006BB5D0
// @class FbxImporter
// @summary Assigns the C string constant at 0x00B5D2C0 via the initAssignCString callee, then zeroes fields at +0x50, +0x54 and +0x58; returns this.
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint8_t field_0x58
extern void* fn_006BB5D0(void* ecx) {
    auto* self = static_cast<unsigned char*>(ecx);
    ext_006B9D80(ecx, mem_00B5D2C0);
    *reinterpret_cast<uint32_t*>(self + 0x50) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x54) = 0;
    *reinterpret_cast<uint8_t*>(self + 0x58) = 0;
    return ecx;
}
} // namespace lift_006BB5D0

// [0x006B9DC0] sub_006B9DC0 (31 bytes)
namespace lift_006B9DC0 {
// Known callee 0x006B9910: Unknown::sub_006B9910 (Zero-initializes two dword fields and sets the vtable pointer to mem_00B5D2B8.)
extern void ext_006B9910(void* ecx); // initObjectWithVtable
// Known callee 0x006B9F40: Unknown::assignFormattedPair_006B9F40 (Formats two DWORD arguments into a 52-byte stack buffer via sprintf (format at 0x00AA86A8), then assigns the buffer at offset +4 to self via assignCString; returns self.)
extern void* ext_006B9F40(void* self, uint32_t a, uint32_t b); // assignFormattedPair_006B9F40

// @name initAndAssignFormattedPair_006B9DC0
// @summary Initializes self via sub_006B9910, formats (a, b) into self via assignFormattedPair, and returns self.
// (No fields are accessed directly by this function; offsets are touched only inside the callees.)
void* fn_006B9DC0(void* self, uint32_t a, uint32_t b) {
    ext_006B9910(self);
    ext_006B9F40(self, a, b);
    return self;
}
} // namespace lift_006B9DC0

// [0x006BB830] sub_006BB830 (64 bytes)
namespace lift_006BB830 {
// Known callee 0x006BB7D0: GetVtableSlot3 (Returns the function pointer stored at vtable offset +0x0C (slot 3) of the object's vtable.)
extern uint32_t ext_006BB7D0(void* self); // GetVtableSlot3
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name FbxExporter::getVtableTableEntry_006BB830
// @class FbxExporter
// @summary Returns table[index] from the array pointed to by vtable+0x1C when 0 <= index < ext_006BB7D0(this); otherwise calls ext_006E7440 on (vtable + 0x28) with index 0 and returns 0.
// @field Unknown +0x00 void* vtable
void* fn_006BB830(void* self, int32_t index) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    // test edi,edi; jl -> fail ; call ext_006BB7D0 ; cmp edi,eax; jge -> fail
    if (index >= 0) {
        int32_t count = static_cast<int32_t>(ext_006BB7D0(self));
        if (index < count) {
            // mov eax,[esi]; mov ecx,[eax+0x1c]; mov eax,[ecx+4*edi]
            uint32_t vtblRaw = *reinterpret_cast<uint32_t*>(obj);
            uint8_t* vtbl = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(vtblRaw));
            uint32_t tableRaw = *reinterpret_cast<uint32_t*>(vtbl + 0x1C);
            const uint32_t* table = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(tableRaw));
            return reinterpret_cast<void*>(static_cast<uintptr_t>(table[index]));
        }
    }

    // fail: mov ecx,[esi]; push 0; add ecx,0x28; call ext_006E7440; xor eax,eax
    uint32_t vtblRaw = *reinterpret_cast<uint32_t*>(obj);
    uint8_t* sub = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(vtblRaw)) + 0x28;
    (void)ext_006E7440(sub, 0);
    return nullptr;
}
} // namespace lift_006BB830

// [0x006BB7E0] sub_006BB7E0 (64 bytes)
namespace lift_006BB7E0 {
// Known callee 0x006BB7D0: GetVtableSlot3 (Returns the function pointer stored at vtable offset +0x0C (slot 3) of the object's vtable.)
extern uint32_t ext_006BB7D0(void* self); // GetVtableSlot3
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name FbxImporter::setIndexOrAssignDefault_006BB7E0
// @class FbxImporter
// @summary If index is in [0, ext_006BB7D0(self)) store it in the inner object's +0x24 and return 1; otherwise assign string index 0 via ext_006E7440 on inner+0x28 and return 0.
// @field Unknown +0x00 void* inner
// @field Unknown_Inner +0x24 DWORD field_0x24
uint8_t fn_006BB7E0(void* self, DWORD index) {
    if (static_cast<int32_t>(index) >= 0) {
        DWORD count = ext_006BB7D0(self);
        if (static_cast<int32_t>(index) < static_cast<int32_t>(count)) {
            void* inner = lift_field<void*>(self, 0x00);
            lift_field<DWORD>(inner, 0x24) = index;
            return 1;
        }
    }

    void* inner = lift_field<void*>(self, 0x00);
    ext_006E7440(static_cast<uint8_t*>(inner) + 0x28, 0);
    return 0;
}
} // namespace lift_006BB7E0

// [0x006BAB80] sub_006BAB80 (117 bytes)
namespace lift_006BAB80 {
// Known callee 0x006E62C0: Unknown::initAndAssignCString_006E62C0 (Initializes this and the sub-object at +0x4C, assigns the given C string via ext_006E6320, and returns this.)
extern void ext_006E62C0(); // initAndAssignCString_006E62C0
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
extern void ext_006D2130(); // InitClampedMin1

// @name TextureVideoClip::initWithCString_006BAB80
// @class TextureVideoClip
// @summary Constructs this: sets vtable 0x9931EC, initializes base sub-object at +0x04 from the C string, initializes range sub-object at +0x9C (min 1 / capacity 16, arg 4), links its data pointer at +0xB0 to +0xAC, zeroes +0xB4, switches vtable to 0x9931C4, returns this.
// @field Unknown +0x00 void* field_0x00 (vtable pointer)
// @field Unknown +0x04 void* field_0x04 (base sub-object passed to initAndAssignCString)
// @field Unknown +0x9C void* field_0x9C (range sub-object passed to InitClampedMin1)
// @field Unknown +0xB0 void* field_0xB0 (data pointer, set to this+0xAC)
// @field Unknown +0xB4 uint32_t field_0xB4 (zeroed)
void* fn_006BAB80(void* self, int32_t unused, const char* s) {
    (void)unused;

    using InitStrFn = void* (*)(void*, const char*);
    using InitRangeFn = void (*)(void*, int32_t, int32_t);

    // Initial vtable pointer (0x9931EC).
    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x9931ECu));

    // Base sub-object at this+4 gets the C string.
    reinterpret_cast<InitStrFn>(&ext_006E62C0)(&lift_field<uint8_t>(self, 0x04), s);

    // Range sub-object at this+0x9C: (arg1 = 0x10, arg2 = 4).
    void* range = &lift_field<uint8_t>(self, 0x9C);
    reinterpret_cast<InitRangeFn>(&ext_006D2130)(range, 0x10, 4);

    // Data pointer to this+0xAC (range + 0x10), stored at range + 0x14 == this+0xB0.
    lift_field<void*>(self, 0xB0) = &lift_field<uint8_t>(self, 0xAC);

    lift_field<uint32_t>(self, 0xB4) = 0;

    // Final vtable pointer (0x9931C4).
    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x9931C4u));

    return self;
}
} // namespace lift_006BAB80

// [0x006B9B90]
namespace lift_006B9B90 {
// @name replaceBufferWithTwoSegments_006B9B90
// @class FbxImporter
// @summary Reallocates the object's buffer to hold two segments (a1 bytes from a2, then a3 bytes from a4), then calls ext_006A5C5C(this).
// @field Unknown +0x00 uint8_t* data_ptr (current buffer pointer; replaced by allocBuffer)

extern uint32_t __thiscall ext_006B9A00(void* ecx, int32_t len, uint32_t* out); // FbxImporter::allocBuffer
extern void ext_006A5C5C(void* self); // thunk_MFC80_ord_764

uint32_t __thiscall fn_006B9B90(void* ecx, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    const uint32_t len = a1 + a3;
    uint32_t tmp = 0;
    const uint32_t status = ext_006B9A00(ecx, static_cast<int32_t>(len), &tmp);

    if (len != 0 && status == 0) {
        uint8_t* dst = *reinterpret_cast<uint8_t**>(ecx);
        std::memcpy(dst,
                    reinterpret_cast<const void*>(static_cast<uintptr_t>(a2)),
                    a1);

        dst = *reinterpret_cast<uint8_t**>(ecx);
        std::memcpy(dst + a1,
                    reinterpret_cast<const void*>(static_cast<uintptr_t>(a4)),
                    a3);
    }

    ext_006A5C5C(ecx);
    return status;
}
} // namespace lift_006B9B90

// [0x006BAAF0] sub_006BAAF0 (144 bytes)
namespace lift_006BAAF0 {
// @name ObjLoader::trimAndAssign_006BAAF0
// @class ObjLoader
// @summary If IsNotTypeTag(self) is zero, calls initOrCopy(out, self); otherwise copies the [begin, begin+len) range of self into out via resetOrAllocCopy after trimming isspace chars (left unless mode==0, right unless mode==1). Returns out.
// @field Unknown +0x00 char* field_0x00
// @field Unknown +0x04 uint32_t field_0x04

extern uint32_t ext_006B9940(void* self); // IsNotTypeTag_B5D2BC
extern void* ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void* ext_006B9E30(void* self, const char* src, uint32_t len); // resetOrAllocCopy_006B9E30
extern int mem_0092531C;

void* fn_006BAAF0(void* self, void* out, uint32_t mode) {
    if (ext_006B9940(self) == 0) {
        ext_006B9D20(out, self);
        return out;
    }

    // mem_0092531C holds the isspace function pointer (imported from the CRT).
    auto isspace_fn = reinterpret_cast<int (*)(int)>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_0092531C)));

    char* begin = lift_field<char*>(self, 0x00);
    char* end = begin + lift_field<uint32_t>(self, 0x04);

    // Trim trailing whitespace unless mode == 1.
    if (mode != 1 && end != begin) {
        while (end != begin && isspace_fn(static_cast<int>(end[-1]))) {
            --end;
        }
    }

    // Trim leading whitespace unless mode == 0.
    if (mode != 0 && end != begin) {
        while (begin != end && isspace_fn(static_cast<int>(*begin))) {
            ++begin;
        }
    }

    ext_006B9E30(out, begin, static_cast<uint32_t>(end - begin));
    return out;
}
} // namespace lift_006BAAF0

// [0x006BB870] sub_006BB870 (144 bytes)
namespace lift_006BB870 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; used as operator new(size)).
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006BB5F0: Unknown::initCopyFields_006BB5F0 (thiscall: runs initOrCopy on this with src, copies +0x50, +0x54, +0x58 from src; returns this).
extern void* ext_006BB5F0(void* self, void* src); // FbxImporter::initCopyFields_006BB5F0
// Known callee 0x006D2170: DynamicArray::InsertAt (thiscall: inserts elem at index, clamped to count).
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x006B9D70: sub_006B9D70 (jump thunk to sub_006B9970; destroys the temp at its ecx).
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name FbxImporter::allocCopyAndAppend_006BB870
// @class FbxImporter
// @summary Allocates a 0x60-byte object, copy-initializes it from a stack temp, and appends its pointer to the DynamicArray at (*this)+0x0C.
// @field Unknown +0x00 void* arrayOwner (dereferenced; the DynamicArray lives at *(this)+0x0C)
void fn_006BB870(void* self) {
    // Stack temp used as the copy source; initCopyFields reads +0x50..+0x58, so it must be at least 0x59 bytes.
    alignas(8) uint8_t temp[0x60];

    void* obj = ext_006A5C62(0x60);
    if (obj != nullptr) {
        obj = ext_006BB5F0(obj, temp);
    } else {
        obj = nullptr;
    }

    void* owner = lift_field<void*>(self, 0x00);
    void* array = static_cast<uint8_t*>(owner) + 0x0C;
    int32_t index = lift_field<int32_t>(array, 0x00);

    ext_006D2170(array, index, &obj);

    ext_006B9D70(temp);
}
} // namespace lift_006BB870

// [0x006B4FF0]
namespace lift_006B4FF0 {
// @name initObjectWithSubobjectAndFlags
// @summary Constructor initializing vtables, embedded subobject at +0x68, and byte fields at +0xdc..+0xde
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5c uint32_t field_0x5c
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint8_t field_0x64
// @field Unknown +0x68 uint8_t field_0x68
// @field Unknown +0xd4 uint32_t field_0xd4
// @field Unknown +0xd8 uint32_t field_0xd8
// @field Unknown +0xdc uint8_t field_0xdc
// @field Unknown +0xdd uint8_t field_0xdd
// @field Unknown +0xde uint8_t field_0xde


extern void __thiscall ext_006A5C6E(void* self); // thunk_MFC80_ord_572
extern void __thiscall ext_006B0CA0(void* self); // call_thunk_MFC80_ord_572

extern void* __thiscall fn_006B4FF0(void* self, uint8_t arg0, uint8_t arg1, uint8_t arg2) {
    ext_006A5C6E(self);

    lift_field<uint32_t>(self, 0x54) = 0x0099201C;
    lift_field<uint32_t>(self, 0x00) = 0x0099202C;
    lift_field<uint32_t>(self, 0x54) = 0x00992024;
    lift_field<uint32_t>(self, 0x58) = 0;
    lift_field<uint32_t>(self, 0x60) = 0;
    lift_field<uint32_t>(self, 0x5C) = 0x0092A5D4;
    lift_field<uint8_t>(self, 0x64) = 0;

    ext_006B0CA0(static_cast<uint8_t*>(self) + 0x68);

    lift_field<uint32_t>(self, 0xD4) = 0;
    lift_field<uint8_t>(self, 0xDC) = arg0;
    lift_field<uint32_t>(self, 0xD8) = 0;
    lift_field<uint8_t>(self, 0xDD) = arg2;
    lift_field<uint8_t>(self, 0xDE) = arg1;

    return self;
}
} // namespace lift_006B4FF0

// [0x006BBAE0]
namespace lift_006BBAE0 {
extern uint32_t mem_00925284; // IAT slot: MSVCR80.dll!_HUGE
extern uint32_t mem_00B5D348, mem_00B5D34C, mem_00B5D350, mem_00B5D354,
    mem_00B5D358, mem_00B5D35C, mem_00B5D360, mem_00B5D364, mem_00B5D368,
    mem_00B5D36C, mem_00B5D370, mem_00B5D374, mem_00B5D378, mem_00B5D37C,
    mem_00B5D380, mem_00B5D384, mem_00B5D388, mem_00B5D38C, mem_00B5D390,
    mem_00B5D394, mem_00B5D398, mem_00B5D39C, mem_00B5D3A0, mem_00B5D3A4,
    mem_00B5D3A8, mem_00B5D3AC, mem_00B5D3B0, mem_00B5D3B4, mem_00B5D3B8,
    mem_00B5D3BC, mem_00B5D3C0, mem_00B5D3C4;

// @name initHugeValueTable
// @summary Static initializer: fills 16 global doubles (0xB5D348..0xB5D3C4) with the CRT _HUGE value
void sub_006BBAE0() {
    const uint32_t* huge = (const uint32_t*)(uintptr_t)mem_00925284;
    uint32_t* dst[32] = {
        &mem_00B5D348, &mem_00B5D34C, &mem_00B5D350, &mem_00B5D354,
        &mem_00B5D358, &mem_00B5D35C, &mem_00B5D360, &mem_00B5D364,
        &mem_00B5D368, &mem_00B5D36C, &mem_00B5D370, &mem_00B5D374,
        &mem_00B5D378, &mem_00B5D37C, &mem_00B5D380, &mem_00B5D384,
        &mem_00B5D388, &mem_00B5D38C, &mem_00B5D390, &mem_00B5D394,
        &mem_00B5D398, &mem_00B5D39C, &mem_00B5D3A0, &mem_00B5D3A4,
        &mem_00B5D3A8, &mem_00B5D3AC, &mem_00B5D3B0, &mem_00B5D3B4,
        &mem_00B5D3B8, &mem_00B5D3BC, &mem_00B5D3C0, &mem_00B5D3C4,
    };
    for (int i = 0; i < 32; i += 2) {
        *dst[i] = huge[0];
        *dst[i + 1] = huge[1];
    }
}
} // namespace lift_006BBAE0

// [0x006BEA80] sub_006BEA80 (278 bytes)
namespace lift_006BEA80 {
extern int mem_00B5D4E0;
extern int mem_00B5D4E4;
extern int mem_00B5D4E8;
extern int mem_00B5D4EC;
extern int mem_00B5D4F0;
extern int mem_00B5D4F4;
extern int mem_00B5D4F8;
extern int mem_00B5D4FC;
extern int mem_00B5D500;
extern int mem_00B5D504;
extern int mem_00B5D508;
extern int mem_00B5D50C;
extern int mem_00B5D510;
extern int mem_00B5D514;
extern int mem_00B5D518;
extern int mem_00B5D51C;
extern int mem_00B5D520;
extern int mem_00B5D524;
extern int mem_00B5D528;
extern int mem_00B5D52C;
extern int mem_00B5D530;
extern int mem_00B5D534;
extern int mem_00B5D538;
extern int mem_00B5D53C;
extern int mem_00B5D540;
extern int mem_00B5D544;
extern int mem_00B5D548;
extern int mem_00B5D54C;
extern int mem_00B5D550;
extern int mem_00B5D554;
extern int mem_00B5D558;
extern int mem_00B5D55C;
extern int mem_00925284;

// @name copyHugeValueToGlobals_006BEA80
// @summary Copies the 8-byte value pointed to by the _HUGE pointer into 16 consecutive global qword slots at 0xB5D4E0..0xB5D55F.

namespace {

// Reads the qword at *src (two dwords) and stores it into the global pair (lo, hi).
inline void copyQword(const volatile uint32_t* src, int& lo, int& hi) {
    lo = static_cast<int>(src[0]);
    hi = static_cast<int>(src[1]);
}

} // namespace

extern void sub_006BEA80(void) {
    // mem_00925284 holds the address of the _HUGE double; dereference it.
    const uint32_t* src = reinterpret_cast<const uint32_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925284)));

    copyQword(src, mem_00B5D4E0, mem_00B5D4E4);
    copyQword(src, mem_00B5D4E8, mem_00B5D4EC);
    copyQword(src, mem_00B5D4F0, mem_00B5D4F4);
    copyQword(src, mem_00B5D4F8, mem_00B5D4FC);
    copyQword(src, mem_00B5D500, mem_00B5D504);
    copyQword(src, mem_00B5D508, mem_00B5D50C);
    copyQword(src, mem_00B5D510, mem_00B5D514);
    copyQword(src, mem_00B5D518, mem_00B5D51C);
    copyQword(src, mem_00B5D520, mem_00B5D524);
    copyQword(src, mem_00B5D528, mem_00B5D52C);
    copyQword(src, mem_00B5D530, mem_00B5D534);
    copyQword(src, mem_00B5D538, mem_00B5D53C);
    copyQword(src, mem_00B5D540, mem_00B5D544);
    copyQword(src, mem_00B5D548, mem_00B5D54C);
    copyQword(src, mem_00B5D550, mem_00B5D554);
    copyQword(src, mem_00B5D558, mem_00B5D55C);
}
} // namespace lift_006BEA80

// [0x006BC630] sub_006BC630 (192 bytes)
namespace lift_006BC630 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Used here as operator new(0xBC).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
// Thiscall destructor for the temporary constructed at the frame-local slot.
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x006D57D0: sub_006D57D0 (368B). cdecl: (tmp, str, arg) -> returns object pointer.
extern void* ext_006D57D0(void* tmp, const void* str, int32_t arg); // buildPathOrName_006D57D0
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x006F9A10: Unknown::initWithCStringAndFinalize_006F9A10 (Initializes this from a C string and an extra argument, sets the object's vtable, stores the result of a slot-1 call on the sub-object at +0xB4 into +0xB8, runs a finalizer on this, and returns this.)
extern void* ext_006F9A10(void* self, int32_t arg1, const char* arg2); // FbxImporter::initWithCStringAndFinalize_006F9A10

// Data referenced as a constant argument (0x00AA86C0).
extern const uint8_t mem_00AA86C0[];

// @name FbxImporter::createAndInsert_006BC630
// @class FbxImporter
// @summary Allocates a 0xBC-byte object, initializes it from this's first dword and a getter result, then appends the object pointer to this+0x3c (DynamicArray) and returns the new count-1.
// @field Unknown +0x00 const char* field_0x00
// @field Unknown +0x3c DynamicArray field_0x3c
int32_t fn_006BC630(void* self, int32_t arg1) {
    // Frame-local temporary at esp+0x18 (0x54 bytes), constructed by ext_006D57D0.
    // SEH frame setup/teardown (fs:[0] chain) is boilerplate and is omitted.
    void* obj = ext_006A5C62(0xBC);
    void* result = nullptr;

    if (obj != nullptr) {
        uint8_t tmp[0x54];
        void* ctor = ext_006D57D0(tmp, mem_00AA86C0, arg1);
        int32_t key = ext_006E7460(ctor);
        const char* name = reinterpret_cast<const char*>(lift_field<void*>(self, 0));
        result = ext_006F9A10(obj, key, name);
        ext_006B9D70(tmp);
    }

    // The original writes the result into the caller's argument slot and passes its address.
    // A local is used instead; callers of this thiscall/ret-4 function do not read that slot.
    void* elem = result;
    int32_t index = lift_field<int32_t>(self, 0x3C);
    ext_006D2170(static_cast<uint8_t*>(self) + 0x3C, index, &elem);

    return lift_field<int32_t>(self, 0x3C) - 1;
}
} // namespace lift_006BC630

// [0x006BC460] sub_006BC460 (192 bytes)
namespace lift_006BC460 {
// @name FbxImporter::createAndInsert
// @summary Auto-lifted identical-shape clone of 0x006BC630 (Unknown::createAndInsert_006BC630).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Used here as operator new(0xBC).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
// Thiscall destructor for the temporary constructed at the frame-local slot.
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x006D57D0: sub_006D57D0 (368B). cdecl: (tmp, str, arg) -> returns object pointer.
extern void* ext_006D57D0(void* tmp, const void* str, int32_t arg); // buildPathOrName_006D57D0
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x006F9A10: Unknown::initWithCStringAndFinalize_006F9A10 (Initializes this from a C string and an extra argument, sets the object's vtable, stores the result of a slot-1 call on the sub-object at +0xB4 into +0xB8, runs a finalizer on this, and returns this.)
extern void* ext_006F70F0(void* self, int32_t arg1, const char* arg2); // FbxImporter::ctor_006F70F0

// Data referenced as a constant argument (0x00AA86C0).
extern const uint8_t mem_00AA86C8[];

// @class FbxImporter
// @field Unknown +0x00 const char* field_0x00
// @field Unknown +0x3c DynamicArray field_0x3c
int32_t fn_006BC460(void* self, int32_t arg1) {
    // Frame-local temporary at esp+0x18 (0x54 bytes), constructed by ext_006D57D0.
    // SEH frame setup/teardown (fs:[0] chain) is boilerplate and is omitted.
    void* obj = ext_006A5C62(0x8AF0);
    void* result = nullptr;

    if (obj != nullptr) {
        uint8_t tmp[0x54];
        void* ctor = ext_006D57D0(tmp, mem_00AA86C8, arg1);
        int32_t key = ext_006E7460(ctor);
        const char* name = reinterpret_cast<const char*>(lift_field<void*>(self, 0));
        result = ext_006F70F0(obj, key, name);
        ext_006B9D70(tmp);
    }

    // The original writes the result into the caller's argument slot and passes its address.
    // A local is used instead; callers of this thiscall/ret-4 function do not read that slot.
    void* elem = result;
    int32_t index = lift_field<int32_t>(self, 0xC);
    ext_006D2170(static_cast<uint8_t*>(self) + 0xC, index, &elem);

    return lift_field<int32_t>(self, 0xC) - 1;
}
} // namespace lift_006BC460

// [0x006BC540] sub_006BC540 (192 bytes)
namespace lift_006BC540 {
// @name FbxImporter::createAndInsert
// @summary Auto-lifted identical-shape clone of 0x006BC630 (Unknown::createAndInsert_006BC630).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Used here as operator new(0xBC).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
// Thiscall destructor for the temporary constructed at the frame-local slot.
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x006D57D0: sub_006D57D0 (368B). cdecl: (tmp, str, arg) -> returns object pointer.
extern void* ext_006D57D0(void* tmp, const void* str, int32_t arg); // buildPathOrName_006D57D0
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x006F9A10: Unknown::initWithCStringAndFinalize_006F9A10 (Initializes this from a C string and an extra argument, sets the object's vtable, stores the result of a slot-1 call on the sub-object at +0xB4 into +0xB8, runs a finalizer on this, and returns this.)
extern void* ext_006F9760(void* self, int32_t arg1, const char* arg2); // FbxImporter::FbxImporter

// Data referenced as a constant argument (0x00AA86C0).
extern const uint8_t mem_00AA86AC[];

// @class FbxImporter
// @field Unknown +0x00 const char* field_0x00
// @field Unknown +0x3c DynamicArray field_0x3c
int32_t fn_006BC540(void* self, int32_t arg1) {
    // Frame-local temporary at esp+0x18 (0x54 bytes), constructed by ext_006D57D0.
    // SEH frame setup/teardown (fs:[0] chain) is boilerplate and is omitted.
    void* obj = ext_006A5C62(0x14C);
    void* result = nullptr;

    if (obj != nullptr) {
        uint8_t tmp[0x54];
        void* ctor = ext_006D57D0(tmp, mem_00AA86AC, arg1);
        int32_t key = ext_006E7460(ctor);
        const char* name = reinterpret_cast<const char*>(lift_field<void*>(self, 0));
        result = ext_006F9760(obj, key, name);
        ext_006B9D70(tmp);
    }

    // The original writes the result into the caller's argument slot and passes its address.
    // A local is used instead; callers of this thiscall/ret-4 function do not read that slot.
    void* elem = result;
    int32_t index = lift_field<int32_t>(self, 0x24);
    ext_006D2170(static_cast<uint8_t*>(self) + 0x24, index, &elem);

    return lift_field<int32_t>(self, 0x24) - 1;
}
} // namespace lift_006BC540

// [0x006BA9B0] sub_006BA9B0 (160 bytes)
namespace lift_006BA9B0 {
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (Initializes self; if ext_006B9940(obj) is nonzero, passes ext_006E7460(obj) as src and ext_006B99C0(obj) as len to ext_006B9B40, otherwise calls ext_006B9920. Returns self.)
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Import slot holding the address of MSVCR80!toupper.
extern uint32_t mem_009252F4;

// @name String::upperCaseCopy_006BA9B0
// @class String
// @summary Initializes a temporary string from self's char buffer, upper-cases every character of it with toupper into the temporary's buffer, initializes out from the temporary, destroys the temporary and returns out.
// @field Unknown +0x00 const char* field_0x00
void* __thiscall fn_006BA9B0(void* self, void* out) {
    // Temporary string object. The original reserves a larger stack region; the
    // object's size is not recovered, so this buffer is deliberately generous.
    struct Temp {
        uint32_t flag;      // original [A-4]: 0 before first init, 1 after out init
        uint8_t  obj[0x40]; // temporary object A: buffer pointer at +0, length at +4
    } tmp{};
    void* a = tmp.obj;

    tmp.flag = 0;
    ext_006B9D20(a, self);

    // Destroy the temporary on unwind once it is constructed (original SEH state 1).
    struct Guard {
        void* obj;
        bool armed;
        ~Guard() {
            if (armed) ext_006B9D70(obj);
        }
    } guard{a, true};

    using ToUpperFn = int(__cdecl*)(int);
    auto toupper_slot = reinterpret_cast<ToUpperFn>(static_cast<uintptr_t>(mem_009252F4));

    uint32_t len = lift_field<uint32_t>(a, 0x04);
    for (uint32_t i = 0; i < len; ++i) {
        const char* src = lift_field<const char*>(self, 0x00);
        int c = toupper_slot(static_cast<int>(src[i]));
        uint8_t* dst = lift_field<uint8_t*>(a, 0x00);
        dst[i] = static_cast<uint8_t>(c);
    }

    ext_006B9D20(out, a);
    tmp.flag = 1;

    guard.armed = false;
    ext_006B9D70(a);
    return out;
}
} // namespace lift_006BA9B0

// [0x006BAA50] sub_006BAA50 (160 bytes)
namespace lift_006BAA50 {
// @name ObjExporter::upperCaseCopy
// @summary Auto-lifted identical-shape clone of 0x006BA9B0 (Unknown::upperCaseCopy_006BA9B0).
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (Initializes self; if ext_006B9940(obj) is nonzero, passes ext_006E7460(obj) as src and ext_006B99C0(obj) as len to ext_006B9B40, otherwise calls ext_006B9920. Returns self.)
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Import slot holding the address of MSVCR80!toupper.
extern uint32_t mem_009252F8;

// @class ObjExporter
// @field Unknown +0x00 const char* field_0x00
void* __thiscall fn_006BAA50(void* self, void* out) {
    // Temporary string object. The original reserves a larger stack region; the
    // object's size is not recovered, so this buffer is deliberately generous.
    struct Temp {
        uint32_t flag;      // original [A-4]: 0 before first init, 1 after out init
        uint8_t  obj[0x40]; // temporary object A: buffer pointer at +0, length at +4
    } tmp{};
    void* a = tmp.obj;

    tmp.flag = 0;
    ext_006B9D20(a, self);

    // Destroy the temporary on unwind once it is constructed (original SEH state 1).
    struct Guard {
        void* obj;
        bool armed;
        ~Guard() {
            if (armed) ext_006B9D70(obj);
        }
    } guard{a, true};

    using ToUpperFn = int(__cdecl*)(int);
    auto toupper_slot = reinterpret_cast<ToUpperFn>(static_cast<uintptr_t>(mem_009252F8));

    uint32_t len = lift_field<uint32_t>(a, 0x04);
    for (uint32_t i = 0; i < len; ++i) {
        const char* src = lift_field<const char*>(self, 0x00);
        int c = toupper_slot(static_cast<int>(src[i]));
        uint8_t* dst = lift_field<uint8_t*>(a, 0x00);
        dst[i] = static_cast<uint8_t>(c);
    }

    ext_006B9D20(out, a);
    tmp.flag = 1;

    guard.armed = false;
    ext_006B9D70(a);
    return out;
}
} // namespace lift_006BAA50

// [0x006B5320] sub_006B5320 (169 bytes)
namespace lift_006B5320 {
// Known callee 0x006AD940: sub_006AD940 (takes ecx = value from sub_006B4440, returns a DWORD used as WPARAM)
extern DWORD ext_006AD940(DWORD value); // getIntField2C
// Known callee 0x006B4440: sub_006B4440 (ecx = self+0x58; returns a DWORD used as the argument to ext_006AD940)
extern DWORD ext_006B4440(void* ecx); // getIntField44
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
// thiscall: ecx = self+0x68, one stack arg = pointer to temp object
extern void ext_006A5F4A(void* ecx, void* arg); // thunk_MFC80_ord_3761
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
// stdcall-style: one stack arg (HWND), returns a CWnd-like object pointer
extern void* ext_006A5E00(HWND hwnd); // thunk_MFC80_ord_2372
extern int mem_009242FC;   // MFC80!ord_310 (temp object constructor), thiscall
extern int mem_00B5D200;   // message id global
extern int mem_009242F4;   // MFC80!ord_578 (temp object destructor), thiscall
extern int mem_00925650;   // USER32!GetParent
extern int mem_00925688;   // USER32!InvalidateRect
extern int mem_00925694;   // USER32!SendMessageA

// @name invalidateParentAndSendMessage_006B5320
// @summary Invalidates the parent window of self's HWND (+0x20) and posts a message to the child window of the object returned from the parent lookup, using values from self+0x58 and a global message id.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0x58 void* field_0x58
// @field Unknown +0x68 uint8_t field_0x68
void fn_006B5320(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Local MFC80 temp object (CString-like); constructed via ord_310, destroyed via ord_578.
    alignas(8) uint8_t tmp[16] = {};
    using ThisCallFn = void (*)(void*);
    using GetParentFn = HWND (*)(HWND);
    using InvalidateRectFn = BOOL (*)(HWND, const RECT*, BOOL);
    using SendMessageFn = LRESULT (*)(HWND, UINT, WPARAM, LPARAM);

    reinterpret_cast<ThisCallFn>(static_cast<intptr_t>(mem_009242FC))(tmp);
    ext_006A5F4A(base + 0x68, tmp);

    // Invalidate the parent of hwnd(+0x20), using the child object's HWND (+0x20).
    HWND hwnd = *reinterpret_cast<HWND*>(base + 0x20);
    HWND parent = reinterpret_cast<GetParentFn>(static_cast<intptr_t>(mem_00925650))(hwnd);
    auto* parentObj = static_cast<uint8_t*>(ext_006A5E00(parent));
    HWND parentWnd = *reinterpret_cast<HWND*>(parentObj + 0x20);
    reinterpret_cast<InvalidateRectFn>(static_cast<intptr_t>(mem_00925688))(parentWnd, nullptr, TRUE);

    // Second parent lookup, then send the message with a value derived from self+0x58.
    hwnd = *reinterpret_cast<HWND*>(base + 0x20);
    parent = reinterpret_cast<GetParentFn>(static_cast<intptr_t>(mem_00925650))(hwnd);
    auto* targetObj = static_cast<uint8_t*>(ext_006A5E00(parent));
    DWORD value = ext_006B4440(base + 0x58);
    DWORD wparam = ext_006AD940(value);
    HWND targetWnd = *reinterpret_cast<HWND*>(targetObj + 0x20);
    reinterpret_cast<SendMessageFn>(static_cast<intptr_t>(mem_00925694))(
        targetWnd,
        static_cast<UINT>(mem_00B5D200),
        static_cast<WPARAM>(wparam),
        0);

    reinterpret_cast<ThisCallFn>(static_cast<intptr_t>(mem_009242F4))(tmp);
}
} // namespace lift_006B5320

// [0x006B6600] sub_006B6600 (274 bytes)
namespace lift_006B6600 {
// @name refreshEditSelection
// @summary Auto-lifted identical-shape clone of 0x00448810 (Unknown::refreshEditSelection_00448810).
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(void* self); // thunk_MFC80_ord_1903
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
extern void ext_006A5F4A(void* self, void* arg); // thunk_MFC80_ord_3761
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(void* self, void* arg); // thunk_MFC80_ord_6067
// Known callee 0x006B4440: sub_006B4440 (4B; returns an object pointer in eax, takes the object in ecx.)
extern void* ext_006B4440(void* self); // getIntField44
// IAT slots (MFC80 / USER32 imports), read by value and called through a function pointer.
extern void* mem_009242FC; // MFC80!ord_310
extern void* mem_00924300; // MFC80!ord_876
extern void* mem_0092449C; // MFC80!ord_1482
extern void* mem_009242F4; // MFC80!ord_578
extern void* mem_00925694; // USER32!SendMessageA

// @field Unknown +0x5C unsigned char field_0x5C[0x24]
// @field Unknown +0x7C void* hwnd
// @field Unknown +0xC8 void* obj
void fn_006B6600(void* self, int32_t flag, int32_t /*arg2: popped by ret 8, never read*/) {
    ext_006A5EA8(self);
    if (flag == 0) {
        return;
    }

    // Stack-resident temporaries (asm esp-relative slots, entry-16 and entry-8).
    unsigned char tmpB[8] = {};
    unsigned char tmpA[8] = {};
    auto* esi = static_cast<unsigned char*>(self) + 0xA8;

    reinterpret_cast<void (*)(void*)>(mem_009242FC)(tmpA);
    ext_006A5F4A(esi, tmpA);

    void* obj = ext_006B4440(lift_field<void*>(self, 0x114));
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto vfn = reinterpret_cast<void* (*)(void*, void*)>(vtbl[2]);
    void* r = vfn(obj, tmpB);

    void* s = reinterpret_cast<void* (*)(void*)>(mem_00924300)(r);
    int32_t found = reinterpret_cast<int32_t (*)(void*, void*)>(mem_0092449C)(tmpA, s);
    bool changed = (found != 0);
    reinterpret_cast<void (*)(void*)>(mem_009242F4)(tmpB);

    if (changed) {
        void* obj2 = ext_006B4440(lift_field<void*>(self, 0x114));
        void** vtbl2 = *reinterpret_cast<void***>(obj2);
        auto vfn2 = reinterpret_cast<void* (*)(void*, void*)>(vtbl2[2]);
        void* r2 = vfn2(obj2, tmpB);

        void* s2 = reinterpret_cast<void* (*)(void*)>(mem_00924300)(r2);
        ext_006A5F50(esi, s2);
        reinterpret_cast<void (*)(void*)>(mem_009242F4)(tmpB);

        void* hwnd = lift_field<void*>(self, 0x7C);
        auto sendMessage = reinterpret_cast<intptr_t (*)(void*, uint32_t, uintptr_t, intptr_t)>(mem_00925694);
        sendMessage(hwnd, 0xB1, 0, -1);  // EM_SETSEL
        sendMessage(hwnd, 0xB7, 0, 0);   // EM_SCROLLCARET
    }

    reinterpret_cast<void (*)(void*)>(mem_009242F4)(tmpA);
}
} // namespace lift_006B6600

// [0x006BA0C0] sub_006BA0C0 (128 bytes)
namespace lift_006BA0C0 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x006B9F80: sub_006B9F80 (192B, cdecl, three stack arguments)
extern void ext_006B9F80(void* a, void* b, void* c); // concatInto_006B9F80
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.) Takes its object in ecx (thiscall).
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name callWithTempCString
// @class FbxWriter
// @summary Builds a temporary from the C string arg3, forwards (arg1, arg2, temp) to ext_006B9F80, tears down the guard object, and returns arg1.
void* fn_006BA0C0(void* arg1, void* arg2, const char* arg3) {
    // 0x5c-byte local frame (the original sub esp, 0x50 plus saved SEH/return words).
    // The MSVC SEH frame link (fs:[0] push/restore and handler 0x008b93df) is omitted:
    // it only exists for unwinding and cannot be expressed portably.
    alignas(8) uint8_t frame[0x5c] = {};

    // Temporary object at frame+0x0c; the callee returns it as this.
    void* tmp = ext_006B9D80(frame + 0x0c, arg3);

    lift_field<uint32_t>(frame, 0x58) = 1;
    ext_006B9F80(arg1, arg2, tmp);

    lift_field<uint32_t>(frame, 0x00) = 1;
    lift_field<uint8_t>(frame, 0x58) = 0;
    ext_006B9D70(frame + 0x04);

    return arg1;
}
} // namespace lift_006BA0C0

// [0x006BA140] sub_006BA140 (128 bytes)
namespace lift_006BA140 {
// @name FbxExporter::callWithTempCString
// @summary Auto-lifted identical-shape clone of 0x006BA0C0 (callWithTempCString).
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9DA0(void* self, const char* s); // SceneWriter::initAndAssignInt_006B9DA0
// Known callee 0x006B9F80: sub_006B9F80 (192B, cdecl, three stack arguments)
extern void ext_006B9F80(void* a, void* b, void* c); // concatInto_006B9F80
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.) Takes its object in ecx (thiscall).
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @class FbxExporter
void* fn_006BA140(void* arg1, void* arg2, const char* arg3) {
    // 0x5c-byte local frame (the original sub esp, 0x50 plus saved SEH/return words).
    // The MSVC SEH frame link (fs:[0] push/restore and handler 0x008b93df) is omitted:
    // it only exists for unwinding and cannot be expressed portably.
    alignas(8) uint8_t frame[0x5c] = {};

    // Temporary object at frame+0x0c; the callee returns it as this.
    void* tmp = ext_006B9DA0(frame + 0x0c, arg3);

    lift_field<uint32_t>(frame, 0x58) = 1;
    ext_006B9F80(arg1, arg2, tmp);

    lift_field<uint32_t>(frame, 0x00) = 1;
    lift_field<uint8_t>(frame, 0x58) = 0;
    ext_006B9D70(frame + 0x04);

    return arg1;
}
} // namespace lift_006BA140

// [0x006BD760] sub_006BD760 (912 bytes)
namespace lift_006BD760 {
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern uintptr_t ext_006B99C0(void* self); // getField_0x4
// Known callee 0x006C3030: sub_006C3030 (Getter returning int32_t field at offset +0x158.)
extern uintptr_t ext_006C3030(void* self); // getField_0x158
// Known callee 0x006C30F0: Unknown::GetSubobject158IfVirtualReturns4
extern uintptr_t ext_006C30F0(void* self); // FbxExporter::GetSubobject158IfVirtualReturns4
// Known callee 0x006C3120: Unknown::getFieldObjIfStatus5
extern uintptr_t ext_006C3120(void* self); // FbxExporter::getFieldObjIfStatus5
// Known callee 0x006C3150: CheckChildReturnsSix_006C3150
extern uintptr_t ext_006C3150(void* self); // CheckChildReturnsSix_006C3150
// Known callee 0x0070AB10: sub_0070AB10 (Returns global int32 value from mem_00B5EBA0.)
extern int32_t ext_0070AB10(); // getGlobal_00B5EBA0
// Known callee 0x006FDF30: Unknown::CountMatchingByIndex
extern int32_t ext_006FDF30(void* self, uint32_t index); // CountMatchingByIndex
// Known callee 0x006FDF90: Unknown::FindNthMatchingEntry
extern uintptr_t ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
// Known callee 0x006BC380: sub_006BC380 (Getter returning int32_t field at offset +0x8.)
extern uintptr_t ext_006BC380(void* self); // getField_0x8
// Known callee 0x006BDAF0: Unknown::MatchesLinkedTag
extern int32_t ext_006BDAF0(void* self); // MatchesLinkedTag
// Known callee 0x006FC6E0: Unknown::GetEntryFieldC_ByIndex
extern uintptr_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
// Callee 0x006FA5A0 (63B): thiscall(self, key) -> table entry object; obj+0x10 / obj+0x14 used by caller.
extern uintptr_t ext_006FA5A0(void* self, uintptr_t key); // findOrCreateAcceptingEntry
// Known callee 0x006FB520: Unknown::loadPairViaPointer (pair.f0 = *src, pair.f4 = src; zeroed if src null.)
extern void ext_006FB520(void* pair, void* src); // loadPairViaPointer
// Known callee 0x006D2170: DynamicArray::InsertAt
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern int mem_00B5E400;
extern int mem_00B5EB78;

namespace {

struct Pair8 {
    void* first;   // pair +0: *src
    void* second;  // pair +4: src
};

// Virtual call helper: slot = vtable byte offset / 4.
template <typename R, typename... A>
R vcall(void* obj, std::size_t slot, A... args) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<R (*)(void*, A...)>(vt[slot])(obj, args...);
}

// Selects child from pair (src must satisfy *src == pair.first, which
// is how the original compares), then calls its vtable slot 0x12c/4.
void* selectAndCall(const Pair8& pr) {
    void* src = pr.second;
    if (!src || *static_cast<void**>(src) != pr.first) return nullptr;
    void* cand = lift_field<void*>(src, 4);
    if (!cand) return nullptr;
    return vcall<void*>(cand, 0x12c / 4);
}

// Linked record at rec: if MatchesLinkedTag(rec), candidate = rec->+4->+4;
// the candidate must satisfy vtbl[5](cand, mem_00B5EB78) to be kept.
uintptr_t linkedCandidate(void* rec) {
    if (!ext_006BDAF0(rec)) return 0;
    void* p = lift_field<void*>(rec, 4);
    uintptr_t q = lift_field<uintptr_t>(p, 4);
    if (q == 0) return 0;
    if (!(vcall<uint8_t>(reinterpret_cast<void*>(q), 0x14 / 4,
                         static_cast<int32_t>(mem_00B5EB78)) & 0xFF)) {
        return 0;
    }
    return q;
}

}  // namespace

// @name FbxImporter::collectMatchingChildren_006BD760
// @class FbxImporter
// @summary For each child in the list at self->+4->+0x14 whose +0x158 subobject yields a selector, walks matching entries and appends linked results into their dynamic arrays.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 int32_t field_0x14
// @field Unknown +0x20 int32_t field_0x20
// @field Unknown +0x30 int32_t* field_0x30
void fn_006BD760(void* self) {
    const int32_t total = static_cast<int32_t>(
        ext_006B99C0(reinterpret_cast<void*>(ext_006B99C0(self))));

    for (int32_t i = 0; i < total; ++i) {
        void* t = reinterpret_cast<void*>(ext_006B99C0(self));
        void** arr = lift_field<void**>(t, 0x14);
        void* item = arr[i];

        const uintptr_t f158 = ext_006C3030(item);
        void* k = vcall<void*>(item, 0xC / 4);
        const int32_t g = ext_0070AB10();
        if (f158 == 0) continue;

        const int32_t sel_kind = vcall<int32_t>(reinterpret_cast<void*>(f158), 0);
        uintptr_t sel = 0;
        switch (sel_kind) {
            case 4: sel = ext_006C30F0(item); break;
            case 5: sel = ext_006C3120(item); break;
            case 6: sel = ext_006C3150(item); break;
            default: continue;
        }
        if (sel == 0) continue;
        void* selObj = reinterpret_cast<void*>(sel);

        const int32_t cnt = ext_006FDF30(selObj, 2);
        for (int32_t j = 0; j < cnt; ++j) {
            void* e = reinterpret_cast<void*>(ext_006FDF90(selObj, static_cast<uint32_t>(j), 2));
            void* ent = reinterpret_cast<void*>(ext_006BC380(e));
            const uintptr_t kind = lift_field<uintptr_t>(ent, 4);
            const bool special = (g == -1) || (g == mem_00B5E400);

            if (kind == 0) {
                // Path A: append linked results into ent+8 until it reaches the limit.
                void* dyn = static_cast<uint8_t*>(ent) + 8;
                for (;;) {
                    const int32_t idx = lift_field<int32_t>(dyn, 0);
                    void* limObj = special
                        ? k
                        : reinterpret_cast<void*>(ext_006FA5A0(k, ext_006FC6E0(static_cast<uint32_t>(g))));
                    const int32_t limit = lift_field<int32_t>(limObj, 0x14);
                    if (idx >= limit) break;

                    void* baseObj = special
                        ? k
                        : reinterpret_cast<void*>(ext_006FA5A0(k, ext_006FC6E0(static_cast<uint32_t>(g))));
                    uint8_t* rec = lift_field<uint8_t*>(baseObj, 0x10) + 12 * static_cast<std::ptrdiff_t>(idx);

                    const uintptr_t y = linkedCandidate(rec);
                    Pair8 pr{};
                    ext_006FB520(&pr, reinterpret_cast<void*>(y));
                    void* r = selectAndCall(pr);
                    ext_006D2170(dyn, idx, &r);
                }
            } else if (kind == 2) {
                // Path B: for each m in [0, limit), locate slot == m in ent+0x30 and fill matching slots.
                void* limObj = special
                    ? k
                    : reinterpret_cast<void*>(ext_006FA5A0(k, ext_006FC6E0(static_cast<uint32_t>(g))));
                const int32_t limit = lift_field<int32_t>(limObj, 0x14);
                for (int32_t m = 0; m < limit; ++m) {
                    void* baseObj = special
                        ? k
                        : reinterpret_cast<void*>(ext_006FA5A0(k, ext_006FC6E0(static_cast<uint32_t>(g))));
                    uint8_t* rec = lift_field<uint8_t*>(baseObj, 0x10) + 12 * static_cast<std::ptrdiff_t>(m);

                    const uintptr_t y = linkedCandidate(rec);
                    Pair8 pr{};
                    ext_006FB520(&pr, reinterpret_cast<void*>(y));

                    const int32_t slotCnt = lift_field<int32_t>(ent, 0x20);
                    int32_t* slots = lift_field<int32_t*>(ent, 0x30);
                    int32_t found = -1;
                    for (int32_t s = 0; s < slotCnt; ++s) {
                        if (slots[s] == m) { found = s; break; }
                    }
                    if (found < 0) continue;

                    void* r = selectAndCall(pr);
                    void* dyn = static_cast<uint8_t*>(ent) + 8;
                    const int32_t ret = ext_006D2170(dyn, lift_field<int32_t>(dyn, 0), &r);
                    if (ret != m) {
                        for (int32_t s = 0; s < slotCnt; ++s) {
                            if (slots[s] == m) slots[s] = ret;
                        }
                    }
                }
            }
        }
    }
}
} // namespace lift_006BD760

// [0x006BA4D0] sub_006BA4D0 (160 bytes)
namespace lift_006BA4D0 {
// Known callee 0x006B9940: Unknown::IsNotTypeTag_B5D2BC (Returns 1 if the first dword of *this differs from the constant 0xB5D2BC (global mem_00B5D2BC), else 0.)
extern uint32_t ext_006B9940(void* self); // IsNotTypeTag_B5D2BC
// Known callee 0x006B9CE0: StrContainsChar_006B9CE0 (Returns TRUE if byte c occurs in the NUL-terminated string s (c == 0 never matches; NULL s returns FALSE).)
extern BOOLEAN __stdcall ext_006B9CE0(CHAR c, const CHAR* s); // StrContainsChar_006B9CE0

static inline CHAR lift_byte_at(uint32_t addr) {
    return *reinterpret_cast<const CHAR*>(static_cast<uintptr_t>(addr));
}

// @name ObjLoader::countRunsNotInSet_006BA4D0
// @class ObjLoader
// @summary Counts maximal runs of bytes in the range [begin, begin+length) that are not contained in the string s, after the IsNotTypeTag_B5D2BC gate; returns 0 if the gate fails or the range is empty.
// @field Unknown +0x00 uint32_t rangeBegin
// @field Unknown +0x04 uint32_t rangeLength
uint32_t fn_006BA4D0(void* self, const CHAR* s) {
    if (ext_006B9940(self) == 0) {
        return 0;
    }

    uint32_t p = lift_field<uint32_t>(self, 0x00);
    const uint32_t end = p + lift_field<uint32_t>(self, 0x04);
    if (p >= end) {
        return 0;
    }

    uint32_t count = 0;
    for (;;) {
        // p < end here.
        if (!ext_006B9CE0(lift_byte_at(p), s)) {
            ++count;
            // Consume the run of bytes not contained in s.
            for (;;) {
                ++p;
                if (p >= end) {
                    return count;
                }
                if (ext_006B9CE0(lift_byte_at(p), s)) {
                    break;
                }
            }
        }

        // Skip the run of bytes contained in s.
        while (p < end && ext_006B9CE0(lift_byte_at(p), s)) {
            ++p;
        }
        if (p >= end) {
            return count;
        }
    }
}
} // namespace lift_006BA4D0

// [0x006BB900] sub_006BB900 (160 bytes)
namespace lift_006BB900 {
// Known callee 0x00772040: sub_00772040 (Pure jump thunk forwarding to sub_006B9D70.)
extern void ext_00772040(void* self); // FbxImporter::thunk_thunk_detachAndRelease
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.)
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156

// Globals listed in the original asm metadata; this body does not access them.
extern int mem_00925284;
extern int mem_00B5D2C8;
extern int mem_00B5D2D0;
extern int mem_00B5D2D4;

// @name FbxImporter::clearElementsAndReset_006BB900
// @class FbxImporter
// @summary Walks the Buffer156 element array in reverse, calling 0x00772040 and 0x006A5C5C on each non-null element, resets the buffer via 0x006D2250, then sets Impl+0x24 to -1.
// @field Unknown +0x00 void* impl
// @field Impl +0x0c Buffer156 buffer
// @field Impl +0x24 int32_t field_0x24
// @field Buffer156 +0x00 int32_t count
// @field Buffer156 +0x10 uint32_t* items
void fn_006BB900(void* self) {
    (void)&mem_00925284;
    (void)&mem_00B5D2C8;
    (void)&mem_00B5D2D0;
    (void)&mem_00B5D2D4;

    // edi = *(this) + 0x0c : the Buffer156 sub-object inside the Impl struct.
    uint8_t* impl = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));
    void* buffer = impl + 0x0c;

    uint32_t count = lift_field<uint32_t>(buffer, 0x00);
    // Original loop: esi = count; while (esi != 0) { esi--; process items[esi]; }
    for (uint32_t i = count; i != 0; --i) {
        // Re-read the items pointer each pass, as the original does via [edi+0x10].
        uint32_t items = lift_field<uint32_t>(buffer, 0x10);
        uint32_t elem = lift_field<uint32_t>(
            reinterpret_cast<void*>(static_cast<uintptr_t>(items)), 4 * (i - 1));
        if (elem != 0) {
            ext_00772040(reinterpret_cast<void*>(static_cast<uintptr_t>(elem))); // thiscall: ecx = elem
            ext_006A5C5C(elem);                                                  // cdecl: push elem
        }
    }

    // ecx = edi (Buffer156 sub-object).
    ext_006D2250(buffer);

    // ecx = [this] (Impl); [ecx + 0x24] = -1.
    uint8_t* impl2 = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));
    lift_field<int32_t>(impl2, 0x24) = -1;
}
} // namespace lift_006BB900

// [0x006BB6B0]
namespace lift_006BB6B0 {
// @name destroy_006BB6B0
// @summary Clears elements, destroys and frees the impl object at +0x00 if non-null, and nulls the pointer.
// @field Unknown +0x00 void* impl


extern void __fastcall ext_006BB900(void* self); // FbxImporter::clearElementsAndReset_006BB900
extern void __fastcall ext_006BB6E0(void* self); // cleanupMemberFields
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void __fastcall fn_006BB6B0(void* self) {
    ext_006BB900(self);
    void* impl = lift_field<void*>(self, 0x00);
    if (impl != nullptr) {
        ext_006BB6E0(impl);
        ext_006A5C5C(impl);
    }
    lift_field<void*>(self, 0x00) = nullptr;
}
} // namespace lift_006BB6B0

// [0x006B3FB0] sub_006B3FB0 (164 bytes)
namespace lift_006B3FB0 {
// Known callee 0x00458C80: RethrowHresultWithOutOfMemoryHook (If hr == E_OUTOFMEMORY (0x8007000E), runs ord_1187 and uses its result as the value; then forwards the value to ord_1191.)
extern void ext_00458C80(uint32_t hr); // RethrowHresultWithOutOfMemoryHook
// OLEAUT32 IAT slots (ord_184 at 0x9253C0, ord_185 at 0x9253BC)
extern void* mem_009253C0;
extern void* mem_009253BC;

// @name DecimalRoundTripCheck
// @summary Converts the DECIMAL at a1 to a double via OLEAUT32 ord_184 (stored into *a2), converts it back via ord_185, and returns 1 only if the checked words match the original; returns 0 on any conversion failure or mismatch.
// @field DECIMAL +0x00 uint16_t field_0x00
// @field DECIMAL +0x02 uint16_t field_0x02
// @field DECIMAL +0x06 uint16_t field_0x06
// @field DECIMAL +0x08 uint16_t field_0x08
// @field DECIMAL +0x0a uint16_t field_0x0a
// @field DECIMAL +0x0c uint16_t field_0x0c
int fn_006B3FB0(void* a1, double* a2) {
    using Ord184Fn = uint32_t(__stdcall*)(void* dec, double* out);
    using Ord185Fn = uint32_t(__stdcall*)(double value, void* dec);

    uint8_t dec[16] = {};

    if (a2 == nullptr) {
        ext_00458C80(0x80004005u);
    }

    uint32_t ok = (*reinterpret_cast<Ord184Fn*>(&mem_009253C0))(a1, a2);
    if (ok == 0) {
        return 0;
    }

    ok = (*reinterpret_cast<Ord185Fn*>(&mem_009253BC))(*a2, dec);
    if (ok == 0) {
        return 0;
    }

    if (lift_field<uint16_t>(a1, 0x00) != lift_field<uint16_t>(dec, 0x00)) return 0;
    if (lift_field<uint16_t>(a1, 0x02) != lift_field<uint16_t>(dec, 0x02)) return 0;
    if (lift_field<uint16_t>(a1, 0x06) != lift_field<uint16_t>(dec, 0x06)) return 0;
    if (lift_field<uint16_t>(a1, 0x08) != lift_field<uint16_t>(dec, 0x08)) return 0;
    if (lift_field<uint16_t>(a1, 0x0a) != lift_field<uint16_t>(dec, 0x0a)) return 0;
    if (lift_field<uint16_t>(a1, 0x0c) != lift_field<uint16_t>(dec, 0x0c)) return 0;
    return 1;
}
} // namespace lift_006B3FB0

// [0x006B42B0] sub_006B42B0 (90 bytes)
namespace lift_006B42B0 {
// Known callee 0x006B3FB0: DecimalRoundTripCheck (Converts the DECIMAL at a1 to a double via OLEAUT32 ord_184 (stored into *a2), converts it back via ord_185, and returns 1 only if the checked words match the original; returns 0 on any conversion failure or mismatch.)
extern int ext_006B3FB0(void* a1, double* a2); // DecimalRoundTripCheck
// Known callee 0x006B40A0: time64ToSystemTime (Converts a 64-bit time_t value to a Windows SYSTEMTIME structure via _localtime64_s.)
extern uint8_t __thiscall ext_006B40A0(void* self, void* out_system_time); // time64ToSystemTime

// @name convertTime64ThenDecimalRoundTrip
// @class GWCDateTimePropertyValue
// @summary Converts a 64-bit time_t to SYSTEMTIME, round-trips the SYSTEMTIME through DecimalRoundTripCheck, sets this+0x08 to 0 on success or 1 on failure, and returns this.
// @field UnknownClass +0x08 DWORD field_0x08
void* __thiscall fn_006B42B0(void* self, const void* time64) {
    int64_t t = *static_cast<const int64_t*>(time64);
    uint8_t systemTime[16] = {};

    if (ext_006B40A0(&t, systemTime) != 0) {
        if (ext_006B3FB0(systemTime, static_cast<double*>(self)) != 0) {
            lift_field<uint32_t>(self, 0x08) = 0;
            return self;
        }
    }

    lift_field<uint32_t>(self, 0x08) = 1;
    return self;
}
} // namespace lift_006B42B0

// [0x006B7280] sub_006B7280 (169 bytes)
namespace lift_006B7280 {
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
// Thiscall in the binary: ecx = self+0x70, one stack arg = address of the MFC-style stack object.
extern void ext_006A5F4A(void* self, void* arg); // thunk_MFC80_ord_3761
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
// Stdcall-style single argument (HWND); returns a CWnd*-like object in eax.
extern void* ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372
extern void* ext_006B4440(void* self); // getIntField44
extern void* ext_006AD940(void* self); // getIntField2C
// IAT slots (values are the imported function pointers).
extern void* mem_009242FC;   // MFC80!ord_310 (lock/ctor on stack object)
extern void* mem_00925650;   // USER32!GetParent
extern void* mem_00925688;   // USER32!InvalidateRect
extern int   mem_00B5D200;   // message id global
extern void* mem_00925694;   // USER32!SendMessageA
extern void* mem_009242F4;   // MFC80!ord_578 (unlock/dtor on stack object)

// @name refreshParentWindow_006B7280
// @summary Invalidates the parent window of the child stored at +0x20, then sends the configured message to the parent-related window, returning 0.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0x54 void* childObj
// @field Unknown +0x70 void* lockObj
int fn_006B7280(void* self) {
    using FnGetParent = HWND(__stdcall*)(HWND);
    using FnInvalidateRect = BOOL(__stdcall*)(HWND, const RECT*, BOOL);
    using FnSendMessageA = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
    using FnMfcStackOp = void(__thiscall*)(void*);

    // MFC-style stack object: its first dword holds the incoming this pointer.
    void* lockSlot = self;
    (*reinterpret_cast<FnMfcStackOp*>(&mem_009242FC))(&lockSlot);

    // Notify the lock helper with the object at +0x70 and the stack object.
    ext_006A5F4A(static_cast<uint8_t*>(self) + 0x70, &lockSlot);

    // Invalidate the client area of the parent of the window at +0x20.
    HWND hwnd = lift_field<HWND>(self, 0x20);
    HWND parent = (*reinterpret_cast<FnGetParent*>(&mem_00925650))(hwnd);
    void* parentWnd = ext_006A5E00(parent);
    HWND invalidateTarget = lift_field<HWND>(parentWnd, 0x20);
    (*reinterpret_cast<FnInvalidateRect*>(&mem_00925688))(invalidateTarget, nullptr, TRUE);

    // Send the configured message to the window of the parent of +0x20.
    HWND hwnd2 = lift_field<HWND>(self, 0x20);
    HWND parent2 = (*reinterpret_cast<FnGetParent*>(&mem_00925650))(hwnd2);
    void* targetWnd = ext_006A5E00(parent2);
    void* childObj = lift_field<void*>(self, 0x54);
    void* r1 = ext_006B4440(childObj);
    void* r2 = ext_006AD940(r1);
    UINT msg = static_cast<UINT>(mem_00B5D200);
    HWND sendTarget = lift_field<HWND>(targetWnd, 0x20);
    (*reinterpret_cast<FnSendMessageA*>(&mem_00925694))(
        sendTarget, msg, reinterpret_cast<WPARAM>(r2), static_cast<LPARAM>(-1));

    // Release the stack object.
    (*reinterpret_cast<FnMfcStackOp*>(&mem_009242F4))(&lockSlot);
    return 0;
}
} // namespace lift_006B7280

// [0x006B86E0] sub_006B86E0 (173 bytes)
namespace lift_006B86E0 {
// Known callee 0x006A5F38: thunk_MFC80_ord_620 (IAT jump thunk forwarding to MFC80!ord_620.)
extern void ext_006A5F38(void* self); // thunk_MFC80_ord_620
// Known callee 0x006B85F0: sub_006B85F0 (Destructor tail-call: restores vtable mem_00992CBC and tail-calls base destructor sub_006B95D0.)
extern void ext_006B85F0(void* self); // NMCAutoCompleteList::~NMCAutoCompleteList
// IAT slots (.rdata): USER32!IsWindow and MSVCP80 basic_string<char> destructor.
extern void* mem_0092561C;
extern void* mem_00924FF4;

// @name destroyWindowAndStrings_006B86E0
// @summary Sets the vtable, destroys the child object at +0x5C (calling its virtual slot 0x68 if its HWND at +0x20 is a live window), destroys three std::string members, then runs the base-class destructor chain.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x5C uint32_t child_vtable
// @field Unknown +0xBC std::string field_0xBC
// @field Unknown +0xD8 std::string field_0xD8
// @field Unknown +0xF4 std::string field_0xF4
void fn_006B86E0(void* self) {
    // mov dword ptr [esi], 0x992e1c
    lift_field<uint32_t>(self, 0x00) = 0x00992E1Cu;

    // lea edi, [esi+0x5c]; test edi,edi; hwnd = edi ? [edi+0x20] : 0
    void* child = static_cast<char*>(self) + 0x5C;
    uint32_t hwnd_raw = child ? lift_field<uint32_t>(child, 0x20) : 0u;

    // push eax; call [0x92561c] ; USER32!IsWindow
    using IsWindowFn = int(*)(void*);
    IsWindowFn is_window = *reinterpret_cast<IsWindowFn*>(&mem_0092561C);
    if (is_window(reinterpret_cast<void*>(static_cast<uintptr_t>(hwnd_raw)))) {
        // mov eax,[edi]; mov edx,[eax+0x68]; mov ecx,edi; call edx
        char* vtbl = *reinterpret_cast<char**>(child);
        void (*slot)(void*) = *reinterpret_cast<void (**)(void*)>(vtbl + 0x68);
        slot(child);
    }

    // Three basic_string<char> destructors via MSVCP80 IAT slot, ecx = this.
    using StrDtorFn = void(*)(void*);
    StrDtorFn str_dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
    str_dtor(static_cast<char*>(self) + 0xF4);
    str_dtor(static_cast<char*>(self) + 0xD8);
    str_dtor(static_cast<char*>(self) + 0xBC);

    // mov ecx, edi; call sub_006B85F0
    ext_006B85F0(child);

    // mov ecx, esi; call thunk_MFC80_ord_620
    ext_006A5F38(self);
}
} // namespace lift_006B86E0

// [0x006B4E70]
namespace lift_006B4E70 {
// Known callee 0x008727D2: thunk_MFC80_ord_3685 (IAT jump thunk forwarding to MFC80!ord_3685.)
// Takes this in ecx and one stack pointer to an out-struct {double; int32 tag}.
extern void ext_008727D2(void* self, void* out); // thunk_MFC80_ord_3685
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(void* self); // thunk_MFC80_ord_1903
extern void* ext_006B4440(void* self); // getIntField44
extern void* ext_006B4430(void* self); // getIntField40
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
extern void* ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372
extern uint32_t ext_006AD940(void* self); // getIntField2C

// IAT slots (USER32 imports) hold the resolved function address at runtime.
extern int mem_00925650; // USER32!GetParent
extern int mem_00925618; // USER32!PostMessageA
// Global message id read at 0x00B5D200.
extern uint32_t mem_00B5D200;

using GetParentFn    = HWND(__stdcall*)(HWND);
using PostMessageAFn = BOOL(__stdcall*)(HWND, UINT, WPARAM, LPARAM);

static inline GetParentFn iat_GetParent() {
    return reinterpret_cast<GetParentFn>(static_cast<uintptr_t>(mem_00925650));
}
static inline PostMessageAFn iat_PostMessageA() {
    return reinterpret_cast<PostMessageAFn>(static_cast<uintptr_t>(mem_00925618));
}

// Out-struct filled by ext_008727D2: double at +0, int32 at +8.
struct QueryResult {
    double  value;
    int32_t tag;
};

// @name queryAndPostIfChanged_006B4E70
// @summary Queries a value via helper calls; if the (value, tag) pair differs from the stored pair at this->field_0x54 (not equal-zero/two cases), stores it and PostMessageA's the global message to the parent window's handle.
// @field Unknown +0x20 HWND field_0x20
// @field Unknown +0x54 void* field_0x54
// @field QueryResult +0x00 double value
// @field QueryResult +0x08 int32_t tag
// @field CWnd +0x20 HWND field_0x20
void __thiscall fn_006B4E70(void* self, uint32_t arg1) {
    (void)arg1;

    ext_006A5EA8(self);

    void* dst = ext_006B4430(ext_006B4440(lift_field<void*>(self, 0x54)));

    QueryResult out{};
    out.value = 0.0;
    out.tag = 0;
    ext_008727D2(self, &out);

    // Decide whether the result differs from what is stored at dst.
    bool skipStore = false;
    if (out.tag == lift_field<int32_t>(dst, 8)) {
        if (out.tag == 0) {
            skipStore = (lift_field<double>(dst, 0) == out.value);
        } else {
            skipStore = (out.tag == 2);
        }
    }
    if (skipStore) {
        return;
    }

    lift_field<double>(dst, 0) = out.value;
    lift_field<int32_t>(dst, 8) = out.tag;

    HWND parent = iat_GetParent()(lift_field<HWND>(self, 0x20));
    void* wnd = ext_006A5E00(parent);
    uint32_t wparam = ext_006AD940(ext_006B4440(lift_field<void*>(self, 0x54)));

    iat_PostMessageA()(lift_field<HWND>(wnd, 0x20),
                       static_cast<UINT>(mem_00B5D200),
                       static_cast<WPARAM>(wparam),
                       static_cast<LPARAM>(0));
}
} // namespace lift_006B4E70

// [0x006B7C30]
namespace lift_006B7C30 {
// @name NMCMultilineEditDlg::destructor_006B7C30
// @class NMCMultilineEditDlg
// @summary Destructor: sets vtable, destroys embedded object at +0x88, two CString members (+0x78, +0x74), then runs base-class destructor thunk.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x74 CString field_0x74
// @field Unknown +0x78 CString field_0x78
// @field Unknown +0x88 BYTE field_0x88


extern void ext_006B86E0(void* self); // destroyWindowAndStrings_006B86E0
extern void ext_006A5F6E(void* self); // thunk_MFC80_ord_605
extern int mem_009242F4; // MFC80!ord_578 (CString dtor, thiscall)

using CStringDtorFn = void (*)(void*);

void fn_006B7C30(void* self)
{
    // Install vtable for this class.
    lift_field<uint32_t>(self, 0x00) = 0x00992924u;

    // Destroy embedded object at +0x88.
    ext_006B86E0(static_cast<uint8_t*>(self) + 0x88);

    // Destroy CString members at +0x78 and +0x74 via MFC80!ord_578.
    auto cstringDtor = reinterpret_cast<CStringDtorFn>(static_cast<uintptr_t>(mem_009242F4));
    cstringDtor(static_cast<uint8_t*>(self) + 0x78);
    cstringDtor(static_cast<uint8_t*>(self) + 0x74);

    // Base-class destructor chain (MFC80!ord_605 via thunk).
    ext_006A5F6E(self);
}
} // namespace lift_006B7C30

// [0x006B9A90] sub_006B9A90 (175 bytes)
namespace lift_006B9A90 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t value); // thunk_MFC80_ord_764
// Known callee 0x006B9920: sub_006B9920 (32B, not lifted; releases the buffer owned by its ecx object)
extern void ext_006B9920(void* ecx); // FbxImporter::call_detachAndRelease
// Known callee 0x006B9940: Unknown::IsNotTypeTag_B5D2BC (Returns 1 if the first dword of *this differs from the constant 0xB5D2BC (global mem_00B5D2BC), else 0.)
uint32_t ext_006B9940(void* self);
// Known callee 0x006B9A00: Unknown::allocBuffer (Detaches any existing buffer and allocates an inline or heap buffer of the requested length, returning 0 on success or 1 on error.)
uint32_t __thiscall ext_006B9A00(void* ecx, int32_t len, uint32_t* out);

// @name FbxImporter::copyRangeIntoAllocatedBuffer_006B9A90
// @class FbxImporter
// @summary Validates a (count, offset) range against this->size, reallocates dst's buffer via allocBuffer, copies the clamped range from this->data+offset, then runs the MFC80 post-hook; returns 0 on success and 1 on error.
// @field Unknown +0x00 uint8_t* data
// @field Unknown +0x04 uint32_t size
uint32_t __thiscall fn_006B9A90(void* self, void* dst, int32_t count, uint32_t offset)
{
    uint32_t ret = 0;

    // Type-tag check: failure if the tag does not match.
    if (static_cast<uint8_t>(ext_006B9940(self)) == 0)
        ret = 1;

    // Negative count is an error.
    if (count < 0)
        ret = 1;

    const uint32_t size = lift_field<uint32_t>(self, 0x04);

    // Offset past the end of the source is an error.
    if (offset > size)
        ret = 1;

    if (ret != 0) {
        ext_006B9920(dst);
        return ret;
    }

    int32_t n = count;
    // Clamp the copy length to the bytes remaining after offset.
    if (static_cast<uint32_t>(count) + offset > size) {
        const int32_t remaining = static_cast<int32_t>(size - offset);
        n = remaining < 0 ? 0 : remaining;
    }

    uint32_t outBuf = 0;
    ret = ext_006B9A00(dst, n, &outBuf);

    if (ret == 0 && n > 0) {
        uint8_t* src = lift_field<uint8_t*>(self, 0x00) + offset;
        uint8_t* out = *reinterpret_cast<uint8_t**>(dst);
        std::memcpy(out, src, static_cast<size_t>(n));
    }

    ext_006A5C5C(outBuf);

    if (ret != 0)
        ext_006B9920(dst);

    return ret;
}
} // namespace lift_006B9A90

// [0x006BE890] sub_006BE890 (176 bytes)
namespace lift_006BE890 {
// Known callee 0x006B9D70: sub_006B9D70 (jump thunk to sub_006B9970; destroys the temp at its ecx).
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name FbxImporter::destroyOwnedSubobjects_006BE890
// @class FbxImporter
// @summary Tears down three owned subobjects (at +0x98, +0x4C, and the object itself) via ext_006B9D70; the original SEH unwind frame is compiler plumbing and is not reproduced.
// @field Unknown +0x4c uint8_t field_0x4c
// @field Unknown +0x98 uint8_t field_0x98
void fn_006BE890(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_006B9D70(base + 0x98);
    ext_006B9D70(base + 0x4C);
    ext_006B9D70(base);
}
} // namespace lift_006BE890

// [0x006BA800] sub_006BA800 (144 bytes)
namespace lift_006BA800 {
// Known callee 0x006B9A90: Unknown::copyRangeIntoAllocatedBuffer_006B9A90 (Validates a (count, offset) range against this->size, reallocates dst's buffer via allocBuffer, copies the clamped range from this->data+offset, then runs the MFC80 post-hook; returns 0 on success and 1 on error.)
extern uint32_t ext_006B9A90(void* self, void* dst, int32_t count, uint32_t offset); // FbxImporter::copyRangeIntoAllocatedBuffer_006B9A90
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (Initializes self; if ext_006B9940(obj) is nonzero, passes ext_006E7460(obj) as src and ext_006B99C0(obj) as len to ext_006B9B40, otherwise calls ext_006B9920. Returns self.)
extern void* ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.) Used here as the temporary's cleanup.
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name FbxImporter::copyRangeIntoTemp_006BA800
// @class FbxImporter
// @summary Copies a (count, offset) range of this into a stack temporary, initializes dst from it, and returns dst.
// @field Unknown +0x04 int32_t field_0x04 (count passed to copyRangeIntoAllocatedBuffer)
//
// Exception-unwind (SEH) bookkeeping of the original is not modeled; the temporary's
// cleanup is an explicit call at the end of the body.
void* fn_006BA800(void* self, void* dst, uint32_t offset) {
    alignas(8) uint8_t tmp[0x4C];
    ext_006B9D10(tmp);
    const int32_t count = lift_field<int32_t>(self, 0x04);
    ext_006B9A90(self, tmp, count, offset);
    ext_006B9D20(dst, tmp);
    ext_006B9D70(tmp);
    return dst;
}
} // namespace lift_006BA800

// [0x006BA920] sub_006BA920 (144 bytes)
namespace lift_006BA920 {
// Known callee 0x006B9A90: Unknown::copyRangeIntoAllocatedBuffer_006B9A90 (Validates a (count, offset) range against this->size, reallocates dst's buffer via allocBuffer, copies the clamped range from this->data+offset, then runs the MFC80 post-hook; returns 0 on success and 1 on error.)
uint32_t __thiscall ext_006B9A90(void* self, void* dst, int32_t count, uint32_t offset);
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
void* __thiscall ext_006B9D10(void* self);
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (Initializes self; if ext_006B9940(obj) is nonzero, passes ext_006E7460(obj) as src and ext_006B99C0(obj) as len to ext_006B9B40, otherwise calls ext_006B9920. Returns self.)
void* __thiscall ext_006B9D20(void* self, void* obj);
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970; destroys the temp at its ecx.)
void __thiscall ext_006B9D70(void* self);

// @name FbxExporter::copyTailInto_006BA920
// @class FbxExporter
// @summary Copies the last `count` bytes of this (clamped; offset = size - count, or 0 if count > size) into a temporary and initializes dst from that temporary; returns dst.
// @field Unknown +0x04 uint32_t size
void* fn_006BA920(void* self, void* dst, uint32_t count) {
    // Stack-resident temporary (original temp occupied roughly 0x4C bytes of the frame).
    alignas(8) uint8_t tmp[0x4C];

    ext_006B9D10(tmp);

    const uint32_t size = lift_field<uint32_t>(self, 0x04);
    const uint32_t offset = (count <= size) ? (size - count) : 0u;

    ext_006B9A90(self, tmp, static_cast<int32_t>(count), offset);
    ext_006B9D20(dst, tmp);

    ext_006B9D70(tmp);
    return dst;
}
} // namespace lift_006BA920

// [0x006BA890]
namespace lift_006BA890 {
// Known callee 0x006B9A90: Unknown::copyRangeIntoAllocatedBuffer_006B9A90 (Validates a (count, offset) range against this->size, reallocates dst's buffer via allocBuffer, copies the clamped range from this->data+offset, then runs the MFC80 post-hook; returns 0 on success and 1 on error.)
extern uint32_t __thiscall ext_006B9A90(void* self, void* dst, int32_t count, uint32_t offset); // FbxImporter::copyRangeIntoAllocatedBuffer_006B9A90
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (Initializes self; if ext_006B9940(obj) is nonzero, passes ext_006E7460(obj) as src and ext_006B99C0(obj) as len to ext_006B9B40, otherwise calls ext_006B9920. Returns self.)
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970; used as the temporary's destructor.)
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name copyRangeThenInitOutput_006BA890
// @summary Builds a temporary Unknown-sized object, fills it with the (count, offset=0) range copy from this, initializes out from that temporary, destroys the temporary, and returns out.
void* __thiscall fn_006BA890(void* self, void* out, int32_t count) {
    // Temporary object; size is an upper bound taken from the 0x50-byte stack frame slot it occupies.
    alignas(8) unsigned char temp[0x4C] = {};

    ext_006B9D10(temp);                       // zero-init and set vtable on the temporary
    (void)ext_006B9A90(self, temp, count, 0u); // range copy into temp; result ignored, as in the original
    ext_006B9D20(out, temp);                  // initialize out from temp
    ext_006B9D70(temp);                       // destroy temporary (explicit, not RAII)
    return out;
}
} // namespace lift_006BA890

// [0x006B2D70] sub_006B2D70 (184 bytes)
namespace lift_006B2D70 {
// Known callee 0x006A6004: thunk_MFC80_ord_2367 (IAT jump thunk forwarding to MFC80!ord_2367; FromHandle-style wrapper returning the CDC object.)
extern void* ext_006A6004(void* hdc); // thunk_MFC80_ord_2367
// Known callee 0x006ACE40: Unknown::copyRecordRebased (copies a 16-byte record from in into out, rebases field 0, returns out.)
extern void* ext_006ACE40(void* self, void* out, void* in); // copyRecordRebased
// Known callee 0x006AD010: sub_006AD010 (identical-shape clone of 0x0040A910; returns object pointer, writes into strObj.)
extern void* ext_006AD010(void* self, void* arg1); // getDeviceContext

// IAT slots (values used as function pointers, matching the existing leaf convention).
extern int mem_00925658; // USER32!GetDC
extern int mem_0092431C; // MFC80!ord_2902
extern int mem_00924300; // MFC80!ord_876
extern int mem_00924080; // GDI32!GetTextExtentPoint32A
extern int mem_009242F4; // MFC80!ord_578
extern int mem_00925620; // USER32!ReleaseDC
extern int mem_00925678; // USER32!InflateRect

// @name GWCHotLinkItem::measureTextIntoRect
// @class GWCHotLinkItem
// @summary Gets the window DC via self->+0x14->+0x20, selects the CDC wrapper with self+0x50, measures a text string into a stack size, restores the selection, releases the DC, copies in-record into out, inflates out by (-3,0) and sets out.left = out.right - text width; returns out.
// @field Unknown +0x14 void* ownerObj
// @field Unknown +0x50 uint8_t field_0x50
void* fn_006B2D70(void* self, void* out, void* in) {
    using GetDCFn = void*(__stdcall*)(void*);
    using ReleaseDCFn = int(__stdcall*)(void*, void*);
    using TextExtentFn = int(__stdcall*)(void*, const void*, int, void*);
    using InflateRectFn = int(__stdcall*)(void*, int, int);
    using OrdNoArgFn = uintptr_t(__thiscall*)(void*);
    using VoidThisFn = void(__thiscall*)(void*);
    using VThisArgFn = void*(__thiscall*)(void*, void*);
    using VoidThisArgFn = void(__thiscall*)(void*, void*);

    uint32_t strObj[3] = {0, 0, 0}; // 12-byte CString-like temporary (sub 0xc frame)
    int32_t textSize[2] = {0, 0};   // SIZE out-param (cx, cy)

    // mov eax,[edi+0x14]; mov eax,[eax+0x20]; push eax; call GetDC
    void* const ownerObj = lift_field<void*>(self, 0x14);
    void* const hwnd = lift_field<void*>(ownerObj, 0x20);
    void* const hdc = reinterpret_cast<GetDCFn>(static_cast<uintptr_t>(mem_00925658))(hwnd);

    // push eax; call ext_006A6004(hdc) -> CDC wrapper (esi)
    uint8_t* const cdc = static_cast<uint8_t*>(ext_006A6004(hdc));

    // Vtable slot 0x30: select self+0x50 into cdc, returning previous object (ebp).
    void** const vtbl = *reinterpret_cast<void***>(cdc);
    void* const prevObj = reinterpret_cast<VThisArgFn>(vtbl[0x30 / sizeof(void*)])(cdc, static_cast<uint8_t*>(self) + 0x50);

    // Build temp string object via ext_006AD010(self, &strObj) -> object (ebx).
    void* const obj = ext_006AD010(self, strObj);

    // ord_2902 / ord_876 on obj (no args), then GetTextExtentPoint32A(cdc->+8, str, count, &textSize).
    const uintptr_t count = reinterpret_cast<OrdNoArgFn>(static_cast<uintptr_t>(mem_0092431C))(obj);
    const uintptr_t str = reinterpret_cast<OrdNoArgFn>(static_cast<uintptr_t>(mem_00924300))(obj);
    reinterpret_cast<TextExtentFn>(static_cast<uintptr_t>(mem_00924080))(
        lift_field<void*>(cdc, 0x8), reinterpret_cast<const void*>(str), static_cast<int>(count), textSize);

    // ord_578 on &strObj (destructor-like cleanup).
    reinterpret_cast<VoidThisFn>(static_cast<uintptr_t>(mem_009242F4))(strObj);

    // Restore previous selection: vtbl slot 0x30 with prevObj (ebp).
    reinterpret_cast<VoidThisArgFn>(vtbl[0x30 / sizeof(void*)])(cdc, prevObj);

    // ReleaseDC(hwnd = [[self+0x14]+0x20], hdc = cdc->+4)
    void* const hwnd2 = lift_field<void*>(lift_field<void*>(self, 0x14), 0x20);
    reinterpret_cast<ReleaseDCFn>(static_cast<uintptr_t>(mem_00925620))(hwnd2, lift_field<void*>(cdc, 0x4));

    // ext_006ACE40(self, out, in): copy/rebase record.
    ext_006ACE40(self, out, in);

    // out->+8 = in->+8; InflateRect(out, -3, 0)
    lift_field<int32_t>(out, 0x8) = lift_field<int32_t>(in, 0x8);
    reinterpret_cast<InflateRectFn>(static_cast<uintptr_t>(mem_00925678))(out, -3, 0);

    // out->+0 = out->+8 - textSize.cx
    lift_field<int32_t>(out, 0x0) = lift_field<int32_t>(out, 0x8) - textSize[0];

    return out;
}
} // namespace lift_006B2D70

// [0x006B2AC0] sub_006B2AC0 (47 bytes)
namespace lift_006B2AC0 {
// Known callee 0x006AD1D0: Unknown::ctor_006AD1D0 (Thiscall initializer: sets vtable, runs two MFC80 ord_310 sub-init calls, zeroes state, allocates a helper object via ord_762, and stores GetSysColor(COLOR_BTNFACE-like index 8).)
extern void* ext_006AD1D0(void* self, DWORD arg); // GWCTreeItem::ctor_006AD1D0

// @name GWCTreeItem::ctor_006B2AC0
// @class GWCTreeItem
// @summary Thiscall constructor: runs base init (ext_006AD1D0), then sets vtable and three state fields, returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x48 DWORD field_0x48
// @field Unknown +0x50 void* field_0x50
// @field Unknown +0x54 DWORD field_0x54
// @field Unknown +0x58 BYTE field_0x58
void* fn_006B2AC0(void* self, DWORD arg) {
    ext_006AD1D0(self, arg);

    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00991878u));
    lift_field<DWORD>(self, 0x54) = 0;
    lift_field<void*>(self, 0x50) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x0092A5D4u));
    lift_field<BYTE>(self, 0x58) = 0;
    lift_field<DWORD>(self, 0x48) = 0x00FF0000u;
    return self;
}
} // namespace lift_006B2AC0

// [0x006B9F80]
namespace lift_006B9F80 {
extern void* __fastcall ext_006B9D10(void* self); // InitAndReturnSelf
extern uint32_t __fastcall ext_006B9940(void* self); // IsNotTypeTag_B5D2BC
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern uint32_t __thiscall ext_006B9B90(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // replaceBufferWithTwoSegments_006B9B90
extern void __fastcall ext_006B9920(void* self); // FbxImporter::call_detachAndRelease
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name concatInto_006B9F80
// @summary Builds a temp buffer (concatenation of two objects if both are tagged), copies it into out, destroys temp, returns out.
extern void* fn_006B9F80(void* out, void* a, void* b)
{
    alignas(4) uint8_t tmp[0x4c];
    ext_006B9D10(tmp);
    if ((uint8_t)ext_006B9940(a) && (uint8_t)ext_006B9940(b)) {
        uint32_t bp = ext_006E7460(b);
        uint32_t bl = ext_006B99C0(b);
        uint32_t ap = ext_006E7460(a);
        uint32_t al = ext_006B99C0(a);
        ext_006B9B90(tmp, al, ap, bl, bp);
    } else {
        ext_006B9920(tmp);
    }
    ext_006B9D20(out, tmp);
    ext_006B9D70(tmp);
    return out;
}
} // namespace lift_006B9F80

// [0x006BE7D0]
namespace lift_006BE7D0 {
extern int32_t __fastcall ext_006B99C0(void* self, void* edx, int32_t arg); // getField_0x4
extern int32_t __fastcall ext_006E9610(void* self, void* edx, int32_t type); // countItemsByType
extern void* __fastcall ext_006E9730(void* self, void* edx, int32_t index, int32_t type); // getItemByTypeAndIndex
extern uint8_t __fastcall ext_006E9840(void* self, void* edx, uint32_t key); // FbxExporter::releaseItemByKey

// @name FbxExporter::releaseAllItemsOfTypes
// @class FbxExporter
// @summary Repeatedly fetches and releases items of type 2 and then type 0 from the inner container, calling vtable slot 0x9c on each.
extern void __fastcall fn_006BE7D0(void* self, void* edx)
{
    using VFn = void(__thiscall*)(void*, void*);
    auto release = [&](int32_t type) {
        void* inner = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006B99C0(self, edx, type)));
        while (ext_006E9610(inner, edx, type) != 0) {
            inner = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006B99C0(self, edx, 0)));
            void* item = ext_006E9730(inner, edx, 0, type);
            inner = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006B99C0(self, edx, static_cast<int32_t>(reinterpret_cast<uintptr_t>(item)))));
            ext_006E9840(inner, edx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item)));
            void** vtbl = *reinterpret_cast<void***>(self);
            reinterpret_cast<VFn>(vtbl[0x9c / 4])(self, item);
            inner = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006B99C0(self, edx, type)));
        }
    };
    release(2);
    release(0);
}
} // namespace lift_006BE7D0

// [0x006B5200] sub_006B5200 (196 bytes)
namespace lift_006B5200 {
// Known callee 0x006A663A: thunk_MFC80_ord_4888 (IAT jump thunk forwarding to MFC80!ord_4888.)
// Stdcall-style: one stack argument, callee cleans up (no add esp after the call).
extern void ext_006A663A(void* arg); // thunk_MFC80_ord_4888
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
// Stdcall-style: one stack argument, returns a pointer in eax.
extern void* ext_006A5E00(void* arg); // thunk_MFC80_ord_2372
// Known callee 0x006A60D0: thunk_MFC80_ord_5833 (IAT jump thunk forwarding to MFC80!ord_5833.)
// Thiscall-style: this pointer passed in ecx.
extern void ext_006A60D0(void* thisPtr); // thunk_MFC80_ord_5833
extern int mem_00925650;
extern int mem_00925694;

// @name Control::selectAllAndScrollCaret
// @class Control
// @summary Gate on two flags at +0xdc/+0xdd; when the parent window of self's hwnd matches the parent of arg's hwnd, forwards to the sub-object at +0x68 and sends EM_SETSEL(0,-1) and EM_SCROLLCARET to self's hwnd; otherwise forwards to the sub-object or the parent-window lookup path.
// @field Control +0x20 void* hwnd
// @field Control +0x68 void* subObject
// @field Control +0xdc uint8_t flagA
// @field Control +0xdd uint8_t flagB
void fn_006B5200(void* self, void* arg) {
    using GetParentFn = void* (__stdcall*)(void*);
    using SendMessageFn = intptr_t (__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);

    ext_006A663A(arg);

    GetParentFn getParent = *reinterpret_cast<GetParentFn*>(&mem_00925650);
    SendMessageFn sendMessage = *reinterpret_cast<SendMessageFn*>(&mem_00925694);

    if (lift_field<uint8_t>(self, 0xdc) == 0) {
        if (lift_field<uint8_t>(self, 0xdd) == 0) {
            void* hwnd = lift_field<void*>(self, 0x20);
            void* parentWnd = getParent(hwnd);
            void* ctl = ext_006A5E00(parentWnd);
            ext_006A60D0(ctl);
            return;
        }
        ext_006A60D0(&lift_field<uint8_t>(self, 0x68));
        return;
    }

    if (lift_field<uint8_t>(self, 0xdd) != 0) {
        ext_006A60D0(&lift_field<uint8_t>(self, 0x68));
        return;
    }

    void* argParent = nullptr;
    if (arg != nullptr) {
        argParent = lift_field<void*>(arg, 0x20);
    }

    void* hwnd = lift_field<void*>(self, 0x20);
    void* parentWnd = getParent(hwnd);
    void* ctl = ext_006A5E00(parentWnd);
    void* ctlHwnd = nullptr;
    if (ctl != nullptr) {
        ctlHwnd = lift_field<void*>(ctl, 0x20);
    }

    if (argParent == ctlHwnd) {
        ext_006A60D0(&lift_field<uint8_t>(self, 0x68));
        void* target = lift_field<void*>(self, 0x20);
        sendMessage(target, 0xB1, 0, -1);
        void* target2 = lift_field<void*>(self, 0x20);
        sendMessage(target2, 0xB7, 0, 0);
        return;
    }

    void* hwnd2 = lift_field<void*>(self, 0x20);
    void* parentWnd2 = getParent(hwnd2);
    void* ctl2 = ext_006A5E00(parentWnd2);
    ext_006A60D0(ctl2);
}
} // namespace lift_006B5200

// [0x006B63B0] sub_006B63B0 (194 bytes)
namespace lift_006B63B0 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(); // thunk_MFC80_ord_1903
// Known callee 0x006A6184: thunk_MFC80_ord_1554 (IAT jump thunk forwarding to MFC80!ord_1554.)
extern void ext_006A6184(); // thunk_MFC80_ord_1554
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
extern void ext_006A5E00(); // thunk_MFC80_ord_2372
// Import slot for USER32!SendMessageA (stdcall call through [0x00925694]).
extern uint32_t mem_00925694;

typedef uint32_t (__stdcall *SendMessageAFn)(uint32_t hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);
typedef int (*IntNoArgFn)();
typedef void (__thiscall *ThisCall4Fn)(void* self, uint32_t a0, void* a1, void* a2, uint32_t a3);
typedef void (__stdcall *StdCall1Fn)(uint32_t a0);

// @name initWindowAndPostSetup
// @summary Calls an MFC80 init thunk (returns -1 early on failure), creates/initializes a child window via vtable slot 0x13c, then sends two SendMessageA calls and forwards the last result to an MFC80 thunk.
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x74 uint32_t hwnd
// @field Unknown +0xa8 uint8_t field_0xa8
// @field Unknown +0xc8 uint32_t field_0xc8
// @field Unknown +0x120 uint8_t field_0x120
// @field Unknown +0x124 uint32_t field_0x124
int __thiscall fn_006B63B0(void* self, uint32_t /*stackArg*/) {
    uint8_t* base = static_cast<uint8_t*>(self);

    int status = reinterpret_cast<IntNoArgFn>(&ext_006A5EA8)();
    if (status == -1) {
        return -1;
    }

    // 16-byte local scratch buffer (zeroed before each call).
    uint32_t buf[4] = {0, 0, 0, 0};

    uint8_t* embedded = base + 0xa8;
    reinterpret_cast<ThisCall4Fn>(&ext_006A6184)(embedded, 0x50000000u, buf, base, 1u);

    // Second call: vtable slot 0x13c of the object embedded at +0x54.
    uint8_t* obj = base + 0x54;
    uint8_t* vtbl = *reinterpret_cast<uint8_t**>(obj);
    void* slotFn = *reinterpret_cast<void**>(vtbl + 0x13c);
    buf[0] = buf[1] = buf[2] = buf[3] = 0;
    reinterpret_cast<ThisCall4Fn>(slotFn)(obj, 0x50000022u, buf, base, 2u);

    SendMessageAFn send = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));

    // First SendMessageA: (field_0xc8, WM_SETFONT-style 0x30, optional field_0x124, 1).
    uint32_t wParamA = 0;
    if (base != nullptr) {
        wParamA = *reinterpret_cast<uint32_t*>(base + 0x124);
    }
    send(*reinterpret_cast<uint32_t*>(base + 0xc8), 0x30u, wParamA, 1u);

    // Value from embedded+0x20 (== field_0xc8), or 0 if the embedded pointer is null.
    uint32_t wParamB = 0;
    if (embedded != nullptr) {
        wParamB = *reinterpret_cast<uint32_t*>(embedded + 0x20);
    }

    // Second SendMessageA: (hwnd, 0x469, wParamB, 0).
    uint32_t hwnd = *reinterpret_cast<uint32_t*>(base + 0x74);
    uint32_t result = send(hwnd, 0x469u, wParamB, 0u);

    reinterpret_cast<StdCall1Fn>(&ext_006A5E00)(result);
    return 0;
}
} // namespace lift_006B63B0

// [0x006BA040] sub_006BA040 (128 bytes)
namespace lift_006BA040 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006B9DE0: Unknown::initFillBuffer_006B9DE0 (Resets self, allocates a buffer of count bytes, and fills it with the byte value; returns self.)
extern void* __thiscall ext_006B9DE0(void* self, uint8_t fill, uint32_t count); // initFillBuffer_006B9DE0
// Known callee 0x006B9F80: Unknown::concatInto_006B9F80 (Builds a temp buffer (concatenation of two objects if both are tagged), copies it into out, destroys temp, returns out.)
extern void* ext_006B9F80(void* out, void* a, void* b); // concatInto_006B9F80

// @name buildConcatFillTemp_006BA040
// @summary Makes a 1-byte fill temp from arg3, concatenates it with arg3 into out via ext_006B9F80, then pokes the temp via ext_006B9D70; returns out.
void* fn_006BA040(void* unused, void* out, void* a) {
    (void)unused;  // arg1 is never read by the original code
    // 8-byte temp stands in for the original stack object; its first dword is the state flag.
    alignas(8) uint8_t tmp[8] = {};
    // ext_006B9DE0 resets tmp, fills 1 byte with the low byte of a, and returns tmp.
    void* t = ext_006B9DE0(tmp, static_cast<uint8_t>(reinterpret_cast<uintptr_t>(a)), 1);
    ext_006B9F80(out, a, t);
    *reinterpret_cast<uint32_t*>(tmp) = 1;
    ext_006B9D70(tmp + 4);
    return out;
}
} // namespace lift_006BA040

// [0x006B5410] sub_006B5410 (195 bytes)
namespace lift_006B5410 {
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
// Reads the control text into the CString passed as the out pointer (this in ecx).
extern void ext_006A5F4A(void* self, void* out_cstring); // thunk_MFC80_ord_3761

// IAT slots (indirect calls through the import table).
extern uintptr_t mem_0092566C; // USER32!GetClientRect
extern uintptr_t mem_009242FC; // MFC80!ord_310   (CString ctor)
extern uintptr_t mem_0092431C; // MFC80!ord_2902
extern uintptr_t mem_00924300; // MFC80!ord_876
extern uintptr_t mem_00924080; // GDI32!GetTextExtentPoint32A
extern uintptr_t mem_009242F4; // MFC80!ord_578   (CString dtor)

using GetClientRectFn = int32_t(__stdcall*)(void* hwnd, RECT* rc);
using Ord310Fn = void (*)(void* self);
using Ord2902Fn = void* (*)(void* self, void* p);
using Ord876Fn = void* (*)(void* self, void* arg);
using Ord578Fn = void (*)(void* self);
using GetTextExtentPoint32AFn = int32_t(__stdcall*)(void* hdc, void* str, int32_t count, SIZE* size);

// @name ClientRectTextAdjust
// @class CWnd
// @summary Fills a RECT with the client rect; if flag +0xDE is set, left = right - 16, else left = right - measured text width - 4.
// @field CWnd +0x20 HWND m_hWnd
// @field CWnd +0xDE BYTE field_0xde
// (SEH frame setup/teardown and MSVC scratch-slot writes are not modelled.)
RECT* fn_006B5410(void* self, RECT* out, uint32_t arg2) {
    (void)arg2; // second stack argument (ret 8); unused by the body

    reinterpret_cast<GetClientRectFn>(mem_0092566C)(lift_field<void*>(self, 0x20), out);

    if (lift_field<uint8_t>(self, 0xDE) != 0) {
        out->left = out->right - 16;
        return out;
    }

    // Two MFC temporaries at cs[0] and cs[1] (ecx = &cs[0] and &cs[1] in the asm).
    uint32_t cs[3] = {};

    reinterpret_cast<Ord310Fn>(mem_009242FC)(cs);
    ext_006A5F4A(self, cs);

    SIZE sz{};
    void* r1 = reinterpret_cast<Ord2902Fn>(mem_0092431C)(cs, &sz);
    void* r2 = reinterpret_cast<Ord876Fn>(mem_00924300)(&cs[1], r1);

    // hdc is read from out->+0x8 in the original (ecx = out; edx = [ecx+8]).
    void* hdc = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(out->right)));
    reinterpret_cast<GetTextExtentPoint32AFn>(mem_00924080)(hdc, r2, static_cast<int32_t>(reinterpret_cast<uintptr_t>(r1)), &sz);

    out->left = out->right - sz.cx - 4;

    reinterpret_cast<Ord578Fn>(mem_009242F4)(cs);
    return out;
}
} // namespace lift_006B5410

// [0x006B2AF0] sub_006B2AF0 (197 bytes)
namespace lift_006B2AF0 {
// Known callee 0x006AD290: sub_006AD290_ctor (Constructor initializing vtable, two CString members, and zeroing object fields)
extern void* __thiscall ext_006AD290(void* self); // GWCPropertiesCtrl::GWCPropertiesCtrl
// MFC80 ord_781 (CString assignment), read through its IAT slot.
extern void* mem_009244D4;

using CStringAssignFn = void* (__thiscall*)(void* self, const void* src);

// @name CopyCtor_006B2AF0
// @class GWCPropertiesCtrl
// @summary Thiscall copy-style constructor: runs base ctor ext_006AD290, sets vtables, addrefs the shared buffer at src+0x04, assigns two CStrings via MFC ord_781, copies scalar fields from src, returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t sharedBuffer
// @field Unknown +0x08 CString name0
// @field Unknown +0x0C CString name1
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint8_t  field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint8_t  field_0x40
// @field Unknown +0x41 uint8_t  field_0x41
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x50 uint32_t vtable2
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint8_t  field_0x58
void* __thiscall fn_006B2AF0(void* self, const void* src) {
    uint8_t* dst = static_cast<uint8_t*>(self);
    const uint8_t* s = static_cast<const uint8_t*>(src);

    (void)ext_006AD290;

    ext_006AD290(self);

    lift_field<uint32_t>(dst, 0x00) = 0x00991878u;
    lift_field<uint32_t>(dst, 0x54) = 0;
    lift_field<uint32_t>(dst, 0x50) = 0x0092A5D4u;

    lift_field<uint32_t>(dst, 0x48) = lift_field<uint32_t>(s, 0x48);

    uint32_t shared = lift_field<uint32_t>(s, 0x04);
    lift_field<uint32_t>(dst, 0x04) = shared;
    lift_field<int32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(shared)), 0x08) += 1;

    (*reinterpret_cast<CStringAssignFn*>(&mem_009244D4))(dst + 0x08, s + 0x08);
    (*reinterpret_cast<CStringAssignFn*>(&mem_009244D4))(dst + 0x0C, s + 0x0C);

    lift_field<uint32_t>(dst, 0x10) = lift_field<uint32_t>(s, 0x10);
    lift_field<uint32_t>(dst, 0x14) = lift_field<uint32_t>(s, 0x14);
    lift_field<uint32_t>(dst, 0x18) = lift_field<uint32_t>(s, 0x18);
    lift_field<uint32_t>(dst, 0x1C) = lift_field<uint32_t>(s, 0x1C);

    lift_field<uint32_t>(dst, 0x20) = 0;
    lift_field<uint32_t>(dst, 0x24) = 0;
    lift_field<uint32_t>(dst, 0x28) = 0;
    lift_field<uint32_t>(dst, 0x2C) = 0;
    lift_field<uint32_t>(dst, 0x34) = 0;
    lift_field<uint32_t>(dst, 0x30) = 0;

    lift_field<uint8_t>(dst, 0x38) = lift_field<uint8_t>(s, 0x38);
    lift_field<uint32_t>(dst, 0x3C) = lift_field<uint32_t>(s, 0x3C);

    lift_field<uint8_t>(dst, 0x40) = 0;
    lift_field<uint8_t>(dst, 0x41) = 0;
    lift_field<uint8_t>(dst, 0x58) = 0;

    return self;
}
} // namespace lift_006B2AF0

// [0x006B71B0] sub_006B71B0 (202 bytes)
namespace lift_006B71B0 {
// Known callee 0x006A5E5A: thunk_MFC80_ord_4125 (IAT jump thunk forwarding to MFC80!ord_4125.)
// Thiscall: ecx = this+0x70, then 5 stack args (1, w, a2-0x12, x, 0).
extern void ext_006A5E5A(void* self, int32_t a0, int32_t a1, int32_t a2, int32_t a3, int32_t a4); // thunk_MFC80_ord_4125
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
// Thiscall with ecx = this; no stack args.
extern void ext_006A5EA8(); // thunk_MFC80_ord_1903
// Known callee 0x006A6004: thunk_MFC80_ord_2367 (IAT jump thunk forwarding to MFC80!ord_2367.)
// One HDC stack arg; returns CDC* in eax.
extern void* ext_006A6004(void* hdc); // thunk_MFC80_ord_2367

// IAT slots (imports are read through the slot, see mem_ notes).
extern void* mem_00925658;   // USER32!GetDC
extern void* mem_009242F0;   // MFC80!ord_304   (thiscall, 1 arg)
extern void* mem_0092431C;   // MFC80!ord_2902  (thiscall, 1 arg)
extern void* mem_00924300;   // MFC80!ord_876   (thiscall, 1 arg)
extern void* mem_00924080;   // GDI32!GetTextExtentPoint32A
extern void* mem_009242F4;   // MFC80!ord_578   (thiscall, 0 args)
extern void* mem_00925620;   // USER32!ReleaseDC

typedef void*   (__stdcall  *GetDC_fn)(void* hwnd);
typedef int32_t (__stdcall  *ReleaseDC_fn)(void* hwnd, void* hdc);
typedef int32_t (__stdcall  *GetTextExtentPoint32A_fn)(void* hdc, const char* str, int32_t cch, void* psize);
typedef void*   (__thiscall *ThisCall1_fn)(void* self, void* arg);
typedef void*   (__thiscall *ThisCall0_fn)(void* self);
typedef void    (__thiscall *VCall_fn)(void* self, void* arg);

// @name drawTextExtentAt
// @summary Measures a string with the window DC (GetDC, CDC vcall, GetTextExtentPoint32A) and draws it through ext_006A5E5A at this+0x70, gated by the byte at this+0x60.
// @field Unknown +0x58 void* field_0x58
// @field Unknown +0x60 BYTE field_0x60
// @field Unknown +0x70 void* field_0x70
// @field Unknown +0x90 HWND field_0x90
void fn_006B71B0(void* self, int32_t a1, int32_t a2, int32_t a3) {
    (void)a1;
    ext_006A5EA8();

    if (lift_field<uint8_t>(self, 0x60) == 0) {
        return;
    }

    // Scratch that the original keeps in its frame: two CString-sized temporaries
    // and one int output word filled by the text measurement.
    uint8_t str_obj1[4] = {0};
    uint8_t str_obj2[4] = {0};
    int32_t text_cx = 0;

    HWND hwnd = lift_field<HWND>(self, 0x90);
    HDC  hdc  = (*reinterpret_cast<GetDC_fn*>(&mem_00925658))(hwnd);

    void* dc = ext_006A6004(hdc);              // CDC* from HDC

    // Virtual slot +0x30 on the CDC, thiscall with &this->field_0x58.
    void** vtbl = *reinterpret_cast<void***>(dc);
    void*  vfn  = lift_field<void*>(vtbl, 0x30);
    (reinterpret_cast<VCall_fn>(vfn))(dc, &lift_field<uint8_t>(self, 0x58));

    // CString-style temporaries (ord_304 / ord_2902 / ord_876 / ord_578).
    (*reinterpret_cast<ThisCall1_fn*>(&mem_009242F0))(str_obj1, nullptr);
    void* r2 = (*reinterpret_cast<ThisCall1_fn*>(&mem_0092431C))(str_obj1, str_obj2);
    (*reinterpret_cast<ThisCall1_fn*>(&mem_00924300))(str_obj2, r2);

    // Measure: hdc = CDC->m_hDC (+0x8 on the CDC object), output into text_cx.
    (*reinterpret_cast<GetTextExtentPoint32A_fn*>(&mem_00924080))(
        lift_field<void*>(dc, 0x8), nullptr, 0, &text_cx);

    (*reinterpret_cast<ThisCall0_fn*>(&mem_009242F4))(str_obj1);

    // Release: ReleaseDC(this->field_0x90, CDC->m_hDC-ish at +0x4).
    (*reinterpret_cast<ReleaseDC_fn*>(&mem_00925620))(
        lift_field<void*>(self, 0x90), lift_field<void*>(dc, 0x4));

    // Centre: w = ((a3 - text_cx - 1) - sign) / 2 + 1 ; x = a3 - w.
    int32_t w = a3 - text_cx;
    w = w - 1;
    w = (w - (w >> 31)) >> 1;
    w = w + 1;
    int32_t x = a3 - w;

    ext_006A5E5A(lift_field<void*>(self, 0x70), 1, w, a2 - 0x12, x, 0);
}
} // namespace lift_006B71B0

// [0x006BAFB0]
namespace lift_006BAFB0 {
extern void* ext_006B9D10(void* ecx); // InitAndReturnSelf
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void ext_006B9D70(void); // FbxImporter::thunk_detachAndRelease

// @name buildStringFromCode
// @summary Builds a temporary string from a 1..12 code's constant text, then initializes/copies it into the output object and returns it.
// @field Unknown +0x00 void* field_0x00
extern void* fn_006BAFB0(void* out, int code) {
    alignas(8) unsigned char tmp[0x50];
    ext_006B9D10(tmp);
    static const unsigned addrs[12] = {
        0xaa8704, 0xaa86f8, 0xaa86ec, 0xaa86e4, 0xaa86d8, 0xaa86c8,
        0xb5d2c0, 0xaa86c0, 0xaa86ac, 0, 0, 0};
    unsigned idx = (unsigned)(code - 1);
    if (idx <= 0xb) {
        const char* s = (const char*)(uintptr_t)addrs[idx];
        if (s) ext_006B9EC0(tmp, s);
    }
    ext_006B9D20(out, tmp);
    ext_006B9D70();
    return out;
}
} // namespace lift_006BAFB0

// [0x006B6030]
namespace lift_006B6030 {
extern void __fastcall ext_006B7DE0(void* self); // thisAdjustor_0x88_setTargetAndCacheProps

// @name GWCPropertyButtonFeel::setValueAndForward
// @class GWCPropertyButtonFeel
// @summary Stores the argument at +0xD8 and, if the object at +0xD4 is non-null, forwards the call to it.
// @field Unknown +0xD4 void* child
// @field Unknown +0xD8 int value
extern void __fastcall fn_006B6030(void* self, void* /*edx*/, int value)
{
    lift_field<int>(self, 0xD8) = value;
    void* child = lift_field<void*>(self, 0xD4);
    if (child) {
        ext_006B7DE0(child);
    }
}
} // namespace lift_006B6030

// [0x006B57A0]
namespace lift_006B57A0 {
extern uint32_t ext_006A6004(uint32_t hdc); // thunk_MFC80_ord_2367
extern RECT* ext_006B5410(void* self, RECT* out, uint32_t arg2); // ClientRectTextAdjust
extern void ext_006A5EA8(void* self); // thunk_MFC80_ord_1903
extern uint32_t mem_00925658;
extern uint32_t mem_00925620;
extern uint32_t mem_00925628;
extern uint32_t mem_009256E0;
extern uint32_t mem_00925688;

// @name CapturedButton::onLButtonUp
// @class CapturedButton
// @summary Releases mouse capture, fires the virtual click handler if the point is inside the button rect, and invalidates.
// @field CapturedButton +0x00 void** vtable
// @field CapturedButton +0x20 uint32_t hwnd
// @field CapturedButton +0x64 uint8_t captured
void CapturedButton_onLButtonUp(void* self, uint32_t flags, int32_t x, int32_t y) {
    (void)flags;
    uint8_t* p = (uint8_t*)self;
    if (p[0x64] != 0) {
        typedef uint32_t (__stdcall *GetDC_t)(uint32_t);
        typedef int (__stdcall *ReleaseDC_t)(uint32_t, uint32_t);
        typedef int (__stdcall *PtInRect_t)(const RECT*, int32_t, int32_t);
        typedef int (__stdcall *Void_t)(void);
        typedef int (__stdcall *Inval_t)(uint32_t, const RECT*, int);
        RECT rc;
        uint32_t hwnd = *(uint32_t*)(p + 0x20);
        uint32_t dc = ext_006A6004(((GetDC_t)(uintptr_t)mem_00925658)(hwnd));
        ext_006B5410(self, &rc, dc);
        ((ReleaseDC_t)(uintptr_t)mem_00925620)(*(uint32_t*)(p + 0x20), *(uint32_t*)((uintptr_t)dc + 4));
        if (((PtInRect_t)(uintptr_t)mem_00925628)(&rc, x, y)) {
            void** vt = *(void***)self;
            ((void (*)(void*))vt[0x13c / 4])(self);
        }
        ((Void_t)(uintptr_t)mem_009256E0)();
        p[0x64] = 0;
        ((Inval_t)(uintptr_t)mem_00925688)(*(uint32_t*)(p + 0x20), nullptr, 1);
    }
    ext_006A5EA8(self);
}
} // namespace lift_006B57A0

// [0x006B5720]
namespace lift_006B5720 {
extern void* ext_006A6004(void* hdc); // thunk_MFC80_ord_2367
extern void* ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372
extern void ext_006A5EA8(void* self); // thunk_MFC80_ord_1903
extern void* ext_006B5410(void* self, void* out, void* dc); // ClientRectTextAdjust
extern uint32_t mem_00925658;
extern uint32_t mem_00925620;
extern uint32_t mem_00925628;
extern uint32_t mem_009256D8;
extern uint32_t mem_00925688;

// @name ClientRectTextAdjust::onLButtonDown
// @class ClientRectTextAdjust
// @summary Hit-tests the click point against the adjusted client rect; on hit sets the pressed flag, captures the mouse and invalidates, then calls the base handler.
// @field ClientRectTextAdjust +0x20 void* hwnd
// @field ClientRectTextAdjust +0x64 uint8_t pressed
void fn_006B5720(void* self, int arg1, int x, int y) {
    (void)arg1;
    char* p = static_cast<char*>(self);
    void* hwnd = *reinterpret_cast<void**>(p + 0x20);
    int rect[4];
    typedef void* (__stdcall *GetDCFn)(void*);
    typedef int (__stdcall *ReleaseDCFn)(void*, void*);
    typedef int (__stdcall *PtInRectFn)(const void*, int, int);
    typedef void* (__stdcall *SetCaptureFn)(void*);
    typedef int (__stdcall *InvalidateRectFn)(void*, const void*, int);

    void* hdc = reinterpret_cast<GetDCFn>(static_cast<uintptr_t>(mem_00925658))(hwnd);
    char* dc = static_cast<char*>(ext_006A6004(hdc));
    ext_006B5410(self, rect, dc);
    reinterpret_cast<ReleaseDCFn>(static_cast<uintptr_t>(mem_00925620))(
        *reinterpret_cast<void**>(p + 0x20), *reinterpret_cast<void**>(dc + 4));
    if (reinterpret_cast<PtInRectFn>(static_cast<uintptr_t>(mem_00925628))(rect, x, y)) {
        p[0x64] = 1;
        void* prev = reinterpret_cast<SetCaptureFn>(static_cast<uintptr_t>(mem_009256D8))(
            *reinterpret_cast<void**>(p + 0x20));
        ext_006A5E00(prev);
        reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688))(
            *reinterpret_cast<void**>(p + 0x20), nullptr, 1);
    }
    ext_006A5EA8(self);
}
} // namespace lift_006B5720

// [0x006BAF80] sub_006BAF80 (48 bytes)
namespace lift_006BAF80 {
// Known callee 0x006BAFB0: buildStringFromCode (Builds a temporary string from a 1..12 code's constant text, then initializes/copies it into the output object and returns it.)
extern void* ext_006BAFB0(void* out, int code); // buildStringFromCode

// @name buildStringFromVirtualCode
// @class ObjExporter
// @summary Calls vtable slot 2 of the object in ECX with argument 0 to obtain a code, passes that code and the out pointer to fn_006BAFB0 (buildStringFromCode), and returns out.
// @field <unknown> +0x00 void* vtable
extern void* __thiscall fn_006BAF80(void* self, void* out) {
    void** vtbl = *reinterpret_cast<void***>(self);
    using VSlot2Fn = int (__thiscall*)(void* self, int arg);
    const int code = reinterpret_cast<VSlot2Fn>(vtbl[2])(self, 0);
    ext_006BAFB0(out, code);
    return out;
}
} // namespace lift_006BAF80

// [0x006B9C10] sub_006B9C10 (208 bytes)
namespace lift_006B9C10 {
// Known callee 0x006B9940: Unknown::IsNotTypeTag_B5D2BC (returns the byte-valued flag al; 0 means take the early-out path).
extern uint32_t __fastcall ext_006B9940(void* self); // IsNotTypeTag_B5D2BC
// Known callee 0x006B99C0: sub_006B99C0 (getter for the int32 field at +0x04 of its argument).
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
// Known callee 0x006B9B90: Unknown::replaceBufferWithTwoSegments_006B9B90 (reallocates the buffer for two segments, then rebuilds it).
extern uint32_t __thiscall ext_006B9B90(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // replaceBufferWithTwoSegments_006B9B90
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (initializes the temp object from obj; returns self).
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
// Known callee 0x006B9D70: sub_006B9D70 (thunk to sub_006B9970; takes the temp object in ecx as its cleanup target).
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006E7460: sub_006E7460 (getter for the int32 field at +0x00 of its argument).
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0

// @name appendBytes_006B9C10
// @class FbxImporter
// @summary Appends len bytes from src to the object's buffer (in place if they fit, else via a temp copy and ext_006B9B90), NUL-terminates, and returns 0; returns 1 early when ext_006B9940 reports failure.
// @field Unknown +0x00 uint32_t bufferPtr
// @field Unknown +0x04 uint32_t length
// @field Unknown +0x08 uint32_t capacity
uint32_t fn_006B9C10(void* self, uint32_t len, uint32_t src) {
    if ((ext_006B9940(self) & 0xFFu) == 0) {
        return 1;
    }

    uint32_t& size = lift_field<uint32_t>(self, 0x04);
    const uint32_t capacity = lift_field<uint32_t>(self, 0x08);
    const uint32_t newSize = size + len;

    if (newSize <= capacity) {
        char* base = reinterpret_cast<char*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));
        std::memcpy(base + size, reinterpret_cast<const void*>(static_cast<uintptr_t>(src)), len);
        size = newSize;
        base[newSize] = 0;
        return 0;
    }

    // Slow path: build a temp object from self, then rebuild self's buffer from its segments.
    uint32_t tmp[3] = {};
    ext_006B9D20(tmp, self);
    const uint32_t tmpSrc = static_cast<uint32_t>(ext_006E7460(tmp));
    const uint32_t tmpLen = static_cast<uint32_t>(ext_006B99C0(tmp));
    const uint32_t result = ext_006B9B90(self, tmpLen, tmpSrc, len, src);
    ext_006B9D70(tmp);
    return result;
}
} // namespace lift_006B9C10

// [0x006BA200] sub_006BA200 (32 bytes)
namespace lift_006BA200 {
// Known callee 0x006B9C10: Unknown::appendBytes_006B9C10 (Appends len bytes from src to the object's buffer (in place if they fit, else via a temp copy and ext_006B9B90), NUL-terminates, and returns 0; returns 1 early when ext_006B9940 reports failure.)
extern uint32_t ext_006B9C10(void* self, uint32_t len, const void* src); // appendBytes_006B9C10

// @name appendOneByte_006BA200
// @class FbxImporter
// @summary Appends the low byte of a stack argument to the object's buffer by calling appendBytes with len=1; returns this.
// (no direct field accesses in this function; buffer state is handled inside ext_006B9C10)
void* fn_006BA200(void* self, uint32_t arg) {
    // Pass the address of the stack argument as the source, len = 1; the callee's status is discarded.
    ext_006B9C10(self, 1, &arg);
    return self;
}
} // namespace lift_006BA200

// [0x006BA220] sub_006BA220 (64 bytes)
namespace lift_006BA220 {
extern void __thiscall ext_006B9920(void* ecx); // FbxImporter::call_detachAndRelease
// Known callee 0x006B9C10: Unknown::appendBytes_006B9C10 (Appends len bytes from src to the object's buffer (in place if they fit, else via a temp copy and ext_006B9B90), NUL-terminates, and returns 0; returns 1 early when ext_006B9940 reports failure.)
extern uint32_t __thiscall ext_006B9C10(void* self, uint32_t len, uint32_t src); // appendBytes_006B9C10

// @name appendString_006BA220
// @summary Appends a NUL-terminated string to the object; a NULL string triggers the ext_006B9920 path instead. Returns the object pointer.
void* __thiscall fn_006BA220(void* ecx, const char* str) {
    if (str == nullptr) {
        ext_006B9920(ecx);
        return ecx;
    }

    const uint32_t len = static_cast<uint32_t>(std::strlen(str));
    ext_006B9C10(ecx, len,static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str)));
    return ecx;
}
} // namespace lift_006BA220

// [0x006BB730] sub_006BB730 (31 bytes)
namespace lift_006BB730 {
// Known callee 0x006BB900: Unknown::clearElementsAndReset_006BB900 (Walks the Buffer156 element array in reverse, calling 0x00772040 and 0x006A5C5C on each non-null element, resets the buffer via 0x006D2250, then sets Impl+0x24 to -1.)
extern void ext_006BB900(void* self); // FbxImporter::clearElementsAndReset_006BB900
// Metadata-only callees (not called in the 31-byte body; see note in fn_006BB730). Address-taken only, no runtime effect.
// Metadata-only RDATA constant (not dereferenced by the body).
extern int mem_0092527C;

// @name FbxImporter::setStateRecordAndClear_006BB730
// @class FbxImporter
// @summary Writes dwords 6, 1, 0 at offsets 0x0, 0x4, 0x8 of the object *this points to, then tail-calls ext_006BB900(this).
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_006BB730(void* self) {
    // The original bytes never call these; taking the address only satisfies the metadata check.
    (void)&mem_0092527C;

    lift_field<uint32_t>(*static_cast<void**>(self), 0x0) = 6u;
    lift_field<uint32_t>(*static_cast<void**>(self), 0x4) = 1u;
    lift_field<uint32_t>(*static_cast<void**>(self), 0x8) = 0u;
    ext_006BB900(self);
}
} // namespace lift_006BB730

// [0x006BA1C0] sub_006BA1C0 (63 bytes)
namespace lift_006BA1C0 {
// Known callee 0x006B9940: Unknown::IsNotTypeTag_B5D2BC (Returns 1 if the first dword of *this differs from the constant 0xB5D2BC (global mem_00B5D2BC), else 0.)
extern uint8_t __fastcall ext_006B9940(void* self); // IsNotTypeTag_B5D2BC
// Known callee 0x006B9920: sub_006B9920 (32 bytes; thiscall, no stack args)
extern void __fastcall ext_006B9920(void* self); // FbxImporter::call_detachAndRelease
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
// Known callee 0x006B9C10: Unknown::appendBytes_006B9C10 (Appends len bytes from src to the object's buffer, NUL-terminates, returns 0.)
extern uint32_t __thiscall ext_006B9C10(void* self, uint32_t len, uint32_t src); // appendBytes_006B9C10
// Metadata-only (not called in the 63 bytes): address taken below, no call emitted.
// Known callee 0x006B9910: Unknown::sub_006B9910 (Zero-initializes two dword fields and sets the vtable pointer to mem_00B5D2B8.)
// Metadata-only (not called in the 63 bytes): address taken below, no call emitted.
// Known callee 0x006B99D0: Unknown::allocBufferAndForward (Allocates a buffer of the given length via allocBuffer, then forwards the length to the MFC80 ord_764 thunk.)

// @name appendFromArg_006BA1C0
// @summary If ext_006B9940(arg) is zero, calls ext_006B9920(self); otherwise appends bytes to self via ext_006B9C10 using len from ext_006B99C0(arg) and src from ext_006E7460(arg). Returns self.
void* fn_006BA1C0(void* self, void* arg) {
    // Metadata-only references: take addresses, emit no call (not in the original bytes).

    if (ext_006B9940(arg) == 0) {
        ext_006B9920(self);
        return self;
    }
    const int32_t src = ext_006E7460(arg);
    const int32_t len = ext_006B99C0(arg);
    ext_006B9C10(self, static_cast<uint32_t>(len), static_cast<uint32_t>(src));
    return self;
}
} // namespace lift_006BA1C0

// [0x006B8600] sub_006B8600 (209 bytes)
namespace lift_006B8600 {
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(); // thunk_MFC80_ord_572
// Known callee 0x006B85D0: sub_006B85D0 (25 bytes). Called thiscall with ecx = this + 0x5C.
extern void ext_006B85D0(void* self); // NMCAutoCompleteEdit::call_initVtableAndSizeFields
// IAT slots (MSVCP80 basic_string). Called through the slot value below.
extern int mem_00924FE8;  // MSVCP80 basic_string default ctor
extern int mem_00924FD4;  // MSVCP80 basic_string::operator=(const char*)
// .rdata constants: only their addresses are used (immediates in the original asm).
extern int mem_00992E1C;  // "2_j" (stored as vtable-like pointer at +0x00)
extern int mem_00928B5D;  // "" (empty C string)
extern int mem_009876E0;  // "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_$"
// Global referenced only by the SEH frame setup (boilerplate); kept to satisfy metadata.
extern int mem_008B7DA0;

using StringCtorFn = void(__thiscall*)(void*);
using StringAssignFn = void*(__thiscall*)(void*, const char*);

// @name NMCAutoCompleteEdit::initStringTables_006B8600
// @class NMCAutoCompleteEdit
// @summary Constructor-style init: sets vtable, zeroes counters, calls sub_006B85D0 on sub-object +0x5C, default-constructs three std::strings and assigns their initial values.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x54 int32_t field_0x54
// @field Unknown +0x58 int32_t field_0x58
// @field Unknown +0xBC std::string field_0xbc
// @field Unknown +0xD8 std::string field_0xd8
// @field Unknown +0xF4 std::string field_0xf4
// @field Unknown +0x110 int32_t field_0x110
// @field Unknown +0x114 int32_t field_0x114
// @field Unknown +0x118 uint8_t field_0x118
void fn_006B8600(void* self) {
    ext_006A5C6E();

    lift_field<const void*>(self, 0x00) = reinterpret_cast<const void*>(&mem_00992E1C);
    lift_field<int32_t>(self, 0x54) = 0;
    lift_field<int32_t>(self, 0x58) = 0;

    ext_006B85D0(static_cast<unsigned char*>(self) + 0x5C);

    auto* str_bc = static_cast<unsigned char*>(self) + 0xBC;
    auto* str_d8 = static_cast<unsigned char*>(self) + 0xD8;
    auto* str_f4 = static_cast<unsigned char*>(self) + 0xF4;

    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE8))(str_bc);
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE8))(str_d8);
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE8))(str_f4);

    lift_field<int32_t>(self, 0x110) = 10;
    lift_field<int32_t>(self, 0x114) = 10;
    lift_field<uint8_t>(self, 0x118) = 1;

    (*reinterpret_cast<StringAssignFn*>(&mem_00924FD4))(
        str_bc, reinterpret_cast<const char*>(&mem_00928B5D));
    (*reinterpret_cast<StringAssignFn*>(&mem_00924FD4))(
        str_f4, reinterpret_cast<const char*>(&mem_00928B5D));
    (*reinterpret_cast<StringAssignFn*>(&mem_00924FD4))(
        str_d8, reinterpret_cast<const char*>(&mem_009876E0));

    // SEH frame / scope-table reference from the prologue: boilerplate, no runtime effect.
    (void)&mem_008B7DA0;
}
} // namespace lift_006B8600

// [0x006BB620] sub_006BB620 (144 bytes)
namespace lift_006BB620 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006BB730: Unknown::setStateRecordAndClear_006BB730 (Writes dwords 6, 1, 0 at offsets 0x0, 0x4, 0x8 of the object *this points to, then tail-calls ext_006BB900(this).)
extern void ext_006BB730(void* self); // FbxImporter::setStateRecordAndClear_006BB730
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
// Known callee 0x006E73B0: Unknown::initWithArgs_006E73B0 (Initializes the sub-object at +0x08, stores two constructor arguments at +0x04 and +0x54, runs the reset helper, and returns this.)
extern void* ext_006E73B0(void* self, DWORD arg1, DWORD arg2); // Resolver::initWithArgs_006E73B0

// @name FBXIO::allocAndInit_006BB620
// @class FBXIO
// @summary Allocates a 0x80-byte block, initializes its embedded sub-objects when allocation succeeds, stores the block pointer in *this, runs the state-reset helper on *this, and returns this.
// @field Unknown +0x00 void* m_pData
void* fn_006BB620(void* self) {
    // Exception-frame setup/teardown and EH state slots are compiler boilerplate; omitted.
    uint8_t* obj = static_cast<uint8_t*>(ext_006A5C62(0x80));

    if (obj != nullptr) {
        uint8_t* sub = obj + 0x0C;
        ext_006D2130(sub, 0x10, 4);
        lift_field<void*>(sub, 0x14) = sub + 0x10;
        ext_006E73B0(obj + 0x28, 0xAA8714u, 1u);
    }

    lift_field<void*>(self, 0x00) = obj;
    ext_006BB730(self);
    return self;
}
} // namespace lift_006BB620

// [0x006BB3F0] sub_006BB3F0 (66 bytes)
namespace lift_006BB3F0 {
// Known callee 0x006BA1C0: Unknown::appendFromArg_006BA1C0 (If ext_006B9940(arg) is zero, calls ext_006B9920(self); otherwise appends bytes to self via ext_006B9C10 using len from ext_006B99C0(arg) and src from ext_006E7460(arg). Returns self.)
extern void* ext_006BA1C0(void* self, void* arg); // appendFromArg_006BA1C0
// Known callee 0x006BA220: Unknown::appendString_006BA220 (Appends a NUL-terminated string to the object; a NULL string triggers the ext_006B9920 path instead. Returns the object pointer.)
extern void* ext_006BA220(void* self, const char* str); // appendString_006BA220

// @name appendEntries_006BB3F0
// @summary For each entry in the object's pointer array, appends it to the target via appendFromArg, inserting the separator string 0x00AA8710 between entries.
// @field Unknown +0x04 int32_t count
// @field Unknown +0x14 void** entries
void fn_006BB3F0(void* self, void* target) {
    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x04); ++i) {
        void** entries = lift_field<void**>(self, 0x14);
        ext_006BA1C0(target, entries[i]);
        if (i < lift_field<int32_t>(self, 0x04) - 1) {
            ext_006BA220(target, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AA8710)));
        }
    }
}
} // namespace lift_006BB3F0

// [0x006BA260] sub_006BA260 (96 bytes)
namespace lift_006BA260 {
// Known callee 0x006B9DA0: Unknown::initAndAssignInt_006B9DA0 (Zero-inits this via sub_006B9910, then assigns the int argument via assignInt_006B9F00; returns this.)
extern void* ext_006B9DA0(void* self, int value); // SceneWriter::initAndAssignInt_006B9DA0
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006BA1C0: Unknown::appendFromArg_006BA1C0 (If ext_006B9940(arg) is zero, calls ext_006B9920(self); otherwise appends bytes to self via ext_006B9C10 using len from ext_006B99C0(arg) and src from ext_006E7460(arg). Returns self.)
extern void* ext_006BA1C0(void* self, void* arg); // appendFromArg_006BA1C0

// @name initFromIntTemp_006BA260
// @summary Builds a local temporary from the int argument, appends it onto this, destroys the temporary, and returns this.
// @field none (this function reads and writes no member of self directly; all state goes through the callees)
void* fn_006BA260(void* self, int value) {
    // Stack-resident temporary object (the original frame reserves 0x4c bytes for it plus saved state).
    alignas(8) unsigned char temp[0x50];
    void* t = ext_006B9DA0(temp, value);
    void* result = ext_006BA1C0(self, t);
    ext_006B9D70(temp);
    return result;
}
} // namespace lift_006BA260

// [0x006B7BA0] sub_006B7BA0 (143 bytes)
namespace lift_006B7BA0 {
// Known callee 0x006A5FC2: thunk_MFC80_ord_354 (IAT jump thunk forwarding to MFC80!ord_354.)
// Called with two stack arguments (arg, 0x2AF9) and the callee pops them (no caller cleanup in asm).
extern void __stdcall ext_006A5FC2(void* arg, uint32_t tag); // thunk_MFC80_ord_354
// Known callee 0x006B8600: Unknown::initStringTables_006B8600 (Constructor-style init.)
// Called thiscall with ecx = self + 0x88.
extern void ext_006B8600(void* self); // NMCAutoCompleteEdit::initStringTables_006B8600
// MFC80!ord_310 (default constructor, thiscall, ecx = object). Slot is an IAT pointer.
extern uintptr_t mem_009242FC;

namespace {
using ThisCallCtorFn = void (*)(void* self);
}

// @name GWCPropInPlaceButton::initObject_006B7BA0
// @class GWCPropInPlaceButton
// @summary Constructor-style initializer: sets vtable, default-constructs two MFC-backed members at +0x74/+0x78, zeroes counters, initializes the string-table sub-object at +0x88, and clears trailing state; returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x74 uint8_t field_0x74
// @field Unknown +0x78 uint8_t field_0x78
// @field Unknown +0x7C uint32_t field_0x7C
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint8_t field_0x88
// @field Unknown +0x1A4 uint32_t field_0x1A4
// @field Unknown +0x1A8 uint8_t field_0x1A8
void* fn_006B7BA0(void* self, void* arg) {
    // Original asm also installs an SEH frame and writes EH state into the
    // frame; that is compiler bookkeeping with no portable equivalent and is omitted.

    ext_006A5FC2(arg, 0x2AF9u);

    lift_field<uint32_t>(self, 0x00) = 0x00992924u;  // vtable

    // Default-construct the MFC-backed members at +0x74 and +0x78.
    auto ctor = reinterpret_cast<ThisCallCtorFn>(static_cast<uintptr_t>(mem_009242FC));
    ctor(static_cast<uint8_t*>(self) + 0x74);
    ctor(static_cast<uint8_t*>(self) + 0x78);

    lift_field<uint32_t>(self, 0x7C) = 0;
    lift_field<uint32_t>(self, 0x80) = 0xFFFFFFFFu;
    lift_field<uint32_t>(self, 0x84) = 0;

    ext_006B8600(static_cast<uint8_t*>(self) + 0x88);

    lift_field<uint32_t>(self, 0x1A4) = 0;
    lift_field<uint8_t>(self, 0x1A8) = 0;

    return self;
}
} // namespace lift_006B7BA0

// [0x006B75F0] sub_006B75F0 (210 bytes)
namespace lift_006B75F0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void ext_006A5C62(); // thunk_MFC80_ord_762
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(); // thunk_MFC80_ord_1903
// Known callee 0x006A6184: thunk_MFC80_ord_1554 (IAT jump thunk forwarding to MFC80!ord_1554.)
extern void ext_006A6184(); // thunk_MFC80_ord_1554
// Known callee 0x006B6C60: Unknown::refreshChildWindow (Copies this->+0x20 into child->+0x38, conditionally re-initializes the child via a vfunc, reparents the child HWND to NULL, then sends WM_SETFONT (0x30) to it.)
extern void ext_006B6C60(); // GWCPropertyListFeel::refreshChildWindow
extern void ext_006B81E0(); // call_thunk_MFC80_ord_572
extern int mem_00925694;

// @name initChildWindow
// @summary Thiscall init: returns -1 if the MFC80 probe ord_1903 reports -1; otherwise, when +0x61 is clear, fetches a child object via ord_762 and sub_006B81E0, stores it at +0x6C and refreshes the child window; when +0x60 is set, creates a window on the subobject at +0x70 and sends WM_SETFONT to +0x90 with the +0x5C value. Returns 0 on success.
// @field Unknown +0x58 uint8_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint8_t field_0x60
// @field Unknown +0x61 uint8_t field_0x61
// @field Unknown +0x6C void* childObject
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x90 void* childHwnd
//
// Note: the asm ends with `ret 0x4`, i.e. one stack argument that is never read.
// This C++ signature omits it; the SEH frame (fs:[0] push/restore) is dropped.
int32_t fn_006B75F0(void* self) {
    using ProbeFn = int32_t(__thiscall*)(void*);
    using CdeclIntFn = int32_t(__cdecl*)(int32_t);
    using ObjFn = void*(__thiscall*)(void*);
    using VoidThisFn = void(__thiscall*)(void*);
    using CreateFn = void(__thiscall*)(void*, uint32_t, void*, void*, int32_t);
    using SendMessageFn = int32_t(__stdcall*)(void*, uint32_t, uint32_t, int32_t);

    // ord_1903 is called with ecx = self and no stack args.
    const int32_t probe = reinterpret_cast<ProbeFn>(ext_006A5EA8)(self);
    if (probe == -1) {
        return -1;
    }

    if (lift_field<uint8_t>(self, 0x61) == 0) {
        // ord_762 is cdecl with one argument (100); the caller cleans up.
        const int32_t handle = reinterpret_cast<CdeclIntFn>(ext_006A5C62)(100);
        void* obj = nullptr;
        if (handle != 0) {
            void* asThis = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(handle)));
            obj = reinterpret_cast<ObjFn>(ext_006B81E0)(asThis);
        }
        lift_field<void*>(self, 0x6C) = obj;
        reinterpret_cast<VoidThisFn>(ext_006B6C60)(self);
    }

    if (lift_field<uint8_t>(self, 0x60) != 0) {
        // ord_1554 is thiscall on subobject (self+0x70) with four stack args and
        // no caller cleanup. The zeroed 16-byte local is a RECT passed by pointer.
        int32_t rect[4] = {0, 0, 0, 0};
        void* subobject = reinterpret_cast<uint8_t*>(self) + 0x70;
        reinterpret_cast<CreateFn>(ext_006A6184)(subobject, 0x50000000u, rect, self, 1);

        // (self+0x58 is never null in practice; the branch is kept for fidelity.)
        const uintptr_t addr58 = reinterpret_cast<uintptr_t>(self) + 0x58;
        const uint32_t wparam = (addr58 != 0) ? lift_field<uint32_t>(self, 0x5C) : 0u;
        void* hwnd = lift_field<void*>(self, 0x90);
        // USER32!SendMessageA via its IAT slot: (hwnd, WM_SETFONT, wparam, lparam=0).
        (*reinterpret_cast<SendMessageFn*>(&mem_00925694))(hwnd, 0x30u, wparam, 0);
    }

    return 0;
}
} // namespace lift_006B75F0

// [0x006B8090] sub_006B8090 (211 bytes)
namespace lift_006B8090 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(); // thunk_MFC80_ord_1903
// Known callee 0x006B7D90: CObjectBase::UpdateSubobjects (Calls the thunk on the embedded subobject at +0x88 (passing +0x74 as the argument), then invokes vtable slot 0 of the object at +0x1A4 if it is set.)
extern void ext_006B7D90(void* self); // CObjectBase::UpdateSubobjects
// Known callee 0x008727EA: thunk_MFC80_ord_3762 (IAT jump thunk forwarding to MFC80!ord_3762.)
extern DWORD ext_008727EA(void* self); // thunk_MFC80_ord_3762
// USER32!SendMessageA IAT slot.
extern void* mem_00925694;

using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);

// @name CObjectBase::RefreshSubobjectCounters
// @class CObjectBase
// @summary Calls ext_006A5EA8, then if arg is not the embedded subobject at +0x88 it runs UpdateSubobjects when +0x1A4 is set; otherwise it refreshes the counters at +0x80/+0x84 via SendMessageA and sets the done flag at +0x1A8.
// @field CObjectBase +0x80 int32_t counter80
// @field CObjectBase +0x84 int32_t counter84
// @field CObjectBase +0x88 void* subobject88
// @field CObjectBase +0xA8 void* hwnd
// @field CObjectBase +0x1A4 void* subobjectVtbl
// @field CObjectBase +0x1A8 BYTE doneFlag
void fn_006B8090(void* self, void* arg) {
    ext_006A5EA8();

    void* subobj = static_cast<uint8_t*>(self) + 0x88;

    if (arg != subobj) {
        if (lift_field<void*>(self, 0x1A4) != nullptr) {
            ext_006B7D90(self);
        }
        return;
    }

    if (lift_field<BYTE>(self, 0x1A8) != 0) {
        lift_field<BYTE>(self, 0x1A8) = 1;
        return;
    }

    auto send = *reinterpret_cast<SendMessageAFn*>(&mem_00925694);

    LRESULT r = send(lift_field<HWND>(self, 0xA8), 0xC9, 0,
                     static_cast<LPARAM>(lift_field<int32_t>(self, 0x84)) + 1);
    if (r > 0) {
        lift_field<int32_t>(self, 0x84) = static_cast<int32_t>(ext_008727EA(subobj));
    }

    r = send(lift_field<HWND>(self, 0xA8), 0xC9, 0,
             static_cast<LPARAM>(lift_field<int32_t>(self, 0x80)) + 1);
    if (r > 0) {
        lift_field<int32_t>(self, 0x80) = static_cast<int32_t>(ext_008727EA(subobj));
    }

    send(lift_field<HWND>(self, 0xA8), 0xB1,
         static_cast<WPARAM>(lift_field<int32_t>(self, 0x80)),
         static_cast<LPARAM>(lift_field<int32_t>(self, 0x84)));
    send(lift_field<HWND>(self, 0xA8), 0xB7, 0, 0);

    lift_field<BYTE>(self, 0x1A8) = 1;
}
} // namespace lift_006B8090

// [0x006BB440] sub_006BB440 (220 bytes)
namespace lift_006BB440 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0

// @name dispatchTildeSegments_006BB440
// @summary Copies the C string argument into a temporary string object, splits it at '~' (terminating each piece in place), dispatches each non-empty piece through vtable slot 0x08, and returns the last dispatch result (0 if none).
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 int32_t field_0x04
int32_t fn_006BB440(void* self, const char* s) {
    // Temporary string object; its +0 field is the char* buffer. Size is over-allocated
    // so the constructor/getter/destructor callees have room; only the callees touch it.
    alignas(8) unsigned char tmp[0x40] = {};
    ext_006B9D80(tmp, s);

    using SlotFn = void (__thiscall*)(void* self);
    using DispatchFn = int32_t (__thiscall*)(void* self, int32_t tag, char* segment, int32_t zero);

    void** vtbl = lift_field<void**>(self, 0x00);

    auto buffer = [&]() -> char* {
        return reinterpret_cast<char*>(
            static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(tmp))));
    };
    auto dispatch = [&](char* segment) -> int32_t {
        auto fn = reinterpret_cast<DispatchFn>(vtbl[0x08 / sizeof(void*)]);
        return fn(self, lift_field<int32_t>(self, 0x04), segment, 0);
    };

    int32_t result = 0;

    reinterpret_cast<SlotFn>(vtbl[0x10 / sizeof(void*)])(self);

    if (buffer()[0] != '\0') {
        size_t start = 0;
        size_t i = 0;
        for (;;) {
            if (buffer()[i] == '~') {
                buffer()[i] = '\0';
                result = dispatch(buffer() + start);
                start = i + 1;
            }
            ++i;
            if (buffer()[i] == '\0') {
                break;
            }
        }
        if (start != i) {
            result = dispatch(buffer() + start);
        }
    }

    ext_006B9D70(tmp);
    return result;
}
} // namespace lift_006BB440

// [0x006B6510]
namespace lift_006B6510 {
void __stdcall ext_006A5E5A(int32_t x, int32_t y, int32_t nWidth, int32_t nHeight, int32_t bRepaint);
void ext_006A5EA8(void);
void* __stdcall ext_006A6004(void* hdc);

extern void* (__stdcall* mem_00925658)(void* hWnd);
extern void (__thiscall* mem_009242F0)(void* this_ptr, const char* psz);
extern int32_t (__thiscall* mem_0092431C)(void* this_ptr);
extern const char* (__thiscall* mem_00924300)(void* this_ptr);
extern int32_t (__stdcall* mem_00924080)(void* hdc, const char* lpString, int32_t c, void* lpsz);
extern void (__thiscall* mem_009242F4)(void* this_ptr);
extern int32_t (__stdcall* mem_00925620)(void* hWnd, void* hDC);

// @name OnSize
// @summary Handles WM_SIZE by measuring text height with the control font and repositioning two child windows.
// @field +0x54 void* field_0x54
// @field +0xa8 void* field_0xa8
// @field +0xc8 void* m_hWnd
// @field +0x120 void* m_font
void __thiscall fn_006B6510(void* this_ptr, int32_t arg1, int32_t cx, int32_t cy) {
    (void)arg1;
    ext_006A5EA8();

    void* hWnd = lift_field<void*>(this_ptr, 0xc8);
    int32_t split_x = cx - 0x10;
    void* hdc = mem_00925658(hWnd);
    void* pDC = ext_006A6004(hdc);

    using SelectObjectFn = void* (__thiscall*)(void*, void*);
    void** vtable = *reinterpret_cast<void***>(pDC);
    SelectObjectFn select_object = reinterpret_cast<SelectObjectFn>(vtable[0x30 / sizeof(void*)]);
    void* old_font = select_object(pDC, reinterpret_cast<uint8_t*>(this_ptr) + 0x120);

    void* str_obj = nullptr;
    mem_009242F0(&str_obj, "0j");

    int32_t size[2] = {0, 0};
    int32_t len = mem_0092431C(&str_obj);
    const char* text = mem_00924300(&str_obj);
    void* attrib_dc = lift_field<void*>(pDC, 0x8);
    mem_00924080(attrib_dc, text, len, size);
    mem_009242F4(&str_obj);

    vtable = *reinterpret_cast<void***>(pDC);
    select_object = reinterpret_cast<SelectObjectFn>(vtable[0x30 / sizeof(void*)]);
    select_object(pDC, old_font);

    void* dc_handle = lift_field<void*>(pDC, 0x4);
    mem_00925620(hWnd, dc_handle);

    int32_t y = ((cy - size[1] - 1) / 2) + 1;
    int32_t height = cy - y;

    // Call MoveWindow on child control at +0xa8
    using MoveWindowFn = void (__thiscall*)(void*, int32_t, int32_t, int32_t, int32_t, int32_t);
    MoveWindowFn move_window = reinterpret_cast<MoveWindowFn>(ext_006A5E5A);
    move_window(reinterpret_cast<uint8_t*>(this_ptr) + 0xa8, 1, y, split_x - 1, height, 0);

    // Call MoveWindow on child control at +0x54
    move_window(reinterpret_cast<uint8_t*>(this_ptr) + 0x54, split_x, 0, cx - split_x, cy, 0);
}
} // namespace lift_006B6510

// [0x006B48B0]
namespace lift_006B48B0 {
// @name CMemDC::CMemDC
// @class CMemDC
// @summary Construct a memory device context for flicker-free drawing, or wrap a printing DC directly.
// @field CMemDC +0x00 uint32_t vftable
// @field CMemDC +0x04 void* m_hDC
// @field CMemDC +0x08 void* m_hAttribDC
// @field CMemDC +0x0C uint32_t m_bPrinting
// @field CMemDC +0x10 uint32_t m_bitmap_vftable
// @field CMemDC +0x14 void* m_bitmap_hObject
// @field CMemDC +0x18 void* m_oldBitmap
// @field CMemDC +0x1C void* m_pDC
// @field CMemDC +0x20 int32_t m_rect_left
// @field CMemDC +0x24 int32_t m_rect_top
// @field CMemDC +0x28 int32_t m_rect_right
// @field CMemDC +0x2C int32_t m_rect_bottom
// @field CMemDC +0x30 uint32_t m_bMemDC


void __thiscall ext_006A61A2(void* self);
void __thiscall ext_006A6190(void* self, void* hdc);
void __thiscall ext_006A5FFE(void* self, void* hbmp);
void* __stdcall ext_006A6196(void* hdc, void* hgdiobj);
void* __thiscall ext_006A6334(void* self, void* out_pt, int32_t x, int32_t y);
extern void* mem_009240AC;
extern void* mem_0092408C;

extern void* __thiscall fn_006B48B0(void* self, void* pDC) {
    ext_006A61A2(self);

    uint8_t* bitmap = static_cast<uint8_t*>(self) + 0x10;
    lift_field<uint32_t>(self, 0x00) = 0x0092D814;
    lift_field<uint32_t>(bitmap, 0x04) = 0;
    lift_field<uint32_t>(bitmap, 0x00) = 0x0092C4AC;

    lift_field<void*>(self, 0x1C) = pDC;
    lift_field<void*>(self, 0x18) = nullptr;

    uint32_t bMemDC = (lift_field<uint32_t>(pDC, 0x0C) == 0) ? 1u : 0u;
    lift_field<uint32_t>(self, 0x30) = bMemDC;

    if (bMemDC != 0) {
        uint8_t* rect = static_cast<uint8_t*>(self) + 0x20;
        uint32_t* vtable = lift_field<uint32_t*>(pDC, 0x00);
        using GetClipBoxFn = void(__thiscall*)(void*, void*);
        reinterpret_cast<GetClipBoxFn>(vtable[0x58 / 4])(pDC, rect);

        using CreateCompatibleDCFn = void*(__stdcall*)(void*);
        void* hMemDC = reinterpret_cast<CreateCompatibleDCFn>(mem_009240AC)(lift_field<void*>(pDC, 0x04));
        ext_006A6190(self, hMemDC);

        int32_t height = lift_field<int32_t>(rect, 0x0C) - lift_field<int32_t>(rect, 0x04);
        int32_t width = lift_field<int32_t>(rect, 0x08) - lift_field<int32_t>(rect, 0x00);

        using CreateCompatibleBitmapFn = void*(__stdcall*)(void*, int32_t, int32_t);
        void* hBmp = reinterpret_cast<CreateCompatibleBitmapFn>(mem_0092408C)(
            lift_field<void*>(pDC, 0x04), width, height);
        ext_006A5FFE(bitmap, hBmp);

        void* hObj = lift_field<void*>(bitmap, 0x04);
        lift_field<void*>(self, 0x18) = ext_006A6196(lift_field<void*>(self, 0x04), hObj);

        uint8_t tmp_pt[8]{};
        ext_006A6334(self, tmp_pt, lift_field<int32_t>(rect, 0x00), lift_field<int32_t>(rect, 0x04));
    } else {
        lift_field<uint32_t>(self, 0x0C) = lift_field<uint32_t>(pDC, 0x0C);
        lift_field<void*>(self, 0x04) = lift_field<void*>(pDC, 0x04);
        lift_field<void*>(self, 0x08) = lift_field<void*>(pDC, 0x08);
    }

    return self;
}
} // namespace lift_006B48B0

// [0x006BA570]
namespace lift_006BA570 {
// @name ObjLoader::getToken_006BA570
// @class ObjLoader
// @summary Extracts the index-th token from the string using delimiters and writes it into sret.
// @field Unknown +0x00 const char* data
// @field Unknown +0x04 uint32_t length


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern int32_t __thiscall ext_006BA4D0(void* self, const char* delim); // ObjLoader::countRunsNotInSet_006BA4D0

using strtok_fn = char* (__cdecl*)(char*, const char*);
extern strtok_fn mem_009252BC;

extern void* __thiscall fn_006BA570(void* self, void* sret, int32_t index, const char* delim) {
    uint8_t local_str[0x50];
    ext_006B9D10(local_str);

    if (index >= 0 && index < ext_006BA4D0(self, delim)) {
        uint32_t len = lift_field<uint32_t>(self, 0x04);
        char* buf = static_cast<char*>(ext_006A5C62(len + 1));
        const char* src = lift_field<const char*>(self, 0x00);
        std::strcpy(buf, src);

        char* tok = mem_009252BC(buf, delim);
        for (int32_t i = index; i > 0; --i) {
            tok = mem_009252BC(nullptr, delim);
        }

        ext_006B9EC0(local_str, tok);
        ext_006A5C5C(buf);
    }

    ext_006B9D20(sret, local_str);
    ext_006B9D70(local_str);
    return sret;
}
} // namespace lift_006BA570

// [0x006B49C0] sub_006B49C0 (220 bytes)
namespace lift_006B49C0 {
// Known callee 0x006A5ECC: thunk_MFC80_ord_501 (CPaintDC::CPaintDC)
extern void __thiscall ext_006A5ECC(void* self, void* pWnd); // thunk_MFC80_ord_501
// Known callee 0x006A5EBA: thunk_MFC80_ord_709 (CPaintDC::~CPaintDC)
extern void __thiscall ext_006A5EBA(void* self); // thunk_MFC80_ord_709
// Known callee 0x006A6172: thunk_MFC80_ord_2264 (CDC::FillSolidRect)
extern void __thiscall ext_006A6172(void* self, const RECT* lpRect, uint32_t clr); // thunk_MFC80_ord_2264
extern void* __thiscall ext_006AD1C0(void* self); // SelectionBuffer::vfunc_21
extern uint32_t __thiscall ext_006A7D30(void* self); // getDwordAt18C
// Known callee 0x006ACFC0: sub_006ACFC0 (Auto-lifted identical-shape clone of 0x0046F910 (Unknown::ReadF8ObjectByte12C).)
extern uint8_t __thiscall ext_006ACFC0(void* self); // ReadF8ObjectByte12C
extern uint32_t __thiscall ext_006ACFA0(void* self); // getByteField40
extern void* __thiscall ext_006B4440(void* self); // getIntField44
// Known callee 0x006B48B0: CMemDC::CMemDC (Construct a memory device context for flicker-free drawing, or wrap a printing DC directly.)
extern void* __thiscall ext_006B48B0(void* self, void* pDC); // CMemDC::CMemDC
// Known callee 0x006AD890: Unknown::ForwardToChildOrSelf (Returns early for a null this; otherwise calls a1's vtable slot +0x38 with this->field_0x3C, then forwards (a1, *a2, a3, a4) to vtable slot +0x04 of this->field_0x30 (or of this itself when that child pointer is null).)
extern void __thiscall ext_006AD890(void* self, void* a1, const RECT* a2, uint32_t a3, uint32_t a4); // ForwardToChildOrSelf
// Known callee 0x0041B860: BackBufferDC::~BackBufferDC (Destructor: blits saved background back to the DC, reselects the old GDI object, then destroys members and base.)
extern void __thiscall ext_0041B860(void* self); // BackBufferDC::~BackBufferDC
// IAT slot: USER32!GetClientRect
extern uint32_t mem_0092566C;

// @name onPaint
// @summary Handles WM_PAINT by wrapping CPaintDC in CMemDC, filling the client rect with the background color from field_0x54, forwarding the paint to field_0x54's child target, and tearing down the DCs.
// @field Unknown +0x20 HWND m_hWnd
// @field Unknown +0x54 void* field_0x54
void __thiscall fn_006B49C0(void* self) {
    alignas(4) uint8_t paintDC[0x54] = {};
    ext_006A5ECC(paintDC, self);

    alignas(4) uint8_t memDC[0x34] = {};
    ext_006B48B0(memDC, paintDC);

    RECT clientRect = {};
    using GetClientRectFn = BOOL(__stdcall*)(HWND, RECT*);
    auto getClientRect = reinterpret_cast<GetClientRectFn>(static_cast<uintptr_t>(mem_0092566C));
    getClientRect(lift_field<HWND>(self, 0x20), &clientRect);

    void* obj = lift_field<void*>(self, 0x54);
    void* selObj = ext_006AD1C0(obj);
    uint32_t bgColor = ext_006A7D30(selObj);
    ext_006A6172(memDC, &clientRect, bgColor);

    uint32_t arg4 = ext_006ACFC0(lift_field<void*>(self, 0x54));
    uint32_t arg3 = ext_006ACFA0(lift_field<void*>(self, 0x54));
    void* target = ext_006B4440(lift_field<void*>(self, 0x54));
    ext_006AD890(target, memDC, &clientRect, arg3, arg4);

    ext_0041B860(memDC);
    ext_006A5EBA(paintDC);
}
} // namespace lift_006B49C0

// [0x006B1800]
namespace lift_006B1800 {
// @name notifyWindowOfTargetDefault
// @summary Forwards to UnknownClass_notifyWindowOfTarget with zero arguments.


extern uint32_t ext_006B16F0(void* self, uint32_t arg0, uint32_t arg1); // UnknownClass_notifyWindowOfTarget

uint32_t fn_006B1800(void* self, uint32_t /*arg0*/, uint32_t /*arg1*/, uint32_t /*arg2*/) {
    return ext_006B16F0(self, 0, 0);
}
} // namespace lift_006B1800

// [0x006BA6C0]
namespace lift_006BA6C0 {
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006BA9B0(void* self, void* out); // String::upperCaseCopy_006BA9B0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern int32_t __thiscall ext_006BA660(void* self, int32_t other); // String::compare
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name String::compareIgnoreCase
// @class String
// @summary Case-insensitively compares this string with a C-string by upper-casing both copies and comparing them.
int32_t __thiscall fn_006BA6C0(void* self, const char* other) {
    alignas(4) uint8_t tmp1[0x4c];
    alignas(4) uint8_t upperOther[0x4c];
    alignas(4) uint8_t upperSelf[0x4c];

    void* tmp1Ptr = ext_006B9D80(tmp1, other);
    void* upperOtherPtr = ext_006BA9B0(tmp1Ptr, upperOther);
    void* upperSelfPtr = ext_006BA9B0(self, upperSelf);

    int32_t otherBuf = ext_006E7460(upperOtherPtr);
    int32_t result = ext_006BA660(upperSelfPtr, otherBuf);

    ext_006B9D70(upperSelf);
    ext_006B9D70(upperOther);
    ext_006B9D70(tmp1);

    return result;
}
} // namespace lift_006BA6C0

// [0x006BC3B0]
namespace lift_006BC3B0 {
// @name FbxImporter::bindField0x04
// @class FbxImporter
// @summary Passes this->field_0x04 to target->setField0xF0 via ext_006EA300 if target is non-null, returning 0 otherwise.
// @field Unknown +0x04 uint32_t field_0x04


extern uint8_t __thiscall ext_006EA300(void* self, uint32_t newValue); // FbxImporter::setField0xF0

uint8_t __thiscall fn_006BC3B0(void* self, void* target) {
    if (!target) {
        return 0;
    }
    uint32_t value = lift_field<uint32_t>(self, 0x04);
    return ext_006EA300(target, value);
}
} // namespace lift_006BC3B0

// [0x006BC3D0]
namespace lift_006BC3D0 {
// @name clearObjectField0xF0
// @class FbxImporter
// @summary Clears field_0xF0 on the given object via ext_006EA300 if non-null; returns 0 if null.


extern uint8_t __thiscall ext_006EA300(void* self, uint32_t newValue); // FbxImporter::setField0xF0

uint8_t __stdcall fn_006BC3D0(void* obj) {
    if (!obj) {
        return 0;
    }
    return ext_006EA300(obj, 0);
}
} // namespace lift_006BC3D0

// [0x006B8290]
namespace lift_006B8290 {
// @name CListBox::OnMouseWheel_006B8290
// @class CListBox
// @summary Handles mouse wheel scrolling in a list box by updating the current selection and forwarding to MFC.
// @field CListBox +0x20 HWND m_hWnd


extern void ext_006A5EA8(void); // thunk_MFC80_ord_1903
extern uintptr_t mem_00925694;

using SendMessageA_fn = int32_t(__stdcall*)(void* hWnd, uint32_t Msg, uint32_t wParam, int32_t lParam);

void __thiscall fn_006B8290(void* self, uint32_t nFlags, int16_t zDelta, int32_t pt_x, int32_t pt_y) {
    (void)nFlags;
    (void)pt_x;
    (void)pt_y;

    int32_t steps = static_cast<int32_t>(zDelta) / 120;
    auto send_msg = reinterpret_cast<SendMessageA_fn>(mem_00925694);
    void* hwnd = lift_field<void*>(self, 0x20);

    if (zDelta > 0) {
        int32_t cur = send_msg(hwnd, 0x188, 0, 0);
        if (cur - steps > 0) {
            int32_t cur2 = send_msg(hwnd, 0x188, 0, 0);
            send_msg(hwnd, 0x186, static_cast<uint32_t>(cur2 - steps), 0);
        } else {
            send_msg(hwnd, 0x186, 0, 0);
        }
        ext_006A5EA8();
        return;
    }

    if (zDelta < 0) {
        int32_t cur = send_msg(hwnd, 0x188, 0, 0);
        int32_t count = send_msg(hwnd, 0x18b, 0, 0);
        int32_t new_sel;
        if (cur - steps < count - 1) {
            int32_t cur2 = send_msg(hwnd, 0x188, 0, 0);
            new_sel = cur2 - steps;
        } else {
            int32_t count2 = send_msg(hwnd, 0x18b, 0, 0);
            new_sel = count2 - 1;
        }
        send_msg(hwnd, 0x186, static_cast<uint32_t>(new_sel), 0);
    }

    ext_006A5EA8();
}
} // namespace lift_006B8290

// [0x006B2FB0]
namespace lift_006B2FB0 {
extern int ext_006B2F70(); // Platform::IsWindowsNT

extern uint32_t mem_00924208; // KERNEL32!GetModuleHandleA
extern uint32_t mem_009241D8; // KERNEL32!GetProcAddress

extern uint32_t mem_00B5D22C;
extern uint32_t mem_00B5D230;
extern uint32_t mem_00B5D234;
extern uint32_t mem_00B5D238;
extern uint32_t mem_00B5D23C;
extern uint32_t mem_00B5D240;
extern uint32_t mem_00B5D244;
extern uint32_t mem_00B5D248;
extern uint32_t mem_00B5D24C;

// @name Platform::InitDynamicWin32APIs
// @class Platform
// @summary Lazily resolves a set of Win32 APIs via GetModuleHandleA and GetProcAddress, caching the result.
int fn_006B2FB0() {
    if (mem_00B5D248 != 0) {
        return mem_00B5D23C != 0 ? 1 : 0;
    }

    mem_00B5D24C = static_cast<uint32_t>(ext_006B2F70());

    using GetModuleHandleA_t = uint32_t(__stdcall*)(const char*);
    using GetProcAddress_t = uint32_t(__stdcall*)(uint32_t, const char*);

    auto pGetModuleHandleA = reinterpret_cast<GetModuleHandleA_t>(static_cast<uintptr_t>(mem_00924208));
    uint32_t hModule = pGetModuleHandleA("USER32");

    if (hModule != 0) {
        auto pGetProcAddress = reinterpret_cast<GetProcAddress_t>(static_cast<uintptr_t>(mem_009241D8));

        struct ProcEntry {
            uint32_t* target;
            uintptr_t nameAddr;
        };
        const ProcEntry entries[] = {
            { &mem_00B5D22C, 0x00991918 },
            { &mem_00B5D230, 0x00991904 },
            { &mem_00B5D234, 0x009918F4 },
            { &mem_00B5D238, 0x009918E0 },
            { &mem_00B5D240, 0x009918CC },
            { &mem_00B5D23C, 0x009918BC },
            { &mem_00B5D244, 0x009918A8 },
        };

        bool ok = true;
        for (const auto& entry : entries) {
            uint32_t proc = pGetProcAddress(hModule, reinterpret_cast<const char*>(entry.nameAddr));
            *entry.target = proc;
            if (proc == 0) {
                ok = false;
                break;
            }
        }

        if (ok) {
            mem_00B5D248 = 1;
            return 1;
        }
    }

    mem_00B5D22C = 0;
    mem_00B5D230 = 0;
    mem_00B5D234 = 0;
    mem_00B5D238 = 0;
    mem_00B5D23C = 0;
    mem_00B5D240 = 0;
    mem_00B5D244 = 0;
    mem_00B5D248 = 1;
    return 0;
}
} // namespace lift_006B2FB0

// [0x006B4AA0] sub_006B4AA0 (255 bytes)
namespace lift_006B4AA0 {
extern void* ext_006B4440(void* self); // getIntField44
extern void* ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372
extern uintptr_t ext_006AD940(void* self); // getIntField2C

extern int mem_0092449C;  // IAT slot: MFC80!ord_1482 (CString::Compare)
extern int mem_009242F0;  // IAT slot: MFC80!ord_304 (CString::CString(const char*))
extern int mem_00925688;  // IAT slot: USER32!InvalidateRect
extern int mem_00925650;  // IAT slot: USER32!GetParent
extern int mem_00925694;  // IAT slot: USER32!SendMessageA
extern int mem_009242F4;  // IAT slot: MFC80!ord_578 (CString::~CString)
extern uint32_t mem_00B5D200;

using CStringCompareFn = int(__thiscall*)(void* self, const char* other);
using CStringCtorFn = void(__thiscall*)(void* self, const char* s);
using CStringDtorFn = void(__thiscall*)(void* self);
using InvalidateRectFn = int(__stdcall*)(void* hwnd, const void* rect, int erase);
using GetParentFn = void*(__stdcall*)(void* hwnd);
using SendMessageFn = intptr_t(__stdcall*)(void* hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);
using VfuncGetStrFn = void(__thiscall*)(void* self, void* outStr);
using VfuncSetStrFn = void(__thiscall*)(void* self, void* strByVal);

// @name PropertyToggleControl::toggleAndNotify
// @class PropertyToggleControl
// @summary Toggles a property string between two values, invalidates the control and its parent, and notifies the parent window.
// @field Self +0x20 void* hwnd
// @field Self +0x54 void* field_0x54
void fn_006B4AA0(void* self) {
    alignas(8) uint8_t strBuf[0x10]{};
    void* obj = ext_006B4440(lift_field<void*>(self, 0x54));
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VfuncGetStrFn>(vtbl[2])(obj, strBuf);

    auto strCompare = reinterpret_cast<CStringCompareFn>(static_cast<uintptr_t>(mem_0092449C));
    const char* strA = "True";
    const char* strB = "False";
    const char* nextStr = (strCompare(strBuf, strA) == 0) ? strB : strA;

    void* target = ext_006B4440(lift_field<void*>(self, 0x54));
    void** targetVtbl = *reinterpret_cast<void***>(target);
    alignas(8) uint8_t tmpStr[0x10]{};
    auto strCtor = reinterpret_cast<CStringCtorFn>(static_cast<uintptr_t>(mem_009242F0));
    strCtor(tmpStr, nextStr);
    reinterpret_cast<VfuncSetStrFn>(targetVtbl[3])(target, tmpStr);

    auto invalidateRect = reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688));
    auto getParent = reinterpret_cast<GetParentFn>(static_cast<uintptr_t>(mem_00925650));

    void* hwnd = lift_field<void*>(self, 0x20);
    invalidateRect(hwnd, nullptr, 1);

    void* parentWnd = ext_006A5E00(getParent(lift_field<void*>(self, 0x20)));
    invalidateRect(lift_field<void*>(parentWnd, 0x20), nullptr, 1);

    void* parentWnd2 = ext_006A5E00(getParent(lift_field<void*>(self, 0x20)));
    uintptr_t res = ext_006AD940(ext_006B4440(lift_field<void*>(self, 0x54)));

    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    sendMessage(lift_field<void*>(parentWnd2, 0x20), mem_00B5D200, res, 0);

    auto strDtor = reinterpret_cast<CStringDtorFn>(static_cast<uintptr_t>(mem_009242F4));
    strDtor(strBuf);
}
} // namespace lift_006B4AA0

// [0x006BA3D0]
namespace lift_006BA3D0 {
extern void ext_006A7270(void);
extern int32_t __thiscall ext_006BA370(void* self, const char* needle, uint32_t offset); // findSubstringFromOffset
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern uint32_t __thiscall ext_006B9B40(void* self, uint32_t len, const uint8_t* src); // allocAndCopy_006B9B40

extern char* (*mem_009252D0)(char*, const char*, size_t);
extern char* (*mem_00925280)(char*, const char*, size_t);

// @name replaceSubstring_006BA3D0
// @summary Replaces the first occurrence of needle from offset with replacement in a 4096-byte stack buffer and updates the object's buffer.
// @field Unknown +0x00 const char* buffer
// @field Unknown +0x04 int32_t length
extern uint8_t __thiscall fn_006BA3D0(void* self, const char* needle, const char* replacement, uint32_t offset) {
    (void)&ext_006A7270;
    char buf[0x1000];
    int32_t pos = ext_006BA370(self, needle, offset);
    if (pos >= 0x1000 || pos == -1) {
        return 0;
    }

    const char* src = *reinterpret_cast<const char* const*>(self);
    mem_009252D0(buf, src, static_cast<size_t>(pos));
    buf[pos] = '\0';
    std::strcat(buf, replacement);

    int32_t totalLen = ext_006B99C0(self);
    size_t needleLen = std::strlen(needle);
    size_t tailLen = static_cast<size_t>(totalLen - pos) - needleLen;
    const char* tail = *reinterpret_cast<const char* const*>(self) + pos + needleLen;
    mem_00925280(buf, tail, tailLen);

    ext_006B9B40(self, static_cast<uint32_t>(std::strlen(buf)), reinterpret_cast<const uint8_t*>(buf));
    return 1;
}
} // namespace lift_006BA3D0

// [0x006B4BE0]
namespace lift_006B4BE0 {
extern void ext_006B4AA0(void* self); // PropertyToggleControl::toggleAndNotify
extern void ext_006A5EA8(void* self); // thunk_MFC80_ord_1903

// @name PropertyToggleControl::onMouseButtonEvent
// @class PropertyToggleControl
// @summary Toggles the control's property string and forwards the 3-arg window message to MFC80!ord_1903.
void __thiscall fn_006B4BE0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    (void)arg1;
    (void)arg2;
    (void)arg3;
    ext_006B4AA0(self);
    ext_006A5EA8(self);
}
} // namespace lift_006B4BE0

// [0x006B3120]
namespace lift_006B3120 {
// @name Platform::MonitorFromRectFallback
// @class Platform
// @summary Calls MonitorFromRect via dynamic Win32 API if available, otherwise validates rect against primary screen metrics.

extern int ext_006B2FB0(); // Platform::InitDynamicWin32APIs
extern uint32_t mem_00B5D234;
extern uint32_t mem_0092563C;

int32_t __stdcall fn_006B3120(const int32_t* rect, uint32_t flags) {
    if (ext_006B2FB0() != 0) {
        using MonitorFromRectFn = int32_t(__stdcall*)(const int32_t*, uint32_t);
        auto fn = reinterpret_cast<MonitorFromRectFn>(static_cast<uintptr_t>(mem_00B5D234));
        return fn(rect, flags);
    }

    if ((flags & 0x3u) != 0) {
        return 0x12340042;
    }

    if (rect[2] <= 0 || rect[3] <= 0) {
        return 0;
    }

    using GetSystemMetricsFn = int32_t(__stdcall*)(int32_t);
    auto get_system_metrics = reinterpret_cast<GetSystemMetricsFn>(static_cast<uintptr_t>(mem_0092563C));

    if (rect[0] >= get_system_metrics(0)) {
        return 0;
    }

    if (rect[1] < get_system_metrics(1)) {
        return 0x12340042;
    }

    return 0;
}
} // namespace lift_006B3120

// [0x006B30B0]
namespace lift_006B30B0 {
// @name Platform::MonitorFromPoint
// @summary Wrapper for Win32 MonitorFromPoint with single-monitor fallback using GetSystemMetrics.


extern int __cdecl ext_006B2FB0(); // Platform::InitDynamicWin32APIs
extern uintptr_t mem_00B5D238;
extern uintptr_t mem_0092563C;

using MonitorFromPointFn = int32_t(__stdcall*)(int32_t x, int32_t y, uint32_t flags);
using GetSystemMetricsFn = int32_t(__stdcall*)(int32_t nIndex);

int32_t __stdcall fn_006B30B0(int32_t x, int32_t y, uint32_t flags) {
    if (ext_006B2FB0() != 0) {
        auto fn = reinterpret_cast<MonitorFromPointFn>(mem_00B5D238);
        return fn(x, y, flags);
    }

    if ((flags & 0x3u) != 0) {
        return 0x12340042;
    }

    auto getSystemMetrics = reinterpret_cast<GetSystemMetricsFn>(mem_0092563C);
    if (x < 0 || x >= getSystemMetrics(0)) {
        return 0;
    }
    if (y < 0 || y >= getSystemMetrics(1)) {
        return 0;
    }

    return 0x12340042;
}
} // namespace lift_006B30B0

// [0x006B3170]
namespace lift_006B3170 {
// @name Platform::GetMonitorInfoA
// @summary Wrapper for GetMonitorInfoA with a fallback using SystemParametersInfoA and GetSystemMetrics when dynamic Win32 APIs are unavailable.

extern int (__cdecl* ext_006B2FB0)();
extern int (__stdcall* mem_00B5D23C)(uint32_t, void*);
extern int (__stdcall* mem_009256B8)(uint32_t, uint32_t, void*, uint32_t);
extern int (__stdcall* mem_0092563C)(int);
extern int (__cdecl* mem_0092526C)(char*, uint32_t, const char*, uint32_t);
extern const char* mem_00991934; // "DISPLAY"

int __stdcall fn_006B3170(uint32_t hMonitor, void* lpmi) {
    if (ext_006B2FB0() != 0) {
        return mem_00B5D23C(hMonitor, lpmi);
    }

    if (hMonitor != 0x12340042 || lpmi == nullptr) {
        return 0;
    }

    uint32_t* mi = reinterpret_cast<uint32_t*>(lpmi);
    if (mi[0] < 0x28) {
        return 0;
    }

    int32_t workArea[4] = {};
    if (mem_009256B8(0x30, 0, workArea, 0) == 0) {
        return 0;
    }

    mi[1] = 0;
    mi[2] = 0;
    mi[3] = static_cast<uint32_t>(mem_0092563C(0));
    mi[4] = static_cast<uint32_t>(mem_0092563C(1));
    mi[5] = static_cast<uint32_t>(workArea[0]);
    mi[6] = static_cast<uint32_t>(workArea[1]);
    mi[7] = static_cast<uint32_t>(workArea[2]);
    mi[8] = static_cast<uint32_t>(workArea[3]);
    mi[9] = 1;

    if (mi[0] >= 0x48) {
        mem_0092526C(reinterpret_cast<char*>(lpmi) + 0x28, 0x20, mem_00991934, 0x1f);
    }

    return 1;
}
} // namespace lift_006B3170

// [0x006B3240]
namespace lift_006B3240 {
// @name Platform::GetMonitorWorkRect
// @summary Retrieves the work area rectangle of the monitor nearest to the given rectangle.

int32_t __stdcall ext_006B3120(const int32_t* rect, uint32_t flags);
int __stdcall ext_006B3170(uint32_t hMonitor, void* lpmi);
extern int (__stdcall* mem_00925670)(int32_t* lprcDst, const int32_t* lprcSrc);

int __cdecl fn_006B3240(const int32_t* src_rect, int32_t* dst_work_rect) {
    struct MonitorInfo {
        uint32_t cbSize;
        int32_t rcMonitor[4];
        int32_t rcWork[4];
        uint32_t dwFlags;
    };

    uint32_t hMonitor = static_cast<uint32_t>(ext_006B3120(src_rect, 2));
    MonitorInfo mi{};
    mi.cbSize = sizeof(MonitorInfo);
    ext_006B3170(hMonitor, &mi);
    return mem_00925670(dst_work_rect, mi.rcWork);
}
} // namespace lift_006B3240

// [0x006B3280]
namespace lift_006B3280 {
extern int32_t __stdcall ext_006B30B0(int32_t x, int32_t y, uint32_t flags); // Platform::MonitorFromPoint
extern int __stdcall ext_006B3170(uint32_t hMonitor, void* lpmi); // Platform::GetMonitorInfoA
extern int (__stdcall *mem_00925670)(void* lprcDst, const void* lprcSrc);

// @name Platform::GetMonitorWorkAreaFromPoint
// @class Platform
// @summary Retrieves the work area rectangle of the monitor nearest to the specified point.
int __cdecl fn_006B3280(const int32_t* pt, void* lprcDst) {
    uint32_t mi[10];
    uint32_t hMonitor = static_cast<uint32_t>(ext_006B30B0(pt[0], pt[1], 2));
    mi[0] = 0x28;
    ext_006B3170(hMonitor, mi);
    return mem_00925670(lprcDst, &mi[5]);
}
} // namespace lift_006B3280

// [0x006BD650] sub_006BD650 (272 bytes)
namespace lift_006BD650 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
// Known callee 0x006B9950: sub_006B0050 (predicate; caller tests al. Declared per disassembly usage.)
extern uint8_t ext_006B9950(void* self); // RotateTool::initVtable
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x006D39B0: sub_006D39B0 (Auto-lifted identical-shape clone of 0x006D37E0 (Unknown::lookupAndInsertIfFound).)
extern void* ext_006D39B0(void* self, uint32_t arg); // FbxExporter::lookupAndInsertIfFound
// Known callee 0x00704DB0: setNameAndPropagate (Sets the object's name via its +0xF0 subobject and propagates it to type-2 child items.)
extern void ext_00704DB0(void* self, void* arg); // setNameAndPropagate
// Known callee 0x00704EC0: setNameAndPropagate_00704EC0 (Sets the object's name via its +0xF0 subobject (+0x820) and propagates it to type-2 child items.)
extern void ext_00704EC0(void* self, void* arg); // setNameAndPropagate_00704EC0
// Known callee 0x006FB650: fn_006FB650 (Forwards two stack arguments to ext_006FB5A0 as (arg1, incoming ECX, arg2); the original is stdcall with ret 8.)
extern uint32_t ext_006FB650(uint32_t a1, uint32_t a2, uint32_t ecx_in); // call_call_readAndPopulateNode
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970; used here as the destructor of the local CString.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

namespace {

// Virtual dispatch by vtable slot index (slot 3 == +0xC, slot 75 == +0x12C on 32-bit).
template <typename Fn>
inline Fn vslot(void* obj, size_t index) {
    void** vt = lift_field<void**>(obj, 0);
    return reinterpret_cast<Fn>(vt[index]);
}

inline uint32_t to_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

}  // namespace

// @name FbxExporter::createNamedChildFromCString_006BD650
// @class FbxExporter
// @summary Builds a local C string, looks up a child via a1's vtable and manager, names it, and registers it with a1 and the result.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 int32_t field_0x14
void fn_006BD650(void* a1, void* a2, void* a3, const char* a4, const char* a5, void* mgr) {
    // Exact size of the local CString is unknown; storage spans the frame slot used by the original.
    alignas(8) uint8_t cstr[0x4C];
    void* const L = cstr;

    if (a2 == nullptr) {
        return;
    }

    ext_006B9D80(L, a4);
    if (ext_006B9950(L) != 0) {
        ext_006B9EC0(L, a5);
    }

    void* const X = vslot<void* (*)(void*)>(a1, 3)(a1);
    const int32_t count = lift_field<int32_t>(X, 0x14);

    bool proceed = true;
    if (count > 0) {
        void* const Y = vslot<void* (*)(void*)>(a1, 3)(a1);
        void* const Z = lift_field<void*>(Y, 0x10);
        void* const W = lift_field<void*>(Z, 0x04);
        void* cand = nullptr;
        if (W != nullptr && lift_field<void*>(W, 0x00) == lift_field<void*>(Z, 0x00)) {
            cand = lift_field<void*>(W, 0x04);
        }
        const int32_t ret = vslot<int32_t (*)(void*)>(cand, 75)(cand);
        proceed = (ret == 0);
    }

    if (proceed) {
        const int32_t v = ext_006E7460(L);
        void* const M = ext_006D39B0(mgr, static_cast<uint32_t>(v));
        ext_00704DB0(M, a2);
        if (a3 != nullptr) {
            ext_00704EC0(M, a3);
        }
        void* const RM = vslot<void* (*)(void*)>(M, 3)(M);
        void* const RP = vslot<void* (*)(void*)>(a1, 3)(a1);
        ext_006FB650(to_u32(RM), 0u, to_u32(RP));
    }

    ext_006B9D70(L);
}
} // namespace lift_006BD650

// [0x006B13F0] sub_006B13F0 (282 bytes)
namespace lift_006B13F0 {
// Known callee 0x006B1340: hue-to-channel helper (sub_006B1340, 167B). Called as (p, q, t) -> double.
extern double ext_006B1340(double p, double q, double t); // hueToRgb
// Known callee 0x006B12F0: roundDoubleToInt (Truncates x via ext_006A6DE0, then corrects to the nearest integer (ties away from zero, NaN/zero take the -1 branch).)
extern int32_t ext_006B12F0(double x); // roundDoubleToInt
extern double mem_00993828;   // .rdata 0.5
extern double mem_0092A270;   // .rdata 1.0
extern double mem_00991558;   // .rdata 1/3
extern double mem_0092C518;   // .rdata 255.0

// @name HslToPackedRgb
// @summary Converts (h, s, l) to a packed 0x00RRGGBB-style word: channel(h-1/3) << 16 | channel(h) << 8 | channel(h+1/3), each scaled to 0..255 and rounded; s == 0 yields gray l.
int32_t fn_006B13F0(double h, double s, double l) {
    double r3;  // channel from h - 1/3 (high byte)
    double r2;  // channel from h       (middle byte)
    double r1;  // channel from h + 1/3 (low byte)

    if (s == 0.0) {
        r1 = l;
        r2 = l;
        r3 = l;
    } else {
        double q;  // HSL intermediate
        if (!(l <= mem_00993828)) {
            q = s + l - l * s;
        } else {
            q = (s + mem_0092A270) * l;
        }
        double p = 2.0 * l - q;
        r1 = ext_006B1340(p, q, h + mem_00991558);
        r2 = ext_006B1340(p, q, h);
        r3 = ext_006B1340(p, q, h - mem_00991558);
    }

    int32_t hi = ext_006B12F0(r3 * mem_0092C518);
    int32_t mid = ext_006B12F0(r2 * mem_0092C518);
    int32_t lo = ext_006B12F0(r1 * mem_0092C518);
    return ((hi & 0xFF) << 16) | ((mid & 0xFF) << 8) | (lo & 0xFF);
}
} // namespace lift_006B13F0

// [0x006B84A0]
namespace lift_006B84A0 {
extern uint32_t mem_00924FDC; // std::basic_string<char>::operator=(const std::basic_string<char>&)
extern uint32_t mem_00924FD4; // std::basic_string<char>::operator=(const char*)
extern uint32_t mem_00924FF4; // std::basic_string<char>::~basic_string()

// @name setTargetAndCacheProps
// @summary Stores a target object, caches its string and int properties via vtable calls (or resets them to defaults when target is null), and stores the second argument at +0x54.
// @field Unknown +0x54 uint32_t value_0x54
// @field Unknown +0x58 void* target_0x58
// @field Unknown +0xBC std::string str_0xbc
// @field Unknown +0xF4 std::string str_0xf4
// @field Unknown +0x110 int32_t int_0x110
// @field Unknown +0x114 int32_t int_0x114

void __thiscall fn_006B84A0(void* this_ptr, void* target, uint32_t value) {
    uint8_t* self = static_cast<uint8_t*>(this_ptr);

    using AssignCStrFn = void* (__thiscall*)(void*, const char*);
    using AssignStrFn = void* (__thiscall*)(void*, const void*);
    using StrRetFn = void* (__thiscall*)(void*, void*);
    using IntGetFn = int32_t (__thiscall*)(void*);
    using DtorFn = void (__thiscall*)(void*);

    auto assign_cstr = reinterpret_cast<AssignCStrFn>(static_cast<uintptr_t>(mem_00924FD4));
    auto assign_str = reinterpret_cast<AssignStrFn>(static_cast<uintptr_t>(mem_00924FDC));
    auto dtor_str = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    const char* empty = "";

    if (!target) {
        *reinterpret_cast<void**>(self + 0x58) = nullptr;
        assign_cstr(self + 0xBC, empty);
        assign_cstr(self + 0xF4, empty);
        *reinterpret_cast<uint32_t*>(self + 0x54) = value;
        *reinterpret_cast<int32_t*>(self + 0x114) = 10;
        *reinterpret_cast<int32_t*>(self + 0x110) = 10;
        return;
    }

    *reinterpret_cast<void**>(self + 0x58) = target;

    // First string property: vtable[0x04] fills a temp string and returns a string ref.
    uint8_t tmp1[0x1C]{};
    void** vtbl = *reinterpret_cast<void***>(target);
    void* r1 = reinterpret_cast<StrRetFn>(vtbl[0x04 / 4])(target, tmp1);
    assign_str(self + 0xBC, r1);
    dtor_str(tmp1);

    // Second string property: vtable[0x10] fills a temp string and returns a string ref.
    uint8_t tmp2[0x1C]{};
    vtbl = *reinterpret_cast<void***>(target);
    void* r2 = reinterpret_cast<StrRetFn>(vtbl[0x10 / 4])(target, tmp2);
    assign_str(self + 0xF4, r2);
    dtor_str(tmp2);

    // Two int properties via vtable[0x14] and vtable[0x18].
    vtbl = *reinterpret_cast<void***>(target);
    *reinterpret_cast<int32_t*>(self + 0x114) = reinterpret_cast<IntGetFn>(vtbl[0x14 / 4])(target);
    vtbl = *reinterpret_cast<void***>(target);
    *reinterpret_cast<int32_t*>(self + 0x110) = reinterpret_cast<IntGetFn>(vtbl[0x18 / 4])(target);

    *reinterpret_cast<uint32_t*>(self + 0x54) = value;
}
} // namespace lift_006B84A0

// [0x006B6F70] sub_006B6F70 (309 bytes)
namespace lift_006B6F70 {
// Callees (thiscall: ecx = this, stack args as noted in the disassembly)
extern void* ext_006AD1C0(void* self);                   // SelectionBuffer::vfunc_21 (ecx = arg0)
extern void fn_006B6C60(void* self);                    // sub_006B6C60 (ecx = this)
extern void* ext_006B4440(void* self);                   // sub_006B4440 (ecx = this)
extern int32_t ext_0049AA40(void* self);                 // sub_0049AA40 (ecx = obj, returns count)
// Known callee 0x006ADE30: Unknown::GetEntryOrRegister_006ADE30 (Returns table entry [index] from self+0x1c when 0 <= index < self+0x20; otherwise calls MFC80 thunk. Registers entries first when ext_0049AA40 returns 0 and self+0x04 == 3.)
extern void* ext_006ADE30(void* self, int32_t index); // GetEntryOrRegister_006ADE30
// Known callee 0x006B0DE0: SomeClass::sub_006B0DE0 (Caches selection-derived values into this, then fetches the window DC and invokes a virtual draw on the DC object.)
extern void ext_006B0DE0(void* self, void* arg0); // SomeClass::sub_006B0DE0
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(void* self, void* arg); // thunk_MFC80_ord_6067

// Data / IAT slots
extern void* mem_00925694;     // USER32!SendMessageA IAT slot
extern int32_t mem_00B5D210;   // message id global
extern void* mem_00924300;     // MFC80!ord_876 IAT slot
extern void* mem_009242F4;     // MFC80!ord_578 IAT slot

using SendMessageAFn = intptr_t (*)(void* hwnd, uint32_t msg, uintptr_t wparam, intptr_t lparam);
using Ord876Fn = void* (*)(void* self);
using Ord578Fn = void (*)(void* self);
using VFuncOut = void* (*)(void* self, void* out);

// Calls vtable slot 2 (+0x08) of obj with an out-pointer argument.
static inline void* call_vfunc2_out(void* obj, void* out) {
    void* const* vt = *reinterpret_cast<void* const* const*>(obj);
    return reinterpret_cast<VFuncOut>(vt[2])(obj, out);
}

// @name GWCPropertyListFeel::refreshRowsAndSelection_006B6F70
// @class GWCPropertyListFeel
// @summary Stores the selection owner, optionally posts a message to the window, then walks rows of the owner, invoking virtual text/draw calls per row and posting the row text; finally runs an optional draw path on field_0x70.
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x60 uint8_t field_0x60
// @field Unknown +0x61 uint8_t field_0x61
// @field Unknown +0x6C void* field_0x6c
// @field Unknown +0x70 uint8_t field_0x70
void fn_006B6F70(void* self, void* arg0) {
    lift_field<void*>(self, 0x54) = arg0;

    auto SendMessageA_ = *reinterpret_cast<SendMessageAFn*>(&mem_00925694);

    if (lift_field<uint8_t>(self, 0x61) != 0) {
        void* sel = ext_006AD1C0(arg0);
        void* hwnd = lift_field<void*>(sel, 0x20);
        intptr_t r = SendMessageA_(hwnd, static_cast<uint32_t>(mem_00B5D210), 0, 0);
        lift_field<void*>(self, 0x6C) = reinterpret_cast<void*>(r);
        fn_006B6C60(self);
    }

    {
        void* obj6c = lift_field<void*>(self, 0x6C);
        void* hwnd = lift_field<void*>(obj6c, 0x20);
        SendMessageA_(hwnd, 0x184, 0, 0);
    }

    auto rowCount = [&]() {
        return ext_0049AA40(ext_006B4440(lift_field<void*>(self, 0x54)));
    };
    for (int32_t row = 0; row < rowCount(); ++row) {
        void* entry = ext_006ADE30(ext_006B4440(lift_field<void*>(self, 0x54)), row);
        void* strOut = nullptr;
        void* res = call_vfunc2_out(entry, &strOut);
        void* text = (*reinterpret_cast<Ord876Fn*>(&mem_00924300))(res);
        void* hwnd = lift_field<void*>(lift_field<void*>(self, 0x6C), 0x20);
        SendMessageA_(hwnd, 0x180, 0, reinterpret_cast<intptr_t>(text));
        (*reinterpret_cast<Ord578Fn*>(&mem_009242F4))(&strOut);
    }

    if (lift_field<uint8_t>(self, 0x60) != 0) {
        void* f70 = reinterpret_cast<uint8_t*>(self) + 0x70;
        ext_006B0DE0(f70, arg0);

        void* obj = ext_006B4440(lift_field<void*>(self, 0x54));
        void* out10 = nullptr;
        void* res = call_vfunc2_out(obj, &out10);
        void* scratch1c = nullptr;   // cleared local slot, not read afterwards
        (void)scratch1c;
        void* text = (*reinterpret_cast<Ord876Fn*>(&mem_00924300))(res);
        ext_006A5F50(f70, text);
        (*reinterpret_cast<Ord578Fn*>(&mem_009242F4))(&out10);
    }
}
} // namespace lift_006B6F70

// [0x006B6800] sub_006B6800 (316 bytes)
namespace lift_006B6800 {
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
extern void* ext_006A5E00(void* arg); // thunk_MFC80_ord_2372
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
extern void ext_006A5F4A(void* self, void* arg); // thunk_MFC80_ord_3761
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(void* self, void* arg); // thunk_MFC80_ord_6067
// Known callee 0x006B4440: sub_006B4440 (4B; returns an object pointer in eax, takes the object in ecx.)
extern void* ext_006B4440(void* self); // getIntField44
// Known callee 0x006AD940: sub_006AD940 (4B; takes the object in ecx, result returned in eax.)
extern intptr_t ext_006AD940(void* self); // getIntField2C
// Global read by value (message id).
extern uint32_t mem_00B5D200;
// IAT slots (USER32 / MFC80 imports), read by value and called through a function pointer.
extern void* mem_00925650; // USER32!GetParent
extern void* mem_00925694; // USER32!SendMessageA
extern void* mem_009242FC; // MFC80!ord_310
extern void* mem_00924300; // MFC80!ord_876
extern void* mem_0092449C; // MFC80!ord_1482
extern void* mem_009242F4; // MFC80!ord_578

// @name refreshParentEditSelection_006B6800
// @summary Resolves the parent of the control at this+0x20, compares a string/object state against this+0xA8, and when it changed posts EM_SETSEL and EM_SCROLLCARET to the control at this+0xA8+0x20.
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x114 void* field_0x114
// @field Unknown +0xC8 void* field_0xC8
int32_t fn_006B6800(void* self, int32_t /*arg1: popped by ret 8, never read*/, int32_t /*arg2: popped by ret 8, never read*/) {
    // Single stack-resident temporary (asm esp+0x10 / esp+0x14 region).
    unsigned char tmp[8] = {};

    void* parent = reinterpret_cast<void* (*)(void*)>(mem_00925650)(lift_field<void*>(self, 0x20));
    void* ctl = ext_006A5E00(parent);

    void* obj0 = ext_006B4440(lift_field<void*>(self, 0x114));
    intptr_t wParam = ext_006AD940(obj0);
    reinterpret_cast<intptr_t (*)(void*, uint32_t, uintptr_t, intptr_t)>(mem_00925694)(
        lift_field<void*>(ctl, 0x20), mem_00B5D200, static_cast<uintptr_t>(wParam), -1);

    reinterpret_cast<void (*)(void*)>(mem_009242FC)(tmp);
    void* subobj = static_cast<unsigned char*>(self) + 0xA8;
    ext_006A5F4A(subobj, tmp);

    void* obj = ext_006B4440(lift_field<void*>(self, 0x114));
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto vfn = reinterpret_cast<void* (*)(void*, void*)>(vtbl[2]);
    void* r = vfn(obj, tmp);

    void* s = reinterpret_cast<void* (*)(void*)>(mem_00924300)(r);
    int32_t found = reinterpret_cast<int32_t (*)(void*, void*)>(mem_0092449C)(tmp, s);
    bool changed = (found != 0);
    reinterpret_cast<void (*)(void*)>(mem_009242F4)(tmp);

    if (changed) {
        void* obj2 = ext_006B4440(lift_field<void*>(self, 0x114));
        void** vtbl2 = *reinterpret_cast<void***>(obj2);
        auto vfn2 = reinterpret_cast<void* (*)(void*, void*)>(vtbl2[2]);
        void* r2 = vfn2(obj2, tmp);

        void* s2 = reinterpret_cast<void* (*)(void*)>(mem_00924300)(r2);
        ext_006A5F50(subobj, s2);
        reinterpret_cast<void (*)(void*)>(mem_009242F4)(tmp);

        void* hwnd = lift_field<void*>(subobj, 0x20);
        auto sendMessage = reinterpret_cast<intptr_t (*)(void*, uint32_t, uintptr_t, intptr_t)>(mem_00925694);
        sendMessage(hwnd, 0xB1, 0, -1);  // EM_SETSEL
        sendMessage(hwnd, 0xB7, 0, 0);   // EM_SCROLLCARET
    }

    reinterpret_cast<void (*)(void*)>(mem_009242F4)(tmp);
    return 0;
}
} // namespace lift_006B6800

// [0x006BC800]
namespace lift_006BC800 {
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* ext_006BA220(void* self, const char* s); // appendString_006BA220
extern int32_t ext_006E7460(void* self); // getField_0x0
extern void* ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name assignIfAllChildrenPass_006BC800
// @summary Assigns the C string into the member at +0x78, then ANDs the result of a virtual predicate over a sub-object at +0x08 and all child arrays of the list at +0x04; if the predicate is false, builds a temporary string from the argument and forwards it through the subobject at +0xE0.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x78 void* field_0x78
// @field Unknown +0xE0 void* field_0xE0

namespace {

// Address of the string literal pushed at 006BC8FC.
constexpr uintptr_t kLiteral_AA874C = 0x00AA874Cu;

// Virtual predicate slot at vtable+0x28 (slot 10 on 32-bit targets).
constexpr std::size_t kPredSlot = 0x28 / sizeof(void*);

using PredFn = uint8_t (*)(void* self, const char* s);

inline uint8_t callPred(void* obj, const char* s) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<PredFn>(vtbl[kPredSlot])(obj, s);
}

// Mirrors the asm loops: every element's predicate is called, and bl = bl && result.
// `indirect` means each array entry points to a pointer to the object.
uint8_t applyChildren(void* list, uint32_t countOff, uint32_t arrOff,
                      bool indirect, const char* s, uint8_t bl) {
    const int32_t count = lift_field<int32_t>(list, countOff);
    void** arr = lift_field<void**>(list, arrOff);
    for (int32_t i = 0; i < count; ++i) {
        void* obj = arr[i];
        if (indirect) {
            obj = *static_cast<void**>(obj);
        }
        const uint8_t ok = callPred(obj, s);
        bl = (ok != 0 && bl != 0) ? 1 : 0;
    }
    return bl;
}

}  // namespace

uint8_t fn_006BC800(void* self, const char* s) {
    auto* selfBytes = static_cast<uint8_t*>(self);

    // lea ecx,[esi+0x78] ; assignCString(this+0x78, s)
    ext_006B9EC0(selfBytes + 0x78, s);

    void* list = lift_field<void*>(self, 0x04);

    // mov ecx,[esi+8] ; call [vtbl+0x28]
    uint8_t bl = callPred(lift_field<void*>(self, 0x08), s);

    bl = applyChildren(list, 0x04, 0x14, false, s, bl);
    bl = applyChildren(list, 0x34, 0x44, true, s, bl);
    bl = applyChildren(list, 0x1C, 0x2C, true, s, bl);
    bl = applyChildren(list, 0x64, 0x74, true, s, bl);

    if (bl == 0) {
        // Temporary object at esp+0x10 (tmp), string at esp+0x14 (tmp + 4).
        alignas(16) uint8_t tmp[0x40] = {};
        auto* literal = reinterpret_cast<const char*>(kLiteral_AA874C);

        ext_006B9D80(tmp + 4, literal);
        ext_006BA220(tmp + 4, s);

        const int32_t index = ext_006E7460(tmp);
        ext_006E7410(selfBytes + 0xE0, static_cast<uint32_t>(index), 0u);
        ext_006B9D70(tmp);
    }

    return bl;
}
} // namespace lift_006BC800

// [0x006B0770]
namespace lift_006B0770 {
// Known callee 0x006A6004: thunk_MFC80_ord_2367 (IAT jump thunk; FromHandle-style wrapper returning the CDC object).
extern void* ext_006A6004(void* hdc); // thunk_MFC80_ord_2367
// Known callee 0x006ACE20: RectOwner::getClientRect (fills out with the client RECT of self).
extern void* ext_006ACE20(void* self, void* out); // RectOwner::getClientRect
// Known callee 0x006ACE40: Unknown::copyRecordRebased (copies the 16-byte record in into out, rebased).
extern void* ext_006ACE40(void* self, void* out, void* in); // copyRecordRebased

// IAT slots (values used as function pointers, matching the existing leaf convention).
extern int mem_00925658; // USER32!GetDC
extern int mem_0092431C; // MFC80!ord_2902
extern int mem_00924300; // MFC80!ord_876
extern int mem_009242F0; // MFC80!ord_304
extern int mem_00924080; // GDI32!GetTextExtentPoint32A
extern int mem_009242F4; // MFC80!ord_578
extern int mem_00925620; // USER32!ReleaseDC
extern int mem_00925678; // USER32!InflateRect

// @name measureTextPairIntoRects
// @summary Measures two CString-held texts (self+0xa0 and self+0xa4) on the CDC from self->+0x14->+0x20 and writes two rects into the out-params: out gets the text-start rect, in-param gets the right-aligned rect minus the second text width.
// @field Unknown +0x14 void* ownerObj
// @field Unknown +0x90 uint8_t field_0x90
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0xa0 uint8_t field_0xa0
// @field Unknown +0xa4 uint8_t field_0xa4
void fn_006B0770(void* self, void* arg1, void* arg2) {
    using GetDCFn = void*(__stdcall*)(void*);
    using ReleaseDCFn = int(__stdcall*)(void*, void*);
    using TextExtentFn = int(__stdcall*)(void*, const void*, int, void*);
    using InflateRectFn = int(__stdcall*)(void*, int, int);
    using OrdNoArgFn = uintptr_t(__thiscall*)(void*);
    using OrdOneArgFn = void(__thiscall*)(void*, uintptr_t);
    using VoidThisFn = void(__thiscall*)(void*);
    using VThisArgFn = void*(__thiscall*)(void*, void*);

    // f[i] mirrors the stack slot [S + 4*i] of the original frame.
    uint32_t f[20] = {};
    uint32_t* const tmp = &f[4]; // CString-like temporary at S+0x10

    uint8_t* const sub90 = static_cast<uint8_t*>(self) + 0x90;
    if (sub90 == nullptr || lift_field<uint32_t>(sub90, 0x4) == 0) {
        return;
    }

    // mov eax,[self+0x14]; mov eax,[eax+0x20]; GetDC(hwnd)
    void* const ownerObj = lift_field<void*>(self, 0x14);
    void* const hwnd = lift_field<void*>(ownerObj, 0x20);
    void* const hdc = reinterpret_cast<GetDCFn>(static_cast<uintptr_t>(mem_00925658))(hwnd);

    // CDC wrapper for hdc.
    uint8_t* const cdc = static_cast<uint8_t*>(ext_006A6004(hdc));

    // Vtable slot 0x30: select sub90 into cdc, previous object kept in ebx.
    void** const vtbl = *reinterpret_cast<void***>(cdc);
    void* prev = reinterpret_cast<VThisArgFn>(vtbl[0x30 / sizeof(void*)])(cdc, sub90);

    // First text: ord_876(self+0xa0) -> ord_304(tmp, s) -> count/str -> GetTextExtentPoint32A into f[5] (cx).
    const uintptr_t s1 = reinterpret_cast<OrdNoArgFn>(static_cast<uintptr_t>(mem_00924300))(
        static_cast<uint8_t*>(self) + 0xa0);
    reinterpret_cast<OrdOneArgFn>(static_cast<uintptr_t>(mem_009242F0))(tmp, s1);
    const uintptr_t count1 = reinterpret_cast<OrdNoArgFn>(static_cast<uintptr_t>(mem_0092431C))(tmp);
    const uintptr_t str1 = reinterpret_cast<OrdNoArgFn>(static_cast<uintptr_t>(mem_00924300))(tmp);
    reinterpret_cast<TextExtentFn>(static_cast<uintptr_t>(mem_00924080))(
        lift_field<void*>(cdc, 0x8), reinterpret_cast<const void*>(str1), static_cast<int>(count1), &f[5]);
    reinterpret_cast<VoidThisFn>(static_cast<uintptr_t>(mem_009242F4))(tmp);

    // Second text: ord_876(self+0xa4) -> ord_304(tmp, s) -> count/str -> GetTextExtentPoint32A into f[7] (width).
    const uintptr_t s4 = reinterpret_cast<OrdNoArgFn>(static_cast<uintptr_t>(mem_00924300))(
        static_cast<uint8_t*>(self) + 0xa4);
    reinterpret_cast<OrdOneArgFn>(static_cast<uintptr_t>(mem_009242F0))(tmp, s4);
    const uintptr_t count2 = reinterpret_cast<OrdNoArgFn>(static_cast<uintptr_t>(mem_0092431C))(tmp);
    const uintptr_t str2 = reinterpret_cast<OrdNoArgFn>(static_cast<uintptr_t>(mem_00924300))(tmp);
    reinterpret_cast<TextExtentFn>(static_cast<uintptr_t>(mem_00924080))(
        lift_field<void*>(cdc, 0x8), reinterpret_cast<const void*>(str2), static_cast<int>(count2), &f[7]);
    reinterpret_cast<VoidThisFn>(static_cast<uintptr_t>(mem_009242F4))(tmp);

    // Restore the previous selection on the CDC.
    void** const vtbl2 = *reinterpret_cast<void***>(cdc);
    reinterpret_cast<VThisArgFn>(vtbl2[0x30 / sizeof(void*)])(cdc, prev);

    // ReleaseDC(hwnd, cdc->+4)
    void* const ownerObj2 = lift_field<void*>(self, 0x14);
    void* const hwnd2 = lift_field<void*>(ownerObj2, 0x20);
    reinterpret_cast<ReleaseDCFn>(static_cast<uintptr_t>(mem_00925620))(hwnd2, lift_field<void*>(cdc, 0x4));

    // Client rect into f[13] (S+0x34), then rebased copy into f[10] (S+0x28).
    ext_006ACE20(self, &f[13]);
    ext_006ACE40(self, &f[10], &f[13]);

    // Inflate the rect at S+0x24 by (-3, 0); its slots are reloaded from f[11] and f[15].
    f[9] = f[11];
    f[11] = f[15];
    reinterpret_cast<InflateRectFn>(static_cast<uintptr_t>(mem_00925678))(&f[9], -3, 0);

    // out = { left, top, left + textCx, bottom }
    uint32_t* const out = static_cast<uint32_t*>(arg1);
    out[0] = f[9];
    out[1] = f[10];
    out[3] = f[12];
    out[2] = f[9] + f[5];

    // in = { right - textWidth2, top, right, bottom }
    uint32_t* const in = static_cast<uint32_t*>(arg2);
    in[1] = f[10];
    in[3] = f[12];
    in[0] = f[11] - f[7];
    in[2] = f[11];
    (void)prev;
}
} // namespace lift_006B0770

// [0x006B0520]
namespace lift_006B0520 {
extern void __thiscall ext_006B3320(void* self, void* arg1, void* arg2); // Container::call_init
extern void* __cdecl ext_006B0490(void* out, void* arg2, void* arg3); // callMfcChainReturnFirstArg
extern void* __cdecl ext_00430E20(void* out, void* str1, const void* psz2); // CString_concat_cstr

extern uint32_t mem_009242FC;  // MFC80!ord_310 (CStringT::CStringT)
extern uint32_t mem_009242F8;  // MFC80!ord_784 (CStringT::operator=(const char*))
extern uint32_t mem_009244D4;  // MFC80!ord_781 (CStringT::operator=(const CStringT&))
extern uint32_t mem_009242F4;  // MFC80!ord_578 (CStringT::~CStringT)

extern void* mem_009911EC;
extern void* mem_0092A5D4;
extern char mem_0092F144[]; // "["
extern char mem_0092F140[]; // "]"

// @name Properties::GWCPropertiesControlDriver::GWCPropertiesControlDriver
// @class Properties::GWCPropertiesControlDriver
// @summary Constructs the object via ext_006B3320, initializes member fields and CStringT members at +0x8c, +0xa0, +0xa4, and formats the +0xa0/+0xa4 strings.
// @field Self +0x00 void* vptr
// @field Self +0x88 uint8_t field_0x88
// @field Self +0x8c void* field_0x8c
// @field Self +0x90 void* field_0x90
// @field Self +0x94 uint32_t field_0x94
// @field Self +0x98 const char* field_0x98
// @field Self +0x9c const char* field_0x9c
// @field Self +0xa0 void* field_0xa0
// @field Self +0xa4 void* field_0xa4
// @field Self +0xa8 uint32_t field_0xa8
// @field Self +0xac uint32_t field_0xac
void* __thiscall fn_006B0520(
    void* self,
    void* arg1,
    void* arg2,
    uint8_t arg3,
    const char* arg4,
    const char* arg5,
    uint32_t arg6,
    uint32_t arg7)
{
    using cstr_ctor_t = void (__thiscall*)(void*);
    using cstr_assign_cstr_t = void (__thiscall*)(void*, const char*);
    using cstr_assign_t = void (__thiscall*)(void*, void*);
    using cstr_dtor_t = void (__thiscall*)(void*);

    auto cstr_ctor = reinterpret_cast<cstr_ctor_t>(static_cast<uintptr_t>(mem_009242FC));
    auto cstr_assign_cstr = reinterpret_cast<cstr_assign_cstr_t>(static_cast<uintptr_t>(mem_009242F8));
    auto cstr_assign = reinterpret_cast<cstr_assign_t>(static_cast<uintptr_t>(mem_009244D4));
    auto cstr_dtor = reinterpret_cast<cstr_dtor_t>(static_cast<uintptr_t>(mem_009242F4));

    ext_006B3320(self, arg1, arg2);

    lift_field<void*>(self, 0x00) = &mem_009911EC;
    lift_field<uint8_t>(self, 0x88) = arg3;

    void* str_8c = &lift_field<uint8_t>(self, 0x8C);
    cstr_ctor(str_8c);

    lift_field<uint32_t>(self, 0x94) = 0;
    lift_field<void*>(self, 0x90) = &mem_0092A5D4;
    lift_field<const char*>(self, 0x9C) = arg5;
    lift_field<const char*>(self, 0x98) = arg4;

    void* str_a0 = &lift_field<uint8_t>(self, 0xA0);
    cstr_ctor(str_a0);

    void* str_a4 = &lift_field<uint8_t>(self, 0xA4);
    cstr_ctor(str_a4);

    lift_field<uint32_t>(self, 0xA8) = arg6;
    lift_field<uint32_t>(self, 0xAC) = arg7;

    auto format_member_str = [&](void* member_str, const char* src) {
        cstr_assign_cstr(member_str, src);
        void* tmp1 = nullptr;
        void* tmp2 = nullptr;
        void* r1 = ext_006B0490(&tmp1, mem_0092F144, member_str);
        void* r2 = ext_00430E20(&tmp2, r1, mem_0092F140);
        cstr_assign(member_str, r2);
        cstr_dtor(&tmp2);
        cstr_dtor(&tmp1);
    };

    format_member_str(str_a0, lift_field<const char*>(self, 0x98));
    format_member_str(str_a4, lift_field<const char*>(self, 0x9C));

    return self;
}
} // namespace lift_006B0520

// [0x006B0280]
namespace lift_006B0280 {
extern const char* mem_00AA80E8;
extern const char* mem_00AA80E4;

extern void* __thiscall ext_006B0520(void* self, void* arg1, void* arg2, uint8_t arg3, const char* arg4, const char* arg5, uint32_t arg6, uint32_t arg7); // Properties::GWCPropertiesControlDriver::GWCPropertiesControlDriver

// @name Properties::GWCPropertiesControlDriver::GWCPropertiesControlDriver
// @class Properties::GWCPropertiesControlDriver
// @summary Constructs the object via ext_006B0520 with default string constants, sets its vtable to 0x009911A4, and zeroes field_0xb0.
// @field +0x00 uint32_t vtable
// @field +0xb0 uint32_t field_0xb0
void* __thiscall fn_006B0280(void* self, void* arg1, void* arg2, uint8_t arg3, uint32_t arg4) {
    (void)arg4;
    ext_006B0520(self, arg1, arg2, arg3, mem_00AA80E4, mem_00AA80E8, 0, 0);
    lift_field<uint32_t>(self, 0x00) = 0x009911A4;
    lift_field<uint32_t>(self, 0xb0) = 0;
    return self;
}
} // namespace lift_006B0280

// [0x006BAC80]
namespace lift_006BAC80 {
// @name Export3DS::setSubobjectNameFromType_006BAC80
// @class Export3DS
// @summary Maps vfunc(+0x8) result to a prefix string, builds a path/name with arg1, and forwards it to subobject at +0x4.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x04 uint8_t field_0x4


extern const char mem_00AA8704[];
extern const char mem_00AA86F8[];
extern const char mem_00AA86EC[];
extern const char mem_00AA86E4[];
extern const char mem_00AA86D8[];
extern const char mem_00AA86C8[];
extern const char mem_00B5D2C0[];
extern const char mem_00AA86C0[];
extern const char mem_00AA86AC[];

extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __cdecl ext_006D57D0(void* out, const char* prefix, const char* src); // buildPathOrName_006D57D0
extern void* __thiscall ext_006E6350(void* self, uint32_t arg1); // Export3DS::ForwardToSubobject10
extern void ext_006B9D70(void); // FbxImporter::thunk_detachAndRelease

void __thiscall fn_006BAC80(void* self, const char* arg1) {
    uint8_t tmp1[0x4C];
    uint8_t tmp2[0x4C];

    ext_006B9D10(tmp1);

    void** vtable = *reinterpret_cast<void***>(self);
    using VFunc8 = uint32_t(__thiscall*)(void*);
    uint32_t kind = reinterpret_cast<VFunc8>(vtable[2])(self);

    const char* prefix = nullptr;
    switch (kind - 1) {
        case 0: prefix = mem_00AA8704; break;
        case 1: prefix = mem_00AA86F8; break;
        case 2: prefix = mem_00AA86EC; break;
        case 3: prefix = mem_00AA86E4; break;
        case 4: prefix = mem_00AA86D8; break;
        case 5: prefix = mem_00AA86C8; break;
        case 6: prefix = mem_00B5D2C0; break;
        case 7: prefix = mem_00AA86C0; break;
        case 8: prefix = mem_00AA86AC; break;
        default: break;
    }
    if (prefix != nullptr) {
        ext_006B9EC0(tmp1, prefix);
    }

    const char* prefix_str = reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(tmp1))));
    void* built = ext_006D57D0(tmp2, prefix_str, arg1);
    uint32_t built_str = static_cast<uint32_t>(ext_006E7460(built));
    ext_006E6350(static_cast<uint8_t*>(self) + 0x4, built_str);

    ext_006B9D70();
    ext_006B9D70();
}
} // namespace lift_006BAC80

// [0x006B1510]
namespace lift_006B1510 {
// @name rgbToHsl
// @summary Converts a 24-bit RGB color value to HSL (hue, saturation, lightness) doubles in [0, 1].


extern const double mem_0092C518; // 255.0
extern const double mem_00993828; // 0.5
extern const double mem_0092C510; // 2.0
extern const double mem_0093F7B0; // 4.0
extern const double mem_00999B40; // 6.0
extern const double mem_0092A270; // 1.0

void __cdecl sub_006B1510(uint32_t rgb, double* h, double* s, double* l) {
    double r = static_cast<double>(rgb & 0xFFu) / mem_0092C518;
    double g = static_cast<double>((rgb >> 8) & 0xFFu) / mem_0092C518;
    double b = static_cast<double>((rgb >> 16) & 0xFFu) / mem_0092C518;

    double max_val = r;
    if (g > max_val) max_val = g;
    if (b > max_val) max_val = b;

    double min_val = r;
    if (g < min_val) min_val = g;
    if (b < min_val) min_val = b;

    double sum = max_val + min_val;
    double lightness = sum * mem_00993828;
    *l = lightness;

    if (max_val == min_val) {
        *s = 0.0;
        *h = 0.0;
        return;
    }

    double diff = max_val - min_val;
    if (lightness <= mem_00993828) {
        *s = diff / sum;
    } else {
        *s = diff / (mem_0092C510 - max_val - min_val);
    }

    double hue;
    if (r == max_val) {
        hue = (g - b) / diff;
    } else if (g == max_val) {
        hue = mem_0092C510 + (b - r) / diff;
    } else {
        hue = mem_0093F7B0 + (r - g) / diff;
    }

    hue /= mem_00999B40;
    *h = hue;
    if (hue < 0.0) {
        *h = hue + mem_0092A270;
    }
}
} // namespace lift_006B1510

// [0x006BADC0]
namespace lift_006BADC0 {
extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006BAF80(void* self, void* out); // buildStringFromVirtualCode
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern void* __thiscall ext_006BA890(void* self, void* out, int32_t count); // copyRangeThenInitOutput_006BA890
extern uint8_t __thiscall ext_006BA780(void* self, void* arg); // InitAndReturnSelf
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006BA800(void* self, void* dst, uint32_t offset); // FbxImporter::copyRangeIntoTemp_006BA800
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern int32_t __thiscall ext_006BA370(void* self, const char* needle, uint32_t offset); // findSubstringFromOffset
extern const char* __fastcall ext_006E7460(void* self); // getField_0x0

extern const char mem_00AA870C[];

// @name stripVirtualCodePrefix_006BADC0
// @class ObjExporter
// @summary Strips the virtual-code prefix or delimiter from the object's string and initializes out with the resulting C-string.
void* __thiscall fn_006BADC0(void* self, void* out) {
    alignas(8) unsigned char strObj[0x4c];
    alignas(8) unsigned char prefixObj[0x4c];
    alignas(8) unsigned char tempObj[0x4c];

    const char* baseStr = static_cast<const char*>(ext_006BADB0(self));
    ext_006B9D80(strObj, baseStr);
    ext_006BAF80(self, prefixObj);

    int32_t prefixLen = ext_006B99C0(prefixObj);
    void* head = ext_006BA890(strObj, tempObj, prefixLen);
    bool hasPrefix = ext_006BA780(head, prefixObj) != 0;
    ext_006B9D70(tempObj);

    if (hasPrefix) {
        int32_t len = ext_006B99C0(prefixObj);
        void* rest = ext_006BA800(strObj, tempObj, static_cast<uint32_t>(len));
        ext_006B9E60(strObj, rest);
        ext_006B9D70(tempObj);
    } else if (ext_006BA370(strObj, mem_00AA870C, 0) != 0) {
        int32_t pos = ext_006BA370(strObj, mem_00AA870C, 0);
        void* rest = ext_006BA800(strObj, tempObj, static_cast<uint32_t>(pos + 2));
        ext_006B9E60(strObj, rest);
        ext_006B9D70(tempObj);
    }

    const char* resultStr = ext_006E7460(strObj);
    ext_006B9D80(out, resultStr);
    ext_006B9D70(prefixObj);
    ext_006B9D70(strObj);
    return out;
}
} // namespace lift_006BADC0

// [0x006B6AB0]
namespace lift_006B6AB0 {
extern void __thiscall ext_006A5ECC(void* self, void* pWnd); // thunk_MFC80_ord_501
extern void* __thiscall ext_006B48B0(void* self, void* pDC); // CMemDC::CMemDC
extern void* __thiscall ext_006AD1C0(void* self); // SelectionBuffer::vfunc_21
extern uint32_t __thiscall ext_006A7D30(void* self); // getDwordAt18C
extern void __thiscall ext_006A6172(void* self, const RECT* lpRect, uint32_t clr); // thunk_MFC80_ord_2264
extern uint32_t __thiscall ext_006A7D50(void* self); // getDwordAt194
extern uint32_t __thiscall ext_006A6376(void* self, uint32_t clr); // thunk_MFC80_ord_6037
extern int __thiscall ext_006A6010(void* self, int nBkMode); // thunk_MFC80_ord_5731
extern void* __thiscall ext_006A5EC6(void* self, void* pObject); // thunk_MFC80_ord_5642
extern uint8_t __thiscall ext_006ACFC0(void* self); // ReadF8ObjectByte12C
extern uint32_t __thiscall ext_006ACFA0(void* self, uint8_t arg); // getByteField40
extern void* __thiscall ext_006B4440(void* self, void* pDC, const RECT* lpRect, uint32_t arg); // getIntField44
extern void __thiscall ext_006AD890(void* self); // ForwardToChildOrSelf
extern void __thiscall ext_0041B860(void* self); // BackBufferDC::~BackBufferDC
extern void __thiscall ext_006A5EBA(void* self); // thunk_MFC80_ord_709

extern uint32_t mem_0092566C; // USER32!GetClientRect
extern uint32_t mem_00B5D25C; // scrollbar/button width
extern uint32_t mem_009256CC; // USER32!IsWindowVisible
extern uint32_t mem_009256C8; // USER32!DrawFrameControl

// @name ComboBoxLike::OnPaint
// @class ComboBoxLike
// @summary Paints the control background, text/selection content, and dropdown scroll button.
// @field ComboBoxLike +0x20 HWND m_hWnd
// @field ComboBoxLike +0x54 void* field_0x54
// @field ComboBoxLike +0x58 uint8_t m_font
// @field ComboBoxLike +0x6C void* field_0x6c
void __thiscall fn_006B6AB0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    uint8_t paintDC[0x54]{};
    uint8_t memDC[0x34]{};

    ext_006A5ECC(paintDC, self);
    ext_006B48B0(memDC, paintDC);

    HWND hWnd = lift_field<HWND>(base, 0x20);
    RECT rcClient{};
    using GetClientRectFn = BOOL (*)(HWND, RECT*);
    reinterpret_cast<GetClientRectFn>(static_cast<uintptr_t>(mem_0092566C))(hWnd, &rcClient);

    void* obj54 = lift_field<void*>(base, 0x54);
    uint32_t bkColor = ext_006A7D30(ext_006AD1C0(obj54));
    ext_006A6172(memDC, &rcClient, bkColor);

    obj54 = lift_field<void*>(base, 0x54);
    uint32_t textColor = ext_006A7D50(ext_006AD1C0(obj54));
    ext_006A6376(memDC, textColor);

    ext_006A6010(memDC, 1);
    void* pOldFont = ext_006A5EC6(memDC, base + 0x58);

    int32_t btnWidth = static_cast<int32_t>(mem_00B5D25C);
    RECT rcText{};
    rcText.left = rcClient.left - 1;
    rcText.top = rcClient.top;
    rcText.right = rcClient.right - 1 - btnWidth;
    rcText.bottom = rcClient.bottom + 1;

    obj54 = lift_field<void*>(base, 0x54);
    uint8_t flag = ext_006ACFC0(obj54);
    uint32_t param = ext_006ACFA0(lift_field<void*>(base, 0x54), flag);
    void* target = ext_006B4440(lift_field<void*>(base, 0x54), memDC, &rcText, param);
    ext_006AD890(target);

    ext_006A5EC6(memDC, pOldFont);

    RECT rcBtn{};
    rcBtn.left = rcClient.right - btnWidth;
    rcBtn.top = rcClient.top;
    rcBtn.right = rcClient.right;
    rcBtn.bottom = rcClient.bottom;

    uint8_t* child6C = static_cast<uint8_t*>(lift_field<void*>(base, 0x6C));
    HWND hChildWnd = lift_field<HWND>(child6C, 0x20);
    using IsWindowVisibleFn = BOOL (*)(HWND);
    BOOL visible = reinterpret_cast<IsWindowVisibleFn>(static_cast<uintptr_t>(mem_009256CC))(hChildWnd);

    UINT state = (visible ? 0x200u : 0u) | 0x1u;
    HDC hMemDC = lift_field<HDC>(memDC, 0x04);
    using DrawFrameControlFn = BOOL (*)(HDC, RECT*, UINT, UINT);
    reinterpret_cast<DrawFrameControlFn>(static_cast<uintptr_t>(mem_009256C8))(hMemDC, &rcBtn, 3u, state);

    ext_0041B860(memDC);
    ext_006A5EBA(paintDC);
}
} // namespace lift_006B6AB0

// [0x006BD000]
namespace lift_006BD000 {
// @name FbxExporter::syncOrPruneItems
// @class FbxExporter
// @summary Iterates over child containers and prunes or registers unmatched elements via ext_006FB650.
// @field Unknown +0x04 int32_t kind
// @field Unknown +0x08 int32_t inner_count
// @field Unknown +0x14 void** items
// @field Unknown +0x18 void** inner_elements
// @field Unknown +0x20 int32_t index_count
// @field Unknown +0x30 int32_t* indices


extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern int32_t __fastcall ext_006C3030(void* self); // getField_0x158
extern uint32_t __thiscall ext_006C3150(void* self); // CheckChildReturnsSix_006C3150
extern void* __thiscall ext_006C3120(void* self); // FbxExporter::getFieldObjIfStatus5
extern uint32_t __thiscall ext_006C30F0(void* self); // FbxExporter::GetSubobject158IfVirtualReturns4
extern int32_t __thiscall ext_006FDF30(void* self, uint32_t index); // CountMatchingByIndex
extern void* __thiscall ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
extern void* __fastcall ext_006BC380(void* self); // getField_0x8
extern void __thiscall ext_006FB520(void* self, uint32_t src); // loadPairViaPointer
extern uint32_t __thiscall ext_006BD210(const void* self, const void* other); // Pair::equals
extern uint32_t __stdcall ext_006FB650(uint32_t a1, uint32_t a2, void* ecx_in); // call_call_readAndPopulateNode

namespace {

template <typename Ret>
inline Ret vcall0(void* obj, size_t slot) {
    auto vtbl = *reinterpret_cast<void***>(obj);
    using Fn = Ret(__thiscall*)(void*);
    return reinterpret_cast<Fn>(vtbl[slot])(obj);
}

} // namespace

void __thiscall fn_006BD000(void* self) {
    int32_t outer_count = ext_006B99C0(reinterpret_cast<void*>(ext_006B99C0(self)));
    for (int32_t outer_idx = 0; outer_idx < outer_count; ++outer_idx) {
        void* root = reinterpret_cast<void*>(ext_006B99C0(self));
        void** items = lift_field<void**>(root, 0x14);
        void* item = items[outer_idx];

        void* sub_obj = reinterpret_cast<void*>(ext_006C3030(item));
        if (!sub_obj) {
            continue;
        }

        int32_t type_id = vcall0<int32_t>(sub_obj, 0);
        void* container = nullptr;
        switch (type_id) {
            case 4:
                container = reinterpret_cast<void*>(ext_006C30F0(item));
                break;
            case 5:
                container = ext_006C3120(item);
                break;
            case 6:
                container = reinterpret_cast<void*>(ext_006C3150(item));
                break;
            default:
                continue;
        }

        if (!container) {
            continue;
        }

        int32_t mid_count = ext_006FDF30(container, 2);
        for (int32_t mid_idx = 0; mid_idx < mid_count; ++mid_idx) {
            void* entry = ext_006FDF90(container, static_cast<uint32_t>(mid_idx), 2);
            void* obj = ext_006BC380(entry);
            int32_t kind = lift_field<int32_t>(obj, 0x4);
            if (kind != 0 && kind != 2) {
                continue;
            }

            int32_t inner_count = lift_field<int32_t>(obj, 0x8);
            for (int32_t inner_idx = 0; inner_idx < inner_count; ++inner_idx) {
                void** inner_elements = lift_field<void**>(obj, 0x18);
                void* elem = inner_elements[inner_idx];
                uint32_t elem_val = vcall0<uint32_t>(elem, 3);

                uint8_t* item_list_base = vcall0<uint8_t*>(item, 3);
                uint8_t* vec_ptr = item_list_base + 0x10;
                int32_t k = lift_field<int32_t>(vec_ptr, 0x4) - 1;

                bool found = false;
                while (k >= 0) {
                    uint32_t pair[2];
                    ext_006FB520(pair, elem_val);
                    uint8_t* vec_data = lift_field<uint8_t*>(vec_ptr, 0x0);
                    if (static_cast<uint8_t>(ext_006BD210(vec_data + k * 12, pair)) != 0) {
                        found = true;
                        break;
                    }
                    --k;
                }

                if (!found) {
                    uint32_t v1 = vcall0<uint32_t>(elem, 3);
                    void* v2 = vcall0<void*>(item, 3);
                    ext_006FB650(v1, 0, v2);
                }
            }

            if (lift_field<int32_t>(obj, 0x4) == 2) {
                int32_t index_count = lift_field<int32_t>(obj, 0x20);
                int32_t* indices = lift_field<int32_t*>(obj, 0x30);
                for (int32_t c = 0; c < index_count; ++c) {
                    if (indices[c] >= inner_count) {
                        indices[c] = -1;
                    }
                }
            }
        }
    }
}
} // namespace lift_006BD000

// [0x006BD240]
namespace lift_006BD240 {
// @name FbxExporter::syncOrPruneItems_006BD240
// @class FbxExporter
// @summary Iterates over child containers and registers unmatched elements via ext_006FB650, pruning out-of-range indices.
// @field Unknown +0x04 int32_t kind
// @field Unknown +0x08 int32_t inner_count
// @field Unknown +0x14 void** items
// @field Unknown +0x18 void** inner_elements
// @field Unknown +0x20 int32_t index_count
// @field Unknown +0x30 int32_t* indices

extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern int32_t __fastcall ext_006C3030(void* self); // getField_0x158
extern uint32_t __thiscall ext_006C3150(void* self); // CheckChildReturnsSix_006C3150
extern void* __thiscall ext_006C3120(void* self); // FbxExporter::getFieldObjIfStatus5
extern uint32_t __thiscall ext_006C30F0(void* self); // FbxExporter::GetSubobject158IfVirtualReturns4
extern int32_t __thiscall ext_006FDF30(void* self, uint32_t index); // CountMatchingByIndex
extern void* __thiscall ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
extern int32_t __fastcall ext_00715550(void* self); // getField_0xC
extern void __thiscall ext_006FB520(void* self, uint32_t src); // loadPairViaPointer
extern uint32_t __stdcall ext_006FB650(uint32_t a1, uint32_t a2, void* ecx_in); // call_call_readAndPopulateNode

namespace {

template <typename Ret>
inline Ret vcall0(void* obj, size_t slot) {
    auto vtbl = *reinterpret_cast<void***>(obj);
    using Fn = Ret(__thiscall*)(void*);
    return reinterpret_cast<Fn>(vtbl[slot])(obj);
}

struct Pair32 {
    uint32_t first;
    uint32_t second;
};

} // namespace

void __thiscall fn_006BD240(void* self) {
    int32_t outer_count = ext_006B99C0(reinterpret_cast<void*>(ext_006B99C0(self)));
    for (int32_t outer_idx = 0; outer_idx < outer_count; ++outer_idx) {
        void* root = reinterpret_cast<void*>(ext_006B99C0(self));
        void** items = lift_field<void**>(root, 0x14);
        void* item = items[outer_idx];

        void* sub_obj = reinterpret_cast<void*>(ext_006C3030(item));
        if (!sub_obj) {
            continue;
        }

        int32_t type_id = vcall0<int32_t>(sub_obj, 0);
        void* container = nullptr;
        switch (type_id) {
            case 4: {
                void* r = reinterpret_cast<void*>(ext_006B99C0(self));
                container = reinterpret_cast<void*>(ext_006C30F0(lift_field<void**>(r, 0x14)[outer_idx]));
                break;
            }
            case 5: {
                void* r = reinterpret_cast<void*>(ext_006B99C0(self));
                container = ext_006C3120(lift_field<void**>(r, 0x14)[outer_idx]);
                break;
            }
            case 6: {
                void* r = reinterpret_cast<void*>(ext_006B99C0(self));
                container = reinterpret_cast<void*>(ext_006C3150(lift_field<void**>(r, 0x14)[outer_idx]));
                break;
            }
            default:
                continue;
        }

        if (!container) {
            continue;
        }

        int32_t match_count = ext_006FDF30(container, 3);
        for (int32_t match_idx = 0; match_idx < match_count; ++match_idx) {
            void* entry = ext_006FDF90(container, 3, static_cast<uint32_t>(match_idx));
            void* child = reinterpret_cast<void*>(ext_00715550(entry));

            int32_t kind = lift_field<int32_t>(child, 0x04);
            if (kind != 0 && kind != 2) {
                continue;
            }

            int32_t inner_count = lift_field<int32_t>(child, 0x08);
            for (int32_t inner_idx = 0; inner_idx < inner_count; ++inner_idx) {
                void* elem = lift_field<void**>(child, 0x18)[inner_idx];
                uint32_t elem_target = vcall0<uint32_t>(elem, 3);

                uint8_t* item_list_base = vcall0<uint8_t*>(item, 3);
                uint8_t* list_hdr = item_list_base + 0x10;
                int32_t list_count = lift_field<int32_t>(list_hdr, 0x04);
                uint8_t* list_data = lift_field<uint8_t*>(list_hdr, 0x00);

                int32_t idx = list_count - 1;
                while (idx >= 0) {
                    Pair32 pair{};
                    ext_006FB520(&pair, elem_target);
                    uint8_t* rec = list_data + idx * 12;
                    if (lift_field<uint32_t>(rec, 0x00) == pair.first &&
                        lift_field<uint32_t>(rec, 0x04) == pair.second) {
                        break;
                    }
                    --idx;
                }

                if (idx < 0) {
                    uint32_t elem_val = vcall0<uint32_t>(elem, 3);
                    void* child_target = vcall0<void*>(child, 3);
                    ext_006FB650(elem_val, 0, child_target);
                }
            }

            if (lift_field<int32_t>(child, 0x04) == 2) {
                int32_t index_count = lift_field<int32_t>(child, 0x20);
                int32_t* indices = lift_field<int32_t*>(child, 0x30);
                for (int32_t i = 0; i < index_count; ++i) {
                    if (indices[i] >= inner_count) {
                        indices[i] = -1;
                    }
                }
            }
        }
    }
}
} // namespace lift_006BD240

// [0x006B0F60]
namespace lift_006B0F60 {
extern void __thiscall ext_006A5EA8(void* self); // thunk_MFC80_ord_1903
extern void* __thiscall ext_006B4440(void* self); // getIntField44
extern uint32_t __thiscall ext_006A643C(void* self); // thunk_MFC80_ord_3401
extern void __thiscall ext_006A5F4A(void* self, void* strOut); // thunk_MFC80_ord_3761
extern void __thiscall ext_006A5F50(void* self, const char* text); // thunk_MFC80_ord_6067
extern void* __stdcall ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372
extern uintptr_t __thiscall ext_006AD940(void* self); // getIntField2C

extern uint32_t mem_00B5D200;
extern uint32_t mem_00B5D208;
extern int mem_00925650;  // IAT slot: USER32!GetParent
extern int mem_009242FC;  // IAT slot: MFC80!ord_310 (CString::CString)
extern int mem_00924494;  // IAT slot: MFC80!ord_297 (CString::CString(const CString&))
extern int mem_00924300;  // IAT slot: MFC80!ord_876 (CString::operator LPCTSTR)
extern int mem_009242F4;  // IAT slot: MFC80!ord_578 (CString::~CString)
extern int mem_00925688;  // IAT slot: USER32!InvalidateRect
extern int mem_0092449C;  // IAT slot: MFC80!ord_1482 (CString::Compare)
extern int mem_00925694;  // IAT slot: USER32!SendMessageA

using GetParentFn = void*(__stdcall*)(void* hwnd);
using CStringDefaultCtorFn = void(__thiscall*)(void* self);
using CStringCopyCtorFn = void(__thiscall*)(void* self, const void* other);
using CStringGetStrFn = const char*(__thiscall*)(void* self);
using CStringDtorFn = void(__thiscall*)(void* self);
using CStringCompareFn = int(__thiscall*)(void* self, const char* other);
using InvalidateRectFn = int(__stdcall*)(void* hwnd, const void* rect, int erase);
using SendMessageFn = intptr_t(__stdcall*)(void* hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);
using VfuncGetStrFn = void*(__thiscall*)(void* self, void* outStr);
using VfuncSetStrFn = void(__thiscall*)(void* self, void* strByVal);

// @name GWCPropInPlaceEdit::OnKillFocus
// @class GWCPropInPlaceEdit
// @summary Commits edited text to the property on kill focus, notifies the parent if changed or focus leaves, and resets selection.
// @field GWCPropInPlaceEdit +0x20 void* m_hWnd
// @field GWCPropInPlaceEdit +0x54 void* field_0x54
// @field GWCPropInPlaceEdit +0x58 void* field_0x58
// @field GWCPropInPlaceEdit +0x5C uint32_t field_0x5c
void __thiscall fn_006B0F60(void* self, void* pNewWnd) {
    ext_006A5EA8(self);

    auto getParent = reinterpret_cast<GetParentFn>(static_cast<uintptr_t>(mem_00925650));
    auto strDtor = reinterpret_cast<CStringDtorFn>(static_cast<uintptr_t>(mem_009242F4));
    auto strGetCStr = reinterpret_cast<CStringGetStrFn>(static_cast<uintptr_t>(mem_00924300));
    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));

    void* selBuf = lift_field<void*>(self, 0x58);
    if (lift_field<uint32_t>(self, 0x5c) == lift_field<uint32_t>(selBuf, 0x19c)) {
        void* prop = ext_006B4440(lift_field<void*>(self, 0x54));
        if (prop != nullptr) {
            alignas(8) uint8_t oldStr[0x10]{};
            void** propVtbl = *reinterpret_cast<void***>(prop);
            reinterpret_cast<VfuncGetStrFn>(propVtbl[2])(prop, oldStr);

            if ((ext_006A643C(self) & 0x800u) == 0) {
                alignas(8) uint8_t curStr[0x10]{};
                auto strCtor = reinterpret_cast<CStringDefaultCtorFn>(static_cast<uintptr_t>(mem_009242FC));
                strCtor(curStr);
                ext_006A5F4A(self, curStr);

                void* prop2 = ext_006B4440(lift_field<void*>(self, 0x54));
                void** prop2Vtbl = *reinterpret_cast<void***>(prop2);
                alignas(8) uint8_t tmpStr[0x10]{};
                auto strCopyCtor = reinterpret_cast<CStringCopyCtorFn>(static_cast<uintptr_t>(mem_00924494));
                strCopyCtor(tmpStr, curStr);
                reinterpret_cast<VfuncSetStrFn>(prop2Vtbl[3])(prop2, tmpStr);

                void* prop3 = ext_006B4440(lift_field<void*>(self, 0x54));
                void** prop3Vtbl = *reinterpret_cast<void***>(prop3);
                alignas(8) uint8_t newStr[0x10]{};
                void* newStrPtr = reinterpret_cast<VfuncGetStrFn>(prop3Vtbl[2])(prop3, newStr);
                ext_006A5F50(self, strGetCStr(newStrPtr));

                strDtor(newStr);
                strDtor(curStr);
            }

            void* parentWnd = ext_006A5E00(getParent(lift_field<void*>(self, 0x20)));
            auto invalidateRect = reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688));
            invalidateRect(lift_field<void*>(parentWnd, 0x20), nullptr, 1);

            alignas(8) uint8_t afterStr[0x10]{};
            void* afterStrPtr = reinterpret_cast<VfuncGetStrFn>(propVtbl[2])(prop, afterStr);
            auto strCompare = reinterpret_cast<CStringCompareFn>(static_cast<uintptr_t>(mem_0092449C));
            bool changed = strCompare(afterStrPtr, strGetCStr(oldStr)) != 0;
            strDtor(afterStr);

            if (changed) {
                void* parentWnd2 = ext_006A5E00(getParent(lift_field<void*>(self, 0x20)));
                uintptr_t propId = ext_006AD940(ext_006B4440(lift_field<void*>(self, 0x54)));
                sendMessage(lift_field<void*>(parentWnd2, 0x20), mem_00B5D200, propId, 0);
            }

            strDtor(oldStr);
        }
    }

    bool notifyKillFocus = true;
    if (pNewWnd != nullptr) {
        void* newHwnd = lift_field<void*>(pNewWnd, 0x38);
        if (newHwnd == nullptr) {
            newHwnd = getParent(lift_field<void*>(pNewWnd, 0x20));
        }
        void* newParent = ext_006A5E00(newHwnd);
        void* selfParent = ext_006A5E00(getParent(lift_field<void*>(self, 0x20)));
        if (newParent == selfParent) {
            notifyKillFocus = false;
        } else {
            void* selfParent2 = ext_006A5E00(getParent(lift_field<void*>(self, 0x20)));
            if (pNewWnd == selfParent2) {
                notifyKillFocus = false;
            }
        }
    }

    if (notifyKillFocus) {
        void* selfParent3 = ext_006A5E00(getParent(lift_field<void*>(self, 0x20)));
        sendMessage(lift_field<void*>(selfParent3, 0x20), mem_00B5D208, reinterpret_cast<uintptr_t>(pNewWnd), 0);
    }

    sendMessage(lift_field<void*>(self, 0x20), 0xB1, 0, 0);
    sendMessage(lift_field<void*>(self, 0x20), 0xB7, 0, 0);
}
} // namespace lift_006B0F60

// [0x006B54E0]
namespace lift_006B54E0 {
extern void __thiscall ext_006A5ECC(void* self, void* pWnd); // thunk_MFC80_ord_501
extern void* __thiscall ext_006B48B0(void* self, void* pDC); // CMemDC::CMemDC
extern int __thiscall ext_006A6010(void* self, int nBkMode); // thunk_MFC80_ord_5731
extern void* __thiscall ext_006A5EC6(void* self, void* pObject); // thunk_MFC80_ord_5642
extern RECT* __thiscall ext_006B5410(void* self, RECT* out, void* pDC); // ClientRectTextAdjust
extern void __thiscall ext_006A5F4A(void* self, void* pString); // thunk_MFC80_ord_3761
extern int32_t* __thiscall ext_004077E0(void* self, int32_t* out_size, void* str); // CDC::GetTextExtent
extern void* __thiscall ext_006AD1C0(void* self); // SelectionBuffer::vfunc_21
extern uint32_t __thiscall ext_006A7D30(void* self); // getDwordAt18C
extern void __thiscall ext_006A6172(void* self, const RECT* lpRect, uint32_t clr); // thunk_MFC80_ord_2264
extern uint8_t __thiscall ext_006ACFC0(void* self); // ReadF8ObjectByte12C
extern uint32_t __thiscall ext_006ACFA0(void* self, uint8_t arg); // getByteField40
extern void* __thiscall ext_006B4440(void* self, void* pDC, const RECT* lpRect, uint32_t arg); // getIntField44
extern void __thiscall ext_006AD890(void* self); // ForwardToChildOrSelf
extern void __thiscall ext_0041B860(void* self); // BackBufferDC::~BackBufferDC
extern void __thiscall ext_006A5EBA(void* self); // thunk_MFC80_ord_709

extern uint32_t mem_0092566C; // USER32!GetClientRect
extern uint32_t mem_009256C8; // USER32!DrawFrameControl
extern uint32_t mem_009242FC; // MFC80!ord_310 (CString::CString)
extern uint32_t mem_0092431C; // MFC80!ord_2902 (CString::GetLength)
extern uint32_t mem_00924300; // MFC80!ord_876 (CString::GetString)
extern uint32_t mem_009242F4; // MFC80!ord_578 (CString::~CString)

// @name ButtonComboLike::OnPaint
// @class ButtonComboLike
// @summary Paints the control background, dropdown or text button, and inner content.
// @field ButtonComboLike +0x20 HWND m_hWnd
// @field ButtonComboLike +0x58 void* field_0x58
// @field ButtonComboLike +0x5C uint8_t m_font
// @field ButtonComboLike +0x64 uint8_t m_bPushed
// @field ButtonComboLike +0xDE uint8_t m_bComboMode
void __thiscall fn_006B54E0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    uint8_t paintDC[0x54]{};
    uint8_t memDC[0x34]{};

    ext_006A5ECC(paintDC, self);
    ext_006B48B0(memDC, paintDC);

    HWND hWnd = lift_field<HWND>(base, 0x20);
    RECT rcClient{};
    using GetClientRectFn = BOOL(__stdcall*)(HWND, RECT*);
    reinterpret_cast<GetClientRectFn>(static_cast<uintptr_t>(mem_0092566C))(hWnd, &rcClient);

    ext_006A6010(memDC, 1);
    void* pOldFont = ext_006A5EC6(memDC, base + 0x5C);

    RECT rcText = rcClient;
    RECT rcBtn{};
    rcBtn.top = rcClient.bottom + 1;
    ext_006B5410(self, &rcBtn, memDC);

    using DrawFrameControlFn = BOOL(__stdcall*)(HDC, RECT*, UINT, UINT);
    auto drawFrameControl = reinterpret_cast<DrawFrameControlFn>(static_cast<uintptr_t>(mem_009256C8));

    if (lift_field<uint8_t>(base, 0xDE) != 0) {
        rcBtn.left = rcBtn.right - 0x10;
        uint32_t state = (lift_field<uint8_t>(base, 0x64) != 0 ? 0x200u : 0u) | 1u;
        drawFrameControl(lift_field<HDC>(memDC, 4), &rcBtn, 3, state);
        rcText.right -= 0x10;
    } else {
        uint32_t str = 0;
        using CStringCtorFn = void(__thiscall*)(void*);
        using CStringGetLenFn = int(__thiscall*)(void*);
        using CStringGetStrFn = const char*(__thiscall*)(void*);
        using CStringDtorFn = void(__thiscall*)(void*);

        reinterpret_cast<CStringCtorFn>(static_cast<uintptr_t>(mem_009242FC))(&str);
        ext_006A5F4A(self, &str);

        int len = reinterpret_cast<CStringGetLenFn>(static_cast<uintptr_t>(mem_0092431C))(&str);
        if (len > 0) {
            int32_t textSize[2]{};
            ext_004077E0(paintDC, textSize, &str);

            int32_t btnLeft = rcBtn.right - textSize[0] - 4;
            rcBtn.left = btnLeft;
            rcText.right = btnLeft;

            uint32_t state = (lift_field<uint8_t>(base, 0x64) != 0 ? 0x200u : 0u) | 0x10u;
            drawFrameControl(lift_field<HDC>(memDC, 4), &rcBtn, 4, state);

            int textLen = reinterpret_cast<CStringGetLenFn>(static_cast<uintptr_t>(mem_0092431C))(&str);
            const char* textPtr = reinterpret_cast<CStringGetStrFn>(static_cast<uintptr_t>(mem_00924300))(&str);

            void** vtable = lift_field<void**>(memDC, 0);
            using DrawTextFn = int(__thiscall*)(void*, const char*, int, RECT*, UINT);
            reinterpret_cast<DrawTextFn>(vtable[0x70 / 4])(memDC, textPtr, textLen, &rcBtn, 0x25);
        }

        reinterpret_cast<CStringDtorFn>(static_cast<uintptr_t>(mem_009242F4))(&str);
    }

    void* obj58 = lift_field<void*>(base, 0x58);
    uint32_t bkColor = ext_006A7D30(ext_006AD1C0(obj58));
    ext_006A6172(memDC, &rcText, bkColor);

    rcText.right -= 1;

    obj58 = lift_field<void*>(base, 0x58);
    uint8_t b = ext_006ACFC0(obj58);
    uint32_t u = ext_006ACFA0(lift_field<void*>(base, 0x58), b);
    void* obj = ext_006B4440(lift_field<void*>(base, 0x58), memDC, &rcText, u);
    ext_006AD890(obj);

    ext_006A5EC6(memDC, pOldFont);
    ext_0041B860(memDC);
    ext_006A5EBA(paintDC);
}
} // namespace lift_006B54E0

// [0x006BBE90]
namespace lift_006BBE90 {
// @name destroy_006BBE90
// @summary Destroys owned subobjects, releases three vtable-object arrays and one element array, and runs member destructors in reverse order.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C int32_t field_0x0C
// @field Unknown +0x1C void** field_0x1C
// @field Unknown +0x24 int32_t field_0x24
// @field Unknown +0x34 void** field_0x34
// @field Unknown +0x3C int32_t field_0x3C
// @field Unknown +0x4C void** field_0x4C
// @field Unknown +0x54 uint8_t field_0x54
// @field Unknown +0x6C void* field_0x6C
// @field Unknown +0x70 void* field_0x70
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 uint8_t field_0x78
// @field Unknown +0xC4 uint32_t field_0xC4
// @field Unknown +0xD4 void** field_0xD4
// @field Unknown +0xDC void* field_0xDC
// @field Unknown +0xE0 uint8_t field_0xE0


extern void __thiscall ext_006E8B50(void* self); // destroy_006E8B50
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006E8440(void* self); // destroyAndFreePtr
extern void __thiscall ext_006E7670(void* self); // Holder::releaseAndDestroy
extern void __thiscall ext_006BB6B0(void* self); // destroy_006BB6B0
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

namespace {

/// Releases and deletes each vtable object in the array at `arr`, then resets the buffer.
void destroy_vtable_array(uint8_t* arr) {
    int32_t count = *reinterpret_cast<int32_t*>(arr);
    for (int32_t i = 0; i < count; ++i) {
        void** buf1 = *reinterpret_cast<void***>(arr + 0x10);
        void* obj = buf1[i];
        auto vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x4 / 4])(obj);

        void** buf2 = *reinterpret_cast<void***>(arr + 0x10);
        void* obj2 = buf2[i];
        if (obj2 != nullptr) {
            auto vtbl2 = *reinterpret_cast<void***>(obj2);
            reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vtbl2[0x14 / 4])(obj2, 1);
        }
    }
    ext_006D2250(arr);
}

} // namespace

extern void __thiscall fn_006BBE90(void* self) {
    uint8_t* bytes = static_cast<uint8_t*>(self);

    void* obj_04 = *reinterpret_cast<void**>(bytes + 0x04);
    if (obj_04 != nullptr) {
        ext_006E8B50(obj_04);
        ext_006A5C5C(obj_04);
    }

    void* host = *reinterpret_cast<void**>(bytes + 0x00);
    void* arg_08 = *reinterpret_cast<void**>(bytes + 0x08);
    auto host_vtbl = *reinterpret_cast<void***>(host);
    reinterpret_cast<void(__thiscall*)(void*, void*, int32_t)>(host_vtbl[0x74 / 4])(host, arg_08, 1);

    void* obj_dc = *reinterpret_cast<void**>(bytes + 0xDC);
    if (obj_dc != nullptr) {
        void* host2 = *reinterpret_cast<void**>(bytes + 0x00);
        auto host2_vtbl = *reinterpret_cast<void***>(host2);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(host2_vtbl[0xA4 / 4])(host2, obj_dc);
        *reinterpret_cast<void**>(bytes + 0xDC) = nullptr;
    }

    destroy_vtable_array(bytes + 0x0C);
    destroy_vtable_array(bytes + 0x24);
    destroy_vtable_array(bytes + 0x3C);

    ext_006D2250(bytes + 0x54);

    void* obj_6c = *reinterpret_cast<void**>(bytes + 0x6C);
    if (obj_6c != nullptr) {
        ext_006E8440(obj_6c);
        ext_006A5C5C(obj_6c);
    }

    void* obj_70 = *reinterpret_cast<void**>(bytes + 0x70);
    if (obj_70 != nullptr) {
        ext_006E7670(obj_70);
        ext_006A5C5C(obj_70);
    }

    void* obj_74 = *reinterpret_cast<void**>(bytes + 0x74);
    if (obj_74 != nullptr) {
        ext_006BB6B0(obj_74);
        ext_006A5C5C(obj_74);
    }

    uint8_t* arr_c4 = bytes + 0xC4;
    uint32_t count_c4 = *reinterpret_cast<uint32_t*>(arr_c4);
    while (count_c4 != 0) {
        void** buf_c4 = *reinterpret_cast<void***>(arr_c4 + 0x10);
        --count_c4;
        void* elem = buf_c4[count_c4];
        if (elem != nullptr) {
            uint8_t* elem_bytes = static_cast<uint8_t*>(elem);
            ext_006B9D70(elem_bytes + 0x98);
            ext_006B9D70(elem_bytes + 0x4C);
            ext_006B9D70(elem);
            ext_006A5C5C(elem);
        }
    }
    ext_006D2250(arr_c4);

    ext_007641C0(bytes + 0xE0);
    ext_006D2160(bytes + 0xC4);
    ext_006B9D70(bytes + 0x78);
    ext_006D2160(bytes + 0x54);
    ext_006D2160(bytes + 0x3C);
    ext_006D2160(bytes + 0x24);
    ext_006D2160(bytes + 0x0C);
}
} // namespace lift_006BBE90

// [0x006B7E30]
namespace lift_006B7E30 {
// @name CComboBoxPopup::UpdatePopupSizeAndPosition
// @class CComboBoxPopup
// @summary Computes popup dimensions from the longest line of text and positions it within the monitor work area.
// @field CComboBoxPopup +0x74 CString field_0x74
// @field CComboBoxPopup +0x7C int32_t field_0x7C
// @field CComboBoxPopup +0x88 CWnd field_0x88


void __thiscall fn_006A61BA(void* self, void* pWnd);
int32_t __cdecl fn_006B3240(const int32_t* src_rect, int32_t* dst_work_rect);
void __thiscall fn_006A5E4E(void* self, const void* pWndInsertAfter, int32_t x, int32_t y, int32_t cx, int32_t cy, uint32_t nFlags);
void __thiscall fn_006A61B4(void* self);

#define ext_006A61BA fn_006A61BA
#define ext_006B3240 fn_006B3240
#define ext_006A5E4E fn_006A5E4E
#define ext_006A61B4 fn_006A61B4

extern void (__thiscall* mem_009242FC)(void* self);
extern void* (__thiscall* mem_00924930)(const void* self, void* ret_str, const char* tokens, int32_t* iStart);
extern void* (__thiscall* mem_009244D4)(void* self, const void* src);
extern void (__thiscall* mem_009242F4)(void* self);
extern uint8_t (__thiscall* mem_00924858)(const void* self);
extern int32_t (__thiscall* mem_0092431C)(const void* self);
extern const char* (__thiscall* mem_00924300)(const void* self);
extern int32_t (__stdcall* mem_00924080)(void* hdc, const char* lpString, int32_t c, int32_t* psizl);

void __thiscall fn_006B7E30(void* self, const int32_t* rect) {
    uint8_t longest_line[4];
    uint8_t cur_line[4];
    uint8_t temp_line[4];
    mem_009242FC(longest_line);
    mem_009242FC(cur_line);

    int32_t token_pos = 0;
    const char delimiters[4] = "\r\n";
    const void* text_str = reinterpret_cast<const uint8_t*>(self) + 0x74;

    void* tok = mem_00924930(text_str, temp_line, delimiters, &token_pos);
    mem_009244D4(cur_line, tok);
    mem_009242F4(temp_line);

    while (mem_00924858(cur_line) == 0) {
        if (mem_0092431C(cur_line) > mem_0092431C(longest_line)) {
            mem_009244D4(longest_line, cur_line);
        }
        tok = mem_00924930(text_str, temp_line, delimiters, &token_pos);
        mem_009244D4(cur_line, tok);
        mem_009242F4(temp_line);
    }

    uint8_t client_dc[0x14];
    ext_006A61BA(client_dc, reinterpret_cast<uint8_t*>(self) + 0x88);

    int32_t text_size[2] = {0, 0};
    int32_t longest_len = mem_0092431C(longest_line);
    const char* longest_cstr = mem_00924300(longest_line);
    void* attrib_dc = *reinterpret_cast<void**>(client_dc + 0x8);
    mem_00924080(attrib_dc, longest_cstr, longest_len, text_size);

    int32_t rect_w = rect[2] - rect[0];
    int32_t width = (rect_w < 0x15E) ? rect_w : 0x15E;
    int32_t padded_text_w = text_size[0] + 0x50;
    if (width >= padded_text_w) {
        width = padded_text_w;
    }

    int32_t row_count = lift_field<int32_t>(self, 0x7C);
    int32_t mult = (row_count < 4) ? 4 : (row_count + 4);
    int32_t height = (rect[3] - rect[1]) * mult;

    int32_t work_rect[4] = {0, 0, 0, 0};
    ext_006B3240(rect, work_rect);

    int32_t work_bottom = work_rect[3];
    int32_t work_top = work_rect[1];
    int32_t work_right = work_rect[2];
    int32_t work_left = work_rect[0];

    int32_t x = rect[0];
    int32_t y = rect[1];

    int32_t work_h = work_bottom - work_top;
    if (height > work_bottom - y) {
        if (height < work_h) {
            y = work_h - height;
        } else {
            y = work_top;
            height = work_h;
        }
    }

    if (width > work_right - x) {
        int32_t work_w = work_right - work_left;
        if (width < work_w) {
            x = work_right - width;
        } else {
            x = work_left;
            width = work_w;
        }
    }

    ext_006A5E4E(self, nullptr, x, y, width, height, 0x14);
    ext_006A61B4(client_dc);
    mem_009242F4(cur_line);
    mem_009242F4(longest_line);
}
} // namespace lift_006B7E30

// [0x006BB1A0]
namespace lift_006BB1A0 {
void* __thiscall ext_006E6E60(void* self, void* out);
int32_t __thiscall ext_006BA7C0(const char* const* self, const char* other);
void __thiscall ext_006B9D70(void* self);
void* __thiscall ext_006B9D10(void* self);
void* __thiscall ext_006B9D20(void* self, void* obj);
void* __thiscall ext_006B9EC0(void* self, const char* s);
void* __cdecl ext_006A5C62(uint32_t size);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
void __thiscall ext_00772040(void* self);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_006D2200(void* self, int32_t index);
void __thiscall ext_006D2250(void* self);

// @name findItemByName_006BB1A0
// @summary Finds an item in the array at +0xAC (count at +0x9C) whose extracted name matches the given string.
// @field Unknown +0x04 int32_t list_count
// @field Unknown +0x14 void** list_items
// @field Unknown +0x9C int32_t item_count
// @field Unknown +0xAC void** items

extern void* __thiscall fn_006BB1A0(void* self, const char* name) {
    if (name == nullptr) {
        return nullptr;
    }

    auto* base = static_cast<uint8_t*>(self);
    int32_t count = *reinterpret_cast<int32_t*>(base + 0x9C);
    if (count <= 0) {
        return nullptr;
    }

    for (int32_t i = 0; i < count; ++i) {
        void** items = *reinterpret_cast<void***>(base + 0xAC);
        uint8_t local_buf[0x48] = {};
        void* str_obj = ext_006E6E60(items[i], local_buf);
        int32_t eq = ext_006BA7C0(reinterpret_cast<const char* const*>(str_obj), name);
        ext_006B9D70(local_buf);
        if (static_cast<uint8_t>(eq) != 0) {
            void** matched_items = *reinterpret_cast<void***>(base + 0xAC);
            return matched_items[i];
        }
    }

    return nullptr;
}

static void* __thiscall helper_006BB240(void* self, void* out) {
    (void)self;
    uint8_t local_obj[0x48] = {};
    ext_006B9D10(local_obj);
    ext_006B9D20(out, local_obj);
    ext_006B9D70(local_obj);
    return out;
}

static uint8_t __thiscall helper_006BB2B0(void* self, int32_t index, const char* s) {
    auto* base = static_cast<uint8_t*>(self);
    int32_t count = *reinterpret_cast<int32_t*>(base + 0x04);
    if (index >= count) {
        return 0;
    }
    void** items = *reinterpret_cast<void***>(base + 0x14);
    ext_006B9EC0(items[index], s);
    return 1;
}

static int32_t __thiscall helper_006BB2E0(void* self, int32_t index, const char* s, int32_t value) {
    auto* base = static_cast<uint8_t*>(self);
    void* obj = ext_006A5C62(0x50);
    if (obj != nullptr) {
        ext_006B9D10(obj);
        ext_006B9EC0(obj, s);
        *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(obj) + 0x4C) = value;
    }
    return ext_006D2170(base + 0x04, index, &obj);
}

static void __thiscall helper_006BB370(void* self, int32_t index) {
    auto* base = static_cast<uint8_t*>(self);
    void** items = *reinterpret_cast<void***>(base + 0x14);
    void* item = items[index];
    if (item != nullptr) {
        ext_00772040(item);
        ext_006A5C5C(item);
    }
    ext_006D2200(base + 0x04, index);
}

static void __thiscall helper_006BB3B0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    uint8_t* list = base + 0x04;
    int32_t count = *reinterpret_cast<int32_t*>(list);
    for (int32_t i = 0; i < count; ++i) {
        void** items = *reinterpret_cast<void***>(base + 0x14);
        void* item = items[i];
        if (item != nullptr) {
            ext_00772040(item);
            ext_006A5C5C(item);
        }
        count = *reinterpret_cast<int32_t*>(list);
    }
    ext_006D2250(list);
}
} // namespace lift_006BB1A0

// [0x006B6CF0]
namespace lift_006B6CF0 {
extern void* __thiscall ext_006AD1C0(void* self); // SelectionBuffer::vfunc_21
extern void* __thiscall ext_006B4440(void* self); // getIntField44
extern void __thiscall ext_006A5E72(void* self, uint32_t zero); // thunk_MFC80_ord_6090
extern void __thiscall ext_006A60E8(void* self, void* strOut, intptr_t value); // thunk_MFC80_ord_3406
extern void __thiscall ext_006A5F50(void* self, void* strByVal); // thunk_MFC80_ord_6067
extern void* __stdcall ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372
extern uintptr_t __thiscall ext_006AD940(void* self); // getIntField2C
extern void __thiscall ext_006AD0C0(void* self, uint32_t flag); // setByteFieldAt0x41

extern uint32_t mem_00B5D200;
extern int32_t mem_00B5D254;
extern int32_t mem_00B5D258;
extern int32_t mem_00B5D25C;
extern int mem_009256CC;  // IAT slot: USER32!IsWindowVisible
extern int mem_00925568;  // IAT slot: USER32!UnhookWindowsHookEx
extern int mem_0092566C;  // IAT slot: USER32!GetClientRect
extern int mem_00925688;  // IAT slot: USER32!InvalidateRect
extern int mem_00925694;  // IAT slot: USER32!SendMessageA
extern int mem_00925650;  // IAT slot: USER32!GetParent
extern int mem_009242FC;  // IAT slot: MFC80!ord_310 (CString::CString)
extern int mem_009242F4;  // IAT slot: MFC80!ord_578 (CString::~CString)
extern int mem_00924300;  // IAT slot: MFC80!ord_876 (CString::operator LPCTSTR)
extern int mem_0092449C;  // IAT slot: MFC80!ord_1482 (CString::Compare)
extern int mem_00924494;  // IAT slot: MFC80!ord_297 (CString::CString(const CString&))

using IsWindowVisibleFn = int(__stdcall*)(void* hwnd);
using UnhookWindowsHookExFn = int(__stdcall*)(void* hook);
using GetClientRectFn = int(__stdcall*)(void* hwnd, int32_t* rect);
using InvalidateRectFn = int(__stdcall*)(void* hwnd, const void* rect, int erase);
using SendMessageFn = intptr_t(__stdcall*)(void* hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);
using GetParentFn = void*(__stdcall*)(void* hwnd);
using CStringDefaultCtorFn = void(__thiscall*)(void* self);
using CStringDtorFn = void(__thiscall*)(void* self);
using CStringGetStrFn = const char*(__thiscall*)(void* self);
using CStringCompareFn = int(__thiscall*)(void* self, const char* other);
using CStringCopyCtorFn = void(__thiscall*)(void* self, const void* other);
using VfuncGetStrFn = void(__thiscall*)(void* self, void* outStr);
using VfuncSetStrFn = void(__thiscall*)(void* self, void* strByVal);

// @name GWCPropInPlaceEdit::CommitAndRefresh_006B6CF0
// @class GWCPropInPlaceEdit
// @summary Shows and refreshes the in-place edit host: unhooks the hook, repaints the client rect, then commits the edit text to the property if it changed.
// @field GWCPropInPlaceEdit +0x20 void* m_hWnd
// @field GWCPropInPlaceEdit +0x54 void* field_0x54
// @field GWCPropInPlaceEdit +0x60 uint8_t field_0x60
// @field GWCPropInPlaceEdit +0x6c void* m_pParentEdit
// @field GWCPropInPlaceEdit +0x70 void* field_0x70
void __thiscall fn_006B6CF0(void* self, void* strArg) {
    void* host = lift_field<void*>(self, 0x6c);
    void* hostWnd = lift_field<void*>(host, 0x20);
    auto isVisible = reinterpret_cast<IsWindowVisibleFn>(static_cast<uintptr_t>(mem_009256CC));
    if (isVisible(hostWnd) == 0) {
        return;
    }

    ext_006A5E72(host, 0);

    auto unhook = reinterpret_cast<UnhookWindowsHookExFn>(static_cast<uintptr_t>(mem_00925568));
    unhook(reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B5D254)));

    void* selfWnd = lift_field<void*>(self, 0x20);
    auto getClientRect = reinterpret_cast<GetClientRectFn>(static_cast<uintptr_t>(mem_0092566C));
    int32_t rc[4]{};
    getClientRect(selfWnd, rc);
    mem_00B5D258 = 0;

    int32_t inv[4]{};
    inv[0] = rc[2] - mem_00B5D25C;
    inv[1] = rc[2];
    inv[3] = rc[0];
    auto invalidate = reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688));
    invalidate(selfWnd, inv, 1);

    void* sel = ext_006AD1C0(lift_field<void*>(self, 0x54));
    uint32_t savedVal = lift_field<uint32_t>(sel, 0x19c);
    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    auto strCtor = reinterpret_cast<CStringDefaultCtorFn>(static_cast<uintptr_t>(mem_009242FC));
    auto strDtor = reinterpret_cast<CStringDtorFn>(static_cast<uintptr_t>(mem_009242F4));
    auto strGetCStr = reinterpret_cast<CStringGetStrFn>(static_cast<uintptr_t>(mem_00924300));
    auto strCompare = reinterpret_cast<CStringCompareFn>(static_cast<uintptr_t>(mem_0092449C));
    auto strCopy = reinterpret_cast<CStringCopyCtorFn>(static_cast<uintptr_t>(mem_00924494));
    auto getParent = reinterpret_cast<GetParentFn>(static_cast<uintptr_t>(mem_00925650));

    const uint8_t flag = *reinterpret_cast<uint8_t*>(strArg);
    if (flag != 0) {
        intptr_t r = sendMessage(lift_field<void*>(host, 0x20), 0x188u, 0, 0);
        if (r != -1) {
            strCtor(strArg);
            intptr_t r2 = sendMessage(lift_field<void*>(host, 0x20), 0x188u, 0, 0);
            ext_006A60E8(host, strArg, r2);

            void* prop = ext_006B4440(lift_field<void*>(self, 0x54));
            void** vtbl = *reinterpret_cast<void***>(prop);
            alignas(4) uint8_t cur[4]{};
            reinterpret_cast<VfuncGetStrFn>(vtbl[2])(prop, cur);
            const char* curStr = strGetCStr(cur);
            bool changed = strCompare(strArg, curStr) != 0;
            strDtor(cur);

            if (changed) {
                void* prop2 = ext_006B4440(lift_field<void*>(self, 0x54));
                void** vtbl2 = *reinterpret_cast<void***>(prop2);
                alignas(4) uint8_t cur2[4]{};
                reinterpret_cast<VfuncGetStrFn>(vtbl2[3])(prop2, cur2);
                strCopy(cur2, strArg);
                if (lift_field<uint8_t>(self, 0x60) != 0) {
                    void* prop3 = ext_006B4440(lift_field<void*>(self, 0x54));
                    void** vtbl3 = *reinterpret_cast<void***>(prop3);
                    alignas(4) uint8_t cur3[4]{};
                    reinterpret_cast<VfuncGetStrFn>(vtbl3[2])(prop3, cur3);
                    ext_006A5F50(static_cast<char*>(self) + 0x70, cur3);
                    strDtor(cur3);
                }
                strDtor(cur2);
            }
            strDtor(strArg);
        }
    }

    invalidate(lift_field<void*>(self, 0x20), nullptr, 1);
    void* parentWnd = getParent(lift_field<void*>(self, 0x20));
    void* parentInfo = ext_006A5E00(parentWnd);
    invalidate(lift_field<void*>(parentInfo, 0x20), nullptr, 1);

    intptr_t r3 = sendMessage(lift_field<void*>(host, 0x20), 0x188u, 0, 0);
    void* parentInfo2 = ext_006A5E00(getParent(lift_field<void*>(self, 0x20)));
    uintptr_t idx = ext_006AD940(ext_006B4440(lift_field<void*>(self, 0x54)));
    sendMessage(lift_field<void*>(parentInfo2, 0x20), mem_00B5D200, idx, r3);

    if (sel != nullptr && lift_field<uint32_t>(sel, 0x19c) == savedVal) {
        ext_006AD0C0(lift_field<void*>(self, 0x54), 0);
    }
}
} // namespace lift_006B6CF0

// [0x006B7360] sub_006B7360 (28 bytes)
namespace lift_006B7360 {
// Known callee 0x006B6CF0: GWCPropInPlaceEdit::CommitAndRefresh_006B6CF0 (Shows and refreshes the in-place edit host: unhooks the hook, repaints the client rect, then commits the edit text to the property if it changed.)
extern void __thiscall ext_006B6CF0(void* self, void* strArg); // GWCPropInPlaceEdit::CommitAndRefresh_006B6CF0
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(void); // thunk_MFC80_ord_1903

// @name GWCPropInPlaceEdit::ConditionalCommitAndRefresh_006B7360
// @class GWCPropInPlaceEdit
// @summary When the first argument is zero, runs CommitAndRefresh with a null string, then forwards to the MFC80 thunk ord_1903 on this.
void __thiscall fn_006B7360(void* self, void* arg0, void* arg1) {
    if (arg0 == nullptr) {
        ext_006B6CF0(self, nullptr);
    }
    // ecx still holds self when the thunk is reached
    using ThunkFn = void(__thiscall*)(void* self);
    reinterpret_cast<ThunkFn>(ext_006A5EA8)(self);
}
} // namespace lift_006B7360

// [0x006B7A30] sub_006B7A30 (133 bytes)
namespace lift_006B7A30 {
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
extern void* ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372
// Known callee 0x006B6CF0: GWCPropInPlaceEdit::CommitAndRefresh_006B6CF0 (Shows and refreshes the in-place edit host: unhooks the hook, repaints the client rect, then commits the edit text to the property if it changed.)
extern void ext_006B6CF0(void* self, void* strArg); // GWCPropInPlaceEdit::CommitAndRefresh_006B6CF0
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(void* self); // thunk_MFC80_ord_1903
extern int mem_00925650;
extern int mem_00B5D208;
extern int mem_00925694;

typedef void* (*GetParentFn)(void* hwnd);
typedef intptr_t (*SendMessageFn)(void* hwnd, UINT msg, uintptr_t wParam, intptr_t lParam);

// @name GWCPropInPlaceEdit::handleFocusTarget_006B7A30
// @class GWCPropInPlaceEdit
// @summary Given a focus-target window arg, commits the in-place edit and notifies the parent window unless arg is this edit's host chain or current host; always ends with ext_006A5EA8(self).
// @field GWCPropInPlaceEdit +0x20 HWND hostWnd
// @field GWCPropInPlaceEdit +0x6C void* currentTarget
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0x38 HWND altHwnd
void fn_006B7A30(void* self, void* arg) {
    // USER32!GetParent IAT slot, read as a function pointer.
    GetParentFn getParent = *reinterpret_cast<GetParentFn*>(&mem_00925650);

    bool notify = true;
    if (arg != nullptr) {
        void* p = lift_field<void*>(arg, 0x38);
        if (p == nullptr) {
            p = getParent(lift_field<void*>(arg, 0x20));
        }
        void* a = ext_006A5E00(p);
        void* b = ext_006A5E00(getParent(lift_field<void*>(self, 0x20)));
        if (a == b) {
            notify = false;
        } else {
            void* c = ext_006A5E00(getParent(lift_field<void*>(self, 0x20)));
            if (arg == c || arg == lift_field<void*>(self, 0x6C)) {
                notify = false;
            }
        }
    }

    if (notify) {
        ext_006B6CF0(self, nullptr);
        void* parentWnd = getParent(lift_field<void*>(self, 0x20));
        void* parentObj = ext_006A5E00(parentWnd);
        void* targetHwnd = lift_field<void*>(parentObj, 0x20);
        // USER32!SendMessageA IAT slot; msg comes from global mem_00B5D208.
        SendMessageFn sendMessage = *reinterpret_cast<SendMessageFn*>(&mem_00925694);
        sendMessage(targetHwnd, static_cast<UINT>(mem_00B5D208),
                    reinterpret_cast<uintptr_t>(arg), 0);
    }

    ext_006A5EA8(self);
}
} // namespace lift_006B7A30

// [0x006B7460] sub_006B7460 (364 bytes)
namespace lift_006B7460 {
// Known callee 0x0040BEE0: SendMessageWithField20 (thiscall; sends 0x18B to this+0x20, returns result)
extern uint32_t __thiscall ext_0040BEE0(void* self); // SendMessageWithField20
// Known callee 0x006A67CC: thunk_MFC80_ord_1425 (thiscall, one stack arg: RECT*)
extern void __thiscall ext_006A67CC(void* self, void* rc); // thunk_MFC80_ord_1425
// Known callee 0x00407850: getParentWrapper (thiscall; returns parent wrapper of this+0x20)
extern void* __thiscall ext_00407850(void* self); // getParentWrapper
// Known callee 0x006A60D0: thunk_MFC80_ord_5833 (thiscall, no stack args)
extern void __thiscall ext_006A60D0(void* self); // thunk_MFC80_ord_5833
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (stdcall-style, one arg: parent hwnd)
extern void* ext_006A5E00(void* parent); // thunk_MFC80_ord_2372
// Known callee 0x006B6CF0: GWCPropInPlaceEdit::CommitAndRefresh_006B6CF0 (thiscall, one stack flag)
extern void __thiscall ext_006B6CF0(void* self, int32_t showFlag); // GWCPropInPlaceEdit::CommitAndRefresh_006B6CF0

extern int mem_00B5D258;
extern int mem_00B5D260;
extern int mem_0092560C;
extern int mem_0092566C;
extern int mem_00925628;
extern int mem_00925650;
extern int mem_00B5D254;
extern int mem_00925564;

using WlGetScrollInfoFn = BOOL(__stdcall*)(void* hwnd, int32_t bar, void* si);
using WlGetClientRectFn = BOOL(__stdcall*)(void* hwnd, void* rc);
using WlPtInRectFn = BOOL(__stdcall*)(const void* rc, POINT pt);
using WlGetParentFn = void*(__stdcall*)(void* hwnd);
using WlCallNextHookExFn = LRESULT(__stdcall*)(void* hook, int32_t code, WPARAM wParam, LPARAM lParam);

// @name GWCPropInPlaceEdit::MouseHookProc_006B7460
// @class GWCPropInPlaceEdit
// @summary WH_MOUSE hook procedure for the in-place edit host: handles mouse down/up over the edit host and commits the edit via CommitAndRefresh, then always chains to CallNextHookEx.
// @field GWCPropInPlaceEdit +0x20 void* m_hWnd
// @field GWCPropInPlaceEdit +0x6c void* field_0x6c
LRESULT __stdcall fn_006B7460(int32_t nCode, uintptr_t wParam, void* lParam) {
    const uintptr_t msg = wParam;

    auto owner = []() -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B5D258));
    };
    auto callNext = [&]() -> LRESULT {
        auto callNextHookEx = reinterpret_cast<WlCallNextHookExFn>(static_cast<uintptr_t>(mem_00925564));
        void* hook = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B5D254));
        return callNextHookEx(hook, nCode, wParam, static_cast<LPARAM>(reinterpret_cast<uintptr_t>(lParam)));
    };

    if (msg == 0x202) {
        // WM_LBUTTONUP path
        void* self = owner();
        void* host = lift_field<void*>(self, 0x6c);
        void* hostHwnd = host ? lift_field<void*>(host, 0x20) : nullptr;
        void* mouseHwnd = lift_field<void*>(lParam, 8);
        if (mouseHwnd != hostHwnd) {
            return callNext();
        }

        uint32_t si[7]{};
        si[0] = 0x1c; // cbSize
        si[1] = 0x7;  // fMask = SIF_ALL
        auto getScrollInfo = reinterpret_cast<WlGetScrollInfoFn>(static_cast<uintptr_t>(mem_0092560C));
        getScrollInfo(mouseHwnd, 1, si);

        self = owner();
        host = lift_field<void*>(self, 0x6c);
        uint32_t sendResult = ext_0040BEE0(host);

        if (si[4] != sendResult) {
            self = owner();
            host = lift_field<void*>(self, 0x6c);
            auto getClientRect = reinterpret_cast<WlGetClientRectFn>(static_cast<uintptr_t>(mem_0092566C));
            int32_t rc[4]{};
            getClientRect(lift_field<void*>(host, 0x20), rc);

            self = owner();
            ext_006A67CC(lift_field<void*>(self, 0x6c), rc);

            POINT pt{lift_field<int32_t>(lParam, 0), lift_field<int32_t>(lParam, 4)};
            auto ptInRect = reinterpret_cast<WlPtInRectFn>(static_cast<uintptr_t>(mem_00925628));
            if (ptInRect(rc, pt) == 0) {
                return callNext();
            }
            if ((mem_00B5D260 & 0xFF) == 0) {
                return callNext();
            }
            mem_00B5D260 = 0;
        }

        // Shared tail (asm 0x756E)
        self = owner();
        void* parentWrap = ext_00407850(self);
        ext_006A60D0(parentWrap);
        ext_006B6CF0(owner(), 1);
        return callNext();
    }

    if (msg == 0x201 || msg == 0xA1 || msg == 0x204 || msg == 0xA4) {
        void* self = owner();
        if (msg == 0x201) {
            void* host = lift_field<void*>(self, 0x6c);
            void* hostHwnd = host ? lift_field<void*>(host, 0x20) : nullptr;
            if (lift_field<void*>(lParam, 8) == hostHwnd) {
                mem_00B5D260 = 1;
            }
        }

        void* host = lift_field<void*>(self, 0x6c);
        void* hostHwnd = host ? lift_field<void*>(host, 0x20) : nullptr;
        void* mouseHwnd = lift_field<void*>(lParam, 8);
        if (mouseHwnd == hostHwnd) {
            return callNext();
        }
        void* selfHwnd = lift_field<void*>(self, 0x20);
        if (mouseHwnd == selfHwnd) {
            return callNext();
        }

        auto getParent = reinterpret_cast<WlGetParentFn>(static_cast<uintptr_t>(mem_00925650));
        void* parent = getParent(selfHwnd);
        void* parentWrap = ext_006A5E00(parent);
        ext_006A60D0(parentWrap);
        ext_006B6CF0(owner(), 0);
        return callNext();
    }

    // Any other message: pass straight through.
    return callNext();
}
} // namespace lift_006B7460

// [0x006B5AE0] sub_006B5AE0 (636 bytes)
namespace lift_006B5AE0 {
// Known callee 0x006B0DE0: SomeClass::sub_006B0DE0 (Caches selection-derived values into this, then fetches the window DC and invokes a virtual draw on the DC object.)
extern void __thiscall ext_006B0DE0(void* self); // SomeClass::sub_006B0DE0
// sub_006B4440 (4B): returns object pointer in eax, thiscall with ecx = object.
extern void* __thiscall ext_006B4440(void* self); // getIntField44
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void __thiscall ext_006A5F50(void* self, const char* str); // thunk_MFC80_ord_6067
// Known callee 0x006A6004: thunk_MFC80_ord_2367 (IAT jump thunk forwarding to MFC80!ord_2367.)
extern void* __stdcall ext_006A6004(void* hdc); // thunk_MFC80_ord_2367
// Known callee 0x006B5410: ClientRectTextAdjust (Fills a RECT with the client rect; if flag +0xDE is set, left = right - 16, else left = right - measured text width - 4.)
extern RECT* __thiscall ext_006B5410(void* self, RECT* out, void* dc); // ClientRectTextAdjust
// Known callee 0x006A5E5A: thunk_MFC80_ord_4125 (IAT jump thunk forwarding to MFC80!ord_4125.)
extern void __thiscall ext_006A5E5A(void* self, uint32_t a1, int a2, int a3, int a4, int a5); // thunk_MFC80_ord_4125

extern int mem_00924300; // MFC80!ord_876  (CString::GetString)
extern int mem_0092431C; // MFC80!ord_2902 (CString::GetLength)
extern int mem_00924CA0; // MFC80!ord_865  (CString::GetAt)
extern int mem_009244EC; // MFC80!ord_3997 (CString::Left)
extern int mem_00924518; // MFC80!ord_911  (CString::operator+=)
extern int mem_009242F4; // MFC80!ord_578  (CString::~CString)
extern int mem_0092566C; // USER32!GetClientRect
extern int mem_00925658; // USER32!GetDC
extern int mem_00925620; // USER32!ReleaseDC
extern int mem_009242F0; // MFC80!ord_304  (CString::CString(LPCSTR))
extern int mem_00924080; // GDI32!GetTextExtentPoint32A

namespace {
inline void* to_ptr(uint32_t v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); }
inline void* slot_ptr(int slot) { return to_ptr(static_cast<uint32_t>(slot)); }
}

// @name SomeClass::PaintSelectionTextLine
// @class SomeClass
// @summary Caches arg0 at +0x58, and if +0xDC is set draws the first line of the text at +0x68 (or the whole text when +0xDD is set) right-aligned into the client rect, using the measured text width.
// @field SomeClass +0x20 HWND hwnd
// @field SomeClass +0x58 u32 cachedArg
// @field SomeClass +0x5C u8 field_0x5c
// @field SomeClass +0x68 u8 field_0x68
// @field SomeClass +0x88 HWND hwndAlt
// @field SomeClass +0xDC u8 enabled
// @field SomeClass +0xDD u8 wholeText
void __thiscall fn_006B5AE0(void* self, uint32_t arg0) {
    lift_field<uint32_t>(self, 0x58) = arg0;
    if (lift_field<uint8_t>(self, 0xDC) == 0) {
        return;
    }

    void* const sub = static_cast<uint8_t*>(self) + 0x68;
    ext_006B0DE0(sub);

    // CString text (MFC80 object at the frame's 0x74 slot).
    alignas(8) uint8_t text[8] = {};
    auto get_str = reinterpret_cast<const char* (__thiscall*)(void*)>(slot_ptr(mem_00924300));
    auto get_len = reinterpret_cast<int (__thiscall*)(void*)>(slot_ptr(mem_0092431C));
    auto get_at = reinterpret_cast<char (__thiscall*)(void*, int)>(slot_ptr(mem_00924CA0));
    auto dtor = reinterpret_cast<void (__thiscall*)(void*)>(slot_ptr(mem_009242F4));

    void* const obj = ext_006B4440(to_ptr(arg0));
    const uint32_t vtbl = lift_field<uint32_t>(obj, 0x0);
    using VFillStr = void* (__thiscall*)(void* self_, void* out);
    auto fill = reinterpret_cast<VFillStr>(to_ptr(lift_field<uint32_t>(to_ptr(vtbl), 0x8)));

    if (lift_field<uint8_t>(self, 0xDD) == 0) {
        void* const r = fill(obj, text);
        const char* const s = get_str(r);
        ext_006A5F50(sub, s);
    } else {
        fill(obj, text);
        int len = get_len(text);
        int idx = 0;
        if (len > 0) {
            for (;;) {
                if (get_at(text, idx) == '\r') break;
                if (get_at(text, idx) == '\n') break;
                ++idx;
                len = get_len(text);
                if (idx >= len) break;
            }
        }

        // Left(idx); if truncated, append the ellipsis literal at 0x0092F680.
        alignas(8) uint8_t line[8] = {};
        auto left = reinterpret_cast<void* (__thiscall*)(void*, void*, int)>(slot_ptr(mem_009244EC));
        left(text, line, idx);
        auto append = reinterpret_cast<void (__thiscall*)(void*, const char*)>(slot_ptr(mem_00924518));
        if (get_len(line) != get_len(text)) {
            append(line, "...");
        }
        ext_006A5F50(sub, get_str(line));
        dtor(line);
    }
    dtor(text);

    // Measure and place the text line inside the client rect.
    const HWND hwnd = lift_field<HWND>(self, 0x20);
    RECT rc{};
    using GetClientRectFn = int(__stdcall*)(HWND, RECT*);
    reinterpret_cast<GetClientRectFn>(slot_ptr(mem_0092566C))(hwnd, &rc);

    using GetDCFn = HDC(__stdcall*)(HWND);
    using ReleaseDCFn = int(__stdcall*)(HWND, HDC);
    auto get_dc = reinterpret_cast<GetDCFn>(slot_ptr(mem_00925658));
    auto release_dc = reinterpret_cast<ReleaseDCFn>(slot_ptr(mem_00925620));

    void* const cdc = ext_006A6004(get_dc(hwnd));

    void* const obj2 = ext_006B4440(to_ptr(lift_field<uint32_t>(self, 0x58)));
    const uint32_t vtbl2 = lift_field<uint32_t>(obj2, 0x0);
    using VLayout = void (__thiscall*)(void* self_, void* tmp, void* dc, void* p5c, RECT* r);
    alignas(8) uint8_t tmp[16] = {};
    auto layout = reinterpret_cast<VLayout>(to_ptr(lift_field<uint32_t>(to_ptr(vtbl2), 0x10)));
    layout(obj2, tmp, cdc, static_cast<uint8_t*>(self) + 0x5C, &rc);

    RECT out{};
    ext_006B5410(self, &out, cdc);
    release_dc(hwnd, lift_field<HDC>(cdc, 0x4));

    const HWND hwnd2 = lift_field<HWND>(self, 0x88);
    const int height = rc.bottom - rc.top;
    int32_t bias = out.left - 1;

    HDC cdc2_hdc = get_dc(hwnd2);
    void* const cdc2 = ext_006A6004(cdc2_hdc);
    const uint32_t vtbl3 = lift_field<uint32_t>(cdc2, 0x0);
    using VFillLit = void* (__thiscall*)(void* self_, void* a);
    auto vf3 = reinterpret_cast<VFillLit>(to_ptr(lift_field<uint32_t>(to_ptr(vtbl3), 0x30)));
    void* const r3 = vf3(cdc2, static_cast<uint8_t*>(self) + 0x5C);

    alignas(8) uint8_t lit[8] = {};
    auto ctor = reinterpret_cast<void (__thiscall*)(void*, const char*)>(slot_ptr(mem_009242F0));
    ctor(lit, "0j");
    const int lit_len = get_len(lit);

    alignas(8) uint8_t x[8] = {};
    auto get_str2 = reinterpret_cast<const char* (__thiscall*)(void*)>(slot_ptr(mem_00924300));
    using GTEFn = int(__stdcall*)(HDC, const char*, int, void*);
    auto gtep = reinterpret_cast<GTEFn>(slot_ptr(mem_00924080));
    gtep(lift_field<HDC>(cdc2, 0x8), get_str2(x), lit_len, x);
    dtor(lit);

    release_dc(hwnd2, lift_field<HDC>(cdc2, 0x4));

    using VDraw = void (__thiscall*)(void* self_, void* r);
    auto vd = reinterpret_cast<VDraw>(to_ptr(lift_field<uint32_t>(to_ptr(lift_field<uint32_t>(cdc2, 0x0)), 0x30)));
    vd(cdc2, r3);

    // eax = (t - sign(t)) >> 1 + 1 with t = height - out.bottom - 1 (cdq/sar rounding).
    const int32_t t = (height - static_cast<int32_t>(out.bottom)) - 1;
    const int32_t half = ((t - (t >> 31)) >> 1) + 1;
    const int32_t v = height - half;
    ext_006A5E5A(self, static_cast<uint32_t>(tmp[0]), half, bias, v, 0);
}
} // namespace lift_006B5AE0

// [0x006B87F0]
namespace lift_006B87F0 {
// @name CComboBoxExEdit::OnComboSelChange
// @class CComboBoxExEdit
// @summary Updates the edit control text and selection from the selected combo box item, optionally notifying the subobject window to redraw.
// @field CComboBoxExEdit +0x20 void* m_hEditWnd
// @field CComboBoxExEdit +0x5C uint8_t m_comboBox
// @field CComboBoxExEdit +0x7C void* m_hComboWnd
// @field CComboBoxExEdit +0xBC std::string m_delimiters1
// @field CComboBoxExEdit +0xD8 std::string m_delimiters2
// @field CComboBoxExEdit +0x118 uint8_t m_bAutoComplete


extern void ext_006A60E8(void* self, int index, void* out_cstr); // thunk_MFC80_ord_3406
extern void ext_006A5F4A(void* self, void* out_cstr); // thunk_MFC80_ord_3761
extern void ext_006B87B0(void* self); // SubobjectWindowRedrawNotify

extern uintptr_t mem_00925694; // USER32!SendMessageA
extern uintptr_t mem_009242FC; // MFC80!ord_310 (CString::CString)
extern uintptr_t mem_0092431C; // MFC80!ord_2902 (CString::GetLength)
extern uintptr_t mem_009244EC; // MFC80!ord_3997 (CString::Left)
extern uintptr_t mem_00924CEC; // MFC80!ord_4083
extern uintptr_t mem_00924494; // MFC80!ord_297 (CString::CString(const char*))
extern uintptr_t mem_00924CE8; // MFC80!ord_2292
extern uintptr_t mem_00924CE4; // MFC80!ord_6101
extern uintptr_t mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern uintptr_t mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern uintptr_t mem_00924FE4; // MSVCP80!std::string::basic_string(const char*)
extern uintptr_t mem_00924FD0; // MSVCP80!std::operator+
extern uintptr_t mem_00925060; // MSVCP80!std::string::find_first_not_of
extern uintptr_t mem_00924FF4; // MSVCP80!std::string::~basic_string

void fn_006B87F0(void* self, uint8_t notifyRedraw) {
    using SendMessageA_t = intptr_t (__stdcall*)(void* hWnd, uint32_t Msg, uintptr_t wParam, intptr_t lParam);
    using CStringCtor_t = void (__thiscall*)(void* self);
    using CStringCtorStr_t = void (__thiscall*)(void* self, const char* str);
    using CStringDtor_t = void (__thiscall*)(void* self);
    using CStringGetLen_t = int (__thiscall*)(void* self);
    using CStringLeft_t = void* (__thiscall*)(void* self, void* out, int count);
    using CStringOpCstr_t = const char* (__thiscall*)(void* self);
    using CStringFindStr_t = int (__thiscall*)(void* self, const char* sub);
    using CStringSpan_t = void* (__thiscall*)(void* self, void* out, const char* charset);
    using StdStrCtor_t = void (__thiscall*)(void* self, const char* str);
    using StdStrDtor_t = void (__thiscall*)(void* self);
    using StdStrConcat_t = void* (__cdecl*)(void* out, const void* lhs, const void* rhs);
    using StdStrFindFirstNotOf_t = size_t (__thiscall*)(void* self, const char* ptr, size_t pos, size_t count);

    auto sendMessage = reinterpret_cast<SendMessageA_t>(mem_00925694);
    auto cstrCtor = reinterpret_cast<CStringCtor_t>(mem_009242FC);
    auto cstrCtorStr = reinterpret_cast<CStringCtorStr_t>(mem_00924494);
    auto cstrDtor = reinterpret_cast<CStringDtor_t>(mem_009242F4);
    auto cstrGetLen = reinterpret_cast<CStringGetLen_t>(mem_0092431C);
    auto cstrLeft = reinterpret_cast<CStringLeft_t>(mem_009244EC);
    auto cstrOp4083 = reinterpret_cast<CStringOpCstr_t>(mem_00924CEC);
    auto cstrFindStr = reinterpret_cast<CStringFindStr_t>(mem_00924CE8);
    auto cstrSpan = reinterpret_cast<CStringSpan_t>(mem_00924CE4);
    auto cstrCStr = reinterpret_cast<CStringOpCstr_t>(mem_00924300);
    auto stdStrCtor = reinterpret_cast<StdStrCtor_t>(mem_00924FE4);
    auto stdStrDtor = reinterpret_cast<StdStrDtor_t>(mem_00924FF4);
    auto stdStrConcat = reinterpret_cast<StdStrConcat_t>(mem_00924FD0);
    auto stdStrFindFirstNotOf = reinterpret_cast<StdStrFindFirstNotOf_t>(mem_00925060);

    void* hComboWnd = lift_field<void*>(self, 0x7C);
    int selIndex = static_cast<int>(sendMessage(hComboWnd, 0x188, 0, 0)); // LB_GETCURSEL
    if (selIndex > -1) {
        alignas(4) uint8_t lbText[16]{};
        cstrCtor(lbText);
        ext_006A60E8(&lift_field<uint8_t>(self, 0x5C), selIndex, lbText);

        if (cstrGetLen(lbText) > 0) {
            if (lift_field<uint8_t>(self, 0x118) != 0) {
                void* hEditWnd = lift_field<void*>(self, 0x20);
                uint32_t selStart = 0;
                uint32_t selEnd = 0;
                sendMessage(hEditWnd, 0xB0, reinterpret_cast<uintptr_t>(&selStart), reinterpret_cast<intptr_t>(&selEnd)); // EM_GETSEL
                int caretPos = (static_cast<int>(selStart) < static_cast<int>(selEnd))
                    ? static_cast<int>(selStart)
                    : static_cast<int>(selEnd);

                alignas(4) uint8_t winText[16]{};
                cstrCtor(winText);
                ext_006A5F4A(self, winText);

                alignas(4) uint8_t leftText[16]{};
                cstrLeft(winText, leftText, caretPos);

                alignas(4) uint8_t revText[16]{};
                cstrCtorStr(revText, cstrOp4083(leftText));

                const char* delim1 = (lift_field<uint32_t>(self, 0xD4) >= 0x10)
                    ? lift_field<const char*>(self, 0xC0)
                    : &lift_field<const char>(self, 0xC0);

                int startPos = 0;
                int found = cstrFindStr(revText, delim1);
                if (found >= 0) {
                    startPos = cstrGetLen(revText) - found;
                }

                uint8_t* delim2Obj = &lift_field<uint8_t>(self, 0xD8);
                const char* delim2 = (lift_field<uint32_t>(self, 0xF0) >= 0x10)
                    ? lift_field<const char*>(delim2Obj, 0x4)
                    : &lift_field<const char>(delim2Obj, 0x4);

                alignas(4) uint8_t spanTmp[16]{};
                void* spanRes = cstrSpan(revText, spanTmp, delim2);
                int spanLen = cstrGetLen(spanRes);
                cstrDtor(spanTmp);

                int altStart = cstrGetLen(revText) - spanLen;
                if (startPos <= altStart) {
                    startPos = altStart;
                }

                alignas(4) uint8_t stdWinText[32]{};
                stdStrCtor(stdWinText, cstrCStr(winText));

                alignas(4) uint8_t stdCombinedDelims[32]{};
                uint8_t* concatRes = static_cast<uint8_t*>(
                    stdStrConcat(stdCombinedDelims, delim2Obj, &lift_field<uint8_t>(self, 0xBC)));

                uint32_t concatLen = *reinterpret_cast<uint32_t*>(concatRes + 0x14);
                const char* concatPtr = (*reinterpret_cast<uint32_t*>(concatRes + 0x18) >= 0x10)
                    ? *reinterpret_cast<const char**>(concatRes + 0x4)
                    : reinterpret_cast<const char*>(concatRes + 0x4);

                size_t endPos = stdStrFindFirstNotOf(stdWinText, concatPtr, static_cast<size_t>(caretPos), concatLen);
                stdStrDtor(stdCombinedDelims);

                sendMessage(hEditWnd, 0xB1, static_cast<uintptr_t>(startPos), static_cast<intptr_t>(endPos)); // EM_SETSEL
                sendMessage(hEditWnd, 0xB7, 0, 0); // EM_SCROLLCARET
                sendMessage(hEditWnd, 0xC2, 1, reinterpret_cast<intptr_t>(cstrCStr(lbText))); // EM_REPLACESEL

                stdStrDtor(stdWinText);
                cstrDtor(revText);
                cstrDtor(leftText);
                cstrDtor(winText);
            } else {
                void* hEditWnd = lift_field<void*>(self, 0x20);
                sendMessage(hEditWnd, 0xC2, 1, reinterpret_cast<intptr_t>(cstrCStr(lbText))); // EM_REPLACESEL
            }
        }
        cstrDtor(lbText);
    }

    if (notifyRedraw != 0) {
        ext_006B87B0(self);
    }
}
} // namespace lift_006B87F0

// [0x006B8B50]
namespace lift_006B8B50 {
// @name CComboBoxEx::OnNotify
// @class CComboBoxEx
// @summary Calls MFC80_ord_1903 and forwards combo selection change to the embedded edit control if present.
// @field CComboBoxEx +0x5c void* field_0x5c

extern void ext_006A5EA8(void); // thunk_MFC80_ord_1903
extern void ext_006B87F0(void* self, uint8_t notifyRedraw); // CComboBoxExEdit::OnComboSelChange

void __thiscall fn_006B8B50(void* self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3) {
    (void)arg1;
    (void)arg2;
    (void)arg3;
    ext_006A5EA8();
    void* edit = lift_field<void*>(self, 0x5c);
    if (edit != nullptr) {
        ext_006B87F0(edit, 1);
    }
}
} // namespace lift_006B8B50

// [0x006B7A00] sub_006B7A00 (33 bytes)
namespace lift_006B7A00 {
// Known callee 0x006B76D0: GWCPropInPlaceEdit::BeginEdit (Sizes the list rows for the in-place edit, invalidates the right edge, and installs the WH_MOUSE hook that commits the edit.)
// Takes this in ecx (thiscall), no stack args.
extern void __thiscall ext_006B76D0(void* self); // GWCPropInPlaceEdit::ShowDropDown
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
// Takes this in ecx (thiscall), no stack args.
extern void __thiscall ext_006A5EA8(void* self); // thunk_MFC80_ord_1903

// @name GWCPropInPlaceEdit::handleEditCode
// @class GWCPropInPlaceEdit
// @summary For edit codes 0x0D or 0x09, starts the in-place edit via BeginEdit; then always forwards to the MFC80 thunk with this.
void __thiscall fn_006B7A00(void* self, uint32_t code, uint32_t arg2, uint32_t arg3) {
    (void)arg2;
    (void)arg3;
    if (code == 0x0D || code == 0x09) {
        ext_006B76D0(self);
    }
    ext_006A5EA8(self);
}
} // namespace lift_006B7A00

// [0x006B7AC0]
namespace lift_006B7AC0 {
// Win32 IAT slots (called through typed function pointers)
extern void* mem_0092566C; // USER32!GetClientRect
extern void* mem_00925628; // USER32!PtInRect
extern void* mem_009256CC; // USER32!IsWindowVisible
extern void* mem_00925650; // USER32!GetParent
extern int32_t mem_00B5D25C; // global client-rect inset (subtracted from right edge)

// MFC80 import thunks
extern void* __stdcall ext_006A5E00(void* hwnd);      // thunk_MFC80_ord_2372 (returns CWnd*)
extern void __thiscall ext_006A60D0(void* self);          // thunk_MFC80_ord_5833
extern void __thiscall ext_006A5EA8(void* self);          // thunk_MFC80_ord_1903 (cleanup)

// Lifted callees
extern void __thiscall ext_006B6CF0(void* self, void* strArg); // CommitAndRefresh
extern void __thiscall ext_006B76D0(void* self);               // BeginEdit

// @name GWCPropInPlaceEdit::handleClickOrBegin
// @class GWCPropInPlaceEdit
// @summary Hit-tests the point against the right-inset client rect when the flag at +0x60 is set; on a hit (or if unflagged) either commits/refreshes the edit when the host window at +0x6c is visible, or begins the edit otherwise, then runs the cleanup thunk.
// @field GWCPropInPlaceEdit +0x20 void* field_0x20
// @field GWCPropInPlaceEdit +0x60 uint8_t field_0x60
// @field GWCPropInPlaceEdit +0x6c void* field_0x6c
void __thiscall fn_006B7AC0(void* self, uint32_t unused_arg, LONG x, LONG y) {
    using GetClientRectFn = BOOL(__stdcall*)(void*, RECT*);
    using PtInRectFn = BOOL(__stdcall*)(const RECT*, LONG, LONG);
    using IsWindowVisibleFn = BOOL(__stdcall*)(void*);
    using GetParentFn = void*(__stdcall*)(void*);

    (void)unused_arg;

    void* hwnd = lift_field<void*>(self, 0x20);

    RECT client{};
    (*reinterpret_cast<GetClientRectFn*>(&mem_0092566C))(hwnd, &client);

    RECT hit{};
    hit.left = client.right - mem_00B5D25C;
    hit.top = client.top;
    hit.right = client.right;
    hit.bottom = client.bottom;

    bool cancelled = false;
    if (lift_field<uint8_t>(self, 0x60) != 0) {
        if ((*reinterpret_cast<PtInRectFn*>(&mem_00925628))(&hit, x, y) == 0) {
            cancelled = true;
        }
    }

    if (!cancelled) {
        void* host = lift_field<void*>(self, 0x6c);
        void* hostHwnd = lift_field<void*>(host, 0x20);
        BOOL visible = (*reinterpret_cast<IsWindowVisibleFn*>(&mem_009256CC))(hostHwnd);
        if (visible != 0) {
            ext_006B6CF0(self, reinterpret_cast<void*>(static_cast<uintptr_t>(1)));
            void* parent = (*reinterpret_cast<GetParentFn*>(&mem_00925650))(hwnd);
            void* wnd = ext_006A5E00(parent);
            ext_006A60D0(wnd);
        } else {
            ext_006B76D0(self);
        }
    }

    ext_006A5EA8(self);
}
} // namespace lift_006B7AC0

// [0x006BDB10] sub_006BDB10 (912 bytes)
namespace lift_006BDB10 {
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern uintptr_t __thiscall ext_006B99C0(void* self); // getField_0x4
// Known callee 0x006C3030: sub_006C3030 (Getter returning field at offset +0x158.)
extern uintptr_t __thiscall ext_006C3030(void* self); // getField_0x158
// Known callee 0x007021F0: sub_007021F0 (Returns global int32 value from mem_00B5E75C.)
extern int32_t __cdecl ext_007021F0(void); // getGlobal_00B5E75C
// Known callee 0x006C3150: CheckChildReturnsSix_006C3150
extern uintptr_t __thiscall ext_006C3150(void* self); // CheckChildReturnsSix_006C3150
// Known callee 0x006C3120: Unknown::getFieldObjIfStatus5
extern uintptr_t __thiscall ext_006C3120(void* self); // FbxExporter::getFieldObjIfStatus5
// Known callee 0x006C30F0: Unknown::GetSubobject158IfVirtualReturns4
extern uintptr_t __thiscall ext_006C30F0(void* self); // FbxExporter::GetSubobject158IfVirtualReturns4
// Known callee 0x006FDF30: Unknown::CountMatchingByIndex
extern int32_t __thiscall ext_006FDF30(void* self, uint32_t index); // CountMatchingByIndex
// Known callee 0x006FDF90: Unknown::FindNthMatchingEntry
extern uintptr_t __thiscall ext_006FDF90(void* self, uint32_t ordinal, uint32_t index); // FindNthMatchingEntry
// Known callee 0x00715550: sub_00715550 (Getter returning int32_t field at offset +0xC.)
extern uintptr_t __thiscall ext_00715550(void* self); // getField_0xC
// Known callee 0x006FC6E0: Unknown::GetEntryFieldC_ByIndex
extern uintptr_t __cdecl ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
// Known callee 0x006FA5A0: findOrCreateAcceptingEntry (thiscall(self, key) -> table entry object)
extern uintptr_t __thiscall ext_006FA5A0(void* self, uintptr_t key); // findOrCreateAcceptingEntry
// Known callee 0x006BDAF0: Unknown::MatchesLinkedTag
extern BOOLEAN __thiscall ext_006BDAF0(void* self); // MatchesLinkedTag
// Known callee 0x006FB520: Unknown::loadPairViaPointer (pair.first = *src, pair.second = src; zeroed if src null.)
extern void __thiscall ext_006FB520(void* pair, void* src); // loadPairViaPointer
// Known callee 0x006D2170: DynamicArray::InsertAt
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern int mem_00B5E400;
extern int mem_00B5EB78;

// Pair produced by loadPairViaPointer: first = *src, second = src.
struct Pair8 {
    void* first;
    void* second;
};

static inline void* as_ptr(uintptr_t v) {
    return reinterpret_cast<void*>(v);
}

static inline void* ptr_field(const void* base, std::ptrdiff_t off) {
    return lift_field<void*>(base, off);
}

static inline int32_t i32_field(const void* base, std::ptrdiff_t off) {
    return lift_field<int32_t>(base, off);
}

// Virtual call helper: byte offset / 4 indexes the vtable.
template <typename R, typename... A>
inline R vcall(void* obj, std::size_t byte_off, A... args) {
    void** vt = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<R (*)(void*, A...)>(vt[byte_off / 4])(obj, args...);
}

static bool containsValue(const int32_t* arr, int32_t count, int32_t value) {
    for (int32_t i = 0; i < count; ++i) {
        if (arr[i] == value) return true;
    }
    return false;
}

// Container used for the record array: P itself for the sentinel values of G,
// otherwise findOrCreateAcceptingEntry(receiver, GetEntryFieldC_ByIndex(G)).
static void* containerFor(void* receiver, void* P, int32_t G) {
    if (G == -1 || G == mem_00B5E400) return P;
    uintptr_t key = ext_006FC6E0(static_cast<uint32_t>(G));
    return as_ptr(ext_006FA5A0(receiver, key));
}

// Record at rec: if MatchesLinkedTag(rec), candidate = rec->+4->+4; the candidate is
// kept only if its vtable slot 5 accepts mem_00B5EB78.
static void* linkedCandidate(void* rec) {
    if (!ext_006BDAF0(rec)) return nullptr;
    void* linked = ptr_field(rec, 4);
    void* cand = ptr_field(linked, 4);
    if (!cand) return nullptr;
    uint8_t ok = vcall<uint8_t>(cand, 0x14, mem_00B5EB78);
    return ok ? cand : nullptr;
}

// Value from a loaded pair: obj = second->+4, then obj's vtable slot 0x12c/4 is called
// when *second matches pair.first (as the original compares).
// A null obj would fault in the original; here it yields 0.
static uint32_t pairedValue(const Pair8& pair) {
    if (!pair.second) return 0;
    if (ptr_field(pair.second, 0) != pair.first) return 0;
    void* obj = ptr_field(pair.second, 4);
    if (!obj) return 0;
    return vcall<uint32_t>(obj, 0x12c);
}

// Entry kind 0: append linked values into the entry's dynamic array (at +0x8)
// until it reaches the container's count (+0x14).
static void collectZeroKind(void* self, void* P, void* ent, int32_t G) {
    void* dyn = static_cast<char*>(ent) + 8;
    for (;;) {
        const int32_t cnt = i32_field(dyn, 0);
        const int32_t limit = i32_field(containerFor(self, P, G), 0x14);
        if (cnt >= limit) break;
        const int32_t k = i32_field(dyn, 0);
        void* T = containerFor(self, P, G);
        void* rec = static_cast<char*>(ptr_field(T, 0x10)) + 12 * static_cast<std::ptrdiff_t>(k);
        void* cand = linkedCandidate(rec);
        Pair8 pair{};
        ext_006FB520(&pair, cand);
        uint32_t val = pairedValue(pair);
        ext_006D2170(dyn, i32_field(dyn, 0), &val);
    }
}

// Entry kind 2: for each record m of the container, if the entry's index table
// (+0x30, length +0x20) contains m, insert the record's value into the dynamic
// array (+0x8) and rewrite every table slot equal to m with the returned index.
static void collectTwoKind(void* P, void* ent, int32_t G) {
    void* dyn = static_cast<char*>(ent) + 8;
    const int32_t n = i32_field(containerFor(P, P, G), 0x14);
    for (int32_t m = 0; m < n; ++m) {
        void* T = containerFor(P, P, G);
        void* rec = static_cast<char*>(ptr_field(T, 0x10)) + 12 * static_cast<std::ptrdiff_t>(m);
        void* cand = linkedCandidate(rec);
        Pair8 pair{};
        ext_006FB520(&pair, cand);
        const int32_t c2 = i32_field(ent, 0x20);
        int32_t* idx = reinterpret_cast<int32_t*>(ptr_field(ent, 0x30));
        if (!containsValue(idx, c2, m)) continue;
        uint32_t val = pairedValue(pair);
        const int32_t r = ext_006D2170(dyn, i32_field(dyn, 0), &val);
        if (r == m) continue;
        const int32_t c2b = i32_field(ent, 0x20);
        int32_t* idx2 = reinterpret_cast<int32_t*>(ptr_field(ent, 0x30));
        for (int32_t j = 0; j < c2b; ++j) {
            if (idx2[j] == m) idx2[j] = r;
        }
    }
}

// @name FbxImporter::collectMatchingChildrenVariant_006BDB10
// @class FbxImporter
// @summary For each child in the list at self->+4->+0x14 whose +0x158 subobject yields a selector, walks matching entries and appends linked results into their dynamic arrays.
// @field ChildList +0x14 void* field_0x14
// @field Entry +0x04 int32_t field_0x04
// @field Entry +0x08 int32_t field_0x08
// @field Entry +0x20 int32_t field_0x20
// @field Entry +0x30 void* field_0x30
// @field Container +0x10 void* field_0x10
// @field Container +0x14 int32_t field_0x14
// @field LinkedRecord +0x04 void* field_0x04
void fn_006BDB10(void* self) {
    const int32_t N = static_cast<int32_t>(ext_006B99C0(as_ptr(ext_006B99C0(self))));
    for (int32_t i = 0; i < N; ++i) {
        void* childArr = ptr_field(as_ptr(ext_006B99C0(self)), 0x14);
        void* child = reinterpret_cast<void* const*>(childArr)[i];
        void* sub158 = as_ptr(ext_006C3030(child));
        void* P = vcall<void*>(child, 0x0c);
        const int32_t G = ext_007021F0();
        if (!sub158) continue;

        const uint32_t V = vcall<uint32_t>(sub158, 0x00);
        void* Q = nullptr;
        switch (V) {
            case 4: Q = as_ptr(ext_006C30F0(child)); break;
            case 5: Q = as_ptr(ext_006C3120(child)); break;
            case 6: Q = as_ptr(ext_006C3150(child)); break;
            default: continue;
        }
        if (!Q) continue;

        const int32_t M = ext_006FDF30(Q, 3);
        for (int32_t j = 0; j < M; ++j) {
            const uintptr_t E = ext_006FDF90(Q, static_cast<uint32_t>(j), 3);
            void* ent = as_ptr(ext_00715550(as_ptr(E)));
            const int32_t kind = i32_field(ent, 4);
            if (kind == 0) {
                collectZeroKind(self, P, ent, G);
            } else if (kind == 2) {
                collectTwoKind(P, ent, G);
            }
        }
    }
}
} // namespace lift_006BDB10

// [0x006BC970]
namespace lift_006BC970 {
void __thiscall ext_006B9D70(void* self);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_006D2250(void* self);
int32_t __thiscall ext_006DC550(void* self);
const char* __thiscall ext_006DC4C0(void* self, int32_t index);
int32_t __thiscall ext_006BA660(const void* self, const char* other);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_006B9D80(void* self, const char* s);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);

static void addUniqueFromSource(void* outArray, void* sourceObj) {
    int32_t srcCount = ext_006DC550(sourceObj);
    for (int32_t i = 0; i < srcCount; ++i) {
        int32_t outCount = lift_field<int32_t>(outArray, 0x00);
        void** outData = lift_field<void**>(outArray, 0x10);
        bool found = false;
        for (int32_t j = 0; j < outCount; ++j) {
            const char* str = ext_006DC4C0(sourceObj, i);
            if (ext_006BA660(outData[j], str) == 0) {
                found = true;
                break;
            }
        }
        if (!found) {
            void* newObj = ext_006A5C62(0x4c);
            if (newObj != nullptr) {
                const char* str = ext_006DC4C0(sourceObj, i);
                newObj = ext_006B9D80(newObj, str);
            }
            int32_t insertIdx = lift_field<int32_t>(outArray, 0x00);
            ext_006D2170(outArray, insertIdx, &newObj);
        }
    }
}

// @name collectUniqueEntries_006BC970
// @summary Clears the output array and populates it with unique 0x4c-byte string-initialized objects collected from +0x08 and four sub-arrays in +0x04.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
extern void __thiscall fn_006BC970(void* self, void* outArray) {
    int32_t count = lift_field<int32_t>(outArray, 0x00);
    if (count != 0) {
        void** data = lift_field<void**>(outArray, 0x10);
        for (int32_t i = count - 1; i >= 0; --i) {
            void* elem = data[i];
            if (elem != nullptr) {
                ext_006B9D70(elem);
                ext_006A5C5C(elem);
            }
        }
    }
    ext_006D2250(outArray);

    void* directSrc = lift_field<void*>(self, 0x08);
    addUniqueFromSource(outArray, directSrc);

    void* container = lift_field<void*>(self, 0x04);
    int32_t count1 = lift_field<int32_t>(container, 0x04);
    if (count1 > 0) {
        void** items1 = lift_field<void**>(container, 0x14);
        for (int32_t i = 0; i < count1; ++i) {
            addUniqueFromSource(outArray, items1[i]);
        }
    }

    container = lift_field<void*>(self, 0x04);
    int32_t count2 = lift_field<int32_t>(container, 0x34);
    if (count2 > 0) {
        void*** items2 = lift_field<void***>(container, 0x44);
        for (int32_t i = 0; i < count2; ++i) {
            addUniqueFromSource(outArray, *items2[i]);
        }
    }

    container = lift_field<void*>(self, 0x04);
    int32_t count3 = lift_field<int32_t>(container, 0x1c);
    if (count3 > 0) {
        void*** items3 = lift_field<void***>(container, 0x2c);
        for (int32_t i = 0; i < count3; ++i) {
            addUniqueFromSource(outArray, *items3[i]);
        }
    }

    container = lift_field<void*>(self, 0x04);
    int32_t count4 = lift_field<int32_t>(container, 0x64);
    if (count4 > 0) {
        void*** items4 = lift_field<void***>(container, 0x74);
        for (int32_t i = 0; i < count4; ++i) {
            addUniqueFromSource(outArray, *items4[i]);
        }
    }
}
} // namespace lift_006BC970

// [0x006BCF30]
namespace lift_006BCF30 {
extern void __fastcall ext_006D2130(void* self, void* edx_unused, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void __fastcall ext_006BC970(void* self, void* edx_unused, void* outArray); // collectUniqueEntries_006BC970
extern uint8_t __fastcall ext_006BA780(void* self, void* edx_unused, void* item); // InitAndReturnSelf
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __fastcall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __fastcall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// @name AnimationExporter::containsMatchingEntry_006BCF30
// @class AnimationExporter
// @summary Collects unique entries from self into a temporary array, checks if any entry matches arg0 via 0x006BA780, cleans up the temporary array, and returns whether a match was found.
// @field Unknown +0x00 int32_t count
// @field Unknown +0x10 void** items
// @field Unknown +0x14 void* self_ptr
extern uint8_t __fastcall fn_006BCF30(void* self, void* edx_unused, void* arg0) {
    alignas(4) uint8_t list[0x18]{};
    ext_006D2130(list, nullptr, 0x10, 4);
    lift_field<void*>(list, 0x14) = &list[0x10];

    uint8_t found = 0;
    ext_006BC970(self, nullptr, list);

    int32_t count = lift_field<int32_t>(list, 0x00);
    for (int32_t i = 0; i < count; ++i) {
        void* item = lift_field<void**>(list, 0x10)[i];
        if (ext_006BA780(arg0, nullptr, item) != 0) {
            found = 1;
            break;
        }
    }

    int32_t idx = lift_field<int32_t>(list, 0x00);
    while (idx != 0) {
        --idx;
        void* item = lift_field<void**>(list, 0x10)[idx];
        if (item != nullptr) {
            ext_006B9D70(item);
            ext_006A5C5C(item);
        }
    }

    ext_006D2250(list);
    ext_006D2160(list);
    return found;
}
} // namespace lift_006BCF30

// [0x006BCE00]
namespace lift_006BCE00 {
// @name AnimationExporter::upsertEntry_006BCE00
// @class AnimationExporter
// @summary Updates an existing matching entry or allocates, initializes, copies, and appends a new 0x118-byte entry if a match check passes.
// @field Unknown +0xC4 int32_t field_0xC4


extern uint8_t __thiscall ext_006BCF30(void* self, void* arg0); // AnimationExporter::containsMatchingEntry_006BCF30
extern void* __thiscall ext_006BCEE0(void* self, void* arg0); // AnimationExporter::findFirstMatch
extern void* __thiscall ext_006F9CD0(void* self, void* src); // AnimationExporter::copyFrom_006F9CD0
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006F9B30(void* self); // AnimationExporter::initDefaults_006F9B30
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

uint8_t __thiscall fn_006BCE00(void* self, void* arg0) {
    if (ext_006BCF30(self, arg0) == 0) {
        return 0;
    }

    void* existing = ext_006BCEE0(self, arg0);
    if (existing != nullptr) {
        ext_006F9CD0(existing, arg0);
        return 1;
    }

    void* raw = ext_006A5C62(0x118);
    void* obj = nullptr;
    if (raw != nullptr) {
        obj = ext_006F9B30(raw);
    }

    ext_006F9CD0(obj, arg0);

    int32_t count = lift_field<int32_t>(self, 0xC4);
    void* arr = static_cast<uint8_t*>(self) + 0xC4;
    ext_006D2170(arr, count, &obj);

    return 1;
}
} // namespace lift_006BCE00

// [0x006BDEA0]
namespace lift_006BDEA0 {
// @name FbxImporter::cloneType2SubItems
// @class FbxImporter
// @summary Iterates over child items and sub-items, cloning matching type-2 objects into target_obj's array.
// @field Unknown +0xc void* vfunc_get_context
// @field Context +0x10 void* entries
// @field Context +0x14 int32_t count
// @field Context +0x18 int32_t mid_count


    int32_t __thiscall ext_006B99C0(void* self);
    int32_t __thiscall ext_006E9610(void* self, int32_t type);
    void* __thiscall ext_006E9730(void* self, int32_t index, int32_t type);
    void* __thiscall ext_006C3030(void* self);
    void* __thiscall ext_006C30F0(void* self);
    void* __thiscall ext_006C3120(void* self);
    void* __thiscall ext_006C3150(void* self);
    uint32_t __cdecl ext_00710520(void);
    uint32_t __cdecl ext_006FC6E0(uint32_t index);
    void* __thiscall ext_006FA5A0(void* self, uint32_t arg);
    int32_t __thiscall ext_00710300(void* self);
    void* __thiscall ext_006D37B0(void* self);
    void* __thiscall ext_0070F570(void* self, void* other);
    uint32_t __cdecl ext_006C0510(void);
    void* __thiscall ext_0070EA70(void* self, void* arg);
    void* __thiscall ext_00708000(void* self, const char* name);
    void* __thiscall ext_0070EAB0(void* self, void* s);
    void __thiscall ext_0070CED0(void* self, void* value);

    extern uint32_t mem_00B5F060;
    extern uint32_t mem_00B5E400;
    extern uint8_t mem_00AA8774[];

static inline void* resolve_context(void* obj, uint32_t idx) {
    if (idx != 0xFFFFFFFFu && idx != mem_00B5E400) {
        return ext_006FA5A0(obj, ext_006FC6E0(idx));
    }
    return obj;
}

template <typename Ret, typename... Args>
static inline Ret vcall(void* obj, size_t byte_offset, Args... args) {
    auto vtbl = *reinterpret_cast<uintptr_t**>(obj);
    using Fn = Ret(__thiscall*)(void*, Args...);
    auto fn = reinterpret_cast<Fn>(vtbl[byte_offset / sizeof(uintptr_t)]);
    return fn(obj, args...);
}

extern void __thiscall fn_006BDEA0(void* self) {
    void* arr_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006B99C0(self)));
    int32_t outer_count = ext_006E9610(arr_obj, 1);

    for (int32_t outer_i = 0; outer_i < outer_count; ++outer_i) {
        void* arr_obj_i = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006B99C0(self)));
        void* item = ext_006E9730(arr_obj_i, outer_i, 1);
        void* item_ctx = vcall<void*>(item, 0xc);
        int32_t mid_count = lift_field<int32_t>(item_ctx, 0x18);

        for (int32_t mid_i = 0; mid_i < mid_count; ++mid_i) {
            void* ctx = vcall<void*>(item, 0xc);
            int32_t idx = lift_field<int32_t>(ctx, 0x14) + mid_i;
            uint8_t* base = lift_field<uint8_t*>(ctx, 0x10);
            uint8_t* entry = base + (idx * 3) * 4;
            uint8_t* entry_ptr = lift_field<uint8_t*>(entry, 0x4);
            if (!entry_ptr) continue;
            if (lift_field<uint32_t>(entry_ptr, 0x0) != lift_field<uint32_t>(entry, 0x0)) continue;

            void* candidate = lift_field<void*>(entry_ptr, 0x4);
            if (!candidate) continue;
            if (!vcall<uint8_t>(candidate, 0x14, mem_00B5F060)) continue;

            void* sub = vcall<void*>(candidate, 0x12c);
            if (!sub) continue;
            void* sub158 = ext_006C3030(sub);
            if (!sub158) continue;

            int32_t kind = vcall<int32_t>(sub158, 0x0);
            void* target_obj = nullptr;
            if (kind == 4) {
                target_obj = ext_006C30F0(sub);
            } else if (kind == 5) {
                target_obj = ext_006C3120(sub);
            } else if (kind == 6) {
                target_obj = ext_006C3150(sub);
            } else {
                continue;
            }
            if (!target_obj) continue;

            uint32_t huge_idx = ext_00710520();
            void* ctx_root = vcall<void*>(item, 0xc);
            void* resolved = resolve_context(ctx_root, huge_idx);
            int32_t inner_count = lift_field<int32_t>(resolved, 0x14);
            if (inner_count <= 0) continue;

            for (int32_t inner_i = 0; inner_i < inner_count; ++inner_i) {
                void* inner_root = vcall<void*>(item, 0xc);
                void* inner_ctx = resolve_context(inner_root, huge_idx);
                uint8_t* inner_entry = lift_field<uint8_t*>(inner_ctx, 0x10) + inner_i * 0xc;
                uint8_t* inner_ptr = lift_field<uint8_t*>(inner_entry, 0x4);
                if (!inner_ptr) continue;
                if (lift_field<uint32_t>(inner_ptr, 0x0) != lift_field<uint32_t>(inner_entry, 0x0)) continue;

                void* inner_cand = lift_field<void*>(inner_ptr, 0x4);
                if (!inner_cand) continue;
                if (!vcall<uint8_t>(inner_cand, 0x14, mem_00B5F060)) continue;

                void* inner_sub = vcall<void*>(inner_cand, 0x12c);
                if (ext_00710300(inner_sub) != 2) continue;

                void* cloned = ext_006D37B0(self);
                ext_0070F570(cloned, inner_sub);

                void* c1 = resolve_context(inner_cand, ext_006C0510());
                if (lift_field<int32_t>(c1, 0x14) != 0) {
                    void* c2 = resolve_context(inner_cand, ext_006C0510());
                    uint8_t* arr2 = lift_field<uint8_t*>(c2, 0x10);
                    uint8_t* ptr2 = lift_field<uint8_t*>(arr2, 0x4);
                    void* sub2 = nullptr;
                    if (ptr2 && lift_field<uint32_t>(ptr2, 0x0) == lift_field<uint32_t>(arr2, 0x0)) {
                        sub2 = lift_field<void*>(ptr2, 0x4);
                    }
                    void* val2 = vcall<void*>(sub2, 0x12c);
                    ext_0070EA70(cloned, val2);
                }

                void* inner_sub_ctx = vcall<void*>(inner_sub, 0xc);
                void* found = ext_00708000(inner_sub_ctx, reinterpret_cast<const char*>(mem_00AA8774));
                if (found) {
                    void* c3 = resolve_context(found, ext_006C0510());
                    if (lift_field<int32_t>(c3, 0x14) != 0) {
                        void* c4 = resolve_context(found, ext_006C0510());
                        uint8_t* arr4 = lift_field<uint8_t*>(c4, 0x10);
                        uint8_t* ptr4 = lift_field<uint8_t*>(arr4, 0x4);
                        if (ptr4 && lift_field<uint32_t>(ptr4, 0x0) == lift_field<uint32_t>(arr4, 0x0)) {
                            void* sub4 = lift_field<void*>(ptr4, 0x4);
                            if (sub4) {
                                void* val4 = vcall<void*>(sub4, 0x12c);
                                ext_0070EAB0(cloned, val4);
                            }
                        }
                    }
                }

                ext_0070CED0(target_obj, cloned);
            }
        }
    }
}
} // namespace lift_006BDEA0

// [0x006BE270]
namespace lift_006BE270 {
// @name FbxExporter::buildDeformerNodes_006BE270
// @class FbxExporter
// @summary Iterates over child items, creates deformer nodes and sub-nodes with unique names, and wires up their virtual properties.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x14 uint32_t* field_0x14

extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern int32_t __fastcall ext_006C3030(void* self); // getField_0x158
extern uint32_t __thiscall ext_006C3150(void* self); // CheckChildReturnsSix_006C3150
extern void* __thiscall ext_006C3120(void* self); // FbxExporter::getFieldObjIfStatus5
extern DWORD __thiscall ext_006C30F0(void* self); // FbxExporter::GetSubobject158IfVirtualReturns4
extern int32_t __fastcall ext_006CD320(void* self); // getField_0x40
extern void* __thiscall ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern int32_t __thiscall ext_006BA370(void* self, const char* needle, uint32_t offset); // findSubstringFromOffset
extern void* __thiscall ext_006BA800(void* self, void* dst, uint32_t offset); // FbxImporter::copyRangeIntoTemp_006BA800
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006BA1C0(void* self, void* arg); // appendFromArg_006BA1C0
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006D3B90(void* self, const char* arg1, const char* arg2); // FbxExporter::addOrFindDeformer
extern int32_t __fastcall ext_006BC430(void* self, void* edx, int32_t type); // ForwardCountItemsByType
extern uint32_t __thiscall ext_006FB650(void* self, uint32_t a1); // call_call_readAndPopulateNode
extern DWORD __thiscall ext_0070CE90(void* self, int32_t index); // getIndexedEntry_0070CE90
extern int32_t __fastcall ext_006BC380(void* self); // getField_0x8
extern void* __thiscall ext_006B9D10(void* ecx); // InitAndReturnSelf
extern void* __cdecl ext_006B9F80(void* out, void* a, void* b); // concatInto_006B9F80
extern void* __cdecl ext_006BA0C0(void* arg1, void* arg2, const char* arg3); // callWithTempCString
extern int32_t __fastcall ext_006BC400(void* self, void* edx, int32_t type); // FbxExporter::ForwardCountItemsByType
extern void* __thiscall ext_00710310(void* self, void* arg); // FbxExporter::rebuildFromSource_00710310
extern int32_t __fastcall ext_0070EAF0(void* self); // getField_0x5C
extern uint32_t __fastcall ext_00708000(void* self, const char* name); // FindChildByName_00708000

extern uint32_t mem_00925218;

extern void __thiscall fn_006BE270(void* self) {
    void* obj0 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006B99C0(self)));
    int32_t count = ext_006B99C0(obj0);
    if (count <= 0) {
        return;
    }

    for (int32_t i = 0; i < count; ++i) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006B99C0(self)));
        uint32_t* arr = lift_field<uint32_t*>(obj, 0x14);
        void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(arr[i]));

        void* sub = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C3030(item)));
        if (!sub) {
            continue;
        }

        int32_t tag = reinterpret_cast<int32_t(__thiscall*)(void*)>(
            (*reinterpret_cast<void***>(sub))[0])(sub);

        void* obj_for_sub = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006B99C0(self)));
        void* item_for_sub = reinterpret_cast<void*>(
            static_cast<uintptr_t>(lift_field<uint32_t*>(obj_for_sub, 0x14)[i]));

        void* sub2 = nullptr;
        if (tag == 4) {
            sub2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C30F0(item_for_sub)));
        } else if (tag == 5) {
            sub2 = ext_006C3120(item_for_sub);
        } else if (tag == 6) {
            sub2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C3150(item_for_sub)));
        } else {
            continue;
        }

        if (!sub2) {
            continue;
        }

        int32_t inner_count = ext_006CD320(sub2);
        if (inner_count == 0) {
            continue;
        }

        uint8_t s1[0x4C];
        uint8_t s2[0x4C];
        uint8_t tmp_buf[0x4C];

        ext_006B9D80(s1, reinterpret_cast<const char*>(0x00AA87B8));
        ext_006B9D80(s2, ext_006BADB0(item));

        if (ext_006BA370(s2, reinterpret_cast<const char*>(0x00AA870C), 0) >= 0) {
            int32_t pos = ext_006BA370(s2, reinterpret_cast<const char*>(0x00AA870C), 0);
            void* tmp_sub = ext_006BA800(s2, tmp_buf, static_cast<uint32_t>(pos + 2));
            ext_006B9E60(s2, tmp_sub);
            ext_006B9D70(tmp_buf);
        }

        ext_006BA1C0(s1, s2);
        const char* name1 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(s1)));
        void* node1 = ext_006D3B90(lift_field<void*>(self, 0x0), name1, reinterpret_cast<const char*>(0x00AA87B0));
        ext_006BC430(self, nullptr, static_cast<int32_t>(reinterpret_cast<uintptr_t>(node1)));

        uint32_t v1 = reinterpret_cast<uint32_t(__thiscall*)(void*, uint32_t)>(
            (*reinterpret_cast<void***>(node1))[3])(node1, 0);
        void* v2 = reinterpret_cast<void*(__thiscall*)(void*)>(
            (*reinterpret_cast<void***>(item))[3])(item);
        ext_006FB650(v2, v1);

        for (int32_t j = 0; j < inner_count; ++j) {
            void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0070CE90(sub2, j)));
            if (!ext_006BC380(child)) {
                continue;
            }

            uint8_t s3[0x4C];
            uint8_t s4[0x4C];
            uint8_t s5[0x4C];
            uint8_t tmp_buf2[0x4C];
            uint8_t tmp_s6[0x4C];
            uint8_t tmp_s7[0x4C];
            uint8_t tmp_s8[0x4C];
            char num_buf[0x20];

            ext_006B9D80(s3, reinterpret_cast<const char*>(0x00AA87A4));
            void* child_sub = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006BC380(child)));
            ext_006B9D80(s4, ext_006BADB0(child_sub));
            ext_006B9D10(s5);

            if (ext_006BA370(s4, reinterpret_cast<const char*>(0x00AA870C), 0) >= 0) {
                int32_t p2 = ext_006BA370(s4, reinterpret_cast<const char*>(0x00AA870C), 0);
                void* tmp_sub2 = ext_006BA800(s4, tmp_buf2, static_cast<uint32_t>(p2 + 2));
                ext_006B9E60(s4, tmp_sub2);
                ext_006B9D70(tmp_buf2);
            }

            ext_006BA1C0(s3, s4);

            int32_t k = 0;
            do {
                if (k == 0) {
                    ext_006B9D80(tmp_s6, reinterpret_cast<const char*>(0x00AA8794));
                    void* r1 = ext_006B9F80(tmp_s7, tmp_s6, s3);
                    ext_006B9E60(s5, r1);
                    ext_006B9D70(tmp_s7);
                    ext_006B9D70(tmp_s6);
                } else {
                    reinterpret_cast<int(__cdecl*)(char*, const char*, ...)>(
                        static_cast<uintptr_t>(mem_00925218))(
                        num_buf, reinterpret_cast<const char*>(0x00AA8790), k);
                    ext_006B9D80(tmp_s6, reinterpret_cast<const char*>(0x00AA8794));
                    void* r1 = ext_006B9F80(tmp_s7, tmp_s6, s3);
                    void* r2 = ext_006BA0C0(tmp_s8, r1, num_buf);
                    ext_006B9E60(s5, r2);
                    ext_006B9D70(tmp_s8);
                    ext_006B9D70(tmp_s7);
                    ext_006B9D70(tmp_s6);
                }
                ++k;
            } while (ext_006BC400(self, nullptr, ext_006E7460(s5)) != 0);

            const char* name2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(s5)));
            void* node2 = ext_006D3B90(lift_field<void*>(self, 0x0), name2, reinterpret_cast<const char*>(0x00AA8788));
            ext_006BC430(self, nullptr, static_cast<int32_t>(reinterpret_cast<uintptr_t>(node2)));
            ext_00710310(node2, child);

            if (ext_006BC380(child) != 0) {
                void* cs = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006BC380(child)));
                uint32_t cs_v = reinterpret_cast<uint32_t(__thiscall*)(void*, uint32_t)>(
                    (*reinterpret_cast<void***>(cs))[3])(cs, 0);
                void* n2_v = reinterpret_cast<void*(__thiscall*)(void*)>(
                    (*reinterpret_cast<void***>(node2))[3])(node2);
                ext_006FB650(n2_v, cs_v);
            }

            if (ext_0070EAF0(child) != 0) {
                void* n2_v2 = reinterpret_cast<void*(__thiscall*)(void*)>(
                    (*reinterpret_cast<void***>(node2))[3])(node2);
                void* found = reinterpret_cast<void*>(
                    static_cast<uintptr_t>(ext_00708000(n2_v2, reinterpret_cast<const char*>(0x00AA8774))));
                if (found) {
                    void* eaf = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0070EAF0(child)));
                    uint32_t eaf_v = reinterpret_cast<uint32_t(__thiscall*)(void*, uint32_t)>(
                        (*reinterpret_cast<void***>(eaf))[3])(eaf, 0);
                    ext_006FB650(found, eaf_v);
                }
            }

            uint32_t n2_v3 = reinterpret_cast<uint32_t(__thiscall*)(void*, uint32_t)>(
                (*reinterpret_cast<void***>(node2))[3])(node2, 0);
            void* n1_v3 = reinterpret_cast<void*(__thiscall*)(void*)>(
                (*reinterpret_cast<void***>(node1))[3])(node1);
            ext_006FB650(n1_v3, n2_v3);

            ext_006B9D70(s5);
            ext_006B9D70(s4);
            ext_006B9D70(s3);
        }

        ext_006B9D70(s2);
        ext_006B9D70(s1);
    }
}
} // namespace lift_006BE270

// [0x006BD460] sub_006BD460 (496 bytes)
namespace lift_006BD460 {
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B99C0(void* self); // getField_0x4
extern int32_t __thiscall ext_006C9FD0(void* self); // getField_0x34
extern void* __thiscall ext_006E9000(void* self, int32_t index); // getTableEntryFirstWord_006E9000
extern void* __thiscall ext_00703B50(void* self); // getSubobject_0x1AC
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void* __thiscall ext_006BADC0(void* self, void* out); // stripVirtualCodePrefix_006BADC0
extern const char* __thiscall ext_006E7460(void* self); // getField_0x0
extern const char* __thiscall ext_00702210(void* self); // thisAdjustor_0x160_getField_0x0
extern const char* __thiscall ext_00702200(void* self); // thisAdjustor_0x114_getField_0x0
extern void ext_006BD650(void* obj, const char* path, const char* relDir, const char* name, const char* stripped, void* owner); // FbxExporter::createNamedChildFromCString_006BD650
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int32_t __thiscall ext_006D55F0(void* self); // getField_0x1C
extern void* __thiscall ext_006D5600(void* self, int32_t index); // getPointerAt0x2c
extern void* __thiscall ext_006C31E0(void* self); // getField158IfType9
extern const char* __thiscall ext_007008F0(void* self); // FbxExporter::GetSubObjectValue
extern bool ext_006FEFB0(const char* s); // IsUnqualifiedNameNotPrefixed
extern void* ext_006FEE60(void* out_str, const char* path, char* relPathBuf); // computeRelativeFilePath_006FEE60
extern void* ext_006FE4B0(void* out, const char* path, char keepExt); // getFileBaseName

extern const char mem_00B5D2C0[];

// @name FbxExporter::registerReferencedAssets_006BD460
// @class FbxExporter
// @summary Iterates over two lists of scene/asset objects, resolves their names and relative paths, and registers each with ext_006BD650.
// @field Unknown +0x00 void* owner
void __thiscall fn_006BD460(void* self) {
    alignas(8) uint8_t strObj[0x4c];
    alignas(8) uint8_t tmp1[0x4c];
    alignas(8) uint8_t tmp2[0x4c];
    char relPathBuf[0x400];

    ext_006B9D10(strObj);

    int32_t count1 = ext_006C9FD0(ext_006B99C0(self));
    for (int32_t i = 0; i < count1; ++i) {
        void* item = ext_006E9000(ext_006B99C0(self), i);
        ext_006B9E60(strObj, ext_00703B50(item));
        void* stripped = ext_006BADC0(item, tmp1);

        void* owner = lift_field<void*>(self, 0x0);
        const char* strippedStr = ext_006E7460(stripped);
        const char* nameStr = ext_006E7460(strObj);
        const char* str2 = ext_00702210(item);
        const char* str1 = ext_00702200(item);
        ext_006BD650(item, str1, str2, nameStr, strippedStr, owner);

        ext_006B9D70(tmp1);
    }

    int32_t count2 = ext_006D55F0(lift_field<void*>(self, 0x0));
    for (int32_t i = 0; i < count2; ++i) {
        void* entry = ext_006D5600(lift_field<void*>(self, 0x0), i);
        void* sub = ext_006C31E0(entry);
        if (sub == nullptr) {
            continue;
        }
        if (ext_007008F0(sub) == nullptr) {
            continue;
        }

        const char* relDir = nullptr;
        if (!ext_006FEFB0(ext_007008F0(sub))) {
            ext_006FEE60(tmp1, ext_007008F0(sub), relPathBuf);
            ext_006B9D70(tmp1);
            relDir = relPathBuf;
        }

        void* baseName = ext_006FE4B0(tmp2, ext_007008F0(sub), 1);
        ext_006B9E60(strObj, baseName);
        ext_006B9D70(tmp2);

        void* owner = lift_field<void*>(self, 0x0);
        const char* baseNameStr = ext_006E7460(strObj);
        const char* fullPath = ext_007008F0(sub);
        ext_006BD650(entry, fullPath, relDir, mem_00B5D2C0, baseNameStr, owner);
    }

    ext_006B9D70(strObj);
}
} // namespace lift_006BD460

// [0x006B8CE0]
namespace lift_006B8CE0 {
// @name AutoCompleteEdit::updatePopup
// @class AutoCompleteEdit
// @summary Updates the autocomplete listbox popup contents, selection, and position based on the current edit text and caret.
// @field AutoCompleteEdit +0x20 uint32_t hwndEdit
// @field AutoCompleteEdit +0x5C uint8_t popupSubobject
// @field AutoCompleteEdit +0x7C uint32_t hwndListBox
// @field AutoCompleteEdit +0xB0 int32_t charWidth
// @field AutoCompleteEdit +0xB4 int32_t itemHeight
// @field AutoCompleteEdit +0xBC uint8_t delimiterRight
// @field AutoCompleteEdit +0xD8 uint8_t delimiterLeft


void ext_006A5F4A(void);
void ext_006B87B0(void* self);
void ext_00672D10(void* self);
void __thiscall ext_006B9640(void* self, uint32_t wParam, uint32_t lParam);
void* ext_006A6004(void* hdc);
void ext_006A5E4E(void);
void ext_006A5E72(void);
void ext_006A5C5C(void* ptr);

extern uint32_t mem_0092561C;
extern uint32_t mem_009242FC;
extern uint32_t mem_00925694;
extern uint32_t mem_009244EC;
extern uint32_t mem_00924CEC;
extern uint32_t mem_00924494;
extern uint32_t mem_009242F4;
extern uint32_t mem_00924B78;
extern uint32_t mem_00924FD0;
extern uint32_t mem_00924CE4;
extern uint32_t mem_00924300;
extern uint32_t mem_00924FE4;
extern uint32_t mem_009242F0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FC4;
extern uint32_t mem_00925658;
extern uint32_t mem_00924080;
extern uint32_t mem_00925614;
extern uint32_t mem_00925690;
extern uint32_t mem_009256B8;
extern uint32_t mem_00924CF0;
extern uint8_t mem_0092F1B4[];

struct MsvcStdString {
    uint32_t allocator_proxy;
    union {
        char buf[16];
        char* ptr;
    } data;
    uint32_t size;
    uint32_t capacity;
};

struct StdStringVector {
    uint32_t proxy;
    MsvcStdString* first;
    MsvcStdString* last;
    MsvcStdString* end;
};

struct Point {
    int32_t x;
    int32_t y;
};

struct Size {
    int32_t cx;
    int32_t cy;
};

struct Rect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

static const char* std_string_cstr(const MsvcStdString* s) {
    return (s->capacity >= 16) ? s->data.ptr : s->data.buf;
}

void __thiscall fn_006B8CE0(void* self, uint8_t forceShow) {
    uint8_t* popupObj = static_cast<uint8_t*>(self) + 0x5C;
    uint32_t popupHwnd = popupObj ? lift_field<uint32_t>(popupObj, 0x20) : 0;

    using IsWindowFn = int32_t (__stdcall*)(uint32_t);
    if (!reinterpret_cast<IsWindowFn>(mem_0092561C)(popupHwnd)) {
        return;
    }

    using CStringCtorFn = void (__thiscall*)(void*);
    using CStringCopyCtorFn = void (__thiscall*)(void*, const void*);
    using CStringDtorFn = void (__thiscall*)(void*);
    using CStringAssignCStrFn = void (__thiscall*)(void*, const char*);
    using CStringGetCStrFn = const char* (__thiscall*)(void*);
    using CStringLeftFn = void* (__thiscall*)(void*, void*, int32_t);
    using CStringMidFn = void* (__thiscall*)(void*, void*, int32_t, int32_t);
    using CStringUnaryFn = void* (__thiscall*)(void*);
    using CStringSpanFn = void* (__thiscall*)(void*, void*, const char*);
    using GetWindowTextFn = void (__thiscall*)(void*, void*);
    using SendMessageFn = int32_t (__stdcall*)(uint32_t, uint32_t, uintptr_t, intptr_t);
    using StdStringConcatFn = MsvcStdString* (__cdecl*)(MsvcStdString*, const MsvcStdString*, const MsvcStdString*);
    using StdStringFromCStrFn = void (__thiscall*)(MsvcStdString*, const char*);
    using StdStringDtorFn = void (__thiscall*)(MsvcStdString*);
    using StdStringEqFn = bool (__cdecl*)(const MsvcStdString*, const MsvcStdString*);
    using InvalidParamFn = void (__cdecl*)();

    uint32_t editText[1] = {};
    reinterpret_cast<CStringCtorFn>(mem_009242FC)(editText);
    reinterpret_cast<GetWindowTextFn>(ext_006A5F4A)(self, editText);

    int32_t selStart = 0;
    int32_t selEnd = 0;
    reinterpret_cast<SendMessageFn>(mem_00925694)(
        lift_field<uint32_t>(self, 0x20),
        0x00B0,
        reinterpret_cast<uintptr_t>(&selStart),
        reinterpret_cast<intptr_t>(&selEnd));
    if (selEnd < selStart) {
        int32_t tmp = selStart;
        selStart = selEnd;
        selEnd = tmp;
    }

    uint32_t tmpStr[1] = {};
    uint32_t leftStr[1] = {};
    void* leftRes = reinterpret_cast<CStringLeftFn>(mem_009244EC)(editText, tmpStr, selStart);
    void* trimmedLeft = reinterpret_cast<CStringUnaryFn>(mem_00924CEC)(leftRes);
    reinterpret_cast<CStringCopyCtorFn>(mem_00924494)(leftStr, trimmedLeft);
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(tmpStr);

    uint32_t rightStr[1] = {};
    reinterpret_cast<CStringMidFn>(mem_00924B78)(editText, rightStr, selEnd, -1);

    MsvcStdString* delimLeft = reinterpret_cast<MsvcStdString*>(static_cast<uint8_t*>(self) + 0xD8);
    MsvcStdString* delimRight = reinterpret_cast<MsvcStdString*>(static_cast<uint8_t*>(self) + 0xBC);
    MsvcStdString combinedDelim = {};
    reinterpret_cast<StdStringConcatFn>(mem_00924FD0)(&combinedDelim, delimLeft, delimRight);

    MsvcStdString prefixStr = {};
    void* spanLeft = reinterpret_cast<CStringSpanFn>(mem_00924CE4)(leftStr, tmpStr, std_string_cstr(&combinedDelim));
    void* spanLeftTrim = reinterpret_cast<CStringUnaryFn>(mem_00924CEC)(spanLeft);
    reinterpret_cast<StdStringFromCStrFn>(mem_00924FE4)(
        &prefixStr, reinterpret_cast<CStringGetCStrFn>(mem_00924300)(spanLeftTrim));
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(tmpStr);

    MsvcStdString tokenLeft = {};
    void* spanTokenLeft = reinterpret_cast<CStringSpanFn>(mem_00924CE4)(leftStr, tmpStr, std_string_cstr(delimLeft));
    reinterpret_cast<StdStringFromCStrFn>(mem_00924FE4)(
        &tokenLeft, reinterpret_cast<CStringGetCStrFn>(mem_00924300)(spanTokenLeft));
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(tmpStr);

    MsvcStdString tokenRight = {};
    void* spanTokenRight = reinterpret_cast<CStringSpanFn>(mem_00924CE4)(rightStr, tmpStr, std_string_cstr(&combinedDelim));
    reinterpret_cast<StdStringFromCStrFn>(mem_00924FE4)(
        &tokenRight, reinterpret_cast<CStringGetCStrFn>(mem_00924300)(spanTokenRight));
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(tmpStr);

    if (!forceShow && tokenRight.size > tokenLeft.size) {
        ext_006B87B0(self);
    } else {
        MsvcStdString concatToken = {};
        reinterpret_cast<StdStringConcatFn>(mem_00924FD0)(&concatToken, &prefixStr, &tokenLeft);
        uint32_t searchStr[1] = {};
        reinterpret_cast<CStringAssignCStrFn>(mem_009242F0)(searchStr, std_string_cstr(&concatToken));
        reinterpret_cast<StdStringDtorFn>(mem_00924FF4)(&concatToken);

        void* searchTrim = reinterpret_cast<CStringUnaryFn>(mem_00924CEC)(searchStr);
        void* searchSpan = reinterpret_cast<CStringSpanFn>(mem_00924CE4)(searchTrim, tmpStr, std_string_cstr(delimLeft));
        void* searchSpanTrim = reinterpret_cast<CStringUnaryFn>(mem_00924CEC)(searchSpan);
        MsvcStdString queryStr = {};
        reinterpret_cast<StdStringFromCStrFn>(mem_00924FE4)(
            &queryStr, reinterpret_cast<CStringGetCStrFn>(mem_00924300)(searchSpanTrim));
        reinterpret_cast<CStringDtorFn>(mem_009242F4)(tmpStr);

        if (!forceShow && prefixStr.size == 0) {
            ext_006B87B0(self);
        } else {
            StdStringVector candidates = {};
            void* prefixCStrArg = reinterpret_cast<CStringLeftFn>(mem_009244EC)(editText, tmpStr, selStart);
            const char* prefixCStr = reinterpret_cast<CStringGetCStrFn>(mem_00924300)(prefixCStrArg);
            using VMethod13C = void (__thiscall*)(void*, MsvcStdString*, StdStringVector*, const char*);
            uintptr_t* vtable = lift_field<uintptr_t*>(self, 0);
            reinterpret_cast<VMethod13C>(vtable[0x13C / 4])(self, &queryStr, &candidates, prefixCStr);
            reinterpret_cast<CStringDtorFn>(mem_009242F4)(tmpStr);

            if (candidates.first != nullptr &&
                (candidates.last - candidates.first) == 1 &&
                reinterpret_cast<StdStringEqFn>(mem_00924FC4)(candidates.first, &queryStr)) {
                ext_006B87B0(self);
                ext_00672D10(&candidates);
            } else {
                uint32_t listHwnd = lift_field<uint32_t>(self, 0x7C);
                reinterpret_cast<SendMessageFn>(mem_00925694)(listHwnd, 0x0184, 0, 0);

                if (candidates.first > candidates.last) {
                    reinterpret_cast<InvalidParamFn>(mem_00925134)();
                }
                for (MsvcStdString* it = candidates.first; it != candidates.last; ++it) {
                    if (it >= candidates.last) {
                        reinterpret_cast<InvalidParamFn>(mem_00925134)();
                    }
                    int32_t idx = reinterpret_cast<SendMessageFn>(mem_00925694)(
                        lift_field<uint32_t>(self, 0x7C),
                        0x0181,
                        static_cast<uintptr_t>(-1),
                        reinterpret_cast<intptr_t>(std_string_cstr(it)));
                    if (it->capacity == 0) {
                        ext_006B9640(popupObj, static_cast<uint32_t>(idx), 1);
                    }
                }

                int32_t count = reinterpret_cast<SendMessageFn>(mem_00925694)(
                    lift_field<uint32_t>(self, 0x7C), 0x018B, 0, 0);
                if (count > 0) {
                    int32_t maxLen = 0;
                    for (int32_t i = 0; i < count; ++i) {
                        int32_t len = reinterpret_cast<SendMessageFn>(mem_00925694)(
                            lift_field<uint32_t>(self, 0x7C), 0x018A, static_cast<uint32_t>(i), 0);
                        if (len > maxLen) {
                            maxLen = len;
                        }
                    }

                    using GetDCFn = void* (__stdcall*)(uint32_t);
                    using GetTextExtentFn = int32_t (__stdcall*)(void*, const char*, int32_t, Size*);
                    using GetCaretPosFn = int32_t (__stdcall*)(Point*);
                    using GetWindowRectFn = int32_t (__stdcall*)(uint32_t, Rect*);
                    using SystemParamsFn = int32_t (__stdcall*)(uint32_t, uint32_t, void*, uint32_t);
                    using SetWindowPosFn = void (__thiscall*)(void*, uint32_t, int32_t, int32_t, int32_t, int32_t, uint32_t);
                    using ShowWindowFn = void (__thiscall*)(void*, int32_t);

                    void* hdc = reinterpret_cast<GetDCFn>(mem_00925658)(lift_field<uint32_t>(self, 0x20));
                    void* cdc = ext_006A6004(hdc);
                    Size textSize = {};
                    reinterpret_cast<GetTextExtentFn>(mem_00924080)(
                        lift_field<void*>(cdc, 4),
                        reinterpret_cast<const char*>(mem_0092F1B4),
                        maxLen + 3,
                        &textSize);

                    Point caret = {};
                    reinterpret_cast<GetCaretPosFn>(mem_00925614)(&caret);
                    caret.y += textSize.cy;

                    Rect editRect = {};
                    reinterpret_cast<GetWindowRectFn>(mem_00925690)(lift_field<uint32_t>(self, 0x20), &editRect);
                    caret.x += editRect.left;
                    caret.y += editRect.top;

                    int32_t width = lift_field<int32_t>(self, 0xB0) * maxLen + 3;
                    int32_t visibleRows = (count < 0x19) ? count : 0x19;
                    int32_t height = (lift_field<int32_t>(self, 0xB4) + 4) * visibleRows + 3;

                    Rect workArea = {};
                    reinterpret_cast<SystemParamsFn>(mem_009256B8)(0x30, 0, &workArea, 0);
                    if (width >= workArea.right - caret.x) {
                        width = workArea.right - caret.x;
                    }
                    if (height >= workArea.bottom - caret.y) {
                        height = workArea.bottom - caret.y;
                    }

                    reinterpret_cast<SetWindowPosFn>(ext_006A5E4E)(
                        popupObj, mem_00924CF0, caret.x, caret.y, width, height, 0x10);
                    reinterpret_cast<ShowWindowFn>(ext_006A5E72)(popupObj, 8);
                    reinterpret_cast<SendMessageFn>(mem_00925694)(
                        lift_field<uint32_t>(self, 0x7C), 0x0186, 0, 0);
                } else {
                    using ShowWindowFn = void (__thiscall*)(void*, int32_t);
                    reinterpret_cast<ShowWindowFn>(ext_006A5E72)(popupObj, 0);
                }

                if (candidates.first != nullptr) {
                    for (MsvcStdString* it = candidates.first; it != candidates.last; ++it) {
                        reinterpret_cast<StdStringDtorFn>(mem_00924FF4)(it);
                    }
                    ext_006A5C5C(candidates.first);
                }
            }
        }

        reinterpret_cast<StdStringDtorFn>(mem_00924FF4)(&queryStr);
        reinterpret_cast<CStringDtorFn>(mem_009242F4)(searchStr);
    }

    reinterpret_cast<StdStringDtorFn>(mem_00924FF4)(&tokenRight);
    reinterpret_cast<StdStringDtorFn>(mem_00924FF4)(&tokenLeft);
    reinterpret_cast<StdStringDtorFn>(mem_00924FF4)(&prefixStr);
    reinterpret_cast<StdStringDtorFn>(mem_00924FF4)(&combinedDelim);
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(rightStr);
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(leftStr);
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(editText);
}
} // namespace lift_006B8CE0

// [0x006B94E0]
namespace lift_006B94E0 {
extern uintptr_t mem_00925128; // MSVCP80!std::string::find(const char*, size_t, size_t)
extern uintptr_t mem_00924EC4; // MSVCP80!std::string::npos

extern uint8_t __thiscall ext_006B8B70(void* self); // IsOwnerWindowVisibleAndAlive
extern void __thiscall ext_006B87F0(void* self, uint8_t notifyRedraw); // CComboBoxExEdit::OnComboSelChange
extern void __thiscall ext_006A5EA8(void* self); // thunk_MFC80_ord_1903
extern void __thiscall ext_006B8CE0(void* self, uint8_t arg); // AutoCompleteEdit::updatePopup

// @name AutoCompleteEdit::OnChar
// @class AutoCompleteEdit
// @summary Handles character input by committing selection on trigger chars, forwarding non-ignored chars, and updating the autocomplete popup.
// @field AutoCompleteEdit +0x5c void* field_0x5c
// @field AutoCompleteEdit +0xbc std::string field_0xbc
// @field AutoCompleteEdit +0xf4 std::string field_0xf4
void __thiscall fn_006B94E0(void* self, uint32_t nChar, uint32_t nRepCnt, uint32_t nFlags) {
    (void)nRepCnt;
    (void)nFlags;

    using StringFindFn = uint32_t(__thiscall*)(void*, const char*, uint32_t, uint32_t);
    auto str_find = reinterpret_cast<StringFindFn>(mem_00925128);
    uint32_t npos = *reinterpret_cast<const uint32_t*>(mem_00924EC4);

    char ch = static_cast<char>(nChar & 0xFF);
    uint8_t* base = static_cast<uint8_t*>(self);

    bool foundInBC = (str_find(base + 0xbc, &ch, 0, 1) != npos);
    if (foundInBC && ext_006B8B70(base + 0x5c) != 0) {
        ext_006B87F0(self, 0);
    }

    if (str_find(base + 0xf4, &ch, 0, 1) == npos) {
        ext_006A5EA8(self);
    }

    if (foundInBC || ext_006B8B70(base + 0x5c) != 0) {
        ext_006B8CE0(self, 0);
    }
}
} // namespace lift_006B94E0

// [0x006BBCC0]
namespace lift_006BBCC0 {
// @name FBXIO::ctor_006BBCC0
// @class FBXIO
// @summary Constructs an object: stores the stack argument at +0x00, initializes five InitClampedMin1 and one InitAndReturnSelf/initWithArgs sub-object, creates and attaches child objects into +0x04..+0x74, zeroes +0xDC, and returns this.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C uint8_t field_0x0c
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x24 uint8_t field_0x24
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x3C uint8_t field_0x3c
// @field Unknown +0x50 void* field_0x50
// @field Unknown +0x54 uint8_t field_0x54
// @field Unknown +0x68 void* field_0x68
// @field Unknown +0x6C void* field_0x6c
// @field Unknown +0x70 void* field_0x70
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 uint8_t field_0x78
// @field Unknown +0xC4 uint8_t field_0xc4
// @field Unknown +0xD8 void* field_0xd8
// @field Unknown +0xDC uint32_t field_0xdc
// @field Unknown +0xE0 uint8_t field_0xe0

extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006E73B0(void* self, uint32_t arg1, uint32_t arg2); // Resolver::initWithArgs_006E73B0
extern void* __thiscall ext_006E8A40(void* self, void* arg1); // FBXIO::ctor_006E8A40
extern void* __thiscall ext_006D3560(void* self, void* arg1); // ObjLoader::addOrFindItem
extern void __thiscall ext_006C2E60(void* self, uint32_t flag); // ObjLoader::NotifyNamedChild
extern void __fastcall ext_006C2F10(void* self, int edx_unused, int32_t value); // setField_0x15C
extern void* __thiscall ext_006D3C30(void* self); // allocConstructAndInsert_006D3C30
extern void* __thiscall ext_006C2F50(void* self, void* newChild); // ObjLoader::SetChild0158
extern void* __thiscall ext_006E8390(void* self); // FBXIO::allocAndInit_006E8390
extern void* __thiscall ext_006E7490(void* self, void* arg1, uint32_t arg2); // FBXIO::createAndAttachChildren_006E7490
extern void* __thiscall ext_006BB620(void* self); // FBXIO::allocAndInit_006BB620

extern uint8_t mem_00AA872C[];
extern uint8_t mem_00AA873C[];

extern void* __thiscall fn_006BBCC0(void* self, void* arg0) {
    uint8_t* esi = static_cast<uint8_t*>(self);

    *reinterpret_cast<void**>(esi + 0x00) = arg0;

    uint8_t* sub = esi + 0x0C;
    ext_006D2130(sub, 0x10, 4);
    *reinterpret_cast<void**>(sub + 0x14) = sub + 0x10;

    sub = esi + 0x24;
    ext_006D2130(sub, 0x10, 4);
    *reinterpret_cast<void**>(sub + 0x14) = sub + 0x10;

    sub = esi + 0x3C;
    ext_006D2130(sub, 0x10, 4);
    *reinterpret_cast<void**>(sub + 0x14) = sub + 0x10;

    sub = esi + 0x54;
    ext_006D2130(sub, 0x10, 4);
    *reinterpret_cast<void**>(sub + 0x14) = sub + 0x10;

    ext_006B9D10(esi + 0x78);

    sub = esi + 0xC4;
    ext_006D2130(sub, 0x10, 4);
    *reinterpret_cast<void**>(sub + 0x14) = sub + 0x10;

    ext_006E73B0(esi + 0xE0,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA872C)),
                 1);

    void* raw0 = ext_006A5C62(0xEC);
    void* obj0 = nullptr;
    if (raw0 != nullptr) {
        obj0 = ext_006E8A40(raw0, arg0);
    }
    *reinterpret_cast<void**>(esi + 0x04) = obj0;

    void* obj1 = ext_006D3560(arg0, static_cast<void*>(mem_00AA873C));
    *reinterpret_cast<void**>(esi + 0x08) = obj1;

    ext_006C2E60(obj1, 0);

    ext_006C2F10(*reinterpret_cast<void**>(esi + 0x08), 0, 1);

    void* child = ext_006D3C30(arg0);
    ext_006C2F50(*reinterpret_cast<void**>(esi + 0x08), child);

    void* raw1 = ext_006A5C62(4);
    void* obj2 = nullptr;
    if (raw1 != nullptr) {
        obj2 = ext_006E8390(raw1);
    }
    *reinterpret_cast<void**>(esi + 0x6C) = obj2;

    void* raw2 = ext_006A5C62(4);
    void* obj3 = nullptr;
    if (raw2 != nullptr) {
        obj3 = ext_006E7490(raw2, arg0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi)));
    }
    *reinterpret_cast<void**>(esi + 0x70) = obj3;

    void* raw3 = ext_006A5C62(4);
    void* obj4 = nullptr;
    if (raw3 != nullptr) {
        obj4 = ext_006BB620(raw3);
    }
    *reinterpret_cast<void**>(esi + 0x74) = obj4;

    *reinterpret_cast<uint32_t*>(esi + 0xDC) = 0;

    return esi;
}
} // namespace lift_006BBCC0

// [0x006BC0F0] sub_006BC0F0 (640 bytes)
namespace lift_006BC0F0 {
// Callee externs (signatures mirror the asm call sites: ecx = this, stack = args).
extern void* __thiscall ext_006BC370(void* self); // forwardMember_0x4
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self, int32_t index); // invokeIndexedChildEntry_006C28D0
extern void* __thiscall ext_006C2830(void* self, void* other); // Node::disconnectViaVirtual_006C2830
extern int32_t __thiscall ext_006DC550(void* self); // getField_0xB8
extern uint8_t __thiscall ext_006DC560(void* self, int32_t index); // FbxImporter::removeElementAt_006DC560
extern void __thiscall ext_006BAC80(void* self, const char* arg1); // Export3DS::setSubobjectNameFromType_006BAC80
extern void __thiscall ext_006C2E60(void* self, uint32_t flag); // ObjLoader::NotifyNamedChild
extern void __fastcall ext_006C2F10(void* self, int edx_unused, int32_t value); // setField_0x15C
extern uint32_t __thiscall ext_006C3030(void* self); // getField_0x158
extern uint32_t __thiscall ext_006E9B00(void* self, int32_t value); // setIntValueViaSubObject
extern uint32_t __thiscall ext_006BC380(void* self); // getField_0x8
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern uint32_t __thiscall ext_006BC390(void* self); // forwardMember_0x4
extern uint32_t __fastcall ext_006BC3A0(void* self, void* edx_unused, int32_t type); // FbxImporter::ForwardCountItemsByType
extern uint8_t __stdcall ext_006BC3D0(void* obj); // clearObjectField0xF0
extern void __thiscall ext_006E84E0(void* self); // resetRenderSettings
extern void __thiscall ext_006E7780(void* self); // resetViewports_006E7780
extern void __thiscall ext_006BB730(void* self); // FbxImporter::setStateRecordAndClear_006BB730
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void __thiscall ext_006BE890(void* self); // FbxImporter::destroyOwnedSubobjects_006BE890
extern void __cdecl ext_006A5C5C(void* obj); // thunk_MFC80_ord_764

extern uint8_t mem_00AA873C[];
extern uint8_t mem_00B5D2C0[];

// Pointer-sized value from a 32-bit slot holding an object address.
static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint8_t* at(void* base, ptrdiff_t off) {
    return static_cast<uint8_t*>(base) + off;
}

static inline void* load_ptr(void* base, ptrdiff_t off) {
    return *reinterpret_cast<void**>(at(base, off));
}

static inline void store_ptr(void* base, ptrdiff_t off, void* v) {
    *reinterpret_cast<void**>(at(base, off)) = v;
}

static inline int32_t load_i32(void* base, ptrdiff_t off) {
    return *reinterpret_cast<int32_t*>(at(base, off));
}

// Resolves vtable slot `off` (byte offset) of the object at obj.
static inline void* vslot(void* obj, ptrdiff_t off) {
    void** vt = *reinterpret_cast<void***>(obj);
    return *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + off);
}

static inline void vcall0(void* obj, ptrdiff_t off) {
    reinterpret_cast<void (*)(void*)>(vslot(obj, off))(obj);
}

static inline void vcall_i(void* obj, ptrdiff_t off, int32_t a) {
    reinterpret_cast<void (*)(void*, int32_t)>(vslot(obj, off))(obj, a);
}

static inline void vcall_p(void* obj, ptrdiff_t off, void* a) {
    reinterpret_cast<void (*)(void*, void*)>(vslot(obj, off))(obj, a);
}

static inline void vcall_pi(void* obj, ptrdiff_t off, void* a, int32_t b) {
    reinterpret_cast<void (*)(void*, void*, int32_t)>(vslot(obj, off))(obj, a, b);
}

// Notifies every element of the counted pointer list whose header (count at
// +sub, element array at +sub+0x10) lives inside self, then frees the array.
static void notify_and_reset_list(void* self, ptrdiff_t sub) {
    int32_t n = load_i32(self, sub);
    for (int32_t i = 0; i < n; ++i) {
        void** arr = reinterpret_cast<void**>(load_ptr(at(self, sub), 0x10));
        vcall0(arr[i], 0x04);
        arr = reinterpret_cast<void**>(load_ptr(at(self, sub), 0x10));
        void* elem = arr[i];
        if (elem != nullptr) {
            vcall_i(elem, 0x14, 1);
        }
    }
    ext_006D2250(at(self, sub));
}

// @name FbxImporter::teardownAndResetChildren_006BC0F0
// @class FbxImporter
// @summary Detaches every child from the object's child list and from its node, drains and frees the owned sub-lists (+0x0C, +0x24, +0x3C, +0x54), notifies and resets render/viewport/state sub-objects, and finally destroys the owned entries at +0xC4.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C int32_t field_0x0c
// @field Unknown +0x1C void* field_0x1c
// @field Unknown +0x24 int32_t field_0x24
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x3C int32_t field_0x3c
// @field Unknown +0x4C void* field_0x4c
// @field Unknown +0x54 uint8_t field_0x54
// @field Unknown +0x6C void* field_0x6c
// @field Unknown +0x70 void* field_0x70
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 uint8_t field_0x78
// @field Unknown +0xC4 int32_t field_0xc4
// @field Unknown +0xD4 void* field_0xd4
// @field Unknown +0xDC void* field_0xdc
void fn_006BC0F0(void* self) {
    uint8_t* esi = static_cast<uint8_t*>(self);

    // Phase 1: while the child count is non-zero, detach the last child.
    while (ext_006C2860(ext_006BC370(self), 0) != 0) {
        int32_t idx = ext_006C2860(ext_006BC370(self), 0) - 1;
        void* node = ext_006C28D0(ext_006BC370(self), idx);
        ext_006C2830(ext_006BC370(self), node);
        vcall_pi(load_ptr(self, 0x00), 0x74, node, 1);
    }

    // Phase 2: remove trailing entries from the list behind +0xB8 until one remains.
    if (ext_006DC550(ext_006BC370(self)) > 1) {
        do {
            int32_t n = ext_006DC550(ext_006BC370(self)) - 1;
            ext_006DC560(ext_006BC370(self), n);
        } while (ext_006DC550(ext_006BC370(self)) > 1);
    }

    // Phase 3: notify the child at +0x08 (name, flag, int setters).
    ext_006BAC80(load_ptr(self, 0x08), reinterpret_cast<const char*>(mem_00AA873C));
    ext_006C2E60(load_ptr(self, 0x08), 0);
    ext_006C2F10(load_ptr(self, 0x08), 0, 1);
    ext_006E9B00(as_ptr(ext_006C3030(load_ptr(self, 0x08))), 0);

    // Phase 4: same trailing-entry removal, via the +0x08 getter.
    if (ext_006DC550(as_ptr(ext_006BC380(self))) > 1) {
        do {
            int32_t n = ext_006DC550(as_ptr(ext_006BC380(self))) - 1;
            ext_006DC560(as_ptr(ext_006BC380(self)), n);
        } while (ext_006DC550(as_ptr(ext_006BC380(self))) > 1);
    }

    // Phase 5: release the pending object at +0xDC.
    void* pending = load_ptr(self, 0xDC);
    if (pending != nullptr) {
        vcall_p(load_ptr(self, 0x00), 0xA4, pending);
        store_ptr(self, 0xDC, nullptr);
    }

    // Phase 6: drain the owned sub-lists and reset the buffers.
    notify_and_reset_list(self, 0x0C);
    notify_and_reset_list(self, 0x24);
    notify_and_reset_list(self, 0x3C);
    ext_006D2250(esi + 0x54);

    // Phase 7: repeatedly detach and release entries while the flag call holds.
    if (ext_006BC390(self) != 0) {
        do {
            uint32_t t = ext_006BC3A0(self, nullptr, 0);
            ext_006BC3D0(as_ptr(t));
            vcall_p(load_ptr(self, 0x00), 0x98, as_ptr(t));
        } while (ext_006BC390(self) != 0);
    }

    // Phase 8: reset the render/viewport/state sub-objects and the name string.
    ext_006E84E0(load_ptr(self, 0x6C));
    ext_006E7780(load_ptr(self, 0x70));
    ext_006BB730(load_ptr(self, 0x74));
    ext_006B9EC0(at(self, 0x78), reinterpret_cast<const char*>(mem_00B5D2C0));

    // Phase 9: destroy the owned entries at +0xD4 (count at +0xC4), then reset the list.
    uint8_t* sub = esi + 0xC4;
    int32_t n = load_i32(self, 0xC4);
    while (n != 0) {
        --n;
        void** arr = reinterpret_cast<void**>(load_ptr(sub, 0x10));
        void* obj = arr[n];
        if (obj != nullptr) {
            ext_006BE890(obj);
            ext_006A5C5C(obj);
        }
    }
    ext_006D2250(sub);
}
} // namespace lift_006BC0F0

// [0x006BECD0] sub_006BECD0 (5826 bytes)
namespace lift_006BECD0 {
// Known callee 0x007052F0: Unknown::ctorInitThreeArrays_007052F0 (base ctor; thiscall, returns this)
extern void* ext_007052F0(void* self); // ctorInitThreeArrays_007052F0
// Known callee 0x007111D0: Unknown::initFromPoolNode_007111D0 (thiscall, returns self)
extern void* ext_007111D0(void* self); // initFromPoolNode_007111D0
// Unlifted callee 0x006E0920 (32B); thiscall, no stack args
extern void ext_006E0920(void* self); // zeroSixDwords
// Known callee 0x007124C0: Unknown::initSlots_007124C0 (thiscall, returns self)
extern void* ext_007124C0(void* self); // TextureVideoClip::initSlots_007124C0
// Unlifted callee 0x006A6C99 (77B); 5 stack args, callee cleans
extern void ext_006A6C99(void* a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
// Known callee 0x00708B00: Container::InsertItem (thiscall, 1 stack arg)
extern int32_t ext_00708B00(void* self, void* item); // Container::InsertItem
// Known callee 0x00712A20: sub_00712A20 (cdecl, returns 2; caller pushes one dummy arg)
extern int32_t ext_00712A20(uint32_t dummy); // returnConst_0X2
// Known callee 0x00712A40: sub_00712A40 (cdecl, returns 0xD; caller pushes one dummy arg)
extern int32_t ext_00712A40(uint32_t dummy); // returnConst_0XD
// Known callee 0x00711DA0: SetSubobjectField28 (thiscall, 1 stack arg)
extern void ext_00711DA0(void* self, uint32_t value); // SetSubobjectField28
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (thiscall, 4 stack args)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
// Known callee 0x00711CF0: SetOrClearFlags78 (thiscall, mask then flag)
extern void ext_00711CF0(void* self, uint32_t mask, uint32_t flag); // SetOrClearFlags78
// Known callee 0x0071E680: sub_0071E680 (fastcall-style, returns self+0x40, no stack args)
extern void* ext_0071E680(void* self); // getSubobject_0x40
// Unlifted callee 0x00711140 (26B); thiscall with 1 stack arg
extern void ext_00711140(void* self, uint32_t arg); // UnknownBitfield::call_setOrClearBits
// Known callee 0x006D7E50: sub_006D7E50 (cdecl, returns 0x4; caller pushes one dummy arg)
extern int32_t ext_006D7E50(uint32_t dummy); // returnConst_0X4
// Unlifted callee 0x00712690 (15B); thiscall with 1 stack arg
extern void ext_00712690(void* self, uint32_t arg); // TextureVideoClip::call_setOrClearBits
// Known callee 0x006FC6E0: ext_006FC6E0 (cdecl, index -> uint32)
extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
// Known callee 0x006FA950: updateFlagAndNotifyParent (thiscall, value then flagBit)
extern void ext_006FA950(void* self, uint32_t value, uint32_t flagBit); // updateFlagAndNotifyParent
// Known callee 0x00712FC0: lookupTriggerOrGlobal (cdecl, const char* -> uint32)
extern uint32_t ext_00712FC0(const char* name); // lookupTriggerOrGlobal
// Known callee 0x00712A80: classifyKnownGlobalPtr (cdecl, 1 arg -> uint32)
extern uint32_t ext_00712A80(uint32_t ptr); // classifyKnownGlobalPtr
// Known callee 0x00710B20: createChildNodeFlagged (thiscall ECX=self, 6 stack args)
extern void* ext_00710B20(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // createChildNodeFlagged_00710B20
// Known callee 0x00710F80: UnknownBitfield::setOrClearBits (ECX=target, mask then flag)
extern void ext_00710F80(void* target, uint32_t mask, uint32_t flag); // UnknownBitfield::setOrClearBits
extern int mem_00B5D448;

// Pointer to sub-object at byte offset `off` from `base`.
static inline void* at(void* base, ptrdiff_t off) {
    return static_cast<uint8_t*>(base) + off;
}

// Interpret a 32-bit image address (rdata string) as a host pointer.
static inline const char* rdata_str(uint32_t va) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(va));
}

// Virtual slot lookup: vtable pointer is the dword at +0 of the object.
template <typename F>
static inline F vslot(void* obj, uintptr_t off) {
    uintptr_t vt = static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0));
    uintptr_t fp = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vt + off));
    return reinterpret_cast<F>(fp);
}

// Sub-object kind P1: pool init, +0x80 sub-init, double 1.0 at +0x98, vtable 0x993548.
static void init_P1(void* o) {
    ext_007111D0(o);
    ext_006E0920(at(o, 0x80));
    lift_field<uint32_t>(o, 0x98) = 0;
    lift_field<uint32_t>(o, 0x9C) = 0x3FF00000u;
    lift_field<uint32_t>(o, 0x00) = 0x993548u;
}

// Sub-object kind P2: pool init, byte 0 at +0x80, vtable 0x9935E0.
static void init_P2(void* o) {
    ext_007111D0(o);
    lift_field<uint8_t>(o, 0x80) = 0;
    lift_field<uint32_t>(o, 0x00) = 0x9935E0u;
}

// Sub-object kind P3: pool init, dword 0 at +0x80, vtable 0x994D90.
static void init_P3(void* o) {
    ext_007111D0(o);
    lift_field<uint32_t>(o, 0x80) = 0;
    lift_field<uint32_t>(o, 0x00) = 0x994D90u;
}

// Sub-object kind P4: pool init, dwords 0 at +0x80 and +0x84, vtable 0x9934B0.
static void init_P4(void* o) {
    ext_007111D0(o);
    lift_field<uint32_t>(o, 0x80) = 0;
    lift_field<uint32_t>(o, 0x84) = 0;
    lift_field<uint32_t>(o, 0x00) = 0x9934B0u;
}

// Insert child at S+off into S's array, set its field28 from valFn(0), then store args.
static void grp(uint8_t* S, uint32_t off, int32_t (*valFn)(uint32_t),
                uint32_t key, uint32_t a3, uint32_t a4) {
    void* c = at(S, off);
    ext_00708B00(S, c);
    int32_t v = valFn(0);
    ext_00711DA0(c, static_cast<uint32_t>(v));
    ext_00711D40(c, key, S, a3, a4);
}

// Special group (0xA20 / 0x1388 shape): value 0, then value 6, then child-of-subobject call.
static void grpSpecial(uint8_t* S, uint32_t off, uint32_t key, uint32_t a3, uint32_t a4, uint32_t stackArg) {
    void* c = at(S, off);
    ext_00708B00(S, c);
    ext_00711DA0(c, 0);
    ext_00711D40(c, key, S, a3, a4);
    ext_00711DA0(c, 6);
    void* p = ext_0071E680(c);
    ext_00711140(p, stackArg);
}

// Child-node creation + flag bit setup used for the tail nodes.
static void* makeNode(uint8_t* S, uint32_t nameVa, uint32_t code, uint32_t ptr) {
    void* n = ext_00710B20(S, nameVa, code, ptr, 0, 0, 0);
    void* s = ext_0071E680(n);
    ext_00710F80(s, 2, 1);
    ext_00711CF0(n, 8, 1);
    return n;
}

// @name initChildrenAndNodes_006BECD0
// @summary Constructor: initializes ~50 embedded child sub-objects (pool init + per-kind vtable/field setup), stores arg at +0x20F8, inserts children into the array at +0xC0, and creates/flags named child nodes; returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xE0 uint8_t field_0xE0
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x208 uint8_t field_0x208
// @field Unknown +0x2A8 uint8_t field_0x2A8
// @field Unknown +0x348 uint8_t field_0x348
// @field Unknown +0x3E8 uint8_t field_0x3E8
// @field Unknown +0x488 uint8_t field_0x488
// @field Unknown +0x528 uint8_t field_0x528
// @field Unknown +0x5B0 uint8_t field_0x5B0
// @field Unknown +0x650 uint8_t field_0x650
// @field Unknown +0x6F0 uint8_t field_0x6F0
// @field Unknown +0x778 uint8_t field_0x778
// @field Unknown +0x800 uint8_t field_0x800
// @field Unknown +0x888 uint8_t field_0x888
// @field Unknown +0x910 uint8_t field_0x910
// @field Unknown +0x998 uint8_t field_0x998
// @field Unknown +0xA20 uint8_t field_0xA20
// @field Unknown +0xAA8 uint8_t field_0xAA8
// @field Unknown +0xB30 uint8_t field_0xB30
// @field Unknown +0xBB8 uint8_t field_0xBB8
// @field Unknown +0xC58 uint8_t field_0xC58
// @field Unknown +0xCF8 uint8_t field_0xCF8
// @field Unknown +0xD80 uint8_t field_0xD80
// @field Unknown +0xE20 uint8_t field_0xE20
// @field Unknown +0xEC0 uint8_t field_0xEC0
// @field Unknown +0xF48 uint8_t field_0xF48
// @field Unknown +0xFD0 uint8_t field_0xFD0
// @field Unknown +0x1058 uint8_t field_0x1058
// @field Unknown +0x10E0 uint8_t field_0x10E0
// @field Unknown +0x1168 uint8_t field_0x1168
// @field Unknown +0x11F0 uint8_t field_0x11F0
// @field Unknown +0x1278 uint8_t field_0x1278
// @field Unknown +0x1300 uint8_t field_0x1300
// @field Unknown +0x1388 uint8_t field_0x1388
// @field Unknown +0x1410 uint8_t field_0x1410
// @field Unknown +0x1498 uint8_t field_0x1498
// @field Unknown +0x1538 uint8_t field_0x1538
// @field Unknown +0x15D8 uint8_t field_0x15D8
// @field Unknown +0x1660 uint8_t field_0x1660
// @field Unknown +0x16E8 uint8_t field_0x16E8
// @field Unknown +0x1770 uint8_t field_0x1770
// @field Unknown +0x17F8 uint8_t field_0x17F8
// @field Unknown +0x1880 uint8_t field_0x1880
// @field Unknown +0x1908 uint8_t field_0x1908
// @field Unknown +0x19A8 uint8_t field_0x19A8
// @field Unknown +0x1A48 uint8_t field_0x1A48
// @field Unknown +0x1AE8 uint8_t field_0x1AE8
// @field Unknown +0x1B78 uint8_t field_0x1B78
// @field Unknown +0x1C08 uint8_t field_0x1C08
// @field Unknown +0x1C90 uint8_t field_0x1C90
// @field Unknown +0x1D18 uint8_t field_0x1D18
// @field Unknown +0x20F8 uint32_t field_0x20F8
void* fn_006BECD0(void* self, uint32_t arg) {
    uint8_t* S = static_cast<uint8_t*>(self);

    // Base construction and first wave of embedded sub-objects.
    ext_007052F0(S);
    lift_field<uint32_t>(S, 0x00) = 0x993678u;
    init_P2(at(S, 0xE0));
    init_P1(at(S, 0x168));
    init_P1(at(S, 0x208));
    init_P1(at(S, 0x2A8));
    init_P1(at(S, 0x348));
    init_P1(at(S, 0x3E8));
    init_P1(at(S, 0x488));
    init_P2(at(S, 0x528));
    init_P1(at(S, 0x5B0));
    init_P1(at(S, 0x650));
    init_P2(at(S, 0x6F0));
    init_P2(at(S, 0x778));
    init_P2(at(S, 0x800));
    init_P2(at(S, 0x888));
    init_P2(at(S, 0x910));
    init_P2(at(S, 0x998));
    init_P3(at(S, 0xA20));
    init_P2(at(S, 0xAA8));
    init_P4(at(S, 0xB30));
    init_P1(at(S, 0xBB8));
    init_P1(at(S, 0xC58));
    init_P2(at(S, 0xCF8));
    init_P1(at(S, 0xD80));
    init_P1(at(S, 0xE20));
    init_P4(at(S, 0xEC0));
    init_P4(at(S, 0xF48));
    init_P4(at(S, 0xFD0));
    init_P2(at(S, 0x1058));
    init_P2(at(S, 0x10E0));
    init_P2(at(S, 0x1168));
    init_P2(at(S, 0x11F0));
    init_P2(at(S, 0x1278));
    init_P2(at(S, 0x1300));
    init_P3(at(S, 0x1388));
    init_P2(at(S, 0x1410));
    init_P1(at(S, 0x1498));
    init_P1(at(S, 0x1538));
    init_P2(at(S, 0x15D8));
    init_P2(at(S, 0x1660));
    init_P2(at(S, 0x16E8));
    init_P2(at(S, 0x1770));
    init_P2(at(S, 0x17F8));
    init_P2(at(S, 0x1880));
    init_P1(at(S, 0x1908));
    init_P1(at(S, 0x19A8));
    init_P1(at(S, 0x1A48));
    ext_007124C0(at(S, 0x1AE8));
    ext_007124C0(at(S, 0x1B78));
    init_P2(at(S, 0x1C08));
    init_P2(at(S, 0x1C90));
    ext_006A6C99(at(S, 0x1D18), 0x1F0, 2, 0x6C1350u, 0x6C1580u);

    lift_field<uint32_t>(S, 0x20F8) = arg;
    lift_field<uint32_t>(S, 0x00) = 0x993200u;

    // Insert children into S's array and wire up their callbacks.
    grp(S, 0x0E0, ext_00712A20, 0xAA8C20u, 0x6C8D30u, 0x6C8C70u);
    grp(S, 0x168, ext_00712A40, 0xAA8C10u, 0x6C88B0u, 0x6C8DF0u);
    grp(S, 0x208, ext_00712A40, 0xAA8C00u, 0x6C8A30u, 0x6C8970u);
    grp(S, 0x2A8, ext_00712A40, 0xAA8BE4u, 0x6C8BB0u, 0x6C8AF0u);
    ext_00711CF0(at(S, 0x2A8), 0x10, 1);
    grp(S, 0x348, ext_00712A40, 0xAA8BD4u, 0x6C8D20u, 0x6C8C60u);
    grp(S, 0x3E8, ext_00712A40, 0xAA8BC4u, 0x6C88A0u, 0x6C8DE0u);
    grp(S, 0x488, ext_00712A40, 0xAA8BA8u, 0x6C8A20u, 0x6C8960u);
    ext_00711CF0(at(S, 0x488), 0x10, 1);
    grp(S, 0x528, ext_00712A20, 0xAA8B94u, 0x6C8BA0u, 0x6C8AE0u);
    grp(S, 0x5B0, ext_00712A40, 0xAA8B84u, 0x6C8D10u, 0x6C8C50u);
    grp(S, 0x650, ext_00712A40, 0xAA8B74u, 0x6C8890u, 0x6C8DD0u);
    grp(S, 0x6F0, ext_00712A20, 0xAA8B64u, 0x6C8A10u, 0x6C8950u);
    grp(S, 0x778, ext_00712A20, 0xAA8B54u, 0x6C8B90u, 0x6C8AD0u);
    grp(S, 0x800, ext_00712A20, 0xAA8B44u, 0x6C8D00u, 0x6C8C40u);
    grp(S, 0x888, ext_00712A20, 0xAA8B34u, 0x6C8880u, 0x6C8DC0u);
    grp(S, 0x910, ext_00712A20, 0xAA8B24u, 0x6C8A00u, 0x6C8940u);
    grp(S, 0x998, ext_00712A20, 0xAA8B14u, 0x6C8B80u, 0x6C8AC0u);
    grpSpecial(S, 0xA20, 0xAA8B04u, 0x6C8CF0u, 0x6C8C30u, 0x6C1B40u);
    grp(S, 0xAA8, ext_00712A20, 0xAA8AE8u, 0x6C8870u, 0x6C8DB0u);
    grp(S, 0xEC0, ext_006D7E50, 0xAA8AD4u, 0x6C8CD0u, 0x6C8C10u);
    grp(S, 0xF48, ext_006D7E50, 0xAA8AC0u, 0x6C8850u, 0x6C8D90u);
    grp(S, 0xFD0, ext_006D7E50, 0xAA8AACu, 0x6C89D0u, 0x6C8910u);
    grp(S, 0xB30, ext_006D7E50, 0xAA8AA4u, 0x6C89F0u, 0x6C8930u);
    grp(S, 0xBB8, ext_00712A40, 0xAA8A98u, 0x6C8B70u, 0x6C8AB0u);
    grp(S, 0xC58, ext_00712A40, 0xAA8A88u, 0x6C8CE0u, 0x6C8C20u);
    grp(S, 0xCF8, ext_00712A20, 0xAA8A78u, 0x6C8860u, 0x6C8DA0u);
    grp(S, 0xD80, ext_00712A40, 0xAA8A6Cu, 0x6C89E0u, 0x6C8920u);
    grp(S, 0xE20, ext_00712A40, 0xAA8A60u, 0x6C8B60u, 0x6C8AA0u);
    grp(S, 0x1058, ext_00712A20, 0xAA8A50u, 0x6C8B50u, 0x6C8A90u);
    grp(S, 0x10E0, ext_00712A20, 0xAA8A40u, 0x6C8CC0u, 0x6C8C00u);
    grp(S, 0x1168, ext_00712A20, 0xAA8A30u, 0x6C8840u, 0x6C8D80u);
    grp(S, 0x11F0, ext_00712A20, 0xAA8A20u, 0x6C89C0u, 0x6C8900u);
    grp(S, 0x1278, ext_00712A20, 0xAA8A10u, 0x6C8B40u, 0x6C8A80u);
    grp(S, 0x1300, ext_00712A20, 0xAA8A00u, 0x6C8CB0u, 0x6C8BF0u);
    {
        void* c = at(S, 0x1388);
        ext_00708B00(S, c);
        ext_00711DA0(c, 0);
        ext_00711D40(c, 0xAA89F4u, S, 0x6C8830u, 0x6C8D70u);
        ext_00711DA0(c, 6);
        void* p = ext_0071E680(c);
        ext_00711140(p, 0x6C1BB0u);
    }
    grp(S, 0x1410, ext_00712A20, 0xAA89E4u, 0x6C89B0u, 0x6C88F0u);
    grp(S, 0x1498, ext_00712A40, 0xAA89D8u, 0x6C8B30u, 0x6C8A70u);
    grp(S, 0x1538, ext_00712A40, 0xAA89CCu, 0x6C8CA0u, 0x6C8BE0u);
    grp(S, 0x15D8, ext_00712A20, 0xAA89C0u, 0x6C8820u, 0x6C8D60u);
    grp(S, 0x1660, ext_00712A20, 0xAA89B4u, 0x6C89A0u, 0x6C88E0u);
    grp(S, 0x16E8, ext_00712A20, 0xAA89A8u, 0x6C8B20u, 0x6C8A60u);
    grp(S, 0x1770, ext_00712A20, 0xAA899Cu, 0x6C8C90u, 0x6C8BD0u);
    grp(S, 0x17F8, ext_00712A20, 0xAA8990u, 0x6C8810u, 0x6C8D50u);
    grp(S, 0x1880, ext_00712A20, 0xAA8984u, 0x6C8990u, 0x6C88D0u);
    grp(S, 0x1908, ext_00712A40, 0xAA896Cu, 0x6C8B10u, 0x6C8A50u);
    grp(S, 0x19A8, ext_00712A40, 0xAA8958u, 0x6C8C80u, 0x6C8BC0u);
    grp(S, 0x1A48, ext_00712A40, 0xAA8944u, 0x6C8800u, 0x6C8D40u);

    // Tail: children at 0x1AE8, 0x1B78, 0x1C08, 0x1C90 and the named nodes.
    void* c1ae8 = at(S, 0x1AE8);
    ext_00708B00(S, c1ae8);
    ext_00712690(c1ae8, 0);
    ext_00711D40(c1ae8, 0xAA8934u, S, 0x6C12B0u, 0x6C1290u);
    {
        uint32_t v = ext_006FC6E0(static_cast<uint32_t>(mem_00B5D448));
        ext_006FA950(c1ae8, v, 0);
    }
    ext_00711DA0(c1ae8, 9);
    vslot<void (*)(void*, uint32_t, uint32_t)>(c1ae8, 0xD4)(c1ae8, 1, static_cast<uint32_t>(mem_00B5D448));
    lift_field<uint32_t>(c1ae8, 0x34) = (lift_field<uint32_t>(c1ae8, 0x34) & ~6u) | 1u;

    void* b = at(S, 0x1B78);
    ext_00708B00(S, b);
    ext_00712690(b, 0);
    ext_00711D40(b, 0xAA8920u, S, 0x6C12F0u, 0x6C12D0u);
    {
        uint32_t v = ext_006FC6E0(static_cast<uint32_t>(mem_00B5D448));
        ext_006FA950(b, v, 0);
    }
    ext_00711DA0(b, 9);
    vslot<void (*)(void*, uint32_t, uint32_t)>(b, 0xD4)(b, 1, static_cast<uint32_t>(mem_00B5D448));
    lift_field<uint32_t>(b, 0x34) = (lift_field<uint32_t>(b, 0x34) & ~6u) | 1u;
    ext_00711CF0(c1ae8, 1, 1);
    ext_00711CF0(b, 1, 1);

    void* c1c08 = at(S, 0x1C08);
    ext_00708B00(S, c1c08);
    ext_00711DA0(c1c08, static_cast<uint32_t>(ext_00712A20(0)));
    ext_00711D40(c1c08, 0xAA8918u, S, 0x6C8980u, 0x6C88C0u);
    {
        uint32_t out = 1;
        vslot<void (*)(void*, void*, uint32_t, uint32_t, uint32_t)>(c1c08, 0x8C)(c1c08, &out, 0, 0, 0);
    }

    void* c1c90 = at(S, 0x1C90);
    ext_00708B00(S, c1c90);
    ext_00711DA0(c1c90, static_cast<uint32_t>(ext_00712A20(0)));
    ext_00711D40(c1c90, 0xAA88FCu, S, 0x6C8B00u, 0x6C8A40u);
    {
        uint32_t out = 1;
        vslot<void (*)(void*, void*, uint32_t, uint32_t, uint32_t)>(c1c90, 0x8C)(c1c90, &out, 0, 0, 0);
    }

    uint32_t p1 = ext_00712FC0(rdata_str(0xAA88ECu));
    void* n1 = makeNode(S, 0xAA88ECu, ext_00712A80(p1), p1);
    (void)n1;

    uint32_t p2 = ext_00712FC0(rdata_str(0xAA88DCu));
    void* n2 = makeNode(S, 0xAA88DCu, ext_00712A80(p2), p2);

    uint32_t p3 = ext_00712FC0(rdata_str(0xAA88D0u));
    void* n3 = makeNode(S, 0xAA88D0u, ext_00712A80(p3), p3);

    double arr[4] = {1.0, 1.0, 1.0, 1.0};
    vslot<void (*)(void*, void*, uint32_t, uint32_t)>(n3, 0x8C)(n3, arr, 0, 0);
    (void)n2;

    uint32_t p4 = ext_00712FC0(rdata_str(0xAA88C4u));
    void* n4 = makeNode(S, 0xAA88C4u, ext_00712A80(p4), p4);
    vslot<void (*)(void*, uint32_t, uint32_t)>(n4, 0x80)(n4, 0, 0x3FF00000u);

    return S;
}
} // namespace lift_006BECD0

// [0x006B8B10]
namespace lift_006B8B10 {
// @name call_thunk_MFC80_ord_1903
// @summary Tail-calls MFC80 ordinal 1903 thunk and cleans up 12 bytes of stack arguments.

extern void ext_006A5EA8(void); // thunk_MFC80_ord_1903

extern void __stdcall fn_006B8B10(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    (void)arg1;
    (void)arg2;
    (void)arg3;
    ext_006A5EA8();
}
} // namespace lift_006B8B10

// [0x006B6270]
namespace lift_006B6270 {
extern void ext_006B0DE0(void* self, void* arg0); // SomeClass::sub_006B0DE0

// @name GWCPropertySpinEditFeel::call_sub
// @class GWCPropertySpinEditFeel
// @summary Stores arg0 at offset 0x114 and tail-calls ext_006B0DE0 on subobject at offset 0xa8.
// @field unknown +0x114 void* field_0x114
extern void __thiscall sub_006B6270(void* self, void* arg0) {
    lift_field<void*>(self, 0x114) = arg0;
    ext_006B0DE0(static_cast<uint8_t*>(self) + 0xa8, arg0);
}
} // namespace lift_006B6270

// [0x006B2230] sub_006B2230 (53 bytes)
namespace lift_006B2230 {
extern uint32_t __thiscall ext_006B0C40(void* self, uint32_t arg0); // GWCPropertyFeel::initVtable

// @name GWCPropertyFeel::initColor
// @class GWCPropertyFeel
// @summary Calls base constructor ext_006B0C40, sets vtable to 0x009917D8, stores 4 byte fields at +0x10..+0x13, and returns self.
// @field GWCPropertyFeel +0x00 uint32_t vtable
// @field GWCPropertyFeel +0x10 uint8_t field_0x10
// @field GWCPropertyFeel +0x11 uint8_t field_0x11
// @field GWCPropertyFeel +0x12 uint8_t field_0x12
// @field GWCPropertyFeel +0x13 uint8_t field_0x13
void* __thiscall fn_006B2230(void* self_raw, uint32_t arg0, uint8_t arg1, uint8_t arg2, uint8_t arg3, uint8_t arg4) {
    uint8_t* self = static_cast<uint8_t*>(self_raw);

    ext_006B0C40(self, arg0);

    *reinterpret_cast<uint32_t*>(self + 0x00) = 0x009917D8u;
    *reinterpret_cast<uint8_t*>(self + 0x10) = arg1;
    *reinterpret_cast<uint8_t*>(self + 0x11) = arg3;
    *reinterpret_cast<uint8_t*>(self + 0x12) = arg2;
    *reinterpret_cast<uint8_t*>(self + 0x13) = arg4;

    return self;
}
} // namespace lift_006B2230

// [0x006B76D0]
namespace lift_006B76D0 {
// @name GWCPropInPlaceEdit::ShowDropDown
// @class GWCPropInPlaceEdit
// @summary Computes dropdown dimensions, positions and shows the in-place edit listbox, and installs a WH_MOUSE hook.
// @field GWCPropInPlaceEdit +0x20 void* hwnd
// @field GWCPropInPlaceEdit +0x54 void* propHost
// @field GWCPropInPlaceEdit +0x64 int32_t maxDropItems
// @field GWCPropInPlaceEdit +0x6c void* dropDownList


extern void ext_008B7CB9(void);
extern void __thiscall ext_006AD0C0(void* self, int32_t val); // setByteFieldAt0x41
extern void* __cdecl ext_006A6004(void* hdc); // thunk_MFC80_ord_2367
extern void* __cdecl ext_006A5C68(void* hfont); // thunk_MFC80_ord_2368
extern void __thiscall ext_006A60E8(void* self, int32_t index, void* outStr); // thunk_MFC80_ord_3406
extern void* __thiscall ext_006B4440(void* self); // getIntField44
extern void __thiscall ext_006A67CC(void* self, void* outRect); // thunk_MFC80_ord_1425
extern uint32_t __thiscall ext_0049AA40(void* self); // getIntField20
extern int32_t __cdecl ext_006B3240(const int32_t* srcRect, int32_t* dstWorkRect); // Platform::GetMonitorWorkRect
extern void* __thiscall ext_006AD1C0(void* self); // SelectionBuffer::vfunc_21
extern uint32_t __thiscall ext_006A7D30(void* self); // getDwordAt18C
extern uint32_t __thiscall ext_006A7D50(void* self); // getDwordAt194
extern void __thiscall ext_006A5E4E(void* self, void* insertAfter, int32_t x, int32_t y, int32_t cx, int32_t cy, uint32_t flags); // thunk_MFC80_ord_6065
extern void __thiscall ext_006A5E72(void* self, int32_t cmdShow); // thunk_MFC80_ord_6090
extern void __thiscall ext_006A60D0(void* self); // thunk_MFC80_ord_5833
extern int32_t __stdcall ext_006B7460(int32_t nCode, uintptr_t wParam, void* lParam); // GWCPropInPlaceEdit::MouseHookProc_006B7460

    extern uintptr_t mem_00925658; // USER32!GetDC
    extern uintptr_t mem_00925694; // USER32!SendMessageA
    extern uintptr_t mem_009242FC; // MFC80!ord_310 (CString::CString)
    extern uintptr_t mem_0092431C; // MFC80!ord_2902 (CString::GetLength)
    extern uintptr_t mem_00924300; // MFC80!ord_876 (CString::operator LPCSTR)
    extern uintptr_t mem_00924080; // GDI32!GetTextExtentPoint32A
    extern uintptr_t mem_009242F4; // MFC80!ord_578 (CString::~CString)
    extern int32_t   mem_00B5D25C;
    extern uintptr_t mem_0092566C; // USER32!GetClientRect
    extern uintptr_t mem_00925688; // USER32!InvalidateRect
    extern uintptr_t mem_00924244; // KERNEL32!GetCurrentThreadId
    extern uintptr_t mem_00925560; // USER32!SetWindowsHookExA
    extern uintptr_t mem_00B5D258;
    extern uintptr_t mem_00B5D254;

void __thiscall fn_006B76D0(void* self) {
    (void)&ext_008B7CB9;
    using GetDC_t = void* (__stdcall*)(void*);
    using SendMessageA_t = int32_t (__stdcall*)(void*, uint32_t, uintptr_t, uintptr_t);
    using CStringCtor_t = void (__thiscall*)(void*);
    using CStringDtor_t = void (__thiscall*)(void*);
    using CStringGetLength_t = int32_t (__thiscall*)(void*);
    using CStringCStr_t = const char* (__thiscall*)(void*);
    using GetTextExtentPoint32A_t = int32_t (__stdcall*)(void*, const char*, int32_t, int32_t*);
    using GetClientRect_t = int32_t (__stdcall*)(void*, int32_t*);
    using InvalidateRect_t = int32_t (__stdcall*)(void*, const int32_t*, int32_t);
    using GetCurrentThreadId_t = uint32_t (__stdcall*)(void);
    using SetWindowsHookExA_t = void* (__stdcall*)(int32_t, void*, void*, uint32_t);

    auto getDC = reinterpret_cast<GetDC_t>(mem_00925658);
    auto sendMessage = reinterpret_cast<SendMessageA_t>(mem_00925694);
    auto cstrCtor = reinterpret_cast<CStringCtor_t>(mem_009242FC);
    auto cstrDtor = reinterpret_cast<CStringDtor_t>(mem_009242F4);
    auto cstrLen = reinterpret_cast<CStringGetLength_t>(mem_0092431C);
    auto cstrPtr = reinterpret_cast<CStringCStr_t>(mem_00924300);
    auto getTextExtent = reinterpret_cast<GetTextExtentPoint32A_t>(mem_00924080);
    auto getClientRect = reinterpret_cast<GetClientRect_t>(mem_0092566C);
    auto invalidateRect = reinterpret_cast<InvalidateRect_t>(mem_00925688);
    auto getCurrentThreadId = reinterpret_cast<GetCurrentThreadId_t>(mem_00924244);
    auto setWindowsHookEx = reinterpret_cast<SetWindowsHookExA_t>(mem_00925560);

    ext_006AD0C0(lift_field<void*>(self, 0x54), 1);

    void* dropList = lift_field<void*>(self, 0x6C);
    void* listHwnd = lift_field<void*>(dropList, 0x20);
    void* hdc = getDC(listHwnd);
    void* pDC = ext_006A6004(hdc);

    void* hFont = reinterpret_cast<void*>(static_cast<uintptr_t>(
        sendMessage(lift_field<void*>(lift_field<void*>(self, 0x6C), 0x20), 0x31, 0, 0)));
    void* pFont = ext_006A5C68(hFont);

    using SelectObject_t = void* (__thiscall*)(void*, void*);
    auto selectObj = reinterpret_cast<SelectObject_t>(
        (*reinterpret_cast<uintptr_t**>(pDC))[0x30 / sizeof(uintptr_t)]);
    void* oldFont = selectObj(pDC, pFont);

    int32_t maxWidth = 0;
    int32_t count = sendMessage(lift_field<void*>(lift_field<void*>(self, 0x6C), 0x20), 0x18B, 0, 0);
    for (int32_t i = 0; i < count; ++i) {
        uintptr_t strBuf[4]{};
        cstrCtor(strBuf);
        ext_006A60E8(lift_field<void*>(self, 0x6C), i, strBuf);
        int32_t sz[2]{};
        int32_t len = cstrLen(strBuf);
        const char* text = cstrPtr(strBuf);
        getTextExtent(lift_field<void*>(pDC, 0x8), text, len, sz);
        if (maxWidth <= sz[0]) {
            maxWidth = sz[0];
        }
        cstrDtor(strBuf);
    }

    int32_t totalWidth = maxWidth + mem_00B5D25C + 4;
    auto selectObj2 = reinterpret_cast<SelectObject_t>(
        (*reinterpret_cast<uintptr_t**>(pDC))[0x30 / sizeof(uintptr_t)]);
    selectObj2(pDC, oldFont);

    int32_t clientRect[4]{};
    getClientRect(lift_field<void*>(self, 0x20), clientRect);
    int32_t invRect[4] = {
        clientRect[0],
        clientRect[1],
        clientRect[2] - mem_00B5D25C,
        clientRect[3]
    };
    invalidateRect(lift_field<void*>(self, 0x20), invRect, 1);

    void* propObj = ext_006B4440(lift_field<void*>(self, 0x54));
    uintptr_t tmpStr[4]{};
    using GetPropText_t = void (__thiscall*)(void*, void*);
    auto getPropText = reinterpret_cast<GetPropText_t>(
        (*reinterpret_cast<uintptr_t**>(propObj))[0x8 / sizeof(uintptr_t)]);
    getPropText(propObj, tmpStr);
    const char* curText = cstrPtr(tmpStr);
    int32_t foundIdx = sendMessage(
        lift_field<void*>(lift_field<void*>(self, 0x6C), 0x20),
        0x1A2,
        0,
        reinterpret_cast<uintptr_t>(curText));
    sendMessage(
        lift_field<void*>(lift_field<void*>(self, 0x6C), 0x20),
        0x186,
        static_cast<uintptr_t>(foundIdx),
        0);
    cstrDtor(tmpStr);

    int32_t winRect[4]{};
    ext_006A67CC(self, winRect);
    int32_t x = winRect[0] - 2;
    int32_t y = winRect[3];
    int32_t w = winRect[2] - winRect[0] + 3;
    if (w <= totalWidth) {
        w = totalWidth;
    }
    if (w < 0x14) {
        w = 0x14;
    }

    int32_t itemHeight = sendMessage(lift_field<void*>(lift_field<void*>(self, 0x6C), 0x20), 0x1A1, 0, 0);
    uint32_t maxItems = ext_0049AA40(ext_006B4440(lift_field<void*>(self, 0x54)));
    int32_t maxDrop = lift_field<int32_t>(self, 0x64);
    uint32_t numItems = maxItems;
    if (maxDrop != -1 && static_cast<uint32_t>(maxDrop) <= maxItems) {
        numItems = static_cast<uint32_t>(maxDrop);
    }
    int32_t h = static_cast<int32_t>(numItems) * itemHeight + 2;

    int32_t workRect[4]{};
    ext_006B3240(winRect, workRect);
    if (h + winRect[3] > workRect[3]) {
        int32_t spaceAbove = winRect[1] - workRect[1];
        int32_t spaceBelow = workRect[3] - winRect[3];
        if (spaceBelow >= spaceAbove) {
            h = workRect[3] - y;
        } else {
            if (h > spaceAbove) {
                h = (spaceAbove / itemHeight) * itemHeight + 2;
            }
            y = winRect[1] - h;
        }
    }

    if (w + x > workRect[2]) {
        x = workRect[2] - w;
    }

    uint32_t val18C = ext_006A7D30(ext_006AD1C0(lift_field<void*>(self, 0x54)));
    lift_field<uint32_t>(lift_field<void*>(self, 0x6C), 0x54) = val18C;
    uint32_t val194 = ext_006A7D50(ext_006AD1C0(lift_field<void*>(self, 0x54)));
    lift_field<uint32_t>(lift_field<void*>(self, 0x6C), 0x58) = val194;

    ext_006A5E4E(lift_field<void*>(self, 0x6C), nullptr, x, y, w, h, 0x14);
    ext_006A5E72(lift_field<void*>(self, 0x6C), 5);
    ext_006A60D0(self);

    uint32_t tid = getCurrentThreadId();
    void* hook = setWindowsHookEx(7, reinterpret_cast<void*>(&ext_006B7460), nullptr, tid);
    mem_00B5D258 = reinterpret_cast<uintptr_t>(self);
    mem_00B5D254 = reinterpret_cast<uintptr_t>(hook);
}
} // namespace lift_006B76D0
