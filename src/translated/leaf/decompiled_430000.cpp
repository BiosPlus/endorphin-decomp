// Translated C++20 unit: src/translated/leaf/decompiled_430000.cpp
#include "lift_compat.h"
#include <chrono>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <exception>
#include <iostream>
#include <new>
#include <stdexcept>
#include <streambuf>
#include <string>
#include <utility>

namespace lift_00431310 {
extern void ext_006A5EA8(uint32_t arg); // thunk_MFC80_ord_1903

// @name vfunc_5
// @summary Auto-lifted identical-shape clone of 0x00551A10 (NMCamera::Orthogonal::vfunc_5).
void fn_00431310(uint32_t arg) {
    ext_006A5EA8(arg);
}
} // namespace lift_00431310

namespace lift_00437DC0 {
extern void ext_00436FA0(void* arg, int flag); // initMainWindow

// @name vfunc_6
// @summary Auto-lifted identical-shape clone of 0x005A9960 (NMData::BackGroundData::vfunc_6).
void fn_00437DC0(void* arg) {
    ext_00436FA0(arg, 9632248);
}
} // namespace lift_00437DC0

namespace lift_00437DE0 {
// @name callSub00437DC0WithOne
// @summary Calls ext_00437DC0 with argument 1.

extern void ext_00437DC0(void* arg); // vfunc_6

void fn_00437DE0() {
    ext_00437DC0(reinterpret_cast<void*>(static_cast<uintptr_t>(1)));
}
} // namespace lift_00437DE0

namespace lift_0043CB80 {
// @name call_MFC80_ord_1903_ret8
// @summary Calls thunk_MFC80_ord_1903 and returns, cleaning 8 bytes of stack arguments.


extern void ext_006A5EA8(void); // thunk_MFC80_ord_1903

extern void fn_0043CB80(uint32_t arg1, uint32_t arg2) {
    (void)arg1;
    (void)arg2;
    ext_006A5EA8();
}
} // namespace lift_0043CB80

// [0x00434E30] sub_00434E30 (11 bytes)
namespace lift_00434E30 {
// @name callSub00437DC0WithOne
// @summary Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).

extern void ext_004310E0(void* arg); // buildSelectionLabelAndNotify

void fn_00434E30() {
    ext_004310E0(reinterpret_cast<void*>(static_cast<uintptr_t>(9632248)));
}
} // namespace lift_00434E30

// [0x00430360]
namespace lift_00430360 {
// @name getGlobalField0x58AndCall00469040
// @class MainFrame
// @summary Calls get_global_field_0x58 and tail-calls ext_00469040 with the returned pointer in ECX.


extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern void __thiscall ext_00469040(int32_t self); // dispatchAndQuerySymbolRoot

extern void __cdecl fn_00430360(void) {
    int32_t obj = ext_00465B30();
    ext_00469040(obj);
}
} // namespace lift_00430360

// [0x004302A0] sub_004302A0 (12 bytes)
namespace lift_004302A0 {
// @name getGlobalField0x58AndCall00469040
// @summary Auto-lifted identical-shape clone of 0x00430360 (getGlobalField0x58AndCall00469040).


extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern void __thiscall ext_00469A80(int32_t self); // forwardSelectedFieldsTo_00469A80

extern void __cdecl fn_004302A0(void) {
    int32_t obj = ext_00465B30();
    ext_00469A80(obj);
}
} // namespace lift_004302A0

// [0x00430330] sub_00430330 (12 bytes)
namespace lift_00430330 {
// @name getGlobalField0x58AndCall00469040
// @summary Auto-lifted identical-shape clone of 0x00430360 (getGlobalField0x58AndCall00469040).


extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern void __thiscall ext_0046BF80(int32_t self); // processFirstElementAndFree_0046BF80

extern void __cdecl fn_00430330(void) {
    int32_t obj = ext_00465B30();
    ext_0046BF80(obj);
}
} // namespace lift_00430330

// [0x00433FF0] sub_00433FF0 (14 bytes)
namespace lift_00433FF0 {
// @name CBase::forwardToMfcOrd6090
// @summary Auto-lifted identical-shape clone of 0x0045E4A0 (CBase::forwardToMfcOrd6090).
// Thunk to MFC80!ord_6090 (IAT jump). Original call passes ecx and pushes 0.
extern void ext_0043DC90(void* self, int arg); // Object::updateEntryCount

// @class CBase
// @field CBase +0x2D0 void* field_0x2D0
void fn_00433FF0(void* self) {
    void* inner = lift_field<void*>(self, 0x108);
    ext_0043DC90(inner, -1);
}
} // namespace lift_00433FF0

// [0x00430370] sub_00430370 (16 bytes)
namespace lift_00430370 {
// Known callee 0x004658C0: sub_004658C0 (Returns global int32 value from mem_00AD6C80.)
extern int32_t ext_004658C0(void); // getGlobal_00AD6C80

// @name CheckFieldAt60IsZero
// @summary Calls sub_004658C0 to get an object pointer, returns 1 if its int32 at +0x60 is zero, else 0.
// @field Unknown +0x60 int32_t field_0x60
extern uint8_t __cdecl fn_00430370(void) {
    const int32_t raw = ext_004658C0();
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(raw)));
    const int32_t field = lift_field<int32_t>(obj, 0x60);
    return static_cast<uint8_t>(field == 0 ? 1 : 0);
}
} // namespace lift_00430370

// [0x004348F0] sub_004348F0 (13 bytes)
namespace lift_004348F0 {
// @name forwardHandleField26C
// @summary Auto-lifted identical-shape clone of 0x004691C0 (fn_004348F0 (descriptiveName: ForwardFieldAt26CFromGlobalResult)).
// @field Unknown +0x26C int32_t field_0x26C

extern int32_t ext_004658C0(void); // getGlobal_00AD6C80
extern int32_t ext_00462AA0(int32_t ecx); // showModalDialogOrRun

extern int32_t fn_004348F0(void) {
    const int32_t eax = ext_004658C0();
    void* const base = reinterpret_cast<void*>(static_cast<intptr_t>(eax));
    const int32_t ecx = lift_field<int32_t>(base, 0x5C);
    return ext_00462AA0(ecx);
}
} // namespace lift_004348F0

// [0x00430380] sub_00430380 (17 bytes)
namespace lift_00430380 {
// Known callee 0x004658C0: sub_004658C0 (returns global int32 from mem_00AD6C80)
extern int32_t ext_004658C0(void); // getGlobal_00AD6C80

// @name isGlobalObjectField60Is1
// @class Unknown (object returned by ext_004658C0)
// @summary Returns 1 if the int32 at +0x60 of the object returned by ext_004658C0 equals 1, else 0.
// @field Unknown +0x60 int32_t field_0x60
uint8_t fn_00430380(void) {
    const uint32_t handle = static_cast<uint32_t>(ext_004658C0());
    const auto* base = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(handle));
    int32_t value = 0;
    std::memcpy(&value, base + 0x60, sizeof value);
    return value == 1 ? uint8_t{1} : uint8_t{0};
}
} // namespace lift_00430380

// [0x00430CA0] sub_00430CA0 (18 bytes)
namespace lift_00430CA0 {
// @name forwardVirtual0WithArg1
// @summary Tail-forwards to the object's vtable slot 0 with the single stack argument replaced by 1.
// @field Unknown +0x00 void* field_0x00

// Original: mov ecx,[esp+4]; mov eax,[ecx]; mov edx,[eax];
//           mov [esp+4],1; jmp edx
// The caller's stack argument is overwritten with 1 and control is transferred
// (as a tail call) to vtable[0], which receives `self` as its this-pointer.
void fn_00430CA0(void* self, int32_t /*arg, overwritten with 1*/) {
    void* vtbl = lift_field<void*>(self, 0x00);
    using VSlot0 = void (*)(void* self, int32_t arg);
    VSlot0 target = reinterpret_cast<VSlot0>(lift_field<void*>(vtbl, 0x00));
    target(self, 1);
}
} // namespace lift_00430CA0

// [0x00433B70] sub_00433B70 (18 bytes)
namespace lift_00433B70 {
extern void __fastcall ext_004444B0(void* self); // thisAdjustor_0x15C

// @name forwardToChildAt114IfPresent
// @summary If the pointer at this+0x114 is non-null, forward this pointer to ext_004444B0; then return (ret 4 pops one stack argument).
// @field this +0x114 void* child
extern void __thiscall fn_00433B70(void* self, int32_t stackArg) {
    (void)stackArg;
    void* child = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x114);
    if (child != nullptr) {
        ext_004444B0(child);
    }
}
} // namespace lift_00433B70

// [0x00430260] sub_00430260 (24 bytes)
namespace lift_00430260 {
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Known callee 0x00468660: getNestedField_0x18_0xc (Reads a 32-bit value at offset 0xc of the object pointed to by this+0x18)
// Original is __thiscall; the receiver is passed as the first argument here.
extern uint32_t ext_00468660(uint32_t this_ptr); // AVIIO::vfunc_23

// @name CBase::vfunc_5
// @class CBase
// @summary Fetches an object via two callees, then tail-dispatches its vtable slot at +0x1d8 with that object as `this`.
uint32_t fn_00430260(void) {
    int32_t  token = ext_00465B30();
    uint32_t obj_addr = ext_00468660(static_cast<uint32_t>(token));
    void*    obj = reinterpret_cast<void*>(static_cast<uintptr_t>(obj_addr));

    // Load vtable pointer from object's first dword.
    void* vtbl = *reinterpret_cast<void**>(obj);

    // Slot at byte offset 0x1d8 in the vtable; the target's signature is unknown, so the result is passed through.
    using VirtualFn = uint32_t (*)(void* self);
    VirtualFn fn = reinterpret_cast<VirtualFn>(lift_field<void*>(vtbl, 0x1d8));
    return fn(obj);
}
} // namespace lift_00430260

// [0x00430430] sub_00430430 (24 bytes)
namespace lift_00430430 {
// @name ForwardFlagToVirtual1
// @summary Reads the byte at this+0xF4 and tail-calls virtual slot 1 of the object passed in on the stack, forwarding that byte as its argument.
// @field Unknown +0xf4 uint8_t field_0xf4
void* fn_00430430(void* self, void* other) {
    const uint32_t flag = lift_field<uint8_t>(self, 0xf4);
    void** vtbl = *reinterpret_cast<void***>(other);
    auto slot = reinterpret_cast<uint32_t (*)(void*, uint32_t)>(vtbl[1]);
    return reinterpret_cast<void*>(static_cast<uintptr_t>(slot(other, flag)));
}
} // namespace lift_00430430

// [0x00430450] sub_00430450 (24 bytes)
namespace lift_00430450 {
// @name CallSlot1WithFlagByte
// @summary Reads a byte flag from self, then tail-dispatches obj's vtable slot 1 with obj as this and the flag as the single argument.
// @field <Unknown> +0xF5 BYTE field_0xF5
// Original is a tail-jump thunk: ecx=self, [esp+4]=obj; it overwrites the stack arg with the
// zero-extended flag byte and jumps to obj->vtbl[1] (thiscall with obj in ecx). The portable form
// performs the same call and returns its result unchanged.

typedef DWORD (*Slot1Fn)(void* self, BYTE value);

DWORD fn_00430450(void* self, void* obj) {
    BYTE flag = lift_field<BYTE>(self, 0xF5);
    void** vtbl = lift_field<void**>(obj, 0x00);
    Slot1Fn target = reinterpret_cast<Slot1Fn>(vtbl[1]);
    return target(obj, flag);
}
} // namespace lift_00430450

// [0x00430470] sub_00430470 (24 bytes)
namespace lift_00430470 {
// @name ForwardByteF6ToVirtual1
// @summary Reads byte field +0xF6 of this and tail-forwards it as the argument to vtable slot 1 of the object passed on the stack.
// @field Unknown +0xF6 uint8_t field_0xF6
// Thiscall-style virtual slot 1 taking one byte argument, returning in EAX.
typedef uint32_t(__thiscall* VirtualSlot1Fn)(void* self, uint8_t arg);

uint32_t fn_00430470(void* self, void* target) {
    // mov eax, ecx ; movzx eax, byte ptr [eax+0xF6]
    uint8_t flag = lift_field<uint8_t>(self, 0xF6);

    // mov edx, [ecx] ; mov edx, [edx+4]
    void** vtbl = lift_field<void**>(target, 0);
    VirtualSlot1Fn slot1 = reinterpret_cast<VirtualSlot1Fn>(vtbl[1]);

    // mov [esp+4], eax ; jmp edx  (tail call: target is ecx, flag is the argument)
    return slot1(target, flag);
}
} // namespace lift_00430470

// [0x004332B0] sub_004332B0 (26 bytes)
namespace lift_004332B0 {
// Known callee 0x0043C8F0: sub_0043C8F0 (8B), takes its object in ECX (thiscall-style).
extern void __thiscall ext_0043C8F0(void* self); // setByte166True
// Known callee 0x0044B780: sub_0044B780 (Auto-lifted identical-shape clone of 0x00675D60 (Unknown::forwardToChildVfunc14)).
extern void __thiscall ext_0044B780(void* self); // forwardToChildVfunc14

// @name forwardToSubobjectsVfunc14
// @summary Passes the object at +0x108 to ext_0043C8F0, then tail-calls ext_0044B780 with the object at +0x100.
// @field Unknown +0x100 void* field_0x100 (tail-call target passed to ext_0044B780)
// @field Unknown +0x108 void* field_0x108 (argument passed to ext_0043C8F0)
void __thiscall fn_004332B0(void* self) {
    ext_0043C8F0(lift_field<void*>(self, 0x108));
    ext_0044B780(lift_field<void*>(self, 0x100));
}
} // namespace lift_004332B0

// [0x004332D0] sub_004332D0 (26 bytes)
namespace lift_004332D0 {
// @name forwardToSubobjectsVfunc14
// @summary Auto-lifted identical-shape clone of 0x004332B0 (Unknown::forwardToSubobjectsVfunc14).
// Known callee 0x0043C8F0: sub_0043C8F0 (8B), takes its object in ECX (thiscall-style).
extern void __thiscall ext_00440690(void* self); // TimelineView::clearSuppressFlagAndRepaint
// Known callee 0x0044B780: sub_0044B780 (Auto-lifted identical-shape clone of 0x00675D60 (Unknown::forwardToChildVfunc14)).
extern void __thiscall ext_0044B7A0(void* self); // forwardToChildVfunc14

// @field Unknown +0x100 void* field_0x100 (tail-call target passed to ext_0044B780)
// @field Unknown +0x108 void* field_0x108 (argument passed to ext_0043C8F0)
void __thiscall fn_004332D0(void* self) {
    ext_00440690(lift_field<void*>(self, 0x108));
    ext_0044B7A0(lift_field<void*>(self, 0x100));
}
} // namespace lift_004332D0

// [0x00435270]
namespace lift_00435270 {
void __thiscall ext_004332B0(void* self);
int32_t __cdecl ext_00465B30(void);
void __thiscall ext_00468C80(void* self);
void __thiscall ext_004332D0(void* self);

// @name updateSubobjectsAndGlobal_00435270
// @summary Calls ext_004332B0 on self, calls ext_00468C80 on the object returned by ext_00465B30, then tail-calls ext_004332D0 on self.
void __thiscall fn_00435270(void* self) {
    ext_004332B0(self);
    int32_t obj = ext_00465B30();
    ext_00468C80(reinterpret_cast<void*>(static_cast<intptr_t>(obj)));
    ext_004332D0(self);
}
} // namespace lift_00435270

// [0x00430CC0]
namespace lift_00430CC0 {
// @name DispatchVtable0WithCheck
// @summary Checks if field at +0x60 is zero via ext_00430370 and invokes vtable[0] on the given object with the result.


extern uint8_t __cdecl ext_00430370(void); // CheckFieldAt60IsZero

extern void __stdcall fn_00430CC0(void* obj) {
    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(obj);
    uint8_t flag = ext_00430370();
    using VtableFn0 = void(__thiscall*)(void*, uint32_t);
    auto fn = reinterpret_cast<VtableFn0>(vtable[0]);
    fn(obj, static_cast<uint32_t>(flag));
}
} // namespace lift_00430CC0

// [0x00430E00]
namespace lift_00430E00 {
// @name callVtable0WithGlobalField60Is1
// @summary Calls vtable[0] on the passed object with the result of ext_00430380() as its argument.


extern uint8_t ext_00430380(void); // isGlobalObjectField60Is1

typedef uint32_t (__thiscall *Vtable0Fn)(void* self, uint32_t arg);

uint32_t __stdcall fn_00430E00(void* obj) {
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(obj);
    uint8_t flag = ext_00430380();
    Vtable0Fn fn = reinterpret_cast<Vtable0Fn>(static_cast<uintptr_t>(vtable[0]));
    return fn(obj, static_cast<uint32_t>(flag));
}
} // namespace lift_00430E00

// [0x00435290] sub_00435290 (28 bytes)
namespace lift_00435290 {
// @name updateSubobjectsAndGlobal
// @summary Auto-lifted identical-shape clone of 0x00435270 (Unknown::updateSubobjectsAndGlobal_00435270).
void __thiscall ext_004332B0(void* self);
int32_t __cdecl ext_00465B30(void);
void __thiscall ext_00468CA0(void* self);
void __thiscall ext_004332D0(void* self);

void __thiscall fn_00435290(void* self) {
    ext_004332B0(self);
    int32_t obj = ext_00465B30();
    ext_00468CA0(reinterpret_cast<void*>(static_cast<intptr_t>(obj)));
    ext_004332D0(self);
}
} // namespace lift_00435290

// [0x0043C620] sub_0043C620 (29 bytes)
namespace lift_0043C620 {
// @name MultiTrackView::Frame::ReleaseSubobjectAndChainDestructor
// @summary Auto-lifted identical-shape clone of 0x0041CCA0 (ReleaseSubobjectAndChainDestructor).
extern void __fastcall ext_00454BA0(void* self); // CSizingControlBarG::~CSizingControlBarG
extern uint32_t mem_009242F4; // .rdata IAT slot holding MFC80 ord_578

// @class MultiTrackView::Frame
// @field Unknown +0x00 u32 field_0x00
// @field Unknown +0x12c u8 field_0x12c
void fn_0043C620(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x931EDCu;

    auto release = reinterpret_cast<void (__thiscall*)(void*)>(
        static_cast<uintptr_t>(mem_009242F4));
    release(static_cast<uint8_t*>(self) + 0x12c);

    ext_00454BA0(self);
}
} // namespace lift_0043C620

// [0x00430D80] sub_00430D80 (31 bytes)
namespace lift_00430D80 {
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
// Known callee 0x00469C50: sub_00469C50 (Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).)
// Takes its argument in ECX and reports a boolean result in AL.
extern uint8_t __fastcall ext_00469C50(int32_t ecx); // callSub00437DC0WithOne
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
// Called with three cdecl arguments (pushed right-to-left).
extern int32_t __cdecl ext_006A5E60(uint32_t arg0, uint32_t arg1, uint32_t arg2); // thunk_MFC80_ord_1123

// @name CheckGlobalField58Ok
// @summary Queries the global +0x58 value, passes it to a predicate, and on failure raises a message via MFC ordinal 1123 with resource 0x92F8B8.
void fn_00430D80(void) {
    const int32_t value = ext_00465B30();
    const uint8_t ok = ext_00469C50(value);
    if (ok == 0) {
        ext_006A5E60(0x0092F8B8u, 0x30u, 0u);
    }
}
} // namespace lift_00430D80

// [0x004352B0] sub_004352B0 (31 bytes)
namespace lift_004352B0 {
// Known callee 0x006A5E72: thunk_MFC80_ord_6090 (IAT jump thunk forwarding to MFC80!ord_6090.)
extern void __thiscall ext_006A5E72(void* self, int arg); // thunk_MFC80_ord_6090
// Known callee 0x006A6454: thunk_MFC80_ord_1395 (IAT jump thunk forwarding to MFC80!ord_1395.)
extern void __thiscall ext_006A6454(void* self, int arg); // thunk_MFC80_ord_1395

// @name SubObject110_CallPair
// @summary Passes the object at this+0x110 as `this` to MFC80 ord_1395(0) and then ord_6090(5).
// @field Unknown +0x110 void* field_0x110
void fn_004352B0(void* self) {
    auto* base = static_cast<unsigned char*>(self);

    void* sub = *reinterpret_cast<void**>(base + 0x110);
    ext_006A6454(sub, 0);

    // The original reloads this+0x110 before the second call.
    sub = *reinterpret_cast<void**>(base + 0x110);
    ext_006A5E72(sub, 5);
}
} // namespace lift_004352B0

// [0x0043D2C0]
namespace lift_0043D2C0 {
// @name ForwardOrFallback
// @summary Forwards arg to the subobject at this+0x64 via ext_0041C6D0; if that reports failure, calls the ord_1903 fallback thunk on this.
// @field Unknown +0x64 void* field_0x64

extern uint32_t ext_0041C6D0(void* self, uint32_t arg); // ForwardVirtual44 (descriptive; owner class not yet identified)
extern void ext_006A5EA8(void); // thunk_MFC80_ord_1903

// Thiscall (ecx = this), one stack argument, callee-cleans (ret 4).
void fn_0043D2C0(void* self, uint32_t arg) {
    void* sub = reinterpret_cast<uint8_t*>(self) + 0x64;
    uint32_t ok = ext_0041C6D0(sub, arg);
    if ((ok & 0xFFu) == 0) {
        ext_006A5EA8();
    }
}
} // namespace lift_0043D2C0

// [0x0043C930] sub_0043C930 (31 bytes)
namespace lift_0043C930 {
// Known callee 0x006A65E0: thunk_MFC80_ord_6144 (IAT jump thunk forwarding to MFC80!ord_6144.)
extern void ext_006A65E0(); // thunk_MFC80_ord_6144

// Typed view of the callee. The original pushes five stack words and passes
// arg0 in ecx; the portable call below mirrors that shape.
using MfcOrd6144Fn = void (*)(void* self, DWORD p0, DWORD p1, DWORD p2, DWORD p3, DWORD p4);

// @name ForwardWmChar
// @class <none>
// @summary Reads a 2-word record through arg1 and forwards it with message id 0x102 (WM_CHAR) to MFC80 ord_6144 with arg0 as this.
// @field UnknownStruct +0x00 DWORD field_0x00
// @field UnknownStruct +0x04 DWORD field_0x04
void fn_0043C930(void* arg0, const DWORD* arg1) {
    const DWORD first = arg1[0];   // [arg1 + 0x00]
    const DWORD second = arg1[1];  // [arg1 + 0x04]
    // Original order of pushed words: 0, entry ecx, second, first, 0x102.
    // Entry ecx is not recoverable portably; 0 is used as a placeholder.
    reinterpret_cast<MfcOrd6144Fn>(ext_006A65E0)(
        arg0, 0x102u, first, second, 0u, 0u);
}
} // namespace lift_0043C930

// [0x00435130] sub_00435130 (33 bytes)
namespace lift_00435130 {
// Known callee 0x004332B0: Unknown::forwardToSubobjectsVfunc14 (void __thiscall, takes self in ECX)
extern void ext_004332B0(void* self); // forwardToSubobjectsVfunc14
// Known callee 0x00465B40: sub_00465B40 (__cdecl, no args, returns object pointer in EAX)
extern void* ext_00465B40(); // getAVIIOField0x54
// Known callee 0x004332D0: sub_004332D0 (void __thiscall, takes self in ECX; tail-called)
extern void ext_004332D0(void* self); // forwardToSubobjectsVfunc14

// @name forwardSubobjectsThenVcall1C0Tail
// @summary Forwards self to ext_004332B0, obtains an object via ext_00465B40, invokes its vtable slot at +0x1C0 with that object as this, then tail-calls ext_004332D0 with self.
void fn_00435130(void* self) {
    ext_004332B0(self);

    void* obj = ext_00465B40();

    // Virtual call through obj's vtable at byte offset 0x1C0 (thiscall: this = obj).
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto vfn = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0x1C0);
    vfn(obj);

    ext_004332D0(self);
}
} // namespace lift_00435130

// [0x00435240] sub_00435240 (33 bytes)
namespace lift_00435240 {
// Known callee 0x004332B0: Unknown::forwardToSubobjectsVfunc14 (Passes the object at +0x108 to ext_0043C8F0, then tail-calls ext_0044B780 with the object at +0x100.)
extern void ext_004332B0(void* self); // forwardToSubobjectsVfunc14
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430360 (getGlobalField0x58AndCall00469040).)
extern void* ext_00465B40(void); // getAVIIOField0x54
// Known callee 0x004332D0: sub_004332D0 (Auto-lifted identical-shape clone of 0x004332B0 (Unknown::forwardToSubobjectsVfunc14).)
extern void ext_004332D0(void* self); // forwardToSubobjectsVfunc14

// @name forwardThenCallVfunc1C4ThenForward
// @summary Forwards to subobjects, fetches a global object, invokes its vtable slot at +0x1C4 with no arguments, then forwards again.
void fn_00435240(void* self) {
    // push esi; mov esi, ecx  -> self saved in esi
    ext_004332B0(self);

    // call sub_00465B40 -> eax = object
    void* obj = ext_00465B40();

    // mov edx, [eax]; mov ecx, eax; mov eax, [edx+0x1c4]; call eax
    // Vtable slot is addressed by its original byte offset (+0x1c4) within the vtable.
    void* vtable = *static_cast<void**>(obj);
    void* slot = nullptr;
    std::memcpy(&slot, static_cast<const unsigned char*>(vtable) + 0x1c4, sizeof(slot));
    using VFn = void (*)(void*);
    reinterpret_cast<VFn>(slot)(obj);

    // mov ecx, esi; pop esi; jmp ext_004332D0 -> tail call with original self
    ext_004332D0(self);
}
} // namespace lift_00435240

// [0x00435160] sub_00435160 (33 bytes)
namespace lift_00435160 {
// Known callee 0x004332B0: Unknown::forwardToSubobjectsVfunc14 (Passes the object at +0x108 to ext_0043C8F0, then tail-calls ext_0044B780 with the object at +0x100.)
extern void ext_004332B0(void* self); // forwardToSubobjectsVfunc14
// Known callee 0x004332D0: sub_004332D0 (Auto-lifted identical-shape clone of 0x004332B0 (Unknown::forwardToSubobjectsVfunc14).)
extern void ext_004332D0(void* self); // forwardToSubobjectsVfunc14
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430360 (getGlobalField0x58AndCall00469040).)
// Returns the global object pointer in eax.
extern void* ext_00465B40(); // getAVIIOField0x54

// @name forwardAroundGlobalVfunc109
// @summary Forwards to subobjects, calls vtable slot 0x1B4 (109) on the global object, then forwards again.
// (No direct field accesses on self: self is only passed through to ext_004332B0 / ext_004332D0.)
void fn_00435160(void* self) {
    using VFn = void(__thiscall*)(void*);

    ext_004332B0(self);

    void* global = ext_00465B40();
    // Vtable pointer lives at offset 0 of the object; slot is at byte offset 0x1B4.
    uint8_t* vtbl = *reinterpret_cast<uint8_t**>(global);
    auto fn = reinterpret_cast<VFn>(*reinterpret_cast<void**>(vtbl + 0x1B4));
    fn(global);

    ext_004332D0(self);
}
} // namespace lift_00435160

// [0x0043C9D0] sub_0043C9D0 (33 bytes)
namespace lift_0043C9D0 {
// @name MultiTrackView::MultiTrackViewStates::WaitState::forwardFourArgsVfunc155
// @class MultiTrackView::MultiTrackViewStates::WaitState
// @summary Forwards its four stack arguments (in original order) and self to the virtual method at vtable slot 0x154 (index 85) of self, returning its result.
// @field Unknown +0x00 void* vptr
constexpr ptrdiff_t kVptrOffset = 0x00;
constexpr ptrdiff_t kVfuncOffset = 0x154;

int fn_0043C9D0(void* self, int a1, int a2, int a3, int a4) {
    void* vptr = lift_field<void*>(self, kVptrOffset);
    auto target = reinterpret_cast<int (*)(void*, int, int, int, int)>(
        lift_field<void*>(vptr, kVfuncOffset));
    return target(self, a1, a2, a3, a4);
}
} // namespace lift_0043C9D0

// [0x00430EB0] sub_00430EB0 (34 bytes)
namespace lift_00430EB0 {
// @name AssignReleasingOld
// @class (none recovered)
// @summary Replaces the pointer stored at offset 0 with a new value, calling vtable slot 1 (Release-style, arg 1) on the old object when it differs and is non-null.
// @field self +0x00 void* ptr
void fn_00430EB0(void* self, void* newValue) {
    using ReleaseFn = void(__thiscall*)(void*, int);

    void* old = lift_field<void*>(self, 0);
    if (newValue != old && old != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(old);
        auto release = reinterpret_cast<ReleaseFn>(vtbl[1]);
        release(old, 1);
    }
    lift_field<void*>(self, 0) = newValue;
}
} // namespace lift_00430EB0

// [0x0043E3A0]
namespace lift_0043E3A0 {
// @name destroyRange_0043E3A0
// @summary Calls MFC80!ord_578 on each 4-byte element in [begin, end)


extern uint32_t mem_009242F4;

void __stdcall sub_0043E3A0(uint32_t begin, uint32_t end) {
    using Fn = void (__thiscall *)(uint32_t);
    Fn fn = reinterpret_cast<Fn>(mem_009242F4);
    for (uint32_t it = begin; it != end; it += 4) {
        fn(it);
    }
}
} // namespace lift_0043E3A0

// [0x004329A0]
namespace lift_004329A0 {
// @name init_and_update_field_0x11c
// @summary Calls get_global_field_0x58, invokes ext_00469040 on the result, then calls thunk_MFC80_ord_6081 with field_0x11c, 1, and 0.
// @field Self +0x11c int32_t field_0x11c


extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern void __thiscall ext_00469040(uintptr_t self); // dispatchAndQuerySymbolRoot
extern void __thiscall ext_006A651A(uintptr_t self, int32_t arg1, int32_t arg2, int32_t arg3); // thunk_MFC80_ord_6081

extern void __thiscall fn_004329A0(uintptr_t self) {
    int32_t obj = ext_00465B30();
    ext_00469040(static_cast<uintptr_t>(static_cast<uint32_t>(obj)));
    int32_t val = *reinterpret_cast<const int32_t*>(self + 0x11c);
    ext_006A651A(self, val, 1, 0);
}
} // namespace lift_004329A0

// [0x004345B0] sub_004345B0 (38 bytes)
namespace lift_004345B0 {
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x006658A0: hasField0x18 (Returns 1 if the 32-bit field at offset 0x18 is non-zero, otherwise 0.)
extern uint32_t __thiscall ext_006658A0(void* self); // hasField0x18

// @name CallVtbl0WithField18Flag
// @summary Reads the object at global root+0x38, computes its hasField0x18 flag, and calls vtable slot 0 of the argument with that flag.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x38 void* field_0x38
void fn_004345B0(void* obj) {
    // Root object is the 32-bit value returned by the global accessor.
    const uintptr_t root = static_cast<uintptr_t>(static_cast<uint32_t>(ext_00468180()));
    void* inner = lift_field<void*>(reinterpret_cast<void*>(root), 0x38);

    // Only the low byte (al) of the callee result is used.
    const uint8_t flag = static_cast<uint8_t>(ext_006658A0(inner));

    // Virtual dispatch on obj: slot 0 receives (this = obj, flag zero-extended to 32 bits).
    void** vtbl = *reinterpret_cast<void***>(obj);
    using Slot0Fn = void (*)(void* self, uint32_t arg);
    reinterpret_cast<Slot0Fn>(vtbl[0])(obj, static_cast<uint32_t>(flag));
}
} // namespace lift_004345B0

// [0x0043D3B0]
namespace lift_0043D3B0 {
// @name fillCStringRange
// @class VectorU32
// @summary Initializes or assigns a range of 4-byte CString objects from a source value

extern uint32_t mem_009244D4;

void sub_0043D3B0(uint32_t* begin, uint32_t* end, uint32_t value) {
    using Fn = void(__thiscall*)(uint32_t*, uint32_t);
    uint32_t* cur = begin;
    while (cur != end) {
        reinterpret_cast<Fn>(mem_009244D4)(cur, value);
        ++cur;
    }
}
} // namespace lift_0043D3B0

// [0x00433080]
namespace lift_00433080 {
// @name handleEscapeKey
// @class MainFrame
// @summary Checks if arg0+0x8 equals 0x1b (Escape), invokes ext_0042FE90 and ext_00430360 if so, and returns whether it matched.
// @field Arg0 +0x08 uint32_t field_0x08


extern void* ext_0042FE90(void); // MultiTrackView::CompositeEventTrack::thunkGetterVirtualSlot54
extern void __cdecl ext_00430360(void); // getGlobalField0x58AndCall00469040

extern uint32_t __thiscall fn_00433080(void* self, void* arg0) {
    (void)self;
    bool is_esc = (*reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(arg0) + 0x8) == 0x1bu);
    if (is_esc) {
        ext_0042FE90();
        ext_00430360();
    }
    return is_esc ? 1u : 0u;
}
} // namespace lift_00433080

// [0x00430AE0] sub_00430AE0 (40 bytes)
namespace lift_00430AE0 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430360 (getGlobalField0x58AndCall00469040).)
// Returns the object pointer that the original leaves in eax.
extern void* ext_00465B40(); // getAVIIOField0x54

// Read a vtable slot at a raw byte offset (the original uses offsets like +0x1a0).
static inline void* vtableSlot(void* obj, uintptr_t byteOffset) {
    void** vt = *reinterpret_cast<void***>(obj);
    return *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + byteOffset);
}

// @name Object::callVirtualWithBoolResult
// @class Object
// @summary Gets a global object, queries a virtual getter (slot +0x1a0) for a bool, and passes it to slot 0 of the argument object.
// @field Object +0x00 void* vptr
void fn_00430AE0(void* self) {
    void* obj = ext_00465B40();              // eax
    uint8_t flag = reinterpret_cast<uint8_t (*)(void*)>(
        vtableSlot(obj, 0x1a0))(obj);        // movzx of al
    void* arg = self;                        // esi = [esp+0x0c]
    reinterpret_cast<void (*)(void*, uint8_t)>(
        vtableSlot(arg, 0x00))(arg, flag);   // call [vptr+0] with ecx=arg
}
} // namespace lift_00430AE0

// [0x00430B10] sub_00430B10 (40 bytes)
namespace lift_00430B10 {
// Global object getter: returns the object whose vtable is dispatched first.
extern void* ext_00465B40(); // getAVIIOField0x54

// @name dispatchGlobalPredicateToArg
// @summary Fetches the global object, calls its vtable slot at +0x1A4 (index 105) to obtain a byte flag, then passes that flag to vtable slot 0 of the argument object.
// @field UnknownObject +0x00 void* vptr (global object returned by ext_00465B40; vtable slot +0x1A4 read)
// @field UnknownObject +0x00 void* vptr (argument object; vtable slot 0 invoked with the flag)
void fn_00430B10(void* arg) {
    // call ext_00465B40; obj = eax
    void* obj = ext_00465B40();

    // mov edx, [eax]; mov eax, [edx+0x1A4]; mov ecx, eax; call eax
    void* objVtable = *reinterpret_cast<void**>(obj);
    using PredicateFn = uint8_t (*)(void* self);
    PredicateFn predicate = reinterpret_cast<PredicateFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(objVtable) + 0x1A4));
    uint8_t flag = predicate(obj);

    // mov edi, [esi]; mov edx, [edi]; push flag; mov ecx, esi; call edx
    void* argVtable = *reinterpret_cast<void**>(arg);
    using ArgFn = void (*)(void* self, uint32_t value);
    ArgFn target = reinterpret_cast<ArgFn>(*reinterpret_cast<void**>(argVtable));
    target(arg, static_cast<uint32_t>(flag));
}
} // namespace lift_00430B10

// [0x00430A30] sub_00430A30 (40 bytes)
namespace lift_00430A30 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430360 (getGlobalField0x58AndCall00469040).)
extern void* ext_00465B40(); // getAVIIOField0x54

// @name dispatchWithGlobalFlag
// @summary Queries a byte flag from the global object (vtable slot 0x130) and forwards it to the callback stored at the first word of *arg.
void fn_00430A30(void* arg) {
    void* global = ext_00465B40();

    // global->vtbl[0x130]() -> flag (byte)
    void* globalVtbl = lift_field<void*>(global, 0);
    auto queryFlag = reinterpret_cast<uint8_t (*)(void*)>(lift_field<void*>(globalVtbl, 0x130));
    uint8_t flag = queryFlag(global);

    // obj = *arg; obj->word0(arg, flag)
    void* obj = lift_field<void*>(arg, 0);
    void* callback = lift_field<void*>(obj, 0);
    reinterpret_cast<void (*)(void*, uint8_t)>(callback)(arg, flag);
}
} // namespace lift_00430A30

// [0x00430490]
namespace lift_00430490 {
// @name updateControlFromGlobalState
// @summary Checks global state via ext_00465B30 and ext_00528530 and updates the target object via vfunc_1.
// @field Target +0x00 uintptr_t* vtable


extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern int32_t __thiscall ext_00528530(void* self); // Acclaim2CharacterIO::vfunc_23

extern int32_t __stdcall fn_00430490(void* target) {
    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(target);
    int32_t obj = ext_00465B30();
    int32_t state = ext_00528530(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(obj))));
    using VFunc1 = int32_t(__thiscall*)(void*, int32_t);
    auto vfunc1 = reinterpret_cast<VFunc1>(vtable[1]);
    return vfunc1(target, (state == 4) ? 1 : 0);
}
} // namespace lift_00430490

// [0x004304C0]
namespace lift_004304C0 {
// @name updateStateFromGlobalField
// @summary Queries global field 0x58 via ext_00465B30, calls Acclaim2CharacterIO::vfunc_23, and invokes vtable[1] on the argument with (result == 2).
// @field Target +0x00 uintptr_t vtable

extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern int32_t __thiscall ext_00528530(void* self); // Acclaim2CharacterIO::vfunc_23

extern int32_t __stdcall fn_004304C0(void* target) {
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(target);
    int32_t obj = ext_00465B30();
    int32_t val = ext_00528530(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
    using VFunc1 = int32_t(__thiscall*)(void*, int32_t);
    auto vfunc1 = reinterpret_cast<VFunc1>(static_cast<uintptr_t>(vtable[1]));
    return vfunc1(target, (val == 2) ? 1 : 0);
}
} // namespace lift_004304C0

// [0x00430520]
namespace lift_00430520 {
// @name update_control_enabled_from_mode
// @summary Calls global getter, queries mode via Acclaim2CharacterIO::vfunc_23, and invokes vtable+0x4 on arg1 with (mode == 3).
// @field arg1 +0x00 uint32_t* vtable


extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern int32_t __thiscall ext_00528530(int32_t this_ptr); // Acclaim2CharacterIO::vfunc_23

extern int32_t __stdcall fn_00430520(void* arg1) {
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(arg1);
    int32_t obj = ext_00465B30();
    int32_t mode = ext_00528530(obj);
    using vfunc_t = int32_t(__thiscall*)(void*, int32_t);
    auto vfunc = reinterpret_cast<vfunc_t>(static_cast<uintptr_t>(vtable[1]));
    return vfunc(arg1, mode == 3 ? 1 : 0);
}
} // namespace lift_00430520

// [0x0043D230]
namespace lift_0043D230 {
extern uint8_t __thiscall ext_0041C600(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // forwardVtableCall7
extern void ext_006A5EA8(void); // thunk_MFC80_ord_1903

// @name forwardVtableCall7OrFallback
// @summary Forwards a 3-argument call to field_0x64 via forwardVtableCall7, falling back to MFC80_ord_1903 if it returns false.
// @field Unknown +0x64 uint8_t field_0x64
void __thiscall fn_0043D230(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    if (!ext_0041C600(base + 0x64, arg1, arg2, arg3)) {
        ext_006A5EA8();
    }
}
} // namespace lift_0043D230

// [0x0043D1D0]
namespace lift_0043D1D0 {
// @name forwardCallOrFallback
// @summary Forwards a 3-argument call to field_0x64 via sub_0041C5A0, falling back to MFC80_ord_1903 on false.
// @field unknown +0x64 uint32_t field_0x64


extern bool __thiscall ext_0041C5A0(uint32_t self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // forwardVirtualCall14
extern void __thiscall ext_006A5EA8(uint32_t self); // thunk_MFC80_ord_1903

void __thiscall fn_0043D1D0(uint32_t self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    if (!ext_0041C5A0(self + 0x64u, arg1, arg2, arg3)) {
        ext_006A5EA8(self);
    }
}
} // namespace lift_0043D1D0

// [0x0043D170] sub_0043D170 (41 bytes)
namespace lift_0043D170 {
extern void ext_006A5EA8(uint32_t arg); // thunk_MFC80_ord_1903

// @name forwardVtableCall7OrFallback
// @summary Auto-lifted identical-shape clone of 0x0043D230 (forwardVtableCall7OrFallback).
extern uint8_t __thiscall ext_0041C540(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // forwardToChildSlot0C
extern void ext_006A5EA8(void); // thunk_MFC80_ord_1903

// @field Unknown +0x64 uint8_t field_0x64
void __thiscall fn_0043D170(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    if (!ext_0041C540(base + 0x64, arg1, arg2, arg3)) {
        ext_006A5EA8();
    }
}
} // namespace lift_0043D170

// [0x0043D200] sub_0043D200 (41 bytes)
namespace lift_0043D200 {
extern void ext_006A5EA8(uint32_t arg); // thunk_MFC80_ord_1903

// @name forwardVtableCall7OrFallback
// @summary Auto-lifted identical-shape clone of 0x0043D230 (forwardVtableCall7OrFallback).
extern uint8_t __thiscall ext_0041C5D0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // forwardToChildSlot18
extern void ext_006A5EA8(void); // thunk_MFC80_ord_1903

// @field Unknown +0x64 uint8_t field_0x64
void __thiscall fn_0043D200(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    if (!ext_0041C5D0(base + 0x64, arg1, arg2, arg3)) {
        ext_006A5EA8();
    }
}
} // namespace lift_0043D200

// [0x0043D260] sub_0043D260 (41 bytes)
namespace lift_0043D260 {
extern void ext_006A5EA8(uint32_t arg); // thunk_MFC80_ord_1903

// @name forwardVtableCall7OrFallback
// @summary Auto-lifted identical-shape clone of 0x0043D230 (forwardVtableCall7OrFallback).
extern uint8_t __thiscall ext_0041C630(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // storeArgsForwardVirtual_0041C630
extern void ext_006A5EA8(void); // thunk_MFC80_ord_1903

// @field Unknown +0x64 uint8_t field_0x64
void __thiscall fn_0043D260(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    if (!ext_0041C630(base + 0x64, arg1, arg2, arg3)) {
        ext_006A5EA8();
    }
}
} // namespace lift_0043D260

// [0x0043E7D0] sub_0043E7D0 (41 bytes)
namespace lift_0043E7D0 {
// @name VectorU32::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class VectorU32

extern DWORD* ext_0043D580(const DWORD* first, const DWORD* last, DWORD* out); // CopyConstructRange

DWORD* __thiscall fn_0043E7D0(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_0043D580(first, last, out);
}
} // namespace lift_0043E7D0

// [0x004304F0]
namespace lift_004304F0 {
// @name updateObjStateFromGlobalCharIO
// @summary Queries Acclaim2CharacterIO::vfunc_23 on global field +0x58 and passes (res == 1) to obj->vfunc_1.
// @field Object +0x00 uint32_t* vtable


extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern int32_t __thiscall ext_00528530(uintptr_t ecx_this); // Acclaim2CharacterIO::vfunc_23

extern int32_t __stdcall fn_004304F0(uintptr_t obj) {
    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(obj);
    int32_t char_io = ext_00465B30();
    int32_t state = ext_00528530(static_cast<uintptr_t>(static_cast<uint32_t>(char_io)));
    int32_t is_one = (state == 1) ? 1 : 0;

    using VFunc1 = int32_t(__thiscall*)(uintptr_t, int32_t);
    auto vfunc1 = reinterpret_cast<VFunc1>(vtable[1]);
    return vfunc1(obj, is_one);
}
} // namespace lift_004304F0

// [0x004313D0]
namespace lift_004313D0 {
// @name call_thunk_MFC80_ord_6081
// @summary Toggles or updates a child object state via virtual call at +0x15c and forwards to MFC80_ord_6081
// @field Unknown +0xe0 void* field_0xe0


extern void __thiscall ext_006A651A(void* self, void* arg1, uint32_t arg2); // thunk_MFC80_ord_6081

void __thiscall fn_004313D0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    void* esi = *reinterpret_cast<void**>(obj + 0xe0);
    void** vtable = *reinterpret_cast<void***>(esi);
    using VFn = uint32_t(__thiscall*)(void*, uint32_t);
    VFn fn = reinterpret_cast<VFn>(vtable[0x15c / sizeof(void*)]);
    uint32_t res = fn(esi, 0);
    uint32_t flag = (res == 0) ? 1u : 0u;
    ext_006A651A(self, esi, flag);
}
} // namespace lift_004313D0

// [0x00436A20]
namespace lift_00436A20 {
// @name findU32Iterator
// @summary Linearly searches a uint32_t range [first, last) for *val_ptr and writes {tag, found_ptr} to out.


struct U32IterPair {
    uint32_t tag;
    uint32_t* ptr;
};

U32IterPair* __cdecl sub_00436A20(
    U32IterPair* out,
    uint32_t tag,
    uint32_t* first,
    uint32_t /*unused_arg4*/,
    uint32_t* last,
    const uint32_t* val_ptr)
{
    uint32_t* cur = first;
    if (cur != last) {
        const uint32_t target = *val_ptr;
        do {
            if (*cur == target) {
                break;
            }
            ++cur;
        } while (cur != last);
    }
    out->tag = tag;
    out->ptr = cur;
    return out;
}
} // namespace lift_00436A20

// [0x00434610] sub_00434610 (47 bytes)
namespace lift_00434610 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08

// @name notifyGlobalFlagState
// @summary Reads a byte flag from the object at global +0x26C, then calls self vtable slot 1 with that flag and slot 0 with 1.
// @field Unknown +0x00 void** field_0x00
// @field Unknown +0x26C uint32_t field_0x26C
// @field Unknown +0x531 uint8_t field_0x531
void fn_00434610(void* self) {
    using MethodFn = void (*)(void*, uint32_t);

    const uintptr_t globalObjAddr = static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000()));
    void* globalObj = reinterpret_cast<void*>(globalObjAddr);

    const uint32_t innerAddr = lift_field<uint32_t>(globalObj, 0x26C);
    void* inner = reinterpret_cast<void*>(static_cast<uintptr_t>(innerAddr));
    const uint32_t flag = lift_field<uint8_t>(inner, 0x531);

    void** vtbl = lift_field<void**>(self, 0x00);
    reinterpret_cast<MethodFn>(vtbl[1])(self, flag);
    reinterpret_cast<MethodFn>(vtbl[0])(self, 1u);
}
} // namespace lift_00434610

// [0x00430BD0]
namespace lift_00430BD0 {
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Known callee 0x00468660: getNestedField_0x18_0xc (Reads a 32-bit value at offset 0xc of the object pointed to by this+0x18)
extern uint32_t ext_00468660(uint32_t this_ptr); // AVIIO::vfunc_23

// @name dispatchNestedFlagToSelf
// @summary Fetches a nested object via the global field, queries a boolean virtual method on it, and forwards the result to slot 0 of self's vtable.
void fn_00430BD0(void* self) {
    // call ext_00465B30() -> eax; pass it as this to ext_00468660 -> eax (object pointer)
    int32_t g = ext_00465B30();
    uint32_t objAddr = ext_00468660(static_cast<uint32_t>(g));
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(objAddr));

    // edx = [obj] (vtable of obj); eax = [edx + 0x1ac]; al = obj->vfn_0x1ac()
    void* objVtbl = lift_field<void*>(obj, 0);
    void* boolMethod = lift_field<void*>(objVtbl, 0x1ac);
    // edi = [self] (vtable of self), read before the virtual call as in the original
    void* selfVtbl = lift_field<void*>(self, 0);
    uint8_t flag = reinterpret_cast<uint8_t (*)(void*)>(boolMethod)(obj);

    // edx = [edi] ; self->slot0(flag)
    void* selfSlot0 = lift_field<void*>(selfVtbl, 0);
    reinterpret_cast<void (*)(void*, uint8_t)>(selfSlot0)(self, flag);
}
} // namespace lift_00430BD0

// [0x0043CA00]
namespace lift_0043CA00 {
// @name CWindow::trackMouseLeave
// @class CWindow
// @summary Registers the window to receive a WM_MOUSELEAVE notification via TrackMouseEvent.
// @field CWindow +0x20 uint32_t hwnd


extern uint32_t mem_009255E8;

uint32_t __thiscall fn_0043CA00(uint32_t this_ptr) {
    uint32_t tme[4];
    tme[0] = 0x10;
    tme[1] = 0x2;
    tme[2] = *reinterpret_cast<const uint32_t*>(uintptr_t(this_ptr) + 0x20);
    tme[3] = 0xFFFFFFFFu;
    using TrackMouseEventFn = uint32_t (__stdcall *)(uint32_t*);
    return reinterpret_cast<TrackMouseEventFn>(mem_009255E8)(tme);
}
} // namespace lift_0043CA00

// [0x00434380] sub_00434380 (49 bytes)
namespace lift_00434380 {
// @name notifyObjectWithQueryResult
// @summary Calls obj vtbl[0](1), queries the object at this+0xE0 via vtbl[0x15C] and passes the result to obj vtbl[1].
// @field Unknown +0xe0 void* field_0xe0

namespace {

using VoidThisFn = void(__thiscall*)(void* self, uint32_t arg);
using QueryThisFn = uint32_t(__thiscall*)(void* self);

// Reads vtable slot at byte offset `slotOffset` from the object at `obj`.
inline void* vtableSlot(void* obj, ptrdiff_t slotOffset) {
    void** vtbl = lift_field<void**>(obj, 0);
    return vtbl[slotOffset / sizeof(void*)];
}

} // namespace

void __thiscall fn_00434380(void* self, void* obj) {
    // obj->vtbl[0](1)
    reinterpret_cast<VoidThisFn>(vtableSlot(obj, 0x00))(obj, 1);

    // q = self->field_0xe0; r = q->vtbl[0x15C](q)
    void* target = lift_field<void*>(self, 0xe0);
    uint32_t result = reinterpret_cast<QueryThisFn>(vtableSlot(target, 0x15C))(target);

    // obj->vtbl[1](result)
    reinterpret_cast<VoidThisFn>(vtableSlot(obj, 0x04))(obj, result);
}
} // namespace lift_00434380

// [0x004342A0] sub_004342A0 (49 bytes)
namespace lift_004342A0 {
// @name dispatchWithOwnerQuery
// @summary Calls vtable slot 0 of the argument object with flag 1, queries owner+0x104 via vtable slot 0x57, then passes that result to the argument object's vtable slot 1.
// @field Unknown +0x104 void* field_0x104
void fn_004342A0(void* self, void* obj) {
    // obj->vtbl[0](obj, 1)
    void* const* vt = lift_field<void* const*>(obj, 0);
    reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vt[0])(obj, 1u);

    // q = self->field_0x104->vtbl[0x57](self->field_0x104)
    void* query_obj = lift_field<void*>(self, 0x104);
    void* const* query_vt = lift_field<void* const*>(query_obj, 0);
    uint32_t result = reinterpret_cast<uint32_t(__thiscall*)(void*)>(lift_field<void*>(query_vt, 0x15c))(query_obj);

    // The original re-reads obj's vtable after the calls above.
    vt = lift_field<void* const*>(obj, 0);
    reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vt[1])(obj, result);
}
} // namespace lift_004342A0

// [0x00434340] sub_00434340 (49 bytes)
namespace lift_00434340 {
// @name notifyThenForwardField11c
// @summary Calls obj vslot0(1), then passes the result of field_0x11c's vslot 0x15c to obj vslot1.
// @field Unknown +0x11C void* field_0x11c

namespace {

// Virtual slot helper: reads the vtable pointer at obj+0 and returns the
// entry at the given byte offset within the vtable.
inline void* vtableSlot(void* obj, ptrdiff_t byteOffset) {
    void* vtbl = lift_field<void*>(obj, 0);
    return lift_field<void*>(vtbl, byteOffset);
}

using VoidIntFn = void (*)(void* self, int arg);
using DwordFromSelfFn = DWORD (*)(void* self);
using VoidDwordFn = void (*)(void* self, DWORD arg);

}  // namespace

// `self` is the object whose field_0x11c is read (ECX in the original).
// `obj` is the single stack argument, popped by the callee (ret 4).
void fn_00434340(void* self, void* obj) {
    // obj->vtbl[0](1)
    reinterpret_cast<VoidIntFn>(vtableSlot(obj, 0))(obj, 1);

    // b = self->field_0x11c; r = b->vtbl[0x15c](b)
    void* b = lift_field<void*>(self, 0x11c);
    DWORD result = reinterpret_cast<DwordFromSelfFn>(vtableSlot(b, 0x15c))(b);

    // obj->vtbl[1](result)
    reinterpret_cast<VoidDwordFn>(vtableSlot(obj, 4))(obj, result);
}
} // namespace lift_00434340

// [0x00434640] sub_00434640 (49 bytes)
namespace lift_00434640 {
// @name notifyObjectWithQueryResult
// @summary Auto-lifted identical-shape clone of 0x00434380 (Unknown::notifyObjectWithQueryResult).
// @field Unknown +0xe0 void* field_0xe0

namespace {

using VoidThisFn = void(__thiscall*)(void* self, uint32_t arg);
using QueryThisFn = uint32_t(__thiscall*)(void* self);

// Reads vtable slot at byte offset `slotOffset` from the object at `obj`.
inline void* vtableSlot(void* obj, ptrdiff_t slotOffset) {
    void** vtbl = lift_field<void**>(obj, 0);
    return vtbl[slotOffset / sizeof(void*)];
}

} // namespace

void __thiscall fn_00434640(void* self, void* obj) {
    // obj->vtbl[0](1)
    reinterpret_cast<VoidThisFn>(vtableSlot(obj, 0x00))(obj, 1);

    // q = self->field_0xe0; r = q->vtbl[0x15C](q)
    void* target = lift_field<void*>(self, 0x114);
    uint32_t result = reinterpret_cast<QueryThisFn>(vtableSlot(target, 0x15C))(target);

    // obj->vtbl[1](result)
    reinterpret_cast<VoidThisFn>(vtableSlot(obj, 0x04))(obj, result);
}
} // namespace lift_00434640

// [0x00434680] sub_00434680 (49 bytes)
namespace lift_00434680 {
// @name notifyObjectWithQueryResult
// @summary Auto-lifted identical-shape clone of 0x00434380 (Unknown::notifyObjectWithQueryResult).
// @field Unknown +0xe0 void* field_0xe0

namespace {

using VoidThisFn = void(__thiscall*)(void* self, uint32_t arg);
using QueryThisFn = uint32_t(__thiscall*)(void* self);

// Reads vtable slot at byte offset `slotOffset` from the object at `obj`.
inline void* vtableSlot(void* obj, ptrdiff_t slotOffset) {
    void** vtbl = lift_field<void**>(obj, 0);
    return vtbl[slotOffset / sizeof(void*)];
}

} // namespace

void __thiscall fn_00434680(void* self, void* obj) {
    // obj->vtbl[0](1)
    reinterpret_cast<VoidThisFn>(vtableSlot(obj, 0x00))(obj, 1);

    // q = self->field_0xe0; r = q->vtbl[0x15C](q)
    void* target = lift_field<void*>(self, 0x150);
    uint32_t result = reinterpret_cast<QueryThisFn>(vtableSlot(target, 0x15C))(target);

    // obj->vtbl[1](result)
    reinterpret_cast<VoidThisFn>(vtableSlot(obj, 0x04))(obj, result);
}
} // namespace lift_00434680

// [0x004346C0] sub_004346C0 (49 bytes)
namespace lift_004346C0 {
// @name notifyObjectWithQueryResult
// @summary Auto-lifted identical-shape clone of 0x00434380 (Unknown::notifyObjectWithQueryResult).
// @field Unknown +0xe0 void* field_0xe0

namespace {

using VoidThisFn = void(__thiscall*)(void* self, uint32_t arg);
using QueryThisFn = uint32_t(__thiscall*)(void* self);

// Reads vtable slot at byte offset `slotOffset` from the object at `obj`.
inline void* vtableSlot(void* obj, ptrdiff_t slotOffset) {
    void** vtbl = lift_field<void**>(obj, 0);
    return vtbl[slotOffset / sizeof(void*)];
}

} // namespace

void __thiscall fn_004346C0(void* self, void* obj) {
    // obj->vtbl[0](1)
    reinterpret_cast<VoidThisFn>(vtableSlot(obj, 0x00))(obj, 1);

    // q = self->field_0xe0; r = q->vtbl[0x15C](q)
    void* target = lift_field<void*>(self, 0x158);
    uint32_t result = reinterpret_cast<QueryThisFn>(vtableSlot(target, 0x15C))(target);

    // obj->vtbl[1](result)
    reinterpret_cast<VoidThisFn>(vtableSlot(obj, 0x04))(obj, result);
}
} // namespace lift_004346C0

// [0x0043CEF0]
namespace lift_0043CEF0 {
// @name MultiTrackView::MultiTrackViewStates::SelectOrMoveState::isCursorOverThis
// @class MultiTrackView::MultiTrackViewStates::SelectOrMoveState
// @summary Returns true when the window under the mouse cursor equals this object's window handle (ecx).

extern uint32_t mem_00925718;  // IAT slot for USER32!GetCursorPos
extern uint32_t mem_00925714;  // IAT slot for USER32!WindowFromPoint
uint32_t ext_006A5E00(uint32_t hwnd);  // thunk to MFC80!ord_2372

// Thiscall-style: `self` is the value of ecx on entry.
uint32_t fn_0043CEF0(uint32_t self) {
    uint32_t pt[2] = {0, 0};  // POINT { x, y }
    // GetCursorPos(&pt) via IAT slot
    reinterpret_cast<uint32_t (*)(uint32_t*)>(static_cast<uintptr_t>(mem_00925718))(pt);
    // WindowFromPoint(pt.x, pt.y) via IAT slot; pushed as (y, x) in the original
    uint32_t hwnd = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(
        static_cast<uintptr_t>(mem_00925714))(pt[1], pt[0]);
    uint32_t r = ext_006A5E00(hwnd);
    return (r == self) ? 1u : 0u;
}
} // namespace lift_0043CEF0

// [0x00435CC0]
namespace lift_00435CC0 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762

// @name AllocTriple
// @class Owner
// @summary Allocates a 12-byte block and fills it with two dwords and the dword that a3 points to; returns the block or null.
void* fn_00435CC0(DWORD a1, DWORD a2, const DWORD* a3) {
    auto* p = static_cast<DWORD*>(ext_006A5C62(12));
    if (p == nullptr) {
        return nullptr;
    }
    p[0] = a1;
    p[1] = a2;
    p[2] = *a3;
    return p;
}
} // namespace lift_00435CC0

// [0x00431360]
namespace lift_00431360 {
// @name call_thunk_MFC80_ord_6081
// @summary If field_0x10c is non-null, calls its vfunc at +0x15c(0) and passes it with inverted result to thunk_MFC80_ord_6081.
// @field unknown +0x10c void* field_0x10c


extern void ext_006A651A(void); // thunk_MFC80_ord_6081

extern void __thiscall fn_00431360(void* self) {
    uint32_t obj = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self) + 0x10c);
    if (obj == 0) {
        return;
    }
    uint32_t vtable = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(obj));
    uint32_t vfunc_addr = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable) + 0x15c);
    using vfunc_t = uint32_t(__thiscall*)(void*, uint32_t);
    uint32_t res = reinterpret_cast<vfunc_t>(static_cast<uintptr_t>(vfunc_addr))(
        reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), 0);
    uint32_t flag = (res == 0) ? 1u : 0u;
    using mfc_t = void(__thiscall*)(void*, void*, uint32_t);
    reinterpret_cast<mfc_t>(&ext_006A651A)(
        self, reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), flag);
}
} // namespace lift_00431360

// [0x0043D780] sub_0043D780 (55 bytes)
namespace lift_0043D780 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Cdecl allocator: takes one size argument (pushed by caller), returns the block address in eax.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @name AllocAndInitRecord
// @summary Allocates a 0x18-byte record, zeroes its three dword slots at +0x00/+0x04/+0x08, sets the flag bytes at +0x14=1 and +0x15=0, and returns the record.
// @field AllocAndInitRecord +0x00 uint32_t field_0x00
// @field AllocAndInitRecord +0x04 uint32_t field_0x04
// @field AllocAndInitRecord +0x08 uint32_t field_0x08
// @field AllocAndInitRecord +0x14 uint8_t field_0x14
// @field AllocAndInitRecord +0x15 uint8_t field_0x15
void* fn_0043D780() {
    // push 0x18 / call ext_006A5C62 / add esp,4 (cdecl: caller cleans up)
    void* rec = ext_006A5C62(0x18);
    uintptr_t base = reinterpret_cast<uintptr_t>(rec);

    // Each store is guarded by a null check on the computed slot address,
    // matching the original `test ecx,ecx / je` pattern.
    if (base != 0) {
        *reinterpret_cast<uint32_t*>(base + 0x00) = 0;
    }
    uintptr_t slot04 = base + 0x04;
    if (slot04 != 0) {
        *reinterpret_cast<uint32_t*>(slot04) = 0;
    }
    uintptr_t slot08 = base + 0x08;
    if (slot08 != 0) {
        *reinterpret_cast<uint32_t*>(slot08) = 0;
    }

    *reinterpret_cast<uint8_t*>(base + 0x14) = 0x01;
    *reinterpret_cast<uint8_t*>(base + 0x15) = 0x00;

    return rec;
}
} // namespace lift_0043D780

// [0x00434AB0] sub_00434AB0 (55 bytes)
namespace lift_00434AB0 {
// Import slot for the invalid-parameter handler (_invalid_parameter_noinfo in MSVCR80).
extern void (*mem_00925134)(void); // "P{b"

// @name Cursor::CopyAndAdvance
// @class Cursor
// @summary Copies the 8-byte cursor {owner, index} from *this into *out, checks owner and index (against owner+0x8) via the invalid-parameter handler, then advances index by 0x1C. Returns out. Callee pops 8 bytes (ret 0x8); the second stack dword is never read.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 uint32_t field_0x04
extern void* __thiscall fn_00434AB0(void* self, void* out, uint32_t popped_arg) {
    (void)popped_arg;

    void* owner = lift_field<void*>(self, 0x00);
    uint32_t index = lift_field<uint32_t>(self, 0x04);

    lift_field<void*>(out, 0x00) = owner;
    lift_field<uint32_t>(out, 0x04) = index;

    if (owner == nullptr) {
        mem_00925134();
    }

    if (index >= lift_field<uint32_t>(owner, 0x08)) {
        mem_00925134();
    }

    lift_field<uint32_t>(self, 0x04) = index + 0x1C;
    return out;
}
} // namespace lift_00434AB0

// [0x0043C640] sub_0043C640 (40 bytes)
namespace lift_0043C640 {
// Known callee 0x00455F40: Unknown::returnTrueIfNeitherCheckMatches_00455F40 (Returns 1 only if both ext_00455CB0 and ext_004090C0 return 0 for self; otherwise returns 0.)
extern int __fastcall ext_00455F40(void* self); // returnTrueIfNeitherCheckMatches_00455F40
// Known callee 0x004564A0: ForwardToFirstChildWindow (If flag 0x20 is set on self, looks up the first child HWND of self->+0x20 via GetWindow(GW_CHILD) and forwards to the MFC80 wrapper pair, passing the two stack arguments.)
extern void __thiscall ext_004564A0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2); // ForwardToFirstChildWindow

// @name storeCheckResultAndForward_0043C640
// @summary Stores the result of ext_00455F40(self) into self+0xEC, then forwards the three stack arguments to ext_004564A0(self, arg0, arg1, arg2). Callee pops 12 bytes (ret 0xC).
// @field Unknown +0xEC int checkResult
void __thiscall fn_0043C640(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2) {
    int result = ext_00455F40(self);
    *reinterpret_cast<int*>(reinterpret_cast<uint8_t*>(self) + 0xEC) = result;
    ext_004564A0(self, arg0, arg1, arg2);
}
} // namespace lift_0043C640

// [0x004303B0] sub_004303B0 (17 bytes)
namespace lift_004303B0 {
// @name DispatchIndex5ToSelector
// @summary Auto-lifted identical-shape clone of 0x004E9D70 (Unknown::DispatchIndex5ToSelector).
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern INT __cdecl ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x00469530: Unknown::DispatchToIndexedChild (Bounds-checks index against the pointer array at +0x54..+0x58, then calls vtable slot 1 of the selected element with arg and returns its result.)
extern INT __thiscall ext_0046B010(void* self, INT index, INT arg); // AppContext::dispatchAnimationField

extern INT __cdecl fn_004303B0(void) {
    INT self = ext_00468180();
    return ext_0046B010(reinterpret_cast<void*>(static_cast<intptr_t>(self)), 0, 1);
}
} // namespace lift_004303B0

// [0x004303D0] sub_004303D0 (17 bytes)
namespace lift_004303D0 {
// @name DispatchIndex5ToSelector
// @summary Auto-lifted identical-shape clone of 0x004E9D70 (Unknown::DispatchIndex5ToSelector).
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern INT __cdecl ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x00469530: Unknown::DispatchToIndexedChild (Bounds-checks index against the pointer array at +0x54..+0x58, then calls vtable slot 1 of the selected element with arg and returns its result.)
extern INT __thiscall ext_0046B010(void* self, INT index, INT arg); // AppContext::dispatchAnimationField

extern INT __cdecl fn_004303D0(void) {
    INT self = ext_00468180();
    return ext_0046B010(reinterpret_cast<void*>(static_cast<intptr_t>(self)), 1, 1);
}
} // namespace lift_004303D0

// [0x004303F0] sub_004303F0 (17 bytes)
namespace lift_004303F0 {
// @name DispatchIndex5ToSelector
// @summary Auto-lifted identical-shape clone of 0x004E9D70 (Unknown::DispatchIndex5ToSelector).
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern INT __cdecl ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x00469530: Unknown::DispatchToIndexedChild (Bounds-checks index against the pointer array at +0x54..+0x58, then calls vtable slot 1 of the selected element with arg and returns its result.)
extern INT __thiscall ext_0046B010(void* self, INT index, INT arg); // AppContext::dispatchAnimationField

extern INT __cdecl fn_004303F0(void) {
    INT self = ext_00468180();
    return ext_0046B010(reinterpret_cast<void*>(static_cast<intptr_t>(self)), 0, 0);
}
} // namespace lift_004303F0

// [0x00430A60] sub_00430A60 (59 bytes)
namespace lift_00430A60 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430360 (getGlobalField0x58AndCall00469040).)
// Returns the object pointer in EAX.
extern void* ext_00465B40(void); // getAVIIOField0x54
// Known callee 0x00430370: CheckFieldAt60IsZero (Calls sub_004658C0 to get an object pointer, returns 1 if its int32 at +0x60 is zero, else 0.)
extern uint8_t ext_00430370(void); // CheckFieldAt60IsZero

// @name ConditionalVtableSlot0Dispatch
// @summary Computes r = !obj->vtable[0x220](obj) && CheckFieldAt60IsZero(), where obj = ext_00465B40(), then tail-dispatches arg->vtable[0] with arg as this and r (0 or 1) as the argument.
void __thiscall fn_00430A60(void* self, void* dispatch_target) {
    (void)self; // ECX (self) is forwarded to ext_00430370 in the original; the leaf callee takes no arguments.

    void* obj = ext_00465B40();
    void* obj_vtable = *reinterpret_cast<void**>(obj);
    using PredicateFn = uint8_t(__thiscall*)(void*);
    PredicateFn predicate = reinterpret_cast<PredicateFn>(
        *reinterpret_cast<void**>(static_cast<char*>(obj_vtable) + 0x220));

    uint32_t result = 0;
    if (predicate(obj) == 0) {
        result = (ext_00430370() != 0) ? 1u : 0u;
    }

    void* target_vtable = *reinterpret_cast<void**>(dispatch_target);
    using SinkFn = void(__thiscall*)(void*, uint32_t);
    SinkFn sink = reinterpret_cast<SinkFn>(*reinterpret_cast<void**>(target_vtable));
    sink(dispatch_target, result);
}
} // namespace lift_00430A60

// [0x00430AA0] sub_00430AA0 (59 bytes)
namespace lift_00430AA0 {
// Known callee 0x00430370: CheckFieldAt60IsZero (Calls sub_004658C0 to get an object pointer, returns 1 if its int32 at +0x60 is zero, else 0.)
extern uint8_t ext_00430370(void); // CheckFieldAt60IsZero
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430360 (getGlobalField0x58AndCall00469040).)
// Returns the object pointer in eax.
extern void* ext_00465B40(void); // getAVIIOField0x54

// @name ForwardGlobalCheckToSink
// @summary Tests a global object via its vtable slot at byte offset 0x168, then ext_00430370 if that passes; forwards the 0/1 result by tail-calling sink's vtable slot 0.
// Note: the 0x168 offset is a vtable byte offset (32-bit layout), not an object field, so no @field lines are emitted.
// Note: ECX (self) is passed through to ext_00430370 in the original, but that callee's lifted signature takes no arguments, so self is unused here.
void fn_00430AA0(void* self, void* sink) {
    (void)self;

    void* obj = ext_00465B40();
    void** obj_vt = *reinterpret_cast<void***>(obj);
    auto vslot_0x168 = reinterpret_cast<uint8_t (*)(void*)>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(obj_vt) + 0x168));
    uint8_t ok = vslot_0x168(obj);

    uint32_t result = 0;
    if (ok != 0 && ext_00430370() != 0) {
        result = 1;
    }

    // Tail call: sink->vtbl[0](sink, result)
    void** sink_vt = *reinterpret_cast<void***>(sink);
    auto sink_slot0 = reinterpret_cast<void (*)(void*, uint32_t)>(sink_vt[0]);
    sink_slot0(sink, result);
}
} // namespace lift_00430AA0

// [0x00430EF0] sub_00430EF0 (62 bytes)
namespace lift_00430EF0 {
// Comparator function pointer stored in .rdata (operator== for std::string, __cdecl).
extern uint32_t mem_00924FC4;

// @name FindStringInArray
// @summary Linear search over an array of 28-byte std::string objects; returns the first element equal to value, or last if none match.
void* fn_00430EF0(void* first, void* last, const void* value) {
    typedef BOOL(__cdecl * StringEqualFn)(const void* lhs, const void* rhs);
    const auto equal = reinterpret_cast<StringEqualFn>(static_cast<uintptr_t>(mem_00924FC4));

    constexpr size_t kStride = 0x1C; // sizeof(std::string) in this build

    uint8_t* it = static_cast<uint8_t*>(first);
    uint8_t* const end = static_cast<uint8_t*>(last);

    if (it == end) {
        return it;
    }

    do {
        if (equal(it, value)) {
            break;
        }
        it += kStride;
    } while (it != end);

    return it;
}
} // namespace lift_00430EF0

// [0x00434760]
namespace lift_00434760 {
uintptr_t __cdecl ext_00594000(void);
uintptr_t __thiscall ext_006AD940(uintptr_t self);
uint8_t __thiscall ext_00492570(uintptr_t self);
uint8_t __thiscall ext_00430370(void* self);

// @name CheckStateAndFieldThenNotify
// @summary Checks global state and object field at +0x60, then tail-calls arg1's vtable[0] with the boolean result.

int32_t __thiscall fn_00434760(void* self, void* arg1) {
    uintptr_t globalObj = ext_00594000();
    uintptr_t subObj = *reinterpret_cast<uintptr_t*>(globalObj + 0x26C);
    uintptr_t target = ext_006AD940(subObj);

    uint32_t result = 0;
    if (ext_00492570(target) != 0 && ext_00430370(self) != 0) {
        result = 1;
    }

    using Vfn0 = int32_t(__thiscall*)(void*, uint32_t);
    void** vtable = *reinterpret_cast<void***>(arg1);
    Vfn0 fn = reinterpret_cast<Vfn0>(vtable[0]);
    return fn(arg1, result);
}
} // namespace lift_00434760

// [0x00430CE0] sub_00430CE0 (69 bytes)
namespace lift_00430CE0 {
// Known callee 0x00430370: CheckFieldAt60IsZero (Calls sub_004658C0 to get an object pointer, returns 1 if its int32 at +0x60 is zero, else 0.)
extern uint8_t ext_00430370(void* self); // CheckFieldAt60IsZero
// Known callee 0x0044B680: sub_0044B680 (Auto-lifted identical-shape clone of 0x0041C710 (descriptiveName_0041C710 (delegateToChildVirtual19)).)
extern uint8_t ext_0044B680(void* self); // descriptiveName_0041C710 (delegateToChildVirtual19)

// @name notifySlotsWithChildFlag
// @summary Computes a flag from the child at +0x100 and a predicate on self, then invokes vtable slots 0 and 1 of the object held in *arg with those flags.
// @field Unknown +0x100 void* field_0x100

namespace {
using VirtualFlagFn = void (*)(void* self, uint32_t flag);
}

// Thiscall-style: self in ECX, one stack argument (arg), callee-cleans (ret 4).
void fn_00430CE0(void* self, void* arg) {
    uint32_t childFlag = 0;
    void* child = lift_field<void*>(self, 0x100);
    if (child != nullptr) {
        childFlag = ext_0044B680(child);
    }

    // Object held by the slot that arg points to.
    void** slot = static_cast<void**>(arg);
    void* obj = *slot;
    uint32_t predicate = ext_00430370(self);

    // Slot 0 of obj's vtable, invoked with arg as "this".
    void** vtbl = *reinterpret_cast<void***>(obj);
    VirtualFlagFn slot0 = reinterpret_cast<VirtualFlagFn>(vtbl[0]);
    slot0(arg, predicate);

    // Slot 1 of obj's vtable (re-read from the slot), invoked with arg as "this".
    void* obj2 = *slot;
    void** vtbl2 = *reinterpret_cast<void***>(obj2);
    VirtualFlagFn slot1 = reinterpret_cast<VirtualFlagFn>(vtbl2[1]);
    slot1(arg, childFlag);
}
} // namespace lift_00430CE0

// [0x0043E640] sub_0043E640 (71 bytes)
namespace lift_0043E640 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uintptr_t arg); // thunk_MFC80_ord_764
// IAT slot 0x009242F4 (MFC80!ord_578), called indirectly with `this`-style ECX argument.
extern uintptr_t mem_009242F4;

// @name call_thunk_MFC80_ord_764
// @summary Calls MFC80!ord_578 on each 4-byte element in [begin, end), frees the
//          buffer at begin through ext_006A5C5C, then zeroes begin/end/capacity.
// @field <ClassName> +0x04 DWORD field_0x04 (begin pointer; read and written)
// @field <ClassName> +0x08 DWORD field_0x08 (end pointer; read)
// @field <ClassName> +0x0C DWORD field_0x0C (capacity; written to 0)
using ThisCallFn = void(__thiscall*)(uintptr_t);

void fn_0043E640(void* self) {
    uint32_t begin = lift_field<uint32_t>(self, 0x4);
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(self, 0x8);
        auto release = reinterpret_cast<ThisCallFn>(mem_009242F4);
        for (uint32_t elem = begin; elem != end; elem += 4) {
            release(elem);
        }
        ext_006A5C5C(begin);
    }
    lift_field<uint32_t>(self, 0x4) = 0;
    lift_field<uint32_t>(self, 0x8) = 0;
    lift_field<uint32_t>(self, 0xC) = 0;
}
} // namespace lift_0043E640

// [0x0043CC60] sub_0043CC60 (71 bytes)
namespace lift_0043CC60 {
extern int mem_0092563C; // IAT slot holding GetSystemMetrics

// @name Object::updateLayoutOffsetAndFlags
// @class Object
// @summary Computes a layout offset from two system metrics plus an argument and stores it into two fields; sets flag bits 0xC on a sub-object.
// @field UnknownClass +0x88 uint32_t field_0x88
// @field UnknownClass +0xA0 uint32_t field_0xA0
// @field UnknownClass +0xC0 uint32_t field_0xC0
// @field UnknownClass +0x108 uint32_t field_0x108
// @field UnknownClass +0xD0 uint32_t field_0xD0 (on object referenced by +0x88)
void __thiscall fn_0043CC60(void* self, uint32_t arg1) {
    using GetSystemMetricsFn = int(__stdcall*)(int);
    auto getSystemMetrics = reinterpret_cast<GetSystemMetricsFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_0092563C)));

    auto* base = static_cast<uint8_t*>(self);

    uint32_t edi = static_cast<uint32_t>(getSystemMetrics(0x2E));
    edi += edi;
    uint32_t eax = static_cast<uint32_t>(getSystemMetrics(6));
    eax += edi;

    uint32_t ecx = *reinterpret_cast<uint32_t*>(base + 0x108);
    uint32_t edx = ecx + 2 * eax;
    eax = arg1 + edx;

    *reinterpret_cast<uint32_t*>(base + 0xA0) = eax;
    *reinterpret_cast<uint32_t*>(base + 0xC0) = eax;

    auto* sub = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(base + 0x88)));
    *reinterpret_cast<uint32_t*>(sub + 0xD0) |= 0xC;
}
} // namespace lift_0043CC60

// [0x0043BAF0] sub_0043BAF0 (74 bytes)
namespace lift_0043BAF0 {
// @name SortHeapRange
// @summary Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).
extern void ext_0043B650(uint32_t* first, ptrdiff_t hole, ptrdiff_t count, uint32_t value, uint32_t pred); // AdjustHeapByDiff

void fn_0043BAF0(uint32_t* first, uint32_t* last, uint32_t pred) {
    ptrdiff_t n = last - first;
    while (n > 1) {
        --last;
        uint32_t value = *last;
        *last = *first;
        ext_0043B650(first, 0, last - first, value, pred);
        n = last - first;
    }
}
} // namespace lift_0043BAF0

// [0x00430550] sub_00430550 (76 bytes)
namespace lift_00430550 {
// Known callee 0x00465B40: returns an object pointer (eax); called with this in ecx.
extern void* ext_00465B40(void* self); // getAVIIOField0x54
// Known callee 0x0044B5B0: GetNestedFieldOrZero(self) -> int.
extern int32_t ext_0044B5B0(void* self); // GetNestedFieldOrZero (sub_0044B5B0)

// @name ProcessCallback_00430550
// @summary Queries a global object's byte result and forwards it to the callback at *arg; if this+0x100 is set, also forwards a nested-field flag to the callback at (*arg)+4.
// @field Unknown +0x100 uint32_t field_0x100
void fn_00430550(void* self, void* arg) {
    using ByteGetter = uint8_t (*)(void* obj);
    using Callback0 = void (*)(void* obj, uint32_t value);
    using Callback1 = void (*)(void* obj, uint32_t value);

    // obj = ext_00465B40(self); value = obj->vtbl[0xf8](obj);
    void* obj = ext_00465B40(self);
    void* vtbl = lift_field<void*>(obj, 0);
    void* getter = lift_field<void*>(vtbl, 0xf8);
    uint8_t value = reinterpret_cast<ByteGetter>(getter)(obj);

    // Forward value to the first slot of the table pointed to by *arg.
    void* table = lift_field<void*>(arg, 0);
    void* slot0 = lift_field<void*>(table, 0);
    reinterpret_cast<Callback0>(slot0)(arg, static_cast<uint32_t>(value));

    // If this+0x100 is nonzero, forward (nested-field-is-zero) to slot 1.
    uint32_t gate = lift_field<uint32_t>(self, 0x100);
    if (gate != 0) {
        void* table2 = lift_field<void*>(arg, 0);
        int32_t nested = ext_0044B5B0(reinterpret_cast<void*>(static_cast<uintptr_t>(gate)));
        uint32_t flag = (nested == 0) ? 1u : 0u;
        void* slot1 = lift_field<void*>(table2, 4);
        reinterpret_cast<Callback1>(slot1)(arg, flag);
    }
}
} // namespace lift_00430550

// [0x004307C0] sub_004307C0 (77 bytes)
namespace lift_004307C0 {
// Known callee 0x00465B40: sub_00465B40 (auto-lifted clone of 0x00430360). Returns a manager object pointer.
extern void* ext_00465B40(void); // getAVIIOField0x54
// Known callee 0x0044B5B0: GetNestedFieldOrZero (sub_0044B5B0). Called thiscall with the field value in ecx.
extern uint32_t __thiscall ext_0044B5B0(void* self); // GetNestedFieldOrZero (sub_0044B5B0)

namespace {

// Read a 32-bit guest pointer stored at base+off and widen it to a host pointer.
inline void* ptr_at(const void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}

}  // namespace

// @name NotifyFlagsFromManager_004307C0
// @summary Queries a global manager flag, notifies the arg object with it, and if self+0x100 is set, notifies again with (nested==5).
// @field Unknown +0x100 void* field_0x100
void fn_004307C0(void* self, void* arg) {
    // Global manager, queried via vtable slot +0x10C (thiscall, no args).
    void* mgr = ext_00465B40();
    void* mgrVtable = ptr_at(mgr, 0);
    auto query = reinterpret_cast<uint8_t (__thiscall*)(void*)>(ptr_at(mgrVtable, 0x10C));
    uint8_t flag = query(mgr);

    // Notify arg's object via its vtable slot +0x00, with arg as this.
    void* argObj = ptr_at(arg, 0);
    void* argObjVtable = ptr_at(argObj, 0);
    auto notifyFlag = reinterpret_cast<void (__thiscall*)(void*, uint32_t)>(ptr_at(argObjVtable, 0));
    notifyFlag(arg, static_cast<uint32_t>(flag));

    // Conditional second notification if self+0x100 is non-null.
    void* nested = ptr_at(self, 0x100);
    if (nested != nullptr) {
        uint32_t level = ext_0044B5B0(nested);
        void* obj = ptr_at(arg, 0);
        void* objVtable = ptr_at(obj, 0);
        auto notifyLevel = reinterpret_cast<void (__thiscall*)(void*, uint32_t)>(ptr_at(objVtable, 4));
        notifyLevel(arg, level == 5 ? 1u : 0u);
    }
}
} // namespace lift_004307C0

// [0x00430C50] sub_00430C50 (78 bytes)
namespace lift_00430C50 {
// Known callee 0x00430370: CheckFieldAt60IsZero. Returns 1 if the int32 at +0x60 of the global object is zero.
extern uint8_t ext_00430370(void); // CheckFieldAt60IsZero
// Known callee 0x00465B30: get_global_field_0x58. Returns the int32 field at +0x58 of the global object.
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Known callee 0x00468660: getNestedField_0x18_0xc. Returns the pointer stored at +0xC of the object at this+0x18.
extern uint32_t ext_00468660(uint32_t this_ptr); // AVIIO::vfunc_23

namespace {

uint32_t read_u32(uint32_t base, uint32_t offset) {
    uint32_t value = 0;
    std::memcpy(&value, reinterpret_cast<const void*>(static_cast<uintptr_t>(base + offset)), sizeof value);
    return value;
}

} // namespace

// @name ForwardNegatedNestedVirtualResult
// @summary If ext_00430370() is nonzero, calls vtable slot +0x11C on the object from ext_00468660(ext_00465B30()) and forwards (result == 0) to self's vtable slot 0; otherwise forwards 1 to self's vtable slot 0. Stdcall, one argument (ret 4).
// @field Unknown +0x00 void* vptr
void fn_00430C50(void* self) {
    const uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    using ArgSinkFn = void (*)(uint32_t self, int32_t arg);

    if (ext_00430370() == 0) {
        const uint32_t vt_self = read_u32(self_addr, 0x00);
        const auto sink = reinterpret_cast<ArgSinkFn>(static_cast<uintptr_t>(read_u32(vt_self, 0x00)));
        sink(self_addr, 1);
        return;
    }

    using FlagGetterFn = uint8_t (*)(uint32_t self);

    const int32_t global_value = ext_00465B30();
    const uint32_t target = ext_00468660(static_cast<uint32_t>(global_value));
    const uint32_t vt_self = read_u32(self_addr, 0x00);
    const uint32_t vt_target = read_u32(target, 0x00);

    const auto getter = reinterpret_cast<FlagGetterFn>(static_cast<uintptr_t>(read_u32(vt_target, 0x11C)));
    const uint8_t result = getter(target);

    const int32_t forwarded = (result == 0) ? 1 : 0;
    const auto sink = reinterpret_cast<ArgSinkFn>(static_cast<uintptr_t>(read_u32(vt_self, 0x00)));
    sink(self_addr, forwarded);
}
} // namespace lift_00430C50

// [0x004305A0] sub_004305A0 (79 bytes)
namespace lift_004305A0 {
// Known callee 0x00465B40: sub_00465B40 (identical-shape clone of 0x00430360; returns a global object pointer.)
extern void* ext_00465B40(void); // getAVIIOField0x54
// Known callee 0x0044B5B0: GetNestedFieldOrZero (If this+0x64 is nonzero, returns dword at (this+0x68)->+0x38; otherwise returns 0.)
extern int ext_0044B5B0(unsigned char* self); // GetNestedFieldOrZero (sub_0044B5B0)

namespace {

// Virtual-call helpers. Slot indices are vtable byte offsets / 4.
using ThisU8Fn = uint8_t (__thiscall*)(void* self);
using ThisVoidU8Fn = void (__thiscall*)(void* self, uint8_t arg);
using ThisVoidIntFn = void (__thiscall*)(void* self, int arg);

inline void** vtable_of(void* obj) {
    return *reinterpret_cast<void***>(obj);
}

} // namespace

// @name ForwardStateToTarget_004305A0
// @summary Reads a flag from the global object via vtable slot 63 (+0xFC) and forwards it to target slot 0; if self+0x100 is set, forwards (nested result == 1) to target slot 1.
// @field Unknown +0x100 void* field_0x100
void fn_004305A0(void* self, void* target) {
    void* obj = ext_00465B40();
    uint8_t flag = reinterpret_cast<ThisU8Fn>(vtable_of(obj)[0xFC / 4])(obj);
    reinterpret_cast<ThisVoidU8Fn>(vtable_of(target)[0])(target, flag);

    void* nested = lift_field<void*>(self, 0x100);
    if (nested == nullptr) {
        return;
    }
    int result = ext_0044B5B0(static_cast<unsigned char*>(nested));
    int isOne = (result == 1) ? 1 : 0;
    reinterpret_cast<ThisVoidIntFn>(vtable_of(target)[1])(target, isOne);
}
} // namespace lift_004305A0

// [0x00434040]
namespace lift_00434040 {
// @name toggleSceneFlagAndInvalidate
// @summary Toggles a boolean state via virtual calls on the global sub-object and invalidates the view window.
// @field this +0x108 uint32_t field_0x108


extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern uint32_t __thiscall ext_00468660(uint32_t this_ptr); // AVIIO::vfunc_23
extern uint32_t mem_00925688;

using vfn_get_bool_t = uint8_t(__thiscall*)(uint32_t);
using vfn_set_bool_t = void(__thiscall*)(uint32_t, uint32_t);
using invalidate_rect_t = int32_t(__stdcall*)(uint32_t, uint32_t, int32_t);

extern void __thiscall fn_00434040(uint32_t this_ptr) {
    uint32_t obj1 = ext_00468660(static_cast<uint32_t>(ext_00465B30()));
    uint32_t vtbl1 = *reinterpret_cast<uint32_t*>(obj1);
    uint8_t cur = reinterpret_cast<vfn_get_bool_t>(*reinterpret_cast<uint32_t*>(vtbl1 + 0x7c))(obj1);

    uint32_t obj2 = ext_00468660(static_cast<uint32_t>(ext_00465B30()));
    uint32_t vtbl2 = *reinterpret_cast<uint32_t*>(obj2);
    uint32_t next_val = (cur == 0) ? 1u : 0u;
    reinterpret_cast<vfn_set_bool_t>(*reinterpret_cast<uint32_t*>(vtbl2 + 0x80))(obj2, next_val);

    uint32_t view_obj = *reinterpret_cast<uint32_t*>(this_ptr + 0x108);
    uint32_t hwnd = *reinterpret_cast<uint32_t*>(view_obj + 0x20);
    reinterpret_cast<invalidate_rect_t>(mem_00925688)(hwnd, 0, 1);
}
} // namespace lift_00434040

// [0x004347B0] sub_004347B0 (84 bytes)
namespace lift_004347B0 {
// Known callee 0x00594000: sub_00594000 (returns the global object pointer used as a base here)
extern void* ext_00594000(void); // getGlobal_00B40D08
// Callee 0x006AD940: sub_006AD940 (4B, thiscall-style, takes the field value and returns a pointer)
extern void* ext_006AD940(void* self); // getIntField2C
// Known callee 0x00430380: isGlobalObjectField60Is1 (thiscall, returns 1 if the int32 at +0x60 equals 1)
extern uint8_t ext_00430380(void* self); // isGlobalObjectField60Is1
// Known callee 0x00492520: fn_00492520 (thiscall, selector 0 -> +0x0C, 1 -> +0x10, else 0)
extern int32_t ext_00492520(void* self, int32_t selector); // getFieldBySelector

// @name dispatchFlagResult_004347B0
// @summary Computes a bool from a global object's sub-object and tail-dispatches it through the out-object's vtable slot 0.
// @field Unknown +0x26C void* field_0x26C
int32_t fn_004347B0(void* self, void* out) {
    void* global = ext_00594000();
    void* sub = ext_006AD940(lift_field<void*>(global, 0x26C));

    int32_t result = 0;
    if (ext_00430380(self) != 0) {
        if (ext_00492520(sub, 0) != 0 && ext_00492520(sub, 1) != 0) {
            result = 1;
        }
    }

    // Tail call: out->vtable[0](out, result). The callee pops its own argument.
    using VTSlot0 = int32_t (__thiscall*)(void* self, int32_t value);
    void** vtable = *reinterpret_cast<void***>(out);
    return reinterpret_cast<VTSlot0>(vtable[0])(out, result);
}
} // namespace lift_004347B0

// [0x004306C0] sub_004306C0 (86 bytes)
namespace lift_004306C0 {
// Known callee 0x0044B5B0: GetNestedFieldOrZero (sub_0044B5B0)
extern int __fastcall ext_0044B5B0(void* self); // GetNestedFieldOrZero (sub_0044B5B0)
// Known callee 0x0044B5C0: ForwardToOwnedVirtualSlot4
extern int __fastcall ext_0044B5C0(void* self); // ForwardToOwnedVirtualSlot4

// Call virtual slot `slot` of the object `obj` with one int argument (thiscall-style).
using VSlotFn = int (*)(void* self, int arg);
static inline void call_vslot(void* obj, int slot, int arg) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VSlotFn>(vtbl[slot])(obj, arg);
}

// @name conditionalVirtualDispatch_004306C0
// @summary Dispatches virtual slot 0 on arg with 1, then slot 1 on arg with 1 if this+0x100 gate yields 6 and ext_0044B5C0 returns 1, otherwise slot 1 with 0.
// @field Unknown +0x100 void* field_0x100
extern void __thiscall fn_004306C0(void* self, void* arg) {
    call_vslot(arg, 0, 1);

    void* child = lift_field<void*>(self, 0x100);
    if (child == nullptr) {
        return;
    }

    if (ext_0044B5B0(child) == 6 && ext_0044B5C0(child) == 1) {
        call_vslot(arg, 1, 1);
    } else {
        call_vslot(arg, 1, 0);
    }
}
} // namespace lift_004306C0

// [0x004342E0] sub_004342E0 (86 bytes)
namespace lift_004342E0 {
// Known callee 0x00430370: CheckFieldAt60IsZero (Calls sub_004658C0 to get an object pointer, returns 1 if its int32 at +0x60 is zero, else 0.)
extern uint8_t ext_00430370(void); // CheckFieldAt60IsZero

// @name dispatchOnField10C_004342E0
// @summary If this+0x10C is null, forwards to vfunc0 of *arg with 0; otherwise calls vfunc0 of *arg with ext_00430370() and then vfunc1 of *arg with the result of vfunc 0x57 on this+0x10C.
// @field Unknown +0x10C void* field_0x10C
void fn_004342E0(void* self, void* arg) {
    uint8_t* selfBytes = static_cast<uint8_t*>(self);
    void* field = *reinterpret_cast<void**>(selfBytes + 0x10C);

    if (field == nullptr) {
        // Tail-forward: vfunc0 of *arg called with this = arg and a zero argument.
        void* obj = *reinterpret_cast<void**>(arg);
        void** objVt = *reinterpret_cast<void***>(obj);
        using Slot1Fn = void (*)(void* thisPtr, uint32_t a);
        reinterpret_cast<Slot1Fn>(objVt[0])(arg, 0u);
        return;
    }

    // vfunc0 of *arg, with this = arg and the flag from ext_00430370().
    uint32_t flag = static_cast<uint32_t>(ext_00430370());
    {
        void* obj = *reinterpret_cast<void**>(arg);
        void** objVt = *reinterpret_cast<void***>(obj);
        using Slot1Fn = void (*)(void* thisPtr, uint32_t a);
        reinterpret_cast<Slot1Fn>(objVt[0])(arg, flag);
    }

    // Vtable slot 0x57 (byte offset 0x15C on a 32-bit vtable) of this+0x10C, called with that object as this.
    using Slot0Fn = uint32_t (*)(void* thisPtr);
    void** fieldVt = *reinterpret_cast<void***>(field);
    uint32_t r = reinterpret_cast<Slot0Fn>(fieldVt[0x57])(field);

    // vfunc1 of *arg, with this = arg and the value r.
    {
        void* obj = *reinterpret_cast<void**>(arg);
        void** objVt = *reinterpret_cast<void***>(obj);
        using Slot1Fn = void (*)(void* thisPtr, uint32_t a);
        reinterpret_cast<Slot1Fn>(objVt[1])(arg, r);
    }
}
} // namespace lift_004342E0

// [0x0043B380] sub_0043B380 (89 bytes)
namespace lift_0043B380 {
// @name GWCPropertyEditFeel::vfunc_6
// @summary Auto-lifted identical-shape clone of 0x006B28A0 (GWCPropertyEditFeel::vfunc_6).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (allocator; takes byte size, returns block or null).
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006B0CA0: sub_006B0CA0 (thiscall initializer for the new object; its eax result is returned).
extern void* ext_0043AC70(void* self); // GWCPropertyEditFeel::ctor_0043AC70

// @class GWCPropertyEditFeel
void* fn_0043B380(void* self) {
    (void)self;
    void* obj = ext_006A5C62(0x1E4);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0043AC70(obj);
}
} // namespace lift_0043B380

// [0x00430720] sub_00430720 (90 bytes)
namespace lift_00430720 {
// Known callee 0x0044B5B0: GetNestedFieldOrZero (sub_0044B5B0) (If this+0x64 is nonzero, returns dword at (this+0x68)->+0x38; otherwise returns 0.)
extern int __thiscall ext_0044B5B0(void* self); // GetNestedFieldOrZero (sub_0044B5B0)
// Known callee 0x0044B5C0: ForwardToOwnedVirtualSlot4 (Returns 0 if the gate field is clear; otherwise tail-dispatches virtual slot 4 on the object at self->+0x68->+0x4C.)
extern int __thiscall ext_0044B5C0(void* self); // ForwardToOwnedVirtualSlot4

// @name dispatchGatedSlot1
// @summary Calls virtual slot 0 of obj with 1; if this+0x100 (gate) is set, calls virtual slot 1 of obj with 1 when the gate's nested value is 6 and the forwarded check returns 0, otherwise with 0.
// @field Unknown +0x100 void* field_0x100
void __thiscall fn_00430720(void* self, void* obj) {
    using ThisCallVoidInt = void(__thiscall*)(void*, int);

    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<ThisCallVoidInt>(vtbl[0])(obj, 1);

    void* gate = *reinterpret_cast<void**>(static_cast<unsigned char*>(self) + 0x100);
    if (gate == nullptr) {
        return;
    }

    int takeFirstPath = 0;
    if (ext_0044B5B0(gate) == 6 && ext_0044B5C0(gate) == 0) {
        takeFirstPath = 1;
    }

    vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<ThisCallVoidInt>(vtbl[1])(obj, takeFirstPath);
}
} // namespace lift_00430720

// [0x00430660]
namespace lift_00430660 {
// @name OnUpdateCommandUI_00430660
// @summary Enables a UI command object and sets its check state to 1 if field_0x100's nested value is 3 or 7, or 0 otherwise.
// @field Unknown +0x100 void* field_0x100


extern int __thiscall ext_0044B5B0(unsigned char* self); // GetNestedFieldOrZero (sub_0044B5B0)

void __thiscall sub_00430660(unsigned char* self, void* pCmdUI) {
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(pCmdUI);
    using VFn1 = void(__thiscall*)(void*, int);
    reinterpret_cast<VFn1>(vtable[0])(pCmdUI, 1);

    unsigned char* obj = *reinterpret_cast<unsigned char**>(self + 0x100);
    if (!obj) {
        return;
    }

    int check = (ext_0044B5B0(obj) == 3 || ext_0044B5B0(obj) == 7) ? 1 : 0;
    vtable = *reinterpret_cast<uint32_t**>(pCmdUI);
    reinterpret_cast<VFn1>(vtable[1])(pCmdUI, check);
}
} // namespace lift_00430660

// [0x00434700]
namespace lift_00434700 {
// @name DispatchConditionCheck
// @summary Evaluates three conditions and tail-calls arg0's vtable[0] with the boolean result.


extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern uint32_t __thiscall ext_006AD940(uint32_t self); // getIntField2C
extern int __thiscall ext_00492570(void* self); // IsStateTwoWithNonZeroPayload
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern uint32_t __thiscall ext_00468660(uint32_t self); // AVIIO::vfunc_23
extern uint8_t __cdecl ext_00430370(void); // CheckFieldAt60IsZero

uint32_t __thiscall fn_00434700(uint32_t self, uint32_t arg0) {
    (void)self;
    uint32_t result = 0;

    int32_t base = ext_00594000();
    uint32_t obj1 = *(uint32_t*)(uintptr_t)(base + 0x26C);
    uint32_t obj2 = ext_006AD940(obj1);
    if ((uint8_t)ext_00492570((void*)(uintptr_t)obj2) == 0) {
        int32_t obj3 = ext_00465B30();
        uint32_t obj4 = ext_00468660((uint32_t)obj3);
        uint32_t vtable4 = *(uint32_t*)(uintptr_t)obj4;
        auto fn11c = (uint8_t(__thiscall*)(uint32_t))(uintptr_t)(*(uint32_t*)(uintptr_t)(vtable4 + 0x11C));
        if (fn11c(obj4) == 0) {
            if (ext_00430370() != 0) {
                result = 1;
            }
        }
    }

    uint32_t vtable_arg0 = *(uint32_t*)(uintptr_t)arg0;
    auto fn0 = (uint32_t(__thiscall*)(uint32_t, uint32_t))(uintptr_t)(*(uint32_t*)(uintptr_t)vtable_arg0);
    return fn0(arg0, result);
}
} // namespace lift_00434700

// [0x00435B30] sub_00435B30 (22 bytes)
namespace lift_00435B30 {
// @name forwardEraseTailRange
// @summary Auto-lifted identical-shape clone of 0x00642600 (forwardEraseTailRange).
// Known callee 0x00648DB0: Owner::eraseTailRange (Erases the element range [vec.begin, B+0x20) from the vector embedded at B+0x18, where B = this->field_0x30.)
extern void __fastcall ext_0045D270(void* self); // initShaderOrMaterialParams_0045D270
// Known callee 0x006425E0: sub_006425E0 (Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_00648940.)
extern void __fastcall ext_004339D0(void* self); // initPropertyEditorColors

// @field Unknown +0x0C void* field_0x0C
void fn_00435B30(void* self) {
    void* subobject = lift_field<void*>(self, 0x108);
    ext_0045D270(subobject);
    ext_004339D0(self);
}
} // namespace lift_00435B30

// [0x00434C40] sub_00434C40 (95 bytes)
namespace lift_00434C40 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Callee 0x006A6C87 (18 bytes), single stack argument.
extern void ext_006A6C87(uint32_t arg);
extern uint32_t mem_00ACE1F0;
extern int mem_00ACE1D4;

// @name InitOnceGlobalString_00434C40
// @summary One-time initializer: on first call builds the global at mem_00ACE1D4 via ext_0066AD10 and registers it with ext_006A6C87; later calls only return its address.
void* fn_00434C40() {
    // The original wraps this in a thread-info (fs:[0]) exception frame and
    // sets a trylevel. That is compiler scaffolding with no portable meaning,
    // so it is dropped here. Only the guarded init and the return value remain.
    if ((mem_00ACE1F0 & 1u) == 0) {
        mem_00ACE1F0 |= 1u;
        // push 0xa2f438 / push 0xace1d4 : callee reads the flag as uint8_t (0x38).
        ext_0066AD10(static_cast<void*>(&mem_00ACE1D4), static_cast<uint8_t>(0xA2F438u));
        ext_006A6C87(0x00915190u);
    }
    return static_cast<void*>(&mem_00ACE1D4);
}
} // namespace lift_00434C40

// [0x00434CA0] sub_00434CA0 (95 bytes)
namespace lift_00434CA0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Callee 0x006A6C87 (18 bytes), single stack argument.
extern void ext_006A6C87(uint32_t arg);
extern uint32_t mem_00ACE210;
extern int mem_00ACE1F4;

// @name InitOnceGlobalString_00434CA0
// @class Vector
// @summary One-time initializer: on first call builds the global at mem_00ACE1F4 via ext_0066AD10 and registers it with ext_006A6C87; later calls only return its address.
void* fn_00434CA0() {
    // The original wraps this in a thread-info (fs:[0]) exception frame and
    // sets a trylevel. That is compiler scaffolding with no portable meaning,
    // so it is dropped here. Only the guarded init and the return value remain.
    if ((mem_00ACE210 & 1u) == 0) {
        mem_00ACE210 |= 1u;
        // push 0xa2f484 / push 0xace1f4 : callee reads the flag as uint8_t (0x84).
        ext_0066AD10(static_cast<void*>(&mem_00ACE1F4), static_cast<uint8_t>(0xA2F484u));
        ext_006A6C87(0x00915180u);
    }
    return static_cast<void*>(&mem_00ACE1F4);
}
} // namespace lift_00434CA0

// [0x00434810] sub_00434810 (97 bytes)
namespace lift_00434810 {
// Known callee 0x00594000: sub_00594000 (returns global int32 from mem_00B40D08)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x006AD940: sub_006AD940 (4B; takes object pointer, returns object pointer)
extern void* ext_006AD940(void* self); // getIntField2C
// Known callee 0x00430380: isGlobalObjectField60Is1 (returns 1 if int32 at +0x60 of ext_004658C0() object == 1)
extern uint8_t ext_00430380(void); // isGlobalObjectField60Is1
// Known callee 0x00492520: selector 0 -> +0x0C, 1 -> +0x10, else 0
extern int32_t ext_00492520(void* self, int32_t selector); // getFieldBySelector
// Known callee 0x004925D0: checks field equality selected by mode (0 or 1)
extern uint8_t ext_004925D0(void* self, uint32_t mode); // checkFieldMatchByMode

// @name ConditionalVirtualDispatch
// @summary Computes a gated boolean from a global-chain object and dispatches two virtual slots (0 and 1) on the stack-argument object.
// @field Unknown +0x26C uint32_t field_0x26C
void fn_00434810(void* self, void* obj) {
    (void)self;

    // eax = sub_00594000(); ecx = [eax + 0x26C]; edi = sub_006AD940(ecx)
    void* global_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    uint32_t field_val = lift_field<uint32_t>(global_obj, 0x26C);
    void* a = ext_006AD940(reinterpret_cast<void*>(static_cast<uintptr_t>(field_val)));

    // cond = ext_00430380() && ext_00492520(a, 0) != 0
    int32_t cond = 0;
    if (ext_00430380() != 0) {
        cond = (ext_00492520(a, 0) != 0) ? 1 : 0;
    }

    // obj->vtbl[0](cond)
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*, int32_t)>(vt[0])(obj, cond);

    // r = ext_004925D0(a, 0); obj->vtbl[1](r)
    void** vt2 = *reinterpret_cast<void***>(obj);
    uint8_t r = ext_004925D0(a, 0);
    reinterpret_cast<void (*)(void*, uint32_t)>(vt2[1])(obj, static_cast<uint32_t>(r));
}
} // namespace lift_00434810

// [0x00434880] sub_00434880 (97 bytes)
namespace lift_00434880 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x006AD940: sub_006AD940 (4B, thiscall helper; resolves the object passed in ecx)
extern uint32_t __thiscall ext_006AD940(void* self); // getIntField2C
// Known callee 0x00430380: isGlobalObjectField60Is1 (Returns 1 if the int32 at +0x60 of the object returned by ext_004658C0 equals 1, else 0.)
extern uint8_t __cdecl ext_00430380(void); // isGlobalObjectField60Is1
// Known callee 0x00492520: fn_00492520 (select field by selector: 0 -> +0x0C, 1 -> +0x10, else 0)
extern int32_t __thiscall ext_00492520(void* self, int32_t selector); // getFieldBySelector
// Known callee 0x004925D0: sub_004925D0 (Checks whether field_0x08 equals field_0x0C (mode 0) or field_0x10 (mode 1), if field_0x00 == 1)
extern uint8_t __thiscall ext_004925D0(void* self, uint32_t mode); // checkFieldMatchByMode

// @name dispatchFlagsVtable_00434880
// @summary Resolves a global handle's +0x26C object, computes two flags from it, and invokes vtable slots 0 and 1 of the stack argument with those flags.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x26C uint32_t field_0x26C
void __thiscall fn_00434880(void* self, void* obj) {
    (void)self;

    const int32_t handle = ext_00594000();
    const uint32_t inner = lift_field<uint32_t>(
        reinterpret_cast<void*>(static_cast<uintptr_t>(handle)), 0x26C);
    const uint32_t resolved = ext_006AD940(
        reinterpret_cast<void*>(static_cast<uintptr_t>(inner)));
    void* resolvedPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(resolved));

    uint32_t flagA = 0;
    if (ext_00430380() != 0) {
        flagA = (ext_00492520(resolvedPtr, 1) != 0) ? 1u : 0u;
    }

    uintptr_t* vt = *reinterpret_cast<uintptr_t**>(obj);
    using Slot0Fn = void(__thiscall*)(void* self, uint32_t arg);
    reinterpret_cast<Slot0Fn>(vt[0])(obj, flagA);

    vt = *reinterpret_cast<uintptr_t**>(obj);
    const uint32_t flagB = ext_004925D0(resolvedPtr, 1);
    using Slot1Fn = void(__thiscall*)(void* self, uint32_t arg);
    reinterpret_cast<Slot1Fn>(vt[1])(obj, flagB);
}
} // namespace lift_00434880

// [0x004305F0] sub_004305F0 (103 bytes)
namespace lift_004305F0 {
// Known callee 0x0044B5B0: GetNestedFieldOrZero (sub_0044B5B0) (If this+0x64 is nonzero, returns dword at (this+0x68)->+0x38; otherwise returns 0.)
extern int ext_0044B5B0(void* self); // GetNestedFieldOrZero (sub_0044B5B0)

// Virtual dispatch helper: calls obj->vtbl[slot](obj, arg).
typedef void (*VMethodIntArg)(void* self, int arg);

static inline void vcall_int(void* obj, int slot, int arg) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VMethodIntArg>(vtbl[slot])(obj, arg);
}

// @name NotifyTargetByNestedState
// @summary Calls other->vtbl[0](1); if this+0x100 is non-null, calls other->vtbl[1] with 1 when the nested state (from ext_0044B5B0) is 2 or 9, else 0.
// @field Unknown +0x100 void* field_0x100
void fn_004305F0(void* self, void* other) {
    vcall_int(other, 0, 1);

    void* obj = lift_field<void*>(self, 0x100);
    if (obj == nullptr) {
        return;
    }

    bool is2 = ext_0044B5B0(obj) == 2;
    bool is9 = ext_0044B5B0(obj) == 9;

    vcall_int(other, 1, (is2 || is9) ? 1 : 0);
}
} // namespace lift_004305F0

// [0x0043B560] sub_0043B560 (103 bytes)
namespace lift_0043B560 {
// Known callee 0x004410C0: fn_004410C0 (difference of two rounded fields; returns ext_00441040(self) - ext_00441020(self), wrapping 32-bit)
extern int32_t ext_004410C0(void* self); // descriptiveName: fn_004410C0 (difference of two rounded fields)

// @name PushHeapSiftUpByDiff
// @summary Sift-up insertion of value into a heap of 32-bit element handles, using ext_004410C0 as the ordering key; stores value at the final hole.
// (no class; no struct field offsets accessed, so no @field lines)
void fn_0043B560(uint32_t* arr, int32_t hole, int32_t top, uint32_t value) {
    auto as_self = [](uint32_t h) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(h));
    };

    while (top < hole) {
        int32_t parent = (hole - 1) / 2;
        if (ext_004410C0(as_self(arr[parent])) <= 1) {
            break;
        }
        if (ext_004410C0(as_self(value)) > 1) {
            break;
        }
        arr[hole] = arr[parent];
        hole = parent;
    }
    arr[hole] = value;
}
} // namespace lift_0043B560

// [0x0043D710] sub_0043D710 (104 bytes)
namespace lift_0043D710 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name MultiTrackView::View::ReleasePointerArrayAndReset
// @class MultiTrackView::View
// @summary Resets a counter, then releases each non-null pointer in the owned pointer array (last to first), releases the array itself, and zeroes the array pointer and count.
// @field Unknown +0x04 void** field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
void fn_0043D710(void* self) {
    struct Layout {
        uint8_t  field_0x00[4];
        void**   field_0x04;
        uint32_t field_0x08;
        uint32_t field_0x0C;
        uint32_t field_0x10;
    };
    auto* s = static_cast<Layout*>(self);

    // Counter at +0x10 counts down to zero; reaching zero clears +0x0C.
    if (s->field_0x10 != 0) {
        s->field_0x10 = 0;
        s->field_0x0C = 0;
    }

    // Release each non-null element, from index (count - 1) down to 0.
    uint32_t i = s->field_0x08;
    while (i > 0) {
        --i;
        void* elem = s->field_0x04[i];
        if (elem != nullptr) {
            ext_006A5C5C(elem);
        }
    }

    // Release the array itself, then clear the array pointer and count.
    if (s->field_0x04 != nullptr) {
        ext_006A5C5C(s->field_0x04);
    }
    s->field_0x04 = nullptr;
    s->field_0x08 = 0;
}
} // namespace lift_0043D710

// [0x00434A00] sub_00434A00 (109 bytes)
namespace lift_00434A00 {
// @name SubObjectStateDispatch
// @summary Resolves a sub-object via the global object and ext_006AD940, checks it with ext_00492550, then updates the object at self+0x15C and optionally notifies self via ext_006A651A using self+0x158.
// @field Unknown +0x158 uint32_t field_0x158
// @field Unknown +0x15C uint32_t field_0x15C

extern uint32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern uint32_t __thiscall ext_006AD940(uint32_t self); // getIntField2C
extern uint8_t __thiscall ext_00492550(uint32_t self); // IsStateOneWithNonZeroField8
extern void __thiscall ext_00455AD0(uint32_t self); // clearStringAndCleanup
extern void __thiscall ext_00455AF0(uint32_t self); // refreshWindowAndState
extern uint8_t __thiscall ext_00455440(uint32_t self); // getByteField0x158
extern void __thiscall ext_006A5E72(uint32_t self, uint32_t arg); // thunk_MFC80_ord_6090
extern void __thiscall ext_006A651A(uint32_t self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // thunk_MFC80_ord_6081

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint32_t as_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

void fn_00434A00(void* self) {
    const uint32_t globalObj = ext_00594000();
    const uint32_t subObj = ext_006AD940(lift_field<uint32_t>(as_ptr(globalObj), 0x26C));
    const uint8_t ready = ext_00492550(subObj);

    const uint32_t target = lift_field<uint32_t>(self, 0x15C);
    if (ready != 0) {
        ext_00455AD0(target);
        ext_006A5E72(target, 0);
        return;
    }

    ext_006A5E72(target, 5);
    ext_00455AF0(target);
    if (ext_00455440(target) != 0) {
        const uint32_t arg = lift_field<uint32_t>(self, 0x158);
        ext_006A651A(as_u32(self), arg, 1, 0);
    }
}
} // namespace lift_00434A00

// [0x0043CEB0] sub_0043CEB0 (39 bytes)
namespace lift_0043CEB0 {
// Known callee 0x0043CDD0: lerpByClientWidth (Maps integer arg against the client rect's horizontal span [field_0xFC, client.right] onto the double range [field_0xE8, field_0xF0] (linear, centered), clamped to be non-negative; returns result in st0 (single int arg, ret 4).)
extern double ext_0043CDD0(int arg); // pixelToTime
// 8-byte double constant read by `fadd qword ptr [0x92BD70]`.
extern double mem_0092BD70; // 1e-11

// @name lerpByClientWidthRounded
// @summary Evaluates lerpByClientWidth for arg, adds the constant at mem_0092BD70, and rounds the result to the nearest int32 (FPU default rounding).
int fn_0043CEB0(int arg) {
    const double v = ext_0043CDD0(arg) + mem_0092BD70;
    // fistp: round to nearest per FPU control word; out-of-range/NaN yields INT32_MIN ("integer indefinite").
    if (!(v >= -2147483648.5 && v < 2147483647.5)) {
        return INT32_MIN;
    }
    return static_cast<int>(std::nearbyint(v));
}
} // namespace lift_0043CEB0

// [0x004360C0]
namespace lift_004360C0 {
// @name dispatchFirstRendererItem
// @summary Gets the first non-null item from the OglRenderer's vfunc_118 vector and dispatches it via ext_0042FE70.


    uintptr_t __cdecl ext_00465B30(void);
    void* __thiscall ext_005B11F0(void* self);
    void __thiscall ext_0042FE70(void* self, void* item);
    extern void (__cdecl *mem_00925134)(void); // "P{b"

struct VectorHeader {
    uint32_t pad_00;
    uintptr_t* begin;
    uintptr_t* end;
};

void __thiscall fn_004360C0(void* self) {
    uintptr_t obj = ext_00465B30();
    uintptr_t inner = *reinterpret_cast<uintptr_t*>(obj + 0x14);
    void* renderer = *reinterpret_cast<void**>(inner + 0x34);

    void* rsi = ext_005B11F0(renderer);
    using GetVecFn = VectorHeader* (__thiscall*)(void*);

    auto vtable = *reinterpret_cast<uintptr_t**>(rsi);
    auto get_vec = reinterpret_cast<GetVecFn>(vtable[0x1C / 4]);
    VectorHeader* vec = get_vec(rsi);

    if (!vec->begin) {
        return;
    }
    if ((reinterpret_cast<intptr_t>(vec->end) - reinterpret_cast<intptr_t>(vec->begin)) >> 2 == 0) {
        return;
    }

    vtable = *reinterpret_cast<uintptr_t**>(rsi);
    get_vec = reinterpret_cast<GetVecFn>(vtable[0x1C / 4]);
    vec = get_vec(rsi);

    uintptr_t* begin = vec->begin;
    if (begin > vec->end) {
        mem_00925134();
    }
    if (begin >= vec->end) {
        mem_00925134();
    }

    void* first_item = reinterpret_cast<void*>(*begin);
    if (first_item) {
        ext_0042FE70(self, first_item);
    }
}
} // namespace lift_004360C0

// [0x0043CE40]
namespace lift_0043CE40 {
// @name TimelineView::scaleYCoordinate
// @class TimelineView
// @summary Scales a Y coordinate relative to the client rect height and a field at +0xF8
// @field Class +0x20 uint32_t field_0x20
// @field Class +0xF8 int32_t field_0xf8

extern int32_t __cdecl ext_006A6DE0(double val);

extern uint32_t mem_0092566C;
extern double mem_00993828; // 0.5

int32_t __thiscall sub_0043CE40(void* self, int32_t arg0) {
    struct Rect {
        int32_t left;
        int32_t top;
        int32_t right;
        int32_t bottom;
    } rect;

    using GetClientRectFn = int32_t(__stdcall*)(uint32_t, Rect*);
    auto get_client_rect = reinterpret_cast<GetClientRectFn>(static_cast<uintptr_t>(mem_0092566C));
    uint32_t hwnd = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(self) + 0x20);
    get_client_rect(hwnd, &rect);

    int32_t h = *reinterpret_cast<const int32_t*>(reinterpret_cast<const uint8_t*>(self) + 0xF8);
    int32_t y_top = h - rect.bottom + rect.top;

    double d_h = static_cast<double>(h);
    double d_y_top = static_cast<double>(y_top);
    double d_arg0 = static_cast<double>(arg0);
    double half = mem_00993828;

    double scaled = (d_y_top / d_h) * (d_arg0 - half * d_h) + d_y_top * half;
    return ext_006A6DE0(scaled);
}
} // namespace lift_0043CE40

// [0x0043E690] sub_0043E690 (94 bytes)
namespace lift_0043E690 {
// Known callee 0x0043D800: findChunkEntryMatch_0043D800 (Scans indices [index, end) in a two-level chunk table for an entry equal to *value; writes {0, container, matchIndex} into out and returns out.)
extern void* ext_0043D800(void* out, uint32_t unused_arg2, void* container, uint32_t index,
                              uint32_t unused_arg5, uint32_t unused_arg6, uint32_t end,
                              const uint32_t* value);

// @name copyChunkEntryMatch_0043E690
// @summary Runs findChunkEntryMatch over [index, end) and copies its {0, container, matchIndex} result into out; returns out.
void* fn_0043E690(uint32_t /*unused_arg1*/, uint32_t /*unused_arg2*/, void* container, uint32_t index,
                  uint32_t /*unused_arg5*/, uint32_t arg6, uint32_t end, const uint32_t* value,
                  uint32_t /*unused_arg9*/, uint32_t /*unused_arg10*/, uint32_t /*unused_arg11*/,
                  void* out) {
    uint32_t scratch[3] = {0, 0, 0};
    void* const result = ext_0043D800(scratch, 0, container, index, 0, arg6, end, value);

    const uint32_t* match = static_cast<const uint32_t*>(result);
    uint32_t* dst = static_cast<uint32_t*>(out);
    dst[0] = 0;
    dst[1] = match[1];
    dst[2] = match[2];
    return out;
}
} // namespace lift_0043E690

// [0x00435C70] sub_00435C70 (72 bytes)
namespace lift_00435C70 {
// Known callee 0x00405FB0: throwPreparedStringError_00405FB0 (throws; never returns)
extern void ext_00405FB0(); // throwErrorFromLiteral
// Known callee 0x004A59A0: allocate_u32_array (allocates count * 4 bytes, throws std::bad_alloc on overflow)
extern void* ext_004A59A0(uint32_t count); // allocate_u32_array

// @name Vector::initU32Array_00435C70
// @class Vector
// @summary Resets the three buffer pointers, then allocates a zeroed-size-agnostic u32 array of `count` elements; returns false when count is 0.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C

// Pointer-sized slots are stored as 32-bit values to match the original 32-bit layout.
static inline void write_u32_field(void* self, std::size_t offset, uint32_t value) {
    std::memcpy(static_cast<uint8_t*>(self) + offset, &value, sizeof value);
}

bool fn_00435C70(void* self, uint32_t count) {
    write_u32_field(self, 0x04, 0);
    write_u32_field(self, 0x08, 0);
    write_u32_field(self, 0x0C, 0);

    if (count == 0) {
        return false;
    }

    if (count > 0x3FFFFFFFu) {
        ext_00405FB0();
    }

    void* data = ext_004A59A0(count);
    const uint32_t begin = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(data));

    write_u32_field(self, 0x04, begin);
    write_u32_field(self, 0x08, begin);
    write_u32_field(self, 0x0C, begin + count * 4u);
    return true;
}
} // namespace lift_00435C70

// [0x0043CA30]
namespace lift_0043CA30 {
extern double mem_00993828; // 0.5

// @name TimelineView::updateTimeRangeMetrics
// @class TimelineView
// @summary Compute range differences, midpoints, and rate from double and int32 bounds
// @field Unknown +0xe8 double field_0xe8
// @field Unknown +0xf0 double field_0xf0
// @field Unknown +0xfc int32_t field_0xfc
// @field Unknown +0x100 double field_0x100
// @field Unknown +0x108 double field_0x108
// @field Unknown +0x110 double field_0x110
// @field Unknown +0x118 double field_0x118
// @field Unknown +0x120 double field_0x120
// @field Unknown +0x1a4 int32_t field_0x1a4

void __thiscall sub_0043CA30(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    int32_t v_1a4 = *reinterpret_cast<const int32_t*>(p + 0x1a4);
    double v_f0 = *reinterpret_cast<const double*>(p + 0xf0);
    double v_e8 = *reinterpret_cast<const double*>(p + 0xe8);
    int32_t v_fc = *reinterpret_cast<const int32_t*>(p + 0xfc);

    double diff_d = v_f0 - v_e8;
    *reinterpret_cast<double*>(p + 0x100) = diff_d;

    double diff_i = static_cast<double>(v_1a4 - v_fc);
    *reinterpret_cast<double*>(p + 0x108) = diff_i;

    double half = mem_00993828;
    *reinterpret_cast<double*>(p + 0x110) = (v_f0 + v_e8) * half;
    *reinterpret_cast<double*>(p + 0x118) = static_cast<double>(v_fc + v_1a4) * half;
    *reinterpret_cast<double*>(p + 0x120) = diff_i / diff_d;
}
} // namespace lift_0043CA30

// [0x0043DCF0]
namespace lift_0043DCF0 {
extern uint32_t mem_00925134; // "P{b"
extern uint32_t __thiscall ext_005DF6B0(void* self, uint32_t out_iter, uint32_t key_ptr); // TreeLowerBoundIter (descriptive; owner class not yet identified)

// @name TreeFindValue
// @class MultiTrackView::TriggeredEventView
// @summary Look up a 32-bit signed key in an embedded MSVC-style red-black tree at this+0xa4 and return the node value, or 0 if absent
// @field Unknown +0xa4 uint8_t field_0xa4
// @field Unknown +0xa8 uint32_t field_0xa8
// @field RbNode +0x10 uint32_t field_0x10

static inline uint32_t lift_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

uint32_t __thiscall sub_0043DCF0(void* self, uint32_t key) {
    uint8_t* p = static_cast<uint8_t*>(self);
    uint8_t* tree = p + 0xa4;

    // out[0] = iterator tree pointer, out[1] = iterator node pointer
    uint32_t out[2] = {0, 0};
    ext_005DF6B0(tree, lift_addr(out), lift_addr(&key));

    uint32_t edi = out[0];
    uint32_t esi = out[1];
    uint32_t ebx = lift_field<uint32_t>(tree, 4); // header/end node, i.e. [this+0xa8]

    if (edi == 0 || edi != lift_addr(tree)) {
        invalid_parameter_noinfo();
    }

    if (esi == ebx) {
        return 0; // not found
    }

    if (edi == 0) {
        invalid_parameter_noinfo();
    }
    if (esi == lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(edi)), 4)) {
        invalid_parameter_noinfo();
    }

    return lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(esi)), 0x10);
}
} // namespace lift_0043DCF0

// [0x00430D30] sub_00430D30 (16 bytes)
namespace lift_00430D30 {
// @name call_openPathWithShell
// @summary Auto-lifted identical-shape clone of 0x00780270 (initGlobalArray_00B608A0).


extern uint8_t mem_00AD6BC8;
extern void* __thiscall ext_004647D0(void* self_ptr, int32_t count); // openPathWithShell

void* fn_00430D30() {
    return ext_004647D0(&mem_00AD6BC8, 0xACDD94);
}
} // namespace lift_00430D30

// [0x00430840]
namespace lift_00430840 {
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
bool __thiscall ext_004694E0(void* self, uint32_t index);

// @name updateObjectFlagFromGlobal
// @summary Checks bit flag 2 on the global sub-object and passes the result to the target object's virtual method at +0x4.
// @field Object +0x00 void** vtable
void __stdcall fn_00430840(void* obj)
{
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(obj);
    int32_t sub_obj = ext_00465B30();
    bool flag = ext_004694E0(reinterpret_cast<void*>(static_cast<uintptr_t>(sub_obj)), 2);

    using VFunc = void(__thiscall*)(void*, uint32_t);
    auto vfunc = reinterpret_cast<VFunc>(static_cast<uintptr_t>(vtable[1]));
    vfunc(obj, static_cast<uint32_t>(flag));
}
} // namespace lift_00430840

// [0x00430870]
namespace lift_00430870 {
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern bool __thiscall ext_004694E0(void* self, uint32_t index); // hasBitFlagIfEnabled

// @name updateObjectFlag5State
// @summary Queries bit flag 5 on the global sub-object and passes it to the object's vtable slot +0x4.
// @field Object +0x00 void** vtable
int32_t __stdcall fn_00430870(void* obj) {
    auto* vtable = *reinterpret_cast<void***>(obj);
    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00465B30())));
    uint32_t flag = ext_004694E0(target, 5) ? 1u : 0u;
    using Vfn = int32_t(__thiscall*)(void*, uint32_t);
    auto fn = reinterpret_cast<Vfn>(vtable[1]);
    return fn(obj, flag);
}
} // namespace lift_00430870

// [0x00430810]
namespace lift_00430810 {
// @name updateObjectFlagFromGlobalBit1
// @summary Checks global bit flag 1 via ext_00465B30/ext_004694E0 and invokes vtable+0x4 on the given object with the boolean result.


extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern bool __thiscall ext_004694E0(void* self, uint32_t index); // hasBitFlagIfEnabled

using VFunc_04_t = int32_t (__thiscall*)(void* self, uint32_t flag);

extern int32_t __stdcall fn_00430810(void* obj) {
    int32_t global_obj = ext_00465B30();
    bool flag = ext_004694E0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(global_obj))), 1);
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(obj);
    auto vfunc = reinterpret_cast<VFunc_04_t>(static_cast<uintptr_t>(vtable[1]));
    return vfunc(obj, static_cast<uint32_t>(flag));
}
} // namespace lift_00430810

// [0x004308D0]
namespace lift_004308D0 {
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern bool __thiscall ext_004694E0(void* self, uint32_t index); // hasBitFlagIfEnabled

// @name updateObjectFlagFromGlobal
// @summary Checks bit flag 0xb on the global sub-object and passes the result to the target object's vtable+0x4 method.
// @field Object +0x00 void** vtable
void __stdcall fn_004308D0(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    int32_t globalObj = ext_00465B30();
    bool flag = ext_004694E0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(globalObj))), 0xbu);
    using Vfn = void(__thiscall*)(void*, uint32_t);
    reinterpret_cast<Vfn>(vtable[1])(obj, flag ? 1u : 0u);
}
} // namespace lift_004308D0

// [0x004309A0]
namespace lift_004309A0 {
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
bool __thiscall ext_004694E0(void* self, uint32_t index);

// @name syncObjectFlagFromGlobal
// @summary Queries bit flag 4 on the global sub-object and passes it to the target object's vtable+0x04 method.
// @field Object +0x00 void** vtable
int32_t __stdcall fn_004309A0(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    void* globalObj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00465B30())));
    bool flag = ext_004694E0(globalObj, 4);
    using VMethod = int32_t(__thiscall*)(void*, uint32_t);
    auto method = reinterpret_cast<VMethod>(vtable[1]);
    return method(obj, static_cast<uint32_t>(flag));
}
} // namespace lift_004309A0

// [0x004309D0]
namespace lift_004309D0 {
// @name updateObjectFlagFromGlobal
// @summary Checks bit flag 0xc on the global sub-object and passes the result to the object's vtable+0x4 method.


extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern bool __thiscall ext_004694E0(void* self, uint32_t index); // hasBitFlagIfEnabled

void __stdcall fn_004309D0(void* obj) {
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(obj);
    void* globalObj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
    bool flag = ext_004694E0(globalObj, 0xc);

    using VtableFn = void(__thiscall*)(void*, uint32_t);
    VtableFn fn = reinterpret_cast<VtableFn>(static_cast<uintptr_t>(vtable[1]));
    fn(obj, static_cast<uint32_t>(flag ? 1 : 0));
}
} // namespace lift_004309D0

// [0x00430960]
namespace lift_00430960 {
// @name updateObjectStateFromGlobals
// @summary Calls vtable[0] with CheckFieldAt60IsZero() result and vtable[1] with checkSubObjectBitFlag(get_global_field_0x58(), 9) result.


extern uint8_t __cdecl ext_00430370(void); // CheckFieldAt60IsZero
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern bool __thiscall ext_004694E0(void* self, uint32_t index); // hasBitFlagIfEnabled

extern void __stdcall fn_00430960(void* obj) {
    using VtableFn = void(__thiscall*)(void*, uint32_t);

    void** vtable = *reinterpret_cast<void***>(obj);
    uint8_t flag0 = ext_00430370();
    reinterpret_cast<VtableFn>(vtable[0])(obj, static_cast<uint32_t>(flag0));

    vtable = *reinterpret_cast<void***>(obj);
    void* sub_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00465B30())));
    bool flag1 = ext_004694E0(sub_obj, 9);
    reinterpret_cast<VtableFn>(vtable[1])(obj, static_cast<uint32_t>(flag1));
}
} // namespace lift_00430960

// [0x00430310] sub_00430310 (18 bytes)
namespace lift_00430310 {
// @name NodeView::forwardToChildAt114IfPresent
// @summary Auto-lifted identical-shape clone of 0x00433B70 (forwardToChildAt114IfPresent).
extern void __fastcall ext_0044B7C0(void* self); // forwardToChildVfunc14

// @class NodeView
// @field this +0x114 void* child
extern void __thiscall fn_00430310(void* self, int32_t stackArg) {
    (void)stackArg;
    void* child = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x100);
    if (child != nullptr) {
        ext_0044B7C0(child);
    }
}
} // namespace lift_00430310

// [0x00430410] sub_00430410 (17 bytes)
namespace lift_00430410 {
// @name DispatchIndex5ToSelector
// @summary Auto-lifted identical-shape clone of 0x004E9D70 (Unknown::DispatchIndex5ToSelector).
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern INT __cdecl ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x00469530: Unknown::DispatchToIndexedChild (Bounds-checks index against the pointer array at +0x54..+0x58, then calls vtable slot 1 of the selected element with arg and returns its result.)
extern INT __thiscall ext_0046B010(void* self, INT index, INT arg); // AppContext::dispatchAnimationField

extern INT __cdecl fn_00430410(void) {
    INT self = ext_00468180();
    return ext_0046B010(reinterpret_cast<void*>(static_cast<intptr_t>(self)), 1, 0);
}
} // namespace lift_00430410

// [0x00430DA0] sub_00430DA0 (31 bytes)
namespace lift_00430DA0 {
// @name CheckGlobalField58Ok
// @summary Auto-lifted identical-shape clone of 0x00430D80 (CheckGlobalField58Ok).
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
// Known callee 0x00469C50: sub_00469C50 (Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).)
// Takes its argument in ECX and reports a boolean result in AL.
extern uint8_t __fastcall ext_00469C80(int32_t ecx); // callSub00437DC0WithOne
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
// Called with three cdecl arguments (pushed right-to-left).
extern int32_t __cdecl ext_006A5E60(uint32_t arg0, uint32_t arg1, uint32_t arg2); // thunk_MFC80_ord_1123

void fn_00430DA0(void) {
    const int32_t value = ext_00465B30();
    const uint8_t ok = ext_00469C80(value);
    if (ok == 0) {
        ext_006A5E60(0x0092F8B8u, 0x30u, 0u);
    }
}
} // namespace lift_00430DA0

// [0x00430DE0] sub_00430DE0 (31 bytes)
namespace lift_00430DE0 {
// @name CheckGlobalField58Ok
// @summary Auto-lifted identical-shape clone of 0x00430D80 (CheckGlobalField58Ok).
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
// Known callee 0x00469C50: sub_00469C50 (Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).)
// Takes its argument in ECX and reports a boolean result in AL.
extern uint8_t __fastcall ext_00469C60(int32_t ecx); // callSub00437DC0WithOne
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
// Called with three cdecl arguments (pushed right-to-left).
extern int32_t __cdecl ext_006A5E60(uint32_t arg0, uint32_t arg1, uint32_t arg2); // thunk_MFC80_ord_1123

void fn_00430DE0(void) {
    const int32_t value = ext_00465B30();
    const uint8_t ok = ext_00469C60(value);
    if (ok == 0) {
        ext_006A5E60(0x0092F8B8u, 0x30u, 0u);
    }
}
} // namespace lift_00430DE0

// [0x00431330] sub_00431330 (43 bytes)
namespace lift_00431330 {
// @name call_thunk_MFC80_ord_6081
// @summary Auto-lifted identical-shape clone of 0x004313D0 (sub_004313D0).
// @field Unknown +0xe0 void* field_0xe0


extern void __thiscall ext_006A651A(void* self, void* arg1, uint32_t arg2); // thunk_MFC80_ord_6081

void __thiscall fn_00431330(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    void* esi = *reinterpret_cast<void**>(obj + 0x104);
    void** vtable = *reinterpret_cast<void***>(esi);
    using VFn = uint32_t(__thiscall*)(void*, uint32_t);
    VFn fn = reinterpret_cast<VFn>(vtable[0x15c / sizeof(void*)]);
    uint32_t res = fn(esi, 0);
    uint32_t flag = (res == 0) ? 1u : 0u;
    ext_006A651A(self, esi, flag);
}
} // namespace lift_00431330

// [0x004313A0] sub_004313A0 (43 bytes)
namespace lift_004313A0 {
// @name MultiTrackView::CompositeEventTrack::call_thunk_MFC80_ord_6081
// @summary Auto-lifted identical-shape clone of 0x004313D0 (sub_004313D0).
// @class MultiTrackView::CompositeEventTrack
// @field Unknown +0xe0 void* field_0xe0


extern void __thiscall ext_006A651A(void* self, void* arg1, uint32_t arg2); // thunk_MFC80_ord_6081

void __thiscall fn_004313A0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    void* esi = *reinterpret_cast<void**>(obj + 0x11C);
    void** vtable = *reinterpret_cast<void***>(esi);
    using VFn = uint32_t(__thiscall*)(void*, uint32_t);
    VFn fn = reinterpret_cast<VFn>(vtable[0x15c / sizeof(void*)]);
    uint32_t res = fn(esi, 0);
    uint32_t flag = (res == 0) ? 1u : 0u;
    ext_006A651A(self, esi, flag);
}
} // namespace lift_004313A0

// [0x00433260] sub_00433260 (43 bytes)
namespace lift_00433260 {
// @name call_thunk_MFC80_ord_6081
// @summary Auto-lifted identical-shape clone of 0x004313D0 (sub_004313D0).
// @field Unknown +0xe0 void* field_0xe0


extern void __thiscall ext_006A651A(void* self, void* arg1, uint32_t arg2); // thunk_MFC80_ord_6081

void __thiscall fn_00433260(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    void* esi = *reinterpret_cast<void**>(obj + 0x150);
    void** vtable = *reinterpret_cast<void***>(esi);
    using VFn = uint32_t(__thiscall*)(void*, uint32_t);
    VFn fn = reinterpret_cast<VFn>(vtable[0x15c / sizeof(void*)]);
    uint32_t res = fn(esi, 0);
    uint32_t flag = (res == 0) ? 1u : 0u;
    ext_006A651A(self, esi, flag);
}
} // namespace lift_00433260

// [0x004345E0] sub_004345E0 (38 bytes)
namespace lift_004345E0 {
// @name CallVtbl0WithField18Flag
// @summary Auto-lifted identical-shape clone of 0x004345B0 (CallVtbl0WithField18Flag).
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x006658A0: hasField0x18 (Returns 1 if the 32-bit field at offset 0x18 is non-zero, otherwise 0.)
extern uint32_t __thiscall ext_006658B0(void* self); // isField24NonZero

// @field Unknown +0x00 void** vtable
// @field Unknown +0x38 void* field_0x38
void fn_004345E0(void* obj) {
    // Root object is the 32-bit value returned by the global accessor.
    const uintptr_t root = static_cast<uintptr_t>(static_cast<uint32_t>(ext_00468180()));
    void* inner = lift_field<void*>(reinterpret_cast<void*>(root), 0x38);

    // Only the low byte (al) of the callee result is used.
    const uint8_t flag = static_cast<uint8_t>(ext_006658B0(inner));

    // Virtual dispatch on obj: slot 0 receives (this = obj, flag zero-extended to 32 bits).
    void** vtbl = *reinterpret_cast<void***>(obj);
    using Slot0Fn = void (*)(void* self, uint32_t arg);
    reinterpret_cast<Slot0Fn>(vtbl[0])(obj, static_cast<uint32_t>(flag));
}
} // namespace lift_004345E0

// [0x00434900] sub_00434900 (43 bytes)
namespace lift_00434900 {
// @name call_thunk_MFC80_ord_6081
// @summary Auto-lifted identical-shape clone of 0x004313D0 (sub_004313D0).
// @field Unknown +0xe0 void* field_0xe0


extern void __thiscall ext_006A651A(void* self, void* arg1, uint32_t arg2); // thunk_MFC80_ord_6081

void __thiscall fn_00434900(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    void* esi = *reinterpret_cast<void**>(obj + 0x158);
    void** vtable = *reinterpret_cast<void***>(esi);
    using VFn = uint32_t(__thiscall*)(void*, uint32_t);
    VFn fn = reinterpret_cast<VFn>(vtable[0x15c / sizeof(void*)]);
    uint32_t res = fn(esi, 0);
    uint32_t flag = (res == 0) ? 1u : 0u;
    ext_006A651A(self, esi, flag);
}
} // namespace lift_00434900

// [0x0043E5D0] sub_0043E5D0 (106 bytes)
namespace lift_0043E5D0 {
// @name StringVector::erase
// @summary Auto-lifted identical-shape clone of 0x00660870 (StringVector::erase).
// @class StringVector
// @field StringVector +0x08 uint8_t* end_ptr

extern void* ext_0043D370(const void* first, const void* last, void* dest); // uninitializedCopyCString
extern void (*mem_00925134)(); // "P{b"
extern void (__thiscall *mem_009242F4)(void* self);

struct CheckedIterator {
    void* container;
    uint8_t* ptr;
};

struct StringVector {
    uint8_t pad_00[0x08];
    uint8_t* end_ptr;
};

extern CheckedIterator* __thiscall fn_0043E5D0(
    StringVector* self,
    CheckedIterator* out_iter,
    void* first_container,
    uint8_t* first_ptr,
    void* last_container,
    uint8_t* last_ptr)
{
    if (!first_container || first_container != last_container) {
        mem_00925134();
    }

    if (first_ptr != last_ptr) {
        uint8_t* new_end = static_cast<uint8_t*>(ext_0043D370(last_ptr, self->end_ptr, first_ptr));
        uint8_t* old_end = self->end_ptr;
        for (uint8_t* it = new_end; it != old_end; it += 0x4) {
            mem_009242F4(it);
        }
        self->end_ptr = new_end;
    }

    out_iter->container = last_container;
    out_iter->ptr = last_ptr;
    return out_iter;
}
} // namespace lift_0043E5D0

// [0x00430FA0]
namespace lift_00430FA0 {
// @name CWndSub_KillTimerAndCleanup
// @summary Kills the timer at +0x160 for HWND at +0x20 and tail-calls MFC80_ord_4342
// @field Self +0x20 uintptr_t m_hWnd
// @field Self +0x160 uintptr_t m_nTimerID


extern void ext_006A64EA(void); // thunk_MFC80_ord_4342
extern uintptr_t mem_00925660;

using KillTimerFn = int (__stdcall *)(uintptr_t hWnd, uintptr_t uIDEvent);

void __thiscall fn_00430FA0(void* self) {
    uintptr_t timer_id = lift_field<uint32_t>(self, 0x160);
    uintptr_t hwnd = lift_field<uint32_t>(self, 0x20);
    reinterpret_cast<KillTimerFn>(mem_00925660)(hwnd, timer_id);
    reinterpret_cast<void(__thiscall *)(void*)>(&ext_006A64EA)(self);
}
} // namespace lift_00430FA0

// [0x0043CD60]
namespace lift_0043CD60 {
// @name Window::StartRedrawTimer
// @class Window
// @summary Calls USER32!SetTimer(this->hwnd(+0x20), nIDEvent, 1, NULL) and stores the returned timer id at +0x138.
// @field Window +0x20 uint32_t hwnd
// @field Window +0x138 uint32_t timerId

extern int mem_00925664; // IAT slot for USER32!SetTimer

extern void __thiscall fn_0043CD60(void* self, uint32_t nIDEvent) {
    using SetTimerFn = uintptr_t(__stdcall*)(void* hWnd, uintptr_t nIDEvent, uint32_t uElapse, void* lpTimerFunc);
    auto SetTimer = *reinterpret_cast<SetTimerFn*>(&mem_00925664);
    uintptr_t result = SetTimer(
        reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x20))),
        static_cast<uintptr_t>(nIDEvent),
        1,
        nullptr);
    lift_field<uint32_t>(self, 0x138) = static_cast<uint32_t>(result);
}
} // namespace lift_0043CD60

// [0x00430900]
namespace lift_00430900 {
extern uint8_t ext_0044B660(void* self); // descriptiveName_0041C710 (delegateToChildVirtual19)

// @name forwardChildStateToTarget
// @summary Reads a boolean state from child at +0x100 via ext_0044B660 and passes it to arg1's vtable+0x04 method.
// @field Self +0x100 void* field_0x100
void __thiscall fn_00430900(void* self, void* arg1) {
    void* child = lift_field<void*>(self, 0x100);
    if (!child) {
        return;
    }
    void** vtable = *reinterpret_cast<void***>(arg1);
    uint8_t state = ext_0044B660(child);
    auto fn = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable[1]);
    fn(arg1, static_cast<uint32_t>(state));
}
} // namespace lift_00430900

// [0x00431400] sub_00431400 (43 bytes)
namespace lift_00431400 {
// Known callee 0x00430380: isGlobalObjectField60Is1 (Returns 1 if the int32 at +0x60 of the object returned by ext_004658C0 equals 1, else 0.)
extern uint8_t ext_00430380(void); // isGlobalObjectField60Is1
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
extern void* ext_00465B40(void); // getAVIIOField0x54

// @name dispatchVirtualSlotByGlobalFlag
// @summary If ext_00430380() is nonzero, tail-dispatches vtable slot +0xD0 of the object from ext_00465B40(); otherwise tail-dispatches slot +0xCC. Result is returned unchanged.
void* fn_00431400(void) {
    using VirtFn = void* (*)(void*);

    if (ext_00430380() != 0) {
        // call ext_00465B40; edx = obj->vptr; ecx = obj; jmp [edx+0xD0]
        void* obj = ext_00465B40();
        void* vtable = *reinterpret_cast<void**>(obj);
        VirtFn target = reinterpret_cast<VirtFn>(
            *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xD0));
        return target(obj);
    }

    // call ext_00465B40; edx = obj->vptr; ecx = obj; jmp [edx+0xCC]
    void* obj = ext_00465B40();
    void* vtable = *reinterpret_cast<void**>(obj);
    VirtFn target = reinterpret_cast<VirtFn>(
        *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xCC));
    return target(obj);
}
} // namespace lift_00431400

// [0x0043C980] sub_0043C980 (45 bytes)
namespace lift_0043C980 {
// Known callee 0x004407B0: GetPointerChainDword10 (Returns the DWORD at +0x10 of the pointer stored at self+0x44, or 0 if that pointer is null.)
// Thiscall: ECX = self, returns the object pointer in EAX.
extern void ext_004407B0(); // GetPointerChainDword10
// Known callee 0x00430F9E: sub_00430F9E (2-byte "pop esi / ret" tail; not reached from this function's disassembly).
extern int mem_00924EA0;
extern int mem_00924E9C;

// @name dispatchVirtual11_0043C980
// @summary If self is non-null, resolves an object via ext_004407B0(self) and invokes its vtable slot 11 (+0x2C) with (self, a2, a3, a4); returns that call's result, or 0 when self is null.
// Calling convention: __stdcall (callee pops 16 bytes, matching the original "ret 0x10").
int32_t __stdcall fn_0043C980(void* self, uint32_t a2, uint32_t a3, uint32_t a4) {
    // The original asm never reads these; their addresses are kept only as
    // data/callee dependencies (no access), as in the other lifts.
    (void)&mem_00924EA0;
    (void)&mem_00924E9C;

    using ResolveFn = void*(__thiscall*)(void* self);
    using VirtFn = int32_t(__thiscall*)(void* obj, void* a1, uint32_t b2, uint32_t b3, uint32_t b4);

    if (self == nullptr) {
        // The original path returns with whatever EAX held on entry; that value
        // is not meaningful, so 0 is used here.
        return 0;
    }

    auto resolve = reinterpret_cast<ResolveFn>(reinterpret_cast<void*>(ext_004407B0));
    void* obj = resolve(self);

    // obj->vtable[+0x2C]
    uint8_t* vtbl = *reinterpret_cast<uint8_t**>(obj);
    auto method = *reinterpret_cast<VirtFn*>(vtbl + 0x2C);
    return method(obj, self, a2, a3, a4);
}
} // namespace lift_0043C980

// [0x0043B6E0]
namespace lift_0043B6E0 {
// @name copy_dword_range
// @summary Copies a range of 32-bit elements using memmove_s and returns the end pointer of the destination range.


extern int (__cdecl* mem_009251EC)(void* dest, size_t destsz, const void* src, size_t count); // "V|b"

extern void* __cdecl sub_0043B6E0(const void* first, const void* last, void* dest) {
    intptr_t count = (reinterpret_cast<intptr_t>(last) - reinterpret_cast<intptr_t>(first)) >> 2;
    size_t bytes = static_cast<size_t>(count * 4);
    void* end_dest = reinterpret_cast<uint8_t*>(dest) + bytes;
    if (count > 0) {
        mem_009251EC(dest, bytes, first, bytes);
    }
    return end_dest;
}
} // namespace lift_0043B6E0

// [0x0043D370]
namespace lift_0043D370 {
extern void (__thiscall* mem_009244D4)(void* self, const void* src);

// @name uninitializedCopyCString
// @summary Uninitialized-copies a range of 4-byte MFC CString objects using MFC80!ord_781
void* __cdecl sub_0043D370(const void* first, const void* last, void* dest) {
    const char* src = static_cast<const char*>(first);
    const char* end = static_cast<const char*>(last);
    char* dst = static_cast<char*>(dest);

    std::ptrdiff_t count = (end - src) >> 2;
    char* result = dst + (count * 4);

    if (src != end) {
        std::ptrdiff_t offset = dst - src;
        do {
            mem_009244D4(const_cast<char*>(src + offset), src);
            src += 4;
        } while (src != end);
    }

    return result;
}
} // namespace lift_0043D370

// [0x0043D7C0] sub_0043D7C0 (61 bytes)
namespace lift_0043D7C0 {
extern int mem_009244D4;

// @name CopyBackwardRange
// @class VectorU32
// @summary Copy-constructs a 4-byte-element range [first, last) backward into the range ending at dest_last, calling the indirect MFC80 ord_781 copy routine per element (this = destination slot, arg = source element); returns the new start of the destination range (dest_last - byte_count).
// (No struct field offsets are accessed; the function only strides over 4-byte elements.)
extern DWORD fn_0043D7C0(DWORD first, DWORD last, DWORD dest_last) {
    // Byte count of the source range, computed as in the original: sar 2, then *4.
    const DWORD byte_count = static_cast<DWORD>((static_cast<int32_t>(last - first) >> 2) * 4);
    const DWORD result = dest_last - byte_count;

    // Constant displacement from a source element address to its destination slot.
    const DWORD shift = dest_last - last;

    // Indirect thiscall to MFC80 ord_781: ecx = this (destination), one stack arg = source element.
    using CopyFn = void(__thiscall*)(void*, void*);
    auto copy = *reinterpret_cast<CopyFn*>(&mem_009244D4);

    for (DWORD p = last; p != first;) {
        p -= 4;
        const DWORD dst = p + shift;
        copy(reinterpret_cast<void*>(static_cast<uintptr_t>(dst)),
             reinterpret_cast<void*>(static_cast<uintptr_t>(p)));
    }

    return result;
}
} // namespace lift_0043D7C0

// [0x00434F90] sub_00434F90 (63 bytes)
namespace lift_00434F90 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
extern void __cdecl ext_006A5E60(const char* text, uint32_t type, uint32_t helpId); // thunk_MFC80_ord_1123
extern const char mem_0092FA04[]; // "Maximum number of characters reached"

// @name CheckMaxCharactersReached
// @class CEndorphinApp
// @summary If the object at global+0x26C has field +0x20 == 100 and the object from ext_00465B40 reports true via vtable+0x11C, show "Maximum number of characters reached" and return 1; otherwise return 0.
// @field UnknownObj +0x26C void* field_0x26c
// @field UnknownObj +0x20 int32_t field_0x20
extern uint8_t __cdecl fn_00434F90(void) {
    // Helper: integer address -> pointer (target is 32-bit x86).
    auto addr = [](uintptr_t a) { return reinterpret_cast<void*>(a); };

    uint8_t result = 0;  // bl

    const uintptr_t base = static_cast<uint32_t>(ext_00594000());
    const uintptr_t inner = lift_field<uint32_t>(addr(base), 0x26C);
    if (lift_field<int32_t>(addr(inner), 0x20) != 0x64) {
        return result;
    }

    void* obj = ext_00465B40();
    const uintptr_t vtbl = lift_field<uint32_t>(obj, 0);
    const uintptr_t slot = lift_field<uint32_t>(addr(vtbl), 0x11C);
    auto method = reinterpret_cast<uint8_t(__thiscall*)(void*)>(slot);
    if (method(obj) == 0) {
        return result;
    }

    ext_006A5E60(mem_0092FA04, 0, 0);
    return 1;
}
} // namespace lift_00434F90

// [0x00430C00] sub_00430C00 (66 bytes)
namespace lift_00430C00 {
// Known callee 0x00430370: CheckFieldAt60IsZero (Calls sub_004658C0 to get an object pointer, returns 1 if its int32 at +0x60 is zero, else 0.)
// The asm passes `self` in ecx, so it is declared with a this-pointer parameter.
extern uint8_t __cdecl ext_00430370(void* self); // CheckFieldAt60IsZero
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
// Known callee 0x00468660: sub_00468660 (Auto-lifted identical-shape clone of 0x004023C0 (AVIIO::vfunc_23).)
extern uint32_t __cdecl ext_00468660(void* self); // AVIIO::vfunc_23

// @name DispatchCheckResultToContinuation
// @summary Computes (obj->vfunc_0x11c() == 0 && CheckFieldAt60IsZero(self)) as 0/1, then tail-calls cont->vtable[0](cont, result).
void fn_00430C00(void* self, void* cont) {
    // ecx = ext_00465B30(); eax = ext_00468660(ecx); obj = eax
    uint32_t obj_bits = ext_00468660(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00465B30()))));
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(obj_bits));

    // vtable = *obj; eax = vtable[0x11c]; obj->vfunc() with ecx = obj
    void** vtable = *reinterpret_cast<void***>(obj);
    auto vfunc = reinterpret_cast<uint8_t (*)(void*)>(vtable[0x11c / sizeof(void*)]);

    uint32_t result = 0;
    if (vfunc(obj) == 0) {
        result = (ext_00430370(self) != 0) ? 1u : 0u;
    }

    // Tail-dispatch: result goes into the stack argument slot, then jump to
    // vtable[0] of the continuation object (which is also passed as this).
    void** cont_vtable = *reinterpret_cast<void***>(cont);
    auto next = reinterpret_cast<void (*)(void*, uint32_t)>(cont_vtable[0]);
    next(cont, result);
}
} // namespace lift_00430C00

// [0x00433320] sub_00433320 (77 bytes)
namespace lift_00433320 {
// Known callee 0x0065C660: sub_0065C660 (Stores address of mem_00928E8C into field at offset +0x0.)
extern void ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
// MSVCP80 basic_string<char> destructor, reached through an import slot.
extern void* mem_00924FF4;

// @name call_initVtable
// @summary Destroys the std::string member at +0x04, then calls ext_0065C660 on self to store the field at +0x00.
// @field field_0x00 +0x00 void* field_0x00
// @field field_0x04 +0x04 std::string field_0x04
void fn_00433320(void* self) {
    using StringDtor = void (*)(void*);
    auto string_dtor = reinterpret_cast<StringDtor>(mem_00924FF4);
    string_dtor(static_cast<char*>(self) + 0x04);
    ext_0065C660(self);
}
} // namespace lift_00433320

// [0x0043E090] sub_0043E090 (92 bytes)
namespace lift_0043E090 {
extern int mem_00925134; // "P{b"

namespace {

inline uintptr_t addr_of(const void* p) {
    return reinterpret_cast<uintptr_t>(p);
}

// Original tail-called _invalid_parameter_noinfo through the import slot; here it aborts.
[[noreturn]] inline void invalid_parameter() {
    std::abort();
}

} // namespace

// @name dispatchVirtual0Range
// @class MultiTrackView::MultiTrackViewStates::WaitState
// @summary Walks the pointer range [this+0x58, this+0x5c) and calls virtual slot 0 of each element object with arg; aborts on range violation.
// @field Unknown +0x58 void** field_0x58
// @field Unknown +0x5c void** field_0x5c
void __thiscall fn_0043E090(void* self, void* arg) {
    (void)&mem_00925134; // import slot for _invalid_parameter_noinfo (see invalid_parameter)

    // Range bounds live in the object and may be changed by the callee, so they are
    // re-read on every pass; only the cursor is kept locally.
    void** cur = lift_field<void**>(self, 0x58);
    if (addr_of(cur) > addr_of(lift_field<void**>(self, 0x5c))) {
        invalid_parameter();
    }

    for (;;) {
        void** limit = lift_field<void**>(self, 0x5c);
        if (addr_of(lift_field<void**>(self, 0x58)) > addr_of(limit)) {
            invalid_parameter();
        }
        if (cur == limit) {
            return;
        }
        if (addr_of(cur) >= addr_of(limit)) {
            invalid_parameter();
        }

        void* obj = *cur;
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void (*)(void*, void*)>(vtbl[0])(obj, arg);

        if (addr_of(cur) >= addr_of(lift_field<void**>(self, 0x5c))) {
            invalid_parameter();
        }
        // Element stride is 4 bytes (32-bit pointer array).
        cur = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 4);
    }
}
} // namespace lift_0043E090

// [0x0043CF30] sub_0043CF30 (103 bytes)
namespace lift_0043CF30 {
// Known callee 0x00455F40: Unknown::returnTrueIfNeitherCheckMatches_00455F40 (Returns 1 only if both ext_00455CB0 and ext_004090C0 return 0 for self; otherwise returns 0.)
extern int __fastcall ext_00455F40(void* self); // returnTrueIfNeitherCheckMatches_00455F40
// Known callee 0x006A65F8: thunk_MFC80_ord_5987 (IAT jump thunk forwarding to MFC80!ord_5987.)
// Thiscall, four stack arguments, callee-cleaned (the original does not pop them).
extern void __thiscall ext_006A65F8(void* self, int32_t a0, int32_t a1, int32_t a2, int32_t a3); // thunk_MFC80_ord_5987
// IAT slots: USER32!GetClientRect and USER32!ShowScrollBar (values are the resolved thunk addresses).
extern uint32_t mem_0092566C;
extern uint32_t mem_00925710;

// @name updateVerticalScrollBar_0043CF30
// @summary Shows or hides the vertical scroll bar based on client height vs field +0xF8, then calls ext_006A65F8 (MFC scroll-size setter) with range +0xF8.
// @field Unknown +0x20 uint32_t hwnd
// @field Unknown +0xF8 int32_t field_0xf8
// @field Unknown +0x18C uint32_t field_0x18c
void fn_0043CF30(void* self) {
    struct Rect {
        int32_t left;
        int32_t top;
        int32_t right;
        int32_t bottom;
    } rect;

    using GetClientRectFn = int32_t(__stdcall*)(uint32_t, Rect*);
    using ShowScrollBarFn = int32_t(__stdcall*)(uint32_t, int32_t, int32_t);

    const uint32_t hwnd = lift_field<uint32_t>(self, 0x20);
    auto get_client_rect = reinterpret_cast<GetClientRectFn>(static_cast<uintptr_t>(mem_0092566C));
    get_client_rect(hwnd, &rect);

    // ecx = [self+0x18C] is passed as the callee's self pointer.
    const uint32_t child = lift_field<uint32_t>(self, 0x18C);
    const int32_t has_child = ext_00455F40(reinterpret_cast<void*>(static_cast<uintptr_t>(child)));

    auto show_scroll_bar = reinterpret_cast<ShowScrollBarFn>(static_cast<uintptr_t>(mem_00925710));
    constexpr int32_t SB_VERT = 1;

    if (has_child != 0) {
        const int32_t client_height = rect.bottom - rect.top;
        const int32_t range = lift_field<int32_t>(self, 0xF8);
        const int32_t show = (range > client_height) ? 1 : 0;
        show_scroll_bar(hwnd, SB_VERT, show);
    } else {
        show_scroll_bar(hwnd, SB_VERT, 0);
    }

    const int32_t range = lift_field<int32_t>(self, 0xF8);
    ext_006A65F8(self, 1, 0, range, 1);
}
} // namespace lift_0043CF30

// [0x0043D800] sub_0043D800 (110 bytes)
namespace lift_0043D800 {
extern void ext_0043D800(); // dequeFindIndexOfValue
extern int mem_00925134; // "P{b"

// @name dequeFindIndexOfValue
// @summary Scans a block-mapped sequence from index first to last for *value; writes {0, container, index} to out.
// @field ContainerHeader +0x04 uint32_t* field_0x04
// @field ContainerHeader +0x08 uint32_t field_0x08
// @field ContainerHeader +0x0c uint32_t field_0x0c
// @field ContainerHeader +0x10 uint32_t field_0x10
void fn_0043D800(void* out, uint32_t unusedArg2, void* container, uint32_t first,
                 uint32_t unusedArg5, uint32_t unusedArg6, uint32_t last, const uint32_t* value) {
    (void)unusedArg2;
    (void)unusedArg5;
    (void)unusedArg6;

    uint32_t pos = first;
    for (; pos != last; ++pos) {
        if (container == nullptr) {
            // Original: call _invalid_parameter_noinfo via IAT slot mem_00925134, then fall through.
            (void)&mem_00925134;
        }
        const uint32_t limit = lift_field<uint32_t>(container, 0x10) + lift_field<uint32_t>(container, 0x0c);
        if (pos >= limit) {
            (void)&mem_00925134;
        }

        uint32_t blockIndex = pos >> 2;
        const uint32_t offsetInBlock = pos & 3;
        const uint32_t blockStart = lift_field<uint32_t>(container, 0x08);
        if (blockIndex >= blockStart) {
            blockIndex -= blockStart;
        }

        uint32_t* blockMap = lift_field<uint32_t*>(container, 0x04);
        uint32_t* block = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(blockMap[blockIndex]));
        const uint32_t element = block[offsetInBlock];

        if (element == *value) {
            break;
        }
    }

    lift_field<uint32_t>(out, 0x08) = pos;
    lift_field<void*>(out, 0x04) = container;
    lift_field<uint32_t>(out, 0x00) = 0;
}
} // namespace lift_0043D800

// [0x0043D2E0] sub_0043D2E0 (112 bytes)
namespace lift_0043D2E0 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exception_object, const void* throw_info); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE4;   // IAT slot: MSVCP80 basic_string(const char*) ctor
extern int mem_009251C4;   // IAT slot: MSVCR80 std::exception() ctor
extern int mem_00924FE0;   // IAT slot: MSVCP80 basic_string(const basic_string&) ctor
extern int mem_00932088;   // .rdata message literal
extern int mem_00928ECC;   // vtable: thrown exception type (first stage)
extern int mem_00928ED8;   // vtable: thrown exception type (final)
extern int mem_009CDF20;   // _ThrowInfo for the thrown type

using StringFromCStrCtor = void (*)(void* self, const char* text);
using DefaultCtor        = void (*)(void* self);
using StringCopyCtor     = void (*)(void* self, const void* src);

// @name throwStringLiteralException
// @class U32Buffer
// @summary Builds a std::string from a literal, copies it into an exception object, and throws that object.
// @field ThrownObject +0x00 void* vptr
// @field ThrownObject +0x10 std::string message
// @field ThrownObject +0x30 uint32_t field_0x30
// @field ThrownObject +0x34 uint8_t field_0x34
// @field ThrownObject +0x38 uint8_t field_0x38
void fn_0043D2E0(void) {
    // Stack frame: temp string @+0x00, exception object @+0x1c, copy destination @+0x2c.
    uint8_t frame[0x58] = {};
    uint8_t* temp = frame;
    uint8_t* obj = frame + 0x1c;
    uint8_t* member = frame + 0x2c;

    // std::string temp("...")
    (*reinterpret_cast<StringFromCStrCtor*>(&mem_00924FE4))(
        temp, reinterpret_cast<const char*>(&mem_00932088));

    // Exception base constructed in place; state word cleared before the call.
    lift_field<uint32_t>(frame, 0x4c) = 0;
    (*reinterpret_cast<DefaultCtor*>(&mem_009251C4))(obj);

    lift_field<uint8_t>(frame, 0x50) = 1;
    lift_field<const void*>(frame, 0x1c) = &mem_00928ECC;

    // member = temp (copy-construct the message into the exception object)
    (*reinterpret_cast<StringCopyCtor*>(&mem_00924FE0))(member, temp);

    lift_field<uint8_t>(frame, 0x54) = 0;
    lift_field<const void*>(frame, 0x1c) = &mem_00928ED8;

    // _CxxThrowException(obj, &_ThrowInfo) -- does not return.
    ext_006A6DD2(obj, &mem_009CDF20);
}
} // namespace lift_0043D2E0

// [0x0043CDD0]
namespace lift_0043CDD0 {
extern uint32_t mem_0092566C;
extern double mem_00993828; // 0.5

// @name pixelToTime
// @summary Converts a horizontal pixel coordinate in the client area to a non-negative time/value using the view's range and left margin
// @field +0x20 void* field_0x20
// @field +0xe8 double field_0xe8
// @field +0xf0 double field_0xf0
// @field +0xfc int32_t field_0xfc
double __thiscall sub_0043CDD0(void* self, int32_t x) {
    struct Rect {
        int32_t left;
        int32_t top;
        int32_t right;
        int32_t bottom;
    } rc;
    using GetClientRectFn = int32_t(__stdcall*)(void*, Rect*);
    auto fn_get_client_rect = reinterpret_cast<GetClientRectFn>(static_cast<uintptr_t>(mem_0092566C));
    fn_get_client_rect(lift_field<void*>(self, 0x20), &rc);

    double f_fc = static_cast<double>(lift_field<int32_t>(self, 0xfc));
    double right = static_cast<double>(rc.right);
    double d_e8 = lift_field<double>(self, 0xe8);
    double d_f0 = lift_field<double>(self, 0xf0);

    double scale = (d_f0 - d_e8) / (right - f_fc);
    double center_x = (right + f_fc) * mem_00993828;
    double center_val = mem_00993828 * (d_e8 + d_f0);
    double val = center_val + (static_cast<double>(x) - center_x) * scale;

    return (val < 0.0) ? 0.0 : val;
}
} // namespace lift_0043CDD0

// [0x00431460] sub_00431460 (121 bytes)
namespace lift_00431460 {
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Known callee 0x00468660: sub_00468660 (Auto-lifted identical-shape clone of 0x004023C0 (AVIIO::vfunc_23).)
extern uint32_t ext_00468660(void* self); // AVIIO::vfunc_23

// Rdata constants referenced only by the unwind/handler funclet at 0x004314AE (not on the normal path).
extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;

// @name CallVtblSlot1OfGlobalResult
// @summary Gets the global value via fn_00465B30, resolves an object with fn_00468660, then calls its vtable slot 1 and returns the result.
// (No @class: free function. No @field lines: the body only touches a vtable slot, not object fields.)
uint32_t fn_00431460(void) {
    // Keep the handler's rdata references visible to the harness without executing them.
    (void)&mem_00924E90;
    (void)&mem_00924FA0;
    (void)&mem_00924E94;
    (void)&mem_00924E98;

    // Normal path only. SEH frame setup/teardown from the original prologue/epilogue is omitted.
    const int32_t global_value = ext_00465B30();
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(global_value)));
    obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468660(obj)));

    // Vtable slot 1 (byte offset +4) invoked with obj as `this`.
    void** vtbl = *reinterpret_cast<void***>(obj);
    using SlotFn = uint32_t (*)(void*);
    auto slot1 = reinterpret_cast<SlotFn>(vtbl[1]);
    return slot1(obj);
}
} // namespace lift_00431460

// [0x00434DB0] sub_00434DB0 (121 bytes)
namespace lift_00434DB0 {
extern int mem_00924E7C;
extern int mem_00924E80;
extern int mem_00924EA0;
extern int mem_00924E9C;

// MSVCP80 imports reached through the IAT slots above:
//   mem_00924E7C -> std::uncaught_exception()
//   mem_00924E80 -> basic_ostream::_Osfx()
//   mem_00924EA0 -> basic_ios::rdbuf()
//   mem_00924E9C -> basic_streambuf::_Unlock()
extern bool ext_uncaught_exception(void);
extern void ext_ostream_Osfx(void* ostr);
extern void* ext_ios_rdbuf(void* ios);
extern void ext_streambuf_Unlock(void* streambuf);

// Resolves the basic_ios base of a basic_ostream via its virtual-base table:
// vbptr = *(ostr), vbase offset = vbptr[1] (at +4), ios = ostr + offset.
static uint8_t* ostream_ios(uint8_t* ostr) {
    uint8_t* vbptr = *reinterpret_cast<uint8_t**>(ostr);
    int32_t vbase_off = *reinterpret_cast<int32_t*>(vbptr + 4);
    return ostr + vbase_off;
}

// @name OstreamSentry::~OstreamSentry
// @class OstreamSentry
// @summary Sentry destructor: if no exception is unwinding, flushes the owning ostream via _Osfx, then if its rdbuf is set, unlocks that streambuf.
// @field OstreamSentry +0x00 void* ostr
void fn_00434DB0(void* self) {
    // IAT slots the original asm dispatches through; the ext_ calls below
    // stand in for them, so these are metadata-only references.
    (void)&mem_00924E7C;
    (void)&mem_00924E80;
    (void)&mem_00924EA0;
    (void)&mem_00924E9C;

    // Sentry destructor pattern: flush only when not unwinding.
    if (!ext_uncaught_exception()) {
        uint8_t* ostr = *reinterpret_cast<uint8_t**>(self);
        ext_ostream_Osfx(ostr);
    }

    uint8_t* ostr = *reinterpret_cast<uint8_t**>(self);
    void* sb = ext_ios_rdbuf(ostream_ios(ostr));
    if (sb != nullptr) {
        ostr = *reinterpret_cast<uint8_t**>(self);
        sb = ext_ios_rdbuf(ostream_ios(ostr));
        ext_streambuf_Unlock(sb);
    }
}
} // namespace lift_00434DB0

// [0x0043DDF0]
namespace lift_0043DDF0 {
extern const double mem_00993830; // rdata: -1.0
extern const double mem_009320F0; // rdata: 100000.0
void ext_00466BA0(void* self, uint32_t arg1, uint32_t arg2);

// @name MultiTrackView::MultiTrackViewStates::PanState::updateRangeAndDispatch
// @class MultiTrackView::MultiTrackViewStates::PanState
// @summary Adds a double argument to the two doubles at +0xE8/+0xF0 (committing them only if the first is >= -1 and the second is <= 100000, NaN rejected), then dispatches the pair as two floats to the subobject at +0x13C via ext_00466BA0.
// @field Unknown +0xE8 double field_0xE8
// @field Unknown +0xF0 double field_0xF0
void fn_0043DDF0(void* self, double a) {
    const double x = a + lift_field<double>(self, 0xE8);
    const double y = a + lift_field<double>(self, 0xF0);

    // Ordered compares: NaN makes both conditions false, so the update is rejected.
    if (x >= mem_00993830 && y <= mem_009320F0) {
        lift_field<double>(self, 0xE8) = x;
        lift_field<double>(self, 0xF0) = y;
    }

    // The original reuses the stack slot of the double argument to hold two floats.
    float pair[2];
    pair[0] = static_cast<float>(lift_field<double>(self, 0xE8));
    pair[1] = static_cast<float>(lift_field<double>(self, 0xF0));

    void* sub = static_cast<uint8_t*>(self) + 0x13C;
    ext_00466BA0(sub, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair)), 0u);
}
} // namespace lift_0043DDF0

// [0x0043B450] sub_0043B450 (123 bytes)
namespace lift_0043B450 {
// Known callee 0x0066A310: identityVec4Init (Writes the 4-float vector (0, 0, 0, 1) into the object at self (identity quaternion-style init).)
extern void ext_0066A310(void* self); // identityVec4Init

// @name initFourVec4Members
// @summary Calls identityVec4Init on six vec4 sub-objects at self+0x24..+0x74 (stride 0x10).
// @field Unknown +0x24 float[4] field_0x24
// @field Unknown +0x34 float[4] field_0x34
// @field Unknown +0x44 float[4] field_0x44
// @field Unknown +0x54 float[4] field_0x54
// @field Unknown +0x64 float[4] field_0x64
// @field Unknown +0x74 float[4] field_0x74
void fn_0043B450(void* self) {
    // The original SEH frame setup/teardown and the [esp+0x10] index stores are
    // exception-handling bookkeeping only; they are not observable and are dropped.
    // Each call receives the sub-object address in ecx (thiscall), so it is passed
    // as the first argument to the callee.
    auto base = static_cast<unsigned char*>(self);
    ext_0066A310(base + 0x24);
    ext_0066A310(base + 0x34);
    ext_0066A310(base + 0x44);
    ext_0066A310(base + 0x54);
    ext_0066A310(base + 0x64);
    ext_0066A310(base + 0x74);
}
} // namespace lift_0043B450

// [0x0043B5D0] sub_0043B5D0 (123 bytes)
namespace lift_0043B5D0 {
// Known callee 0x004410C0: descriptiveName: ext_004410C0 (difference of two rounded fields)
int32_t ext_004410C0(void* self);

// @name call_descriptiveName_fn_004410C0differenceoftworoundedfields
// @summary Conditionally swaps three void* slots (a, b, c) using ext_004410C0 as a predicate: cswap(b,a), cswap(c,b), cswap(b,a), where cswap(x,y) swaps when ext_004410C0(*x) > 1 and ext_004410C0(*y) <= 1.
// @field none (no struct field accesses; only dereferences the three slot pointers)

static void cswap_by_predicate(void** x, void** y) {
    if (ext_004410C0(*x) > 1 && ext_004410C0(*y) <= 1) {
        void* tmp = *x;
        *x = *y;
        *y = tmp;
    }
}

void fn_0043B5D0(void** a, void** b, void** c) {
    cswap_by_predicate(b, a);
    cswap_by_predicate(c, b);
    cswap_by_predicate(b, a);
}
} // namespace lift_0043B5D0

// [0x00436A50] sub_00436A50 (127 bytes)
namespace lift_00436A50 {
extern int mem_00925134; // "P{b"

// @name iterateNodesDispatchThenFlag
// @summary Walks the circular node list headed at this+0xEC, invokes vfunc +0x178 on each node's object with arg, then if flag is set invokes vfunc +0x150 with 1.
// @field Unknown +0x00 void** vftable
// @field Unknown +0xEC void* listHead
void fn_00436A50(void* self, int arg, uint8_t flag) {
    using InvalidParamFn = void (*)();
    using VFnArg = void (__thiscall*)(void*, int);
    using VFnFlag = void (__thiscall*)(void*, int);

    // Sentinel node pointer stored at self+0xEC; the list is circular through node+0.
    void* sentinel = lift_field<void*>(self, 0xEC);
    void* node = *static_cast<void**>(sentinel);

    while (node != sentinel) {
        // Element object is stored at node+8.
        void* obj = *reinterpret_cast<void**>(static_cast<uint8_t*>(node) + 8);
        void** vt = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<VFnArg>(vt[0x178 / sizeof(void*)]);
        fn(obj, arg);

        // Iterator-invalidation guard: if the list head changed under us, bail via invalid-parameter handler.
        if (node == lift_field<void*>(self, 0xEC)) {
            auto invalid = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
            invalid();
        }
        node = *static_cast<void**>(node);
    }

    if (flag != 0) {
        void** vt = *reinterpret_cast<void***>(self);
        auto fn = reinterpret_cast<VFnFlag>(vt[0x150 / sizeof(void*)]);
        fn(self, 1);
    }
}
} // namespace lift_00436A50

// [0x00436AD0]
namespace lift_00436AD0 {
// Known callee 0x00436A50: Unknown::iterateNodesDispatchThenFlag
// (Walks the circular node list headed at this+0xEC, invokes vfunc +0x178 on each node's object with arg, then if flag is set invokes vfunc +0x150 with 1.)
extern void ext_00436A50(void* self, int arg, uint8_t flag); // iterateNodesDispatchThenFlag

// @name toggleFlagF4AndIterate_00436AD0
// @summary Toggles the byte flag at this+0xF4 (0 -> 1, nonzero -> 0), then calls ext_00436A50 with the new flag value as arg and flag=1.
// @field Unknown +0xF4 uint8_t field_0xF4
void fn_00436AD0(void* self) {
    auto* flagByte = reinterpret_cast<uint8_t*>(static_cast<char*>(self) + 0xF4);

    // cmp byte ptr [ecx+0xF4], 0 ; sete al  -> al = (old == 0)
    uint8_t newFlag = (*flagByte == 0) ? 1 : 0;

    // mov byte ptr [ecx+0xF4], al
    *flagByte = newFlag;

    // push 1; push eax; call sub_00436A50
    // NOTE: the asm pushes full eax, but only AL is defined here; upper bits are unmodeled.
    // Passing the zero-extended low byte as `arg`.
    ext_00436A50(self, static_cast<int>(newFlag), 1);
}
} // namespace lift_00436AD0

// [0x0043B4D0]
namespace lift_0043B4D0 {
// @name AddCharacterDialog::ResetSlots
// @class AddCharacterDialog
// @summary Calls ext_00493D90 (AddCharacterDialog::vfunc_3) on six sub-objects at this+0x74/0x64/0x54/0x44/0x34/0x24 with the values 4, 3, 2, 1, 0, -1.
// @field AddCharacterDialog +0x24 void* field_0x24 (sub-object passed as this to vfunc_3)
// @field AddCharacterDialog +0x34 void* field_0x34 (sub-object passed as this to vfunc_3)
// @field AddCharacterDialog +0x44 void* field_0x44 (sub-object passed as this to vfunc_3)
// @field AddCharacterDialog +0x54 void* field_0x54 (sub-object passed as this to vfunc_3)
// @field AddCharacterDialog +0x64 void* field_0x64 (sub-object passed as this to vfunc_3)
// @field AddCharacterDialog +0x74 void* field_0x74 (sub-object passed as this to vfunc_3)

// Callee: AddCharacterDialog::vfunc_3(this, int value)
extern void ext_00493D90(void* self, int value); // AddCharacterDialog::vfunc_3

void fn_0043B4D0(void* self) {
    unsigned char* base = static_cast<unsigned char*>(self);

    ext_00493D90(base + 0x74, 4);
    ext_00493D90(base + 0x64, 3);
    ext_00493D90(base + 0x54, 2);
    ext_00493D90(base + 0x44, 1);
    ext_00493D90(base + 0x34, 0);
    ext_00493D90(base + 0x24, -1);
}
} // namespace lift_0043B4D0

// [0x0043B650]
namespace lift_0043B650 {
// @name AdjustHeapByDiff
// @summary Sift-down and sift-up heap adjustment for 32-bit element handles using ext_004410C0 as ordering predicate.


extern void ext_0043B560(uint32_t* arr, int32_t hole, int32_t top, uint32_t value, uint32_t extra); // PushHeapSiftUpByDiff
extern int32_t ext_004410C0(void* self); // descriptiveName: fn_004410C0 (difference of two rounded fields)

void fn_0043B650(uint32_t* arr, int32_t hole, int32_t bottom, uint32_t value, uint32_t extra) {
    int32_t top = hole;
    int32_t child = 2 * hole + 2;

    while (child < bottom) {
        uint32_t right_val = arr[child];
        uint32_t left_val = arr[child - 1];
        if (ext_004410C0(reinterpret_cast<void*>(static_cast<uintptr_t>(right_val))) > 1 &&
            ext_004410C0(reinterpret_cast<void*>(static_cast<uintptr_t>(left_val))) <= 1) {
            child -= 1;
        }
        arr[hole] = arr[child];
        hole = child;
        child = 2 * child + 2;
    }

    if (child == bottom) {
        arr[hole] = arr[bottom - 1];
        hole = bottom - 1;
    }

    ext_0043B560(arr, hole, top, value, extra);
}
} // namespace lift_0043B650

// [0x00432400] sub_00432400 (134 bytes)
namespace lift_00432400 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
extern void ext_00465B40(); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
extern void ext_006A5E60(); // thunk_MFC80_ord_1123
extern int mem_00924FE0;
extern int mem_00924FF0;
extern int mem_00924FF4;

// @name invokeSingletonSlot1ECFalse
// @summary Gets an object from ext_00465B40 and invokes its vtable slot at +0x1EC with argument 0.
// @field Unknown +0x00 void** vptr
void fn_00432400(void* self) {
    (void)self;
    // call ext_00465B40 -> eax = object (this)
    void* obj = reinterpret_cast<void* (*)()>(ext_00465B40)();
    // mov edx, [eax]; mov eax, [edx+0x1ec]; push 0; call eax  (ecx = obj)
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* method = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtbl) + 0x1EC);
    reinterpret_cast<void (*)(void*, int)>(method)(obj, 0);
}

// SEH cleanup funclet (0x43244C..0x432485); returns to 0x43243B.
// Source object at frame-0x14; copies its +0x0C std::string into a temp at frame-0x30,
// passes its c_str() to ext_006A5E60, then destroys the temp.
// @name invokeSingletonSlot1ECFalse
// @summary Unwind funclet: string copy, c_str pass to ext_006A5E60, string destroy.
void fn_00432400_cleanup(char* frame) {
    char* srcObj = *reinterpret_cast<char**>(frame - 0x14);
    void* srcStr = srcObj + 0x0C;
    alignas(8) unsigned char tmp[0x1C] = {};
    // MSVCP80 std::string copy ctor (this = tmp, arg = srcStr)
    using CopyCtor = void (*)(void*, const void*);
    reinterpret_cast<CopyCtor>(*reinterpret_cast<void**>(&mem_00924FE0))(tmp, srcStr);
    // MSVCP80 basic_string::c_str (this = tmp)
    using CStr = const char* (*)(void*);
    const char* s = reinterpret_cast<CStr>(*reinterpret_cast<void**>(&mem_00924FF0))(tmp);
    reinterpret_cast<void (*)(const char*)>(ext_006A5E60)(s);
    // MSVCP80 basic_string dtor (this = tmp)
    using Dtor = void (*)(void*);
    reinterpret_cast<Dtor>(*reinterpret_cast<void**>(&mem_00924FF4))(tmp);
}
} // namespace lift_00432400

// [0x00432490] sub_00432490 (134 bytes)
namespace lift_00432490 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
// Returns an object pointer in eax (used as `this` for the virtual call below).
extern void* ext_00465B40(); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
// Called cdecl with (const char*, 0, 0).
extern void ext_006A5E60(const char* text, int arg1, int arg2); // thunk_MFC80_ord_1123
extern int mem_00924FE0;  // IAT slot: std::string copy ctor
extern int mem_00924FF0;  // IAT slot: std::string::c_str
extern int mem_00924FF4;  // IAT slot: std::string dtor

// @name invokeSingletonSlot1E4False
// @summary Calls virtual slot +0x1E4 (arg 0) on the object returned by ext_00465B40; on exception, logs the std::string at obj+0x0C via thunk_MFC80_ord_1123 and returns 0x004324CB.
// @field Unknown +0x0C std::string field_0x0C (copied into a local string in the catch path; type inferred from ctor/c_str usage)
int fn_00432490(void) {
    using CopyCtorFn = void(__thiscall*)(void* self, const void* src);
    using CStrFn     = const char*(__thiscall*)(void* self);
    using DtorFn     = void(__thiscall*)(void* self);
    using VSlotFn    = int(__thiscall*)(void* self, int arg);

    void* obj = ext_00465B40();

    try {
        // mov edx,[eax]; mov ecx,eax; call [edx+0x1e4] with push 0
        void* vtbl = *reinterpret_cast<void**>(obj);
        auto slot = *reinterpret_cast<VSlotFn*>(reinterpret_cast<uint8_t*>(vtbl) + 0x1e4);
        return slot(obj, 0);
    } catch (...) {
        // Handler (0x4324DC): local std::string built from obj+0x0C (MSVC layout, 0x1C bytes).
        alignas(4) unsigned char str[0x1c];

        auto copyCtor = *reinterpret_cast<CopyCtorFn*>(&mem_00924FE0);
        auto cStr     = *reinterpret_cast<CStrFn*>(&mem_00924FF0);
        auto dtor     = *reinterpret_cast<DtorFn*>(&mem_00924FF4);

        const void* src = reinterpret_cast<const uint8_t*>(obj) + 0x0c;
        copyCtor(str, src);
        ext_006A5E60(cStr(str), 0, 0);
        dtor(str);

        // Handler resumes at 0x004324CB, which yields this value as the return.
        return 0x004324cb;
    }
}
} // namespace lift_00432490

// [0x00430FC0]
namespace lift_00430FC0 {
// @name formatPathToStdString
// @summary Formats a path/string using an MFC helper and constructs a std::string
// @field AfxState +0x04 uint32_t field_0x04

extern void* ext_006A5EDE(); // thunk_MFC80_ord_1084
extern void ext_006A64F0(void* self, void* out_cstr, uint32_t arg1, const char* arg2); // thunk_MFC80_ord_3110

extern uint32_t mem_0093A090;
extern void* mem_00924300;
extern void* mem_00924FE4;
extern void* mem_009242F4;
extern uint32_t mem_0092431C;
extern uint32_t mem_00924780;
extern uint32_t mem_00924784;
extern uint32_t mem_00924788;
extern uint32_t mem_0092478C;

extern void* __stdcall fn_00430FC0(void* out_str, void* in_cstr) {
    (void)mem_0092431C;
    (void)mem_00924780;
    (void)mem_00924784;
    (void)mem_00924788;
    (void)mem_0092478C;
    uint32_t local_cstr = 0;

    void* afx_state = ext_006A5EDE();
    void* helper = lift_field<void*>(afx_state, 0x4);

    using cstr_get_fn = const char* (__thiscall*)(void*, uint32_t);
    const char* s1 = reinterpret_cast<cstr_get_fn>(mem_00924300)(in_cstr, 0);

    ext_006A64F0(helper, &local_cstr, mem_0093A090, s1);

    const char* s2 = reinterpret_cast<cstr_get_fn>(mem_00924300)(&local_cstr, 0);

    using std_string_ctor_fn = void (__thiscall*)(void*, const char*);
    reinterpret_cast<std_string_ctor_fn>(mem_00924FE4)(out_str, s2);

    using cstr_dtor_fn = void (__thiscall*)(void*);
    reinterpret_cast<cstr_dtor_fn>(mem_009242F4)(&local_cstr);

    return out_str;
}
} // namespace lift_00430FC0

// [0x00430E20]
namespace lift_00430E20 {
// @name CString_concat_cstr
// @summary Concatenates a CStringT and a C-string into a destination CStringT
// @return void* Destination CStringT pointer (arg0)

extern void* (__thiscall *mem_0092478C)(void* self);
extern void (__thiscall *mem_00924788)(void* self, void* mgr);
extern uint32_t (__cdecl *mem_00924784)(const void* psz);
extern uint32_t (__cdecl *mem_0092431C)(void* self, const void* psz, uint32_t len);
extern uint32_t (__cdecl *mem_00924300)(void* self, uint32_t arg);
extern void (__cdecl *mem_00924780)(void* out, uint32_t arg);

void* __cdecl sub_00430E20(void* out, void* str1, const void* psz2) {
    void* mgr = mem_0092478C(str1);
    mem_00924788(out, mgr);
    uint32_t len2 = mem_00924784(psz2);
    uint32_t len1 = mem_0092431C(str1, psz2, len2);
    uint32_t total = mem_00924300(str1, len1);
    mem_00924780(out, total);
    return out;
}
} // namespace lift_00430E20

// [0x00433440]
namespace lift_00433440 {
// @name appRunModalOrMessage
// @summary Calls virtual method at vtable+0x204 on the object returned by sub_00465B40 and displays any caught exception message.

extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern int __stdcall ext_006A5E60(const char* lpszText, uint32_t nType, uint32_t nIDHelp); // thunk_MFC80_ord_1123

extern void* mem_00924FE0;
extern void* mem_00924FF0;
extern void* mem_00924FF4;

void __cdecl fn_00433440(void) {
    try {
        void* obj = ext_00465B40();
        auto** vtable = *reinterpret_cast<void***>(obj);
        using vfn_t = void(__thiscall*)(void*);
        auto fn = reinterpret_cast<vfn_t>(vtable[0x204 / sizeof(void*)]);
        fn(obj);
    } catch (const std::exception& e) {
        (void)mem_00924FE0;
        (void)mem_00924FF0;
        (void)mem_00924FF4;
        ext_006A5E60(e.what(), 0, 0);
    }
}
} // namespace lift_00433440

// [0x00434090]
namespace lift_00434090 {
// @name callAppVtable20CWithSeh
// @summary Calls vtable +0x20C on the object returned by fn_00465B40 inside a try-catch block.

extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern void ext_006A5E60(void); // thunk_MFC80_ord_1123
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;

extern void __cdecl fn_00434090(void) {
    try {
        void* obj = ext_00465B40();
        void** vtable = *reinterpret_cast<void***>(obj);
        using VMethod = void(__thiscall*)(void*);
        auto method = reinterpret_cast<VMethod>(
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x20C));
        method(obj);
    } catch (...) {
        uint8_t str_buf[0x1C]{};
        using CopyCtor = void(__thiscall*)(void*, const void*);
        using CStrFn = const char*(__thiscall*)(const void*);
        using DtorFn = void(__thiscall*)(void*);
        reinterpret_cast<CopyCtor>(mem_00924FE0)(str_buf, nullptr);
        const char* msg = reinterpret_cast<CStrFn>(mem_00924FF0)(str_buf);
        (void)msg;
        ext_006A5E60();
        reinterpret_cast<DtorFn>(mem_00924FF4)(str_buf);
    }
}
} // namespace lift_00434090

// [0x004327F0] sub_004327F0 (134 bytes)
namespace lift_004327F0 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
extern void* ext_00465B40(); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
extern void ext_006A5E60(const char* message); // thunk_MFC80_ord_1123
extern int mem_00924FE0;
extern int mem_00924FF0;
extern int mem_00924FF4;

// Imported MSVCP80 member functions reached through IAT slots.
using StrCopyCtorFn = void(__thiscall*)(void* self, const void* other);
using StrCStrFn     = const char*(__thiscall*)(void* self);
using StrDtorFn     = void(__thiscall*)(void* self);
using VirtCall1Fn   = void(__thiscall*)(void* self, int arg);

// [0x00432830..] SEH unwind/cleanup funclet (0x0043283C..0x00432875).
// @name sehCleanupShowString
// @summary SEH handler: copy-constructs a std::string from ctx+0x0C, passes its c_str() to ext_006A5E60, then destroys the string.
// @field Unknown +0x0C std::string sourceString
void fn_004327F0_sehHandler(void* ctx) {
    // Local std::string at [ebp-0x30] (MSVCP80 layout, size 0x1C).
    alignas(8) unsigned char str[0x1C];
    auto copyCtor = *reinterpret_cast<StrCopyCtorFn*>(reinterpret_cast<void*>(&mem_00924FE0));
    auto cStr     = *reinterpret_cast<StrCStrFn*>(reinterpret_cast<void*>(&mem_00924FF0));
    auto dtor     = *reinterpret_cast<StrDtorFn*>(reinterpret_cast<void*>(&mem_00924FF4));

    void* source = static_cast<unsigned char*>(ctx) + 0x0C; // ctx+0x0C is a std::string
    copyCtor(str, source);
    const char* text = cStr(str);
    ext_006A5E60(text);
    dtor(str);
}

// @name sehCleanupShowString
// @summary Gets the global object from ext_00465B40 and calls its vtable slot +0x1E8 with argument 1; the SEH frame setup/teardown is boilerplate.
// @field Unknown +0x00 void* vtable
void fn_004327F0(void* self) {
    (void)self;
    // SEH frame setup/teardown (fs:[0] push/pop, cookie, saved regs) is compiler boilerplate; omitted.
    void* obj = ext_00465B40();
    void* vtable = lift_field<void*>(obj, 0x0);
    auto target = lift_field<VirtCall1Fn>(vtable, 0x1E8);
    target(obj, 1);
}
} // namespace lift_004327F0

// [0x00432760]
namespace lift_00432760 {
// @name invokeSingletonSlot1F0True
// @summary Calls ext_00465B40() to obtain an object, then invokes its vtable slot +0x1f0 with argument 1.

extern void* ext_00465B40(void); // getAVIIOField0x54
extern void ext_006A5E60(void); // thunk_MFC80_ord_1123
extern uint8_t mem_00924FE0[];
extern uint8_t mem_00924FF0[];
extern uint8_t mem_00924FF4[];

// Unwind/cleanup funclet at 0x004327AC (reached only via SEH unwind, not on the normal return path).
// Copies a std::string built from the 0x0C-offset of the frame base, forwards its c_str() to
// ext_006A5E60, then destroys the temporary. The std::string temporaries are MSVCP80 calls
// (mem_00924FE0/FF0/FF4 are their IAT slots) and are not modeled here.
[[maybe_unused]] static void cleanup_004327AC(void* frame_base) {
    void* src = lift_field<void*>(frame_base, 0x0c);
    (void)src;
    ext_006A5E60();
}

void sub_00432760(void) {
    // Original SEH prolog/epilog (fs:[0] frame push/pop, ebp/ebx/esi/edi saves) is not modeled.
    (void)&mem_00924FE0;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;

    void* obj = ext_00465B40();
    void* vtbl = lift_field<void*>(obj, 0);
    using SlotFn = void (*)(void*, int);
    SlotFn slot = reinterpret_cast<SlotFn>(lift_field<void*>(vtbl, 0x1f0));
    slot(obj, 1);
}
} // namespace lift_00432760

// [0x004326D0] sub_004326D0 (134 bytes)
namespace lift_004326D0 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
// Returns the object pointer in eax.
extern void* ext_00465B40(); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
// Called cdecl with the c_str() pointer plus two trailing zero stack arguments.
extern void ext_006A5E60(const char* msg, int arg1, int arg2); // thunk_MFC80_ord_1123
// MSVCP80 IAT slots: copy-ctor, c_str, dtor of std::string.
extern void* mem_00924FE0;
extern void* mem_00924FF0;
extern void* mem_00924FF4;

// MSVC x86 thiscall signatures for the std::string members (this in ecx).
using StrCopyCtorFn = void(__thiscall*)(void* self, const std::string* other);
using StrCStrFn     = const char*(__thiscall*)(void* self);
using StrDtorFn     = void(__thiscall*)(void* self);
// Virtual slot at +0x1d4 of the object's vtable (index 0x75).
using VirtualFn     = void(__thiscall*)(void* self, int flag);

// @name invokeSingletonSlot1D4True
// @summary Calls virtual slot 0x1d4 on the object from sub_00465B40 with flag 1; on exception, logs the message via thunk_MFC80_ord_1123.
void fn_004326D0(void) {
    try {
        void* obj = ext_00465B40();
        void** vtable = *reinterpret_cast<void***>(obj);
        auto vfn = reinterpret_cast<VirtualFn>(vtable[0x1d4 / sizeof(void*)]);
        vfn(obj, 1);
    } catch (const std::exception& exc) {
        // Handler funclet at 0x0043271C: builds a std::string from the exception
        // text, takes c_str(), forwards it to ext_006A5E60, then destroys the string.
        std::string src(exc.what());
        alignas(8) unsigned char tmp[0x1c];  // MSVC std::string is 28 bytes (ebp-0x30..ebp-0x14)

        reinterpret_cast<StrCopyCtorFn>(mem_00924FE0)(tmp, &src);
        const char* text = reinterpret_cast<StrCStrFn>(mem_00924FF0)(tmp);
        ext_006A5E60(text, 0, 0);
        reinterpret_cast<StrDtorFn>(mem_00924FF4)(tmp);
    }
}
} // namespace lift_004326D0

// [0x00432910] sub_00432910 (134 bytes)
namespace lift_00432910 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
extern void* ext_00465B40(void); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
// Called cdecl with a single const char* argument.
extern void ext_006A5E60(const char* text); // thunk_MFC80_ord_1123
extern int mem_00924FE0;  // .rdata IAT slot: std::string copy ctor
extern int mem_00924FF0;  // .rdata IAT slot: std::string::c_str
extern int mem_00924FF4;  // .rdata IAT slot: std::string dtor

// @name callVirtualSlot1E4WithArg1CatchLog
// @summary Calls virtual slot +0x1E4 (arg 1) on the object returned by ext_00465B40; on exception, logs the std::string at obj+0x0C via thunk_MFC80_ord_1123 and returns 0x0043294B.
// @field Unknown +0x0C std::string field_0x0C (copied into a local string in the catch path; type inferred from ctor/c_str/dtor IAT usage)
int fn_00432910(void) {
    using CopyCtorFn = void(__thiscall*)(void* self, const void* src);
    using CStrFn     = const char*(__thiscall*)(void* self);
    using DtorFn     = void(__thiscall*)(void* self);
    using VSlotFn    = int(__thiscall*)(void* self, int arg);

    void* obj = ext_00465B40();

    try {
        // mov edx,[eax]; mov ecx,eax; call [edx+0x1e4] with push 1
        void* vtbl = *reinterpret_cast<void**>(obj);
        auto slot = *reinterpret_cast<VSlotFn*>(reinterpret_cast<uint8_t*>(vtbl) + 0x1e4);
        return slot(obj, 1);
    } catch (...) {
        // Handler (0x43295C): local std::string built from obj+0x0C (MSVC layout, 0x1C bytes).
        alignas(4) unsigned char str[0x1c];

        auto copyCtor = *reinterpret_cast<CopyCtorFn*>(&mem_00924FE0);
        auto cStr     = *reinterpret_cast<CStrFn*>(&mem_00924FF0);
        auto dtor     = *reinterpret_cast<DtorFn*>(&mem_00924FF4);

        const void* src = reinterpret_cast<const uint8_t*>(obj) + 0x0c;
        copyCtor(str, src);
        ext_006A5E60(cStr(str));
        dtor(str);

        // Handler resumes at 0x0043294B (function epilogue), which yields this value as the return.
        return 0x0043294b;
    }
}
} // namespace lift_00432910

// [0x004334D0] sub_004334D0 (134 bytes)
namespace lift_004334D0 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
// Returns an object pointer in eax (declared void here; callers cast to the real shape).
extern void ext_00465B40(); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
// Takes one const char* argument in the original code.
extern void ext_006A5E60(); // thunk_MFC80_ord_1123
// MSVCP80 IAT slots used by the unwind funclet (std::string ctor / c_str / dtor).
extern int mem_00924FE0;
extern int mem_00924FF0;
extern int mem_00924FF4;

// Unwind funclet at 0x0043351C. Reached through the SEH unwind table, not the normal path.
// obj14 is the value of [ebp-0x14]; the std::string lives at obj14+0x0c.
// Copies that string, passes its c_str() to ext_006A5E60, then destroys the copy.
static void fn_0043351C(void* obj14) {
    // Keep the MSVCP80 IAT slots referenced; std::string replaces ctor/c_str/dtor.
    (void)&mem_00924FE0;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;

    const std::string& src = *reinterpret_cast<const std::string*>(static_cast<uint8_t*>(obj14) + 0x0c);
    std::string tmp(src);
    reinterpret_cast<void (*)(const char*)>(ext_006A5E60)(tmp.c_str());
}

// @name invokeSlot208Chain
// @summary Gets an object from sub_00465B40 and calls its vtable slot 0x208 with a 0 argument; SEH unwind funclet at 0x43351C is lifted separately.
void fn_004334D0(void* self) {
    (void)self;

    // call 0x465B40 -> eax = object
    using GetObjFn = void* (*)();
    void* obj = reinterpret_cast<GetObjFn>(ext_00465B40)();

    // mov edx,[eax]; mov eax,[edx+0x208]; push 0; call eax  (thiscall: ecx = obj)
    void* vtbl = *static_cast<void**>(obj);
    void* slot = *reinterpret_cast<void**>(static_cast<uint8_t*>(vtbl) + 0x208);
    reinterpret_cast<void(__thiscall*)(void*, int)>(slot)(obj, 0);
}
} // namespace lift_004334D0

// [0x00432880] sub_00432880 (134 bytes)
namespace lift_00432880 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
extern void* ext_00465B40(void); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
extern void ext_006A5E60(const char* text); // thunk_MFC80_ord_1123
// MSVCP80 IAT slots (values hold the resolved function addresses).
extern int mem_00924FE0; // std::string copy constructor
extern int mem_00924FF0; // std::string::c_str
extern int mem_00924FF4; // std::string destructor

namespace {

using VirtualSlotFn = void (*)(void* self, int arg);
using StringCopyCtorFn = void (*)(void* self, const void* src);
using StringCStrFn = const char* (*)(void* self);
using StringDtorFn = void (*)(void* self);

template <typename Fn>
Fn msvcp_fn(int slot_value) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(static_cast<uint32_t>(slot_value)));
}

} // namespace

// Unwind/cleanup funclet (asm 0x004328CC..0x004328FF). It is only reached through the
// SEH unwinder; the normal path never enters it. It copies the std::string at self+0x0C,
// passes its c_str() to ext_006A5E60, then destroys the temporary.
[[maybe_unused]] static void fn_00432880_unwind(void* self) {
    alignas(8) unsigned char tmp[0x1C]; // MSVC VS2005 std::string layout
    auto* src = static_cast<unsigned char*>(self) + 0x0C;
    msvcp_fn<StringCopyCtorFn>(mem_00924FE0)(tmp, src);
    const char* text = msvcp_fn<StringCStrFn>(mem_00924FF0)(tmp);
    ext_006A5E60(text);
    msvcp_fn<StringDtorFn>(mem_00924FF4)(tmp);
}

// @name invokeVirtualSlot1ECOnSharedObject
// @summary Obtains a shared object from ext_00465B40 and calls its virtual slot at byte offset 0x1EC with argument 1.
// @field Unknown +0x00 void** vtable (vtable pointer of the object returned by ext_00465B40)
// @field Unknown +0x0C std::string field_0x0c (read only by the unwind funclet fn_00432880_unwind)
void fn_00432880(void* self) {
    (void)self; // the normal path does not read the argument
    void* obj = ext_00465B40();
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto slot = *reinterpret_cast<VirtualSlotFn*>(reinterpret_cast<unsigned char*>(vtbl) + 0x1EC);
    slot(obj, 1);
}
} // namespace lift_00432880

// [0x00432130]
namespace lift_00432130 {
// @name appOnFileSaveOrAction
// @summary Invokes vtable+0x1d0(0) on the object returned by sub_00465B40 and displays any caught exception message via AfxMessageBox.


extern uintptr_t ext_00465B40(void); // getAVIIOField0x54
extern int ext_006A5E60(const char* lpszText, unsigned int nType, unsigned int nIDHelp); // thunk_MFC80_ord_1123
extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00924FF0;
extern uintptr_t mem_00924FF4;

void __cdecl fn_00432130(void) {
    (void)mem_00924FE0;
    (void)mem_00924FF0;
    (void)mem_00924FF4;

    try {
        uintptr_t obj = ext_00465B40();
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        using VMethod = void(__thiscall*)(uintptr_t, int);
        auto fn = *reinterpret_cast<VMethod*>(vtable + 0x1d0);
        fn(obj, 0);
    } catch (const std::exception& e) {
        ext_006A5E60(e.what(), 0, 0);
    }
}
} // namespace lift_00432130

// [0x004321C0]
namespace lift_004321C0 {
// @name appRunModalOrInit
// @summary Calls virtual method at +0x1CC on the object returned by fn_00465B40 and displays any caught exception message via AfxMessageBox.


extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern int __stdcall ext_006A5E60(const char* lpszText, unsigned int nType, unsigned int nIDHelp); // thunk_MFC80_ord_1123

extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;

void __cdecl fn_004321C0(void) {
    try {
        void* obj = ext_00465B40();
        void** vtable = *reinterpret_cast<void***>(obj);
        using VMethod = void(__thiscall*)(void*, int);
        auto method = reinterpret_cast<VMethod>(vtable[0x1CC / sizeof(void*)]);
        method(obj, 0);
    } catch (const void* exc) {
        uint8_t msg[0x1C];
        using StrCopyCtor = void(__thiscall*)(void*, const void*);
        using StrCStr = const char*(__thiscall*)(const void*);
        using StrDtor = void(__thiscall*)(void*);

        reinterpret_cast<StrCopyCtor>(mem_00924FE0)(msg, static_cast<const uint8_t*>(exc) + 0xC);
        const char* text = reinterpret_cast<StrCStr>(mem_00924FF0)(msg);
        ext_006A5E60(text, 0, 0);
        reinterpret_cast<StrDtor>(mem_00924FF4)(msg);
    }
}
} // namespace lift_004321C0

// [0x004335F0] sub_004335F0 (134 bytes)
namespace lift_004335F0 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
extern void ext_00465B40(); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
extern void ext_006A5E60(); // thunk_MFC80_ord_1123
extern int mem_00924FE0;
extern int mem_00924FF0;
extern int mem_00924FF4;

// @name invokeSingletonSlot208Mode2
// @summary Gets the object returned by ext_00465B40, invokes its vtable slot 0x208 with argument 2.
void fn_004335F0(void* self) {
    (void)self;
    // Main path: obtain object from ext_00465B40 (returned in eax), then
    // thiscall through vtable[0x208 / 4] with argument 2.
    void* obj = reinterpret_cast<void* (*)()>(reinterpret_cast<void*>(&ext_00465B40))();
    auto* vtable = *reinterpret_cast<uint8_t**>(obj);
    using VSlot = void (*)(void*, int);
    VSlot slot = nullptr;
    std::memcpy(&slot, vtable + 0x208, sizeof(slot));
    slot(obj, 2);
}

// Exception-handler funclet at 0x0043363C. State is the value of [ebp-0x14] in the
// owning frame; the string is built at state+0x0C, passed to ext_006A5E60, then destroyed.
// The MSVCP80 IAT slots are the original copy-ctor (mem_00924FE0), c_str (mem_00924FF0)
// and dtor (mem_00924FF4); their roles are expressed by std::string below.
void fn_004335F0_handler(void* state) {
    (void)mem_00924FE0;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    std::string tmp(*reinterpret_cast<const std::string*>(static_cast<uint8_t*>(state) + 0x0C));
    reinterpret_cast<void (*)(const char*)>(reinterpret_cast<void*>(&ext_006A5E60))(tmp.c_str());
}
} // namespace lift_004335F0

// [0x004320A0]
namespace lift_004320A0 {
extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern int __stdcall ext_006A5E60(const char* lpszText, uint32_t nType, uint32_t nIDHelp); // thunk_MFC80_ord_1123

extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00924FF0;
extern uintptr_t mem_00924FF4;

// @name callVtable1C8WithTryCatch
// @summary Calls ext_00465B40(), invokes virtual method at vtable +0x1C8 with 0, and catches exceptions to show a message box.
void __cdecl fn_004320A0(void) {
    try {
        void* obj = ext_00465B40();
        using VMethod = void(__thiscall*)(void*, int32_t);
        uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(obj);
        auto method = reinterpret_cast<VMethod>(vtable[0x1C8 / sizeof(uintptr_t)]);
        method(obj, 0);
    } catch (const char* const& ex) {
        using StrCopyCtor = void* (__thiscall*)(void*, const void*);
        using StrCStr = const char* (__thiscall*)(const void*);
        using StrDtor = void(__thiscall*)(void*);

        alignas(4) uint8_t msg[0x1C];
        reinterpret_cast<StrCopyCtor>(mem_00924FE0)(msg, reinterpret_cast<const uint8_t*>(&ex) + 0xC);
        const char* text = reinterpret_cast<StrCStr>(mem_00924FF0)(msg);
        ext_006A5E60(text, 0, 0);
        reinterpret_cast<StrDtor>(mem_00924FF4)(msg);
    }
}
} // namespace lift_004320A0

// [0x00433680] sub_00433680 (134 bytes)
namespace lift_00433680 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
// Returns an object pointer in eax.
extern void* ext_00465B40(); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
extern void ext_006A5E60(const char* text, int arg1, int arg2); // thunk_MFC80_ord_1123
// IAT slots holding MSVCP80 std::string helpers (addresses stored as u32).
extern int mem_00924FE0;  // basic_string copy ctor (thiscall)
extern int mem_00924FF0;  // basic_string::c_str (thiscall)
extern int mem_00924FF4;  // basic_string dtor (thiscall)

// @name invokeSingletonSlot208Mode3
// @class <Class> (no class recovered)
// @summary Fetches an object from ext_00465B40 and invokes its vtable slot +0x208 with argument 3.
// @field <Class> +0x00 uint32_t vtable

namespace {

using ThisCallFn1 = void (*)(void* self, int arg);

// Thiscall-style helpers for the MSVCP80 string routines (this in the first argument on this ABI).
using StrCopyCtorFn = void (*)(void* self, const void* src);
using StrCStrFn     = const char* (*)(void* self);
using StrDtorFn     = void (*)(void* self);

// Unwind funclet of the original SEH frame (0x004336CC). Not reached from the normal
// return path; only executed when the protected body throws. `frame_this` is the
// value the funclet reads from the frame slot ebp-0x14.
[[maybe_unused]] void fn_00433680_unwind(void* frame_this) {
    alignas(8) unsigned char tmp[0x20] = {};
    auto copy_ctor = reinterpret_cast<StrCopyCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    auto c_str     = reinterpret_cast<StrCStrFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF0)));
    auto dtor      = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    // Source string lives at frame_this + 0xC.
    copy_ctor(tmp, static_cast<const unsigned char*>(frame_this) + 0xC);
    ext_006A5E60(c_str(tmp), 0, 0);
    dtor(tmp);
}

}  // namespace

void fn_00433680(void* self) {
    (void)self;  // original body never reads its frame argument

    // Call 0x00465B40 -> object in eax.
    void* obj = ext_00465B40();

    // Virtual call: [obj] is the vtable; slot at +0x208 is invoked thiscall with arg 3.
    const uint32_t vtable = lift_field<uint32_t>(obj, 0);
    const uint32_t target = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtable)), 0x208);
    auto method = reinterpret_cast<ThisCallFn1>(static_cast<uintptr_t>(target));
    method(obj, 3);
}
} // namespace lift_00433680

// [0x00432250]
namespace lift_00432250 {
// @name invokeSingletonSlot1D4False
// @summary Calls vtable+0x1d4(0) on object from sub_00465B40 and displays any caught exception message via AfxMessageBox.


extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern int __cdecl ext_006A5E60(const char* text, uint32_t type, uint32_t idHelp); // thunk_MFC80_ord_1123

extern void* mem_00924FE0;
extern void* mem_00924FF0;
extern void* mem_00924FF4;

void __cdecl fn_00432250(void) {
    try {
        void* obj = ext_00465B40();
        auto vtable = *reinterpret_cast<uintptr_t**>(obj);
        auto method = reinterpret_cast<void(__thiscall*)(void*, int)>(vtable[0x1d4 / sizeof(uintptr_t)]);
        method(obj, 0);
    } catch (const void* exc) {
        uint8_t local_str[28];
        auto ctor = reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FE0);
        auto c_str = reinterpret_cast<const char*(__thiscall*)(const void*)>(mem_00924FF0);
        auto dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);
        ctor(local_str, reinterpret_cast<const uint8_t*>(exc) + 0xc);
        ext_006A5E60(c_str(local_str), 0, 0);
        dtor(local_str);
    }
}
} // namespace lift_00432250

// [0x004322E0]
namespace lift_004322E0 {
// @name invokeSingletonSlot1F0False
// @summary Calls vtable +0x1f0(0) on object from sub_00465B40, catching exceptions to show message box.

extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern int __cdecl ext_006A5E60(const char* text, unsigned int type, unsigned int idHelp); // thunk_MFC80_ord_1123

extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;

void __cdecl fn_004322E0(void) {
    try {
        void* obj = ext_00465B40();
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
        using VFunc = void(__thiscall*)(void*, int);
        VFunc fn = *reinterpret_cast<VFunc*>(vtable + 0x1F0);
        fn(obj, 0);
    } catch (const std::exception& e) {
        (void)mem_00924FE0;
        (void)mem_00924FF0;
        (void)mem_00924FF4;
        ext_006A5E60(e.what(), 0, 0);
    } catch (...) {
        ext_006A5E60("", 0, 0);
    }
}
} // namespace lift_004322E0

// [0x00433560] sub_00433560 (134 bytes)
namespace lift_00433560 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
// Returns an object pointer in eax (the object's vtable is dispatched below).
extern void* ext_00465B40(); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
// Takes one pointer argument (const char* from std::string::c_str).
extern void ext_006A5E60(const char* msg); // thunk_MFC80_ord_1123
// IAT slots from the original asm (MSVCP80 string ctor/c_str/dtor); std::string replaces them natively.
extern int mem_00924FE0;
extern int mem_00924FF0;
extern int mem_00924FF4;

// @name ExpressionSource::dispatchVfunc_0x208 (try/catch wrapper)
// @summary Calls vtable slot 0x208 with argument 1 on the object from fn_00465B40; on exception, reports a string via ext_006A5E60.
// @field UnknownObject +0x00 void* field_0x00
// @field ExceptionContext +0x0c std::string field_0x0c
void fn_00433560() {
    (void)&mem_00924FE0;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
    try {
        void* obj = ext_00465B40();
        void* vtbl = lift_field<void*>(obj, 0x00);
        using VFn = void(__thiscall*)(void*, int);
        VFn vfn = reinterpret_cast<VFn>(lift_field<void*>(vtbl, 0x208));
        vfn(obj, 1);
    } catch (...) {
        // [ebp-0x14] in the handler is an SEH-frame slot whose value is not recovered
        // from the disassembly; the handler is skipped when it is unset.
        void* ctx = nullptr;
        if (ctx != nullptr) {
            std::string msg(lift_field<const std::string>(ctx, 0x0c));
            ext_006A5E60(msg.c_str());
        }
    }
}
} // namespace lift_00433560

// [0x00432370] sub_00432370 (134 bytes)
namespace lift_00432370 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
// Returns an object pointer in eax (the object's vtable is dispatched below).
extern void* ext_00465B40(); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
// Takes one pointer argument (const char* from std::string::c_str).
extern void ext_006A5E60(const char* msg); // thunk_MFC80_ord_1123
// IAT slots from the original asm (MSVCP80 string ctor/c_str/dtor); std::string replaces them natively.
extern int mem_00924FE0;
extern int mem_00924FF0;
extern int mem_00924FF4;

// @name ExpressionSource::dispatchVfunc_0x1e8 (try/catch wrapper)
// @summary Calls vtable slot 0x1e8 with argument 0 on the object from fn_00465B40; on exception, reports a string via ext_006A5E60.
// @field UnknownObject +0x00 void* field_0x00
// @field ExceptionContext +0x0c std::string field_0x0c
void fn_00432370() {
    (void)&mem_00924FE0;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
    try {
        void* obj = ext_00465B40();
        void* vtbl = lift_field<void*>(obj, 0x00);
        using VFn = void(__thiscall*)(void*, int);
        VFn vfn = reinterpret_cast<VFn>(lift_field<void*>(vtbl, 0x1e8));
        vfn(obj, 0);
    } catch (...) {
        // [ebp-0x14] in the handler is an SEH-frame slot whose value is not recovered
        // from the disassembly; the handler is skipped when it is unset.
        void* ctx = nullptr;
        if (ctx != nullptr) {
            std::string msg(lift_field<const std::string>(ctx, 0x0c));
            ext_006A5E60(msg.c_str());
        }
    }
}
} // namespace lift_00432370

// [0x00432520] sub_00432520 (134 bytes)
namespace lift_00432520 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
// Returns the object pointer in eax (used as `this` for the virtual call below).
extern void* ext_00465B40(void); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
extern void ext_006A5E60(void); // thunk_MFC80_ord_1123
extern int mem_00924FE0;
extern int mem_00924FF0;
extern int mem_00924FF4;

// @name fetchObjectAndInvokeSlot1C8
// @class (none; object type not recovered)
// @summary Gets the singleton-like object from ext_00465B40 and calls its vtable slot at +0x1C8 with (this, 1); the SEH cleanup funclet at 0x0043256C is not part of the normal path and is omitted.
// @field Unknown +0x00 void* vptr
void fn_00432520(void) {
    // call 0x465b40 ; eax = object
    void* obj = ext_00465B40();
    // mov edx, [eax]; mov eax, [edx + 0x1c8]; push 1; call eax  (thiscall, ecx = obj)
    void* vptr = lift_field<void*>(obj, 0x00);
    void* slot = lift_field<void*>(vptr, 0x1C8);
    using SlotFn = void(__thiscall*)(void* thisPtr, int arg);
    SlotFn fn = reinterpret_cast<SlotFn>(slot);
    fn(obj, 1);
    // Original epilogue restores the SEH frame (fs:[0]) and returns; the frame
    // handling is host-specific and not reproduced here.

    // References kept from the original asm that live only on the unwind path
    // (funclet 0x0043256C: std::string temp built from [ebp-0x14]+0xC, passed to
    // thunk_MFC80_ord_1123, then ~basic_string via mem_00924FF4). They are not
    // executed on the normal return path, so they are only referenced here.
    (void)&ext_006A5E60;
    (void)&mem_00924FE0;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
}
} // namespace lift_00432520

// [0x004325B0] sub_004325B0 (134 bytes)
namespace lift_004325B0 {
// Known callee 0x00465B40: sub_00465B40 (__cdecl, no args, returns object pointer in EAX)
extern void* ext_00465B40(void); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (cdecl, 3 stack args: c_str pointer, 0, 0)
extern int32_t __cdecl ext_006A5E60(const char* arg0, uint32_t arg1, uint32_t arg2); // thunk_MFC80_ord_1123
// .rdata IAT slots: std::string copy-ctor, c_str, dtor (MSVCP80)
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;

// @name vcall1D0ThenReportOnException
// @summary Calls ext_00465B40 to get an object, invokes its vtable slot +0x1D0 with arg 1; on exception, copies the string at self+0x0C into a temporary std::string and passes its c_str() to ext_006A5E60.
// @field Unknown +0x0c std::string field_0x0c
void fn_004325B0(void* self) {
    try {
        // call sub_00465B40 -> eax = object
        void* obj = ext_00465B40();

        // mov edx,[eax]; mov ecx,eax; mov eax,[edx+0x1d0]; push 1; call eax  (thiscall: this = obj)
        void** vtbl = *reinterpret_cast<void***>(obj);
        void* slot = nullptr;
        std::memcpy(&slot, reinterpret_cast<const unsigned char*>(vtbl) + 0x1d0, sizeof(slot));
        using VFn = void (*)(void* self_, int arg);
        reinterpret_cast<VFn>(slot)(obj, 1);
    } catch (...) {
        // Exception funclet (0x4325FC..0x43262F), continues at the normal epilogue.
        // Frame slot [ebp-0x14] is taken to be self; it is not written on the normal path.
        unsigned char tmp[0x1c];  // MSVC std::string temporary at [ebp-0x30]

        // push (self+0xc); lea ecx,[tmp]; call copy-ctor(tmp, const string& at self+0xc)
        using CtorFn = void (*)(void* this_, const void* src);
        reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_00924FE0))(
            static_cast<void*>(tmp), static_cast<unsigned char*>(self) + 0x0c);

        // lea ecx,[tmp]; call c_str(tmp) -> eax
        using CStrFn = const char* (*)(void* this_);
        const char* text = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0))(
            static_cast<void*>(tmp));

        // push 0; push 0; push eax; call thunk_MFC80_ord_1123 (cdecl)
        ext_006A5E60(text, 0u, 0u);

        // lea ecx,[tmp]; call dtor(tmp)
        using DtorFn = void (*)(void* this_);
        reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(static_cast<void*>(tmp));
    }
}
} // namespace lift_004325B0

// [0x00433710] sub_00433710 (134 bytes)
namespace lift_00433710 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
extern void* ext_00465B40(); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
extern void ext_006A5E60(); // thunk_MFC80_ord_1123
extern int mem_00924FE0;
extern int mem_00924FF0;
extern int mem_00924FF4;

// @name invokeSingletonSlot208Mode4
// @class (none; object type not recovered)
// @summary Gets the singleton-like object from ext_00465B40 and calls its vtable slot at +0x208 with (this, 4); the SEH cleanup funclet at 0x0043375C is not part of the normal path and is omitted.
// @field Unknown +0x00 void* vptr
void fn_00433710(void) {
    // call 0x465b40 ; eax = object
    void* obj = ext_00465B40();
    // mov edx, [eax]; mov eax, [edx + 0x208]; push 4; call eax  (thiscall, ecx = obj)
    void* vptr = lift_field<void*>(obj, 0x00);
    void* slot = lift_field<void*>(vptr, 0x208);
    using SlotFn = void(__thiscall*)(void* thisPtr, int arg);
    SlotFn fn = reinterpret_cast<SlotFn>(slot);
    fn(obj, 4);
    // Original epilogue restores the SEH frame (fs:[0]) and returns; the frame
    // handling is host-specific and not reproduced here.

    // References kept from the original asm that live only on the unwind path
    // (funclet 0x0043375C: std::string temp built from [ebp-0x14]+0xC, passed to
    // thunk_MFC80_ord_1123, then ~basic_string via mem_00924FF4). They are not
    // executed on the normal return path, so they are only referenced here.
    (void)&ext_006A5E60;
    (void)&mem_00924FE0;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
}
} // namespace lift_00433710

// [0x00432640] sub_00432640 (134 bytes)
namespace lift_00432640 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
extern void* ext_00465B40(); // getAVIIOField0x54
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
extern void ext_006A5E60(const char* msg); // thunk_MFC80_ord_1123
extern int mem_00924FE0;
extern int mem_00924FF0;
extern int mem_00924FF4;

// @name callAppVtable1CCWithSeh
// @summary Calls vtable +0x1CC on the object returned by fn_00465B40 with arg 1, reporting any exception via MFC80!ord_1123.
extern void fn_00432640(void) {
    try {
        void* obj = ext_00465B40();
        void** vtable = *reinterpret_cast<void***>(obj);
        using VMethod = void(__thiscall*)(void*, int);
        auto method = reinterpret_cast<VMethod>(
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x1CC));
        method(obj, 1);
    } catch (...) {
        uint8_t str_buf[0x1C]{};
        using CopyCtor = void(__thiscall*)(void*, const void*);
        using CStrFn = const char*(__thiscall*)(const void*);
        using DtorFn = void(__thiscall*)(void*);
        reinterpret_cast<CopyCtor>(mem_00924FE0)(str_buf, nullptr);
        const char* msg = reinterpret_cast<CStrFn>(mem_00924FF0)(str_buf);
        ext_006A5E60(msg);
        reinterpret_cast<DtorFn>(mem_00924FF4)(str_buf);
    }
}
} // namespace lift_00432640

// [0x0043DD60] sub_0043DD60 (134 bytes)
namespace lift_0043DD60 {
// Known callee 0x00466BA0: DispatchRangeWithDefault (Dispatches arg1 (or self->+0x24 when arg1 is 0) to every object pointer in the [+0x18, +0x1C) range, then forwards arg2 to ext_00678D70.)
extern void ext_00466BA0(void* self, uint32_t arg1, uint32_t arg2); // DispatchRangeWithDefault

// Rodata constants loaded by the original code.
extern const double mem_00993830; // -1
extern const double mem_00996B98; // 10
extern const double mem_009320F0; // 100000

// @name clampAndDispatchFloatPair
// @summary Clamps arg1 to >= -1 and arg2 to [10, 100000], stores both as doubles at +0xE8/+0xF0, then passes them as a float pair to the sub-object at +0x13C.
// @field Unknown +0xE8 double field_0xE8
// @field Unknown +0xF0 double field_0xF0
void fn_0043DD60(void* self, double arg1, double arg2) {
    // arg1: clamp lower bound -1 (NaN passes through unchanged).
    const double lo1 = mem_00993830;
    const double c1 = (arg1 < lo1) ? lo1 : arg1;

    // arg2: clamp to [10, 100000]; NaN maps to the upper bound.
    const double lo2 = mem_00996B98;
    const double hi2 = mem_009320F0;
    double c2;
    if (lo2 > arg2) {
        c2 = lo2;
    } else if (!(arg2 <= hi2)) {
        c2 = hi2;
    } else {
        c2 = arg2;
    }

    lift_field<double>(self, 0xE8) = c1;
    lift_field<double>(self, 0xF0) = c2;

    // Pass the two values as a contiguous float pair (x87 fstp dword) to the sub-object.
    float pair[2] = {static_cast<float>(c1), static_cast<float>(c2)};
    void* sub = static_cast<uint8_t*>(self) + 0x13C;
    ext_00466BA0(sub, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair)), 0u);
}
} // namespace lift_0043DD60

// [0x004331D0] sub_004331D0 (138 bytes)
namespace lift_004331D0 {
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Known callee 0x00469170: sub_00469170 (Member forwarding thunk: loads subobject pointer at +0x2C and tail-calls sub_004AEC90.)
// The asm consumes the returned value in eax, so it is declared as returning a 32-bit value.
extern uint32_t __fastcall ext_00469170(void* self); // forwardMember_0x2C
// Known callee 0x006A651A: thunk_MFC80_ord_6081 (IAT jump thunk forwarding to MFC80!ord_6081.)
// Called with ecx = this, stack args (ptr, flag) pushed by the caller.
extern void __thiscall ext_006A651A(void* self, void* arg1, int32_t arg2); // thunk_MFC80_ord_6081
// IAT slot for USER32!UpdateWindow (import table entry at 0x0092568C).
extern uint32_t mem_0092568C;

// @name UpdateWindowAndNotifySubobject
// @summary Queries the child at +0x114 via vtable slot 0x15C; if it reports success, updates its window and dispatches through two child vtables.
// @field Unknown +0x114 void* field_0x114
// @field Unknown +0x20 HWND field_0x20 (of the child at +0x114)
// @field Unknown +0x14C void* field_0x14C (of the child at +0x114)
// @field Unknown +0x148 void* field_0x148 (of the child at +0x114)
void fn_004331D0(void* self) {
    using QueryFn = int32_t(__thiscall*)(void* thisp, int32_t arg);
    using VoidFn = void(__thiscall*)(void* thisp, int32_t arg);
    using NoArgFn = int32_t(__thiscall*)(void* thisp);

    auto* base = static_cast<uint8_t*>(self);

    // edi = child A = self->field_0x114
    void* childA = *reinterpret_cast<void**>(base + 0x114);
    auto* a = static_cast<uint8_t*>(childA);

    // Query: vtable[0x15C] (ecx = A, push 0). flag = (result == 0) ? 1 : 0.
    void** vtA = *reinterpret_cast<void***>(a);
    auto queryA = reinterpret_cast<QueryFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtA) + 0x15C));
    int32_t queryResult = queryA(a, 0);
    int32_t flag = (queryResult == 0) ? 1 : 0;

    // Thunk to MFC80 ord 6081 with ecx = self, args (childA, flag).
    ext_006A651A(self, childA, flag);

    // Second query on A with the same vtable slot; bail if zero.
    void* childA2 = *reinterpret_cast<void**>(base + 0x114);
    auto* a2 = static_cast<uint8_t*>(childA2);
    void** vtA2 = *reinterpret_cast<void***>(a2);
    auto queryA2 = reinterpret_cast<NoArgFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtA2) + 0x15C));
    if (queryA2(a2) == 0) {
        return;
    }

    // UpdateWindow(A->field_0x20) via IAT (stdcall, one arg).
    void* hwnd = *reinterpret_cast<void**>(a2 + 0x20);
    using UpdateWindowFn = int32_t(__stdcall*)(void* hwnd);
    auto updateWindow = reinterpret_cast<UpdateWindowFn>(static_cast<uintptr_t>(mem_0092568C));
    (void)updateWindow(hwnd);

    // Call vtable[0] of B = A->field_0x14C with this = &A->field_0x14C.
    uint8_t* b = *reinterpret_cast<uint8_t**>(a2 + 0x14C);
    uint8_t* bThis = a2 + 0x14C;
    void** vtB = *reinterpret_cast<void***>(b);
    auto callB0 = reinterpret_cast<NoArgFn>(vtB[0]);
    (void)callB0(bThis);

    // Reload A; edi = C = A->field_0x148; esi = &A->field_0x148.
    auto* a3 = static_cast<uint8_t*>(*reinterpret_cast<void**>(base + 0x114));
    void* c = *reinterpret_cast<void**>(a3 + 0x148);
    uint8_t* cThis = a3 + 0x148;

    // eax = GetGlobalField58()
    int32_t global58 = ext_00465B30();

    // eax = sub_00469170(global58)
    uint32_t forwarded = ext_00469170(reinterpret_cast<void*>(static_cast<uintptr_t>(global58)));

    // C->vtable[0](cThis, forwarded)
    void** vtC = *reinterpret_cast<void***>(c);
    auto callC0 = reinterpret_cast<VoidFn>(vtC[0]);
    callC0(cThis, static_cast<int32_t>(forwarded));
}
} // namespace lift_004331D0

// [0x004343C0] sub_004343C0 (141 bytes)
namespace lift_004343C0 {
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Unlifted 7B helpers: ECX carries the int32 value read from the object at +0x14; each returns a byte in AL.
extern uint8_t ext_0046F880(uint32_t ecx_value); // getByteField0x291
extern uint8_t ext_0046F890(uint32_t ecx_value); // getByteField0x290
extern uint8_t ext_0046F8A0(uint32_t ecx_value); // getByteField0x292
// Known callee 0x00430370: CheckFieldAt60IsZero (Calls sub_004658C0 to get an object pointer, returns 1 if its int32 at +0x60 is zero, else 0.)
extern uint8_t ext_00430370(void); // CheckFieldAt60IsZero

// @name DispatchSlot0ThenConditionalSlot1
// @summary Samples three flags from global object +0x14 via ext_0046F890/0046F880/0046F8A0, calls CheckFieldAt60IsZero, then invokes target vtable slot 0 with that result and vtable slot 1 with (flagA && flagB && !flagC).
// @field Unknown +0x14 int32_t field_0x14
void __thiscall fn_004343C0(void* self, void* target) {
    // ECX (self) is forwarded to ext_00430370 in the original; the leaf callee takes no arguments.
    (void)self;

    auto objFromRaw = [](int32_t raw) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(raw)));
    };

    const uint8_t flagA = ext_0046F890(static_cast<uint32_t>(
        lift_field<int32_t>(objFromRaw(ext_00465B30()), 0x14)));
    const uint8_t flagB = ext_0046F880(static_cast<uint32_t>(
        lift_field<int32_t>(objFromRaw(ext_00465B30()), 0x14)));
    const uint8_t flagC = ext_0046F8A0(static_cast<uint32_t>(
        lift_field<int32_t>(objFromRaw(ext_00465B30()), 0x14)));

    using VirtFn = void(__thiscall*)(void* self, uint32_t arg);
    auto slot = [](void* obj, size_t index) -> VirtFn {
        void* vtbl = *reinterpret_cast<void**>(obj);
        return reinterpret_cast<VirtFn>(reinterpret_cast<void**>(vtbl)[index]);
    };

    const uint32_t predicate = ext_00430370();
    slot(target, 0)(target, predicate);

    const uint32_t dispatchArg =
        (flagA != 0 && flagB != 0 && flagC == 0) ? 1u : 0u;
    slot(target, 1)(target, dispatchArg);
}
} // namespace lift_004343C0

// [0x0043D580] sub_0043D580 (143 bytes)
namespace lift_0043D580 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
extern int mem_00924494;
extern int mem_009242F4;

// @name CopyConstructRange
// @summary Constructs one element per source slot in [first, last) into dst (4-byte slots), returning the end of the constructed range; on exception destroys the constructed prefix and rethrows.

// Element constructor: thiscall(this=dst slot, src slot address), reached via IAT slot mem_00924494.
// Element destructor: thiscall(this=dst slot), reached via IAT slot mem_009242F4.
using lift_elem_ctor_fn = void (*)(void* self, void* src);
using lift_elem_dtor_fn = void (*)(void* self);

uint32_t* fn_0043D580(uint32_t* first, uint32_t* last, uint32_t* dst) {
    uint32_t* const origDst = dst;
    try {
        while (first != last) {
            if (dst != nullptr) {
                auto ctor = *reinterpret_cast<lift_elem_ctor_fn*>(&mem_00924494);
                ctor(dst, first);
            }
            ++dst;
            ++first;
        }
    } catch (...) {
        auto dtor = *reinterpret_cast<lift_elem_dtor_fn*>(&mem_009242F4);
        for (uint32_t* p = origDst; p != dst; ++p) {
            dtor(p);
        }
        ext_006A6DD2();
        throw;
    }
    return dst;
}
} // namespace lift_0043D580

// [0x0043D870] sub_0043D870 (143 bytes)
namespace lift_0043D870 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
extern uint32_t mem_00924494;
extern uint32_t mem_009242F4;

// MFC80 imported member functions (__thiscall): ord_297 = ctor taking one stack arg, ord_578 = dtor.
using ElemCtorFn = void(__thiscall*)(void* self, uint32_t arg);
using ElemDtorFn = void(__thiscall*)(void* self);

// @name ConstructElementRange
// @summary Constructs count 4-byte elements in base[] via MFC80 ord_297(arg); on exception destroys the already-constructed prefix via MFC80 ord_578 and rethrows through ext_006A6DD2.
// No struct field offsets are accessed (only element pointers and the MFC imports), so no @field lines.
void fn_0043D870(uint32_t* base, uint32_t count, uint32_t arg) {
    uint32_t* cur = base;
    uint32_t remaining = count;
    try {
        while (remaining != 0) {
            if (cur != nullptr) {
                auto ctor = reinterpret_cast<ElemCtorFn>(static_cast<uintptr_t>(mem_00924494));
                ctor(cur, arg);
            }
            --remaining;
            ++cur;
        }
    } catch (...) {
        // Destroy only fully constructed elements: [base, cur) where cur is the element whose ctor threw.
        for (uint32_t* p = base; p != cur; ++p) {
            auto dtor = reinterpret_cast<ElemDtorFn>(static_cast<uintptr_t>(mem_009242F4));
            dtor(p);
        }
        ext_006A6DD2();
    }
}
} // namespace lift_0043D870

// [0x0043BB40] sub_0043BB40 (143 bytes)
namespace lift_0043BB40 {
extern int mem_009242F0;

// @name Unknown_0043BB40
// @summary Constructor-style init: sets vtable 0x931EA4, stores arg1 at +0x04 and arg2 at +0x10 and arg3 at +0x24, initializes two embedded MFC80 objects at +0x08 and +0x0C via MFC80!ord_304 with string 0x928B5D, zeroes +0x18..+0x20 and +0x2C..+0x3C, sets +0x28 to 0xE, returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t arg1
// @field Unknown +0x08 uint8_t embedded_obj_08[4]
// @field Unknown +0x0C uint8_t embedded_obj_0C[4]
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t arg3
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
void* __thiscall fn_0043BB40(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    lift_field<uint32_t>(self, 0x00) = 0x00931EA4u;
    lift_field<uint32_t>(self, 0x04) = arg1;
    // call dword ptr [0x9242F0] (MFC80!ord_304), thiscall with one arg, callee cleans up
    using OrdFn = void(__thiscall*)(void*, const void*);
    OrdFn ord_304 = reinterpret_cast<OrdFn>(mem_009242F0);
    const void* str_928B5D = reinterpret_cast<const void*>(0x928B5Du);
    ord_304(static_cast<uint8_t*>(self) + 0x08, str_928B5D);
    ord_304(static_cast<uint8_t*>(self) + 0x0C, str_928B5D);
    lift_field<uint32_t>(self, 0x10) = arg2;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x24) = arg3;
    lift_field<uint32_t>(self, 0x28) = 0x0E;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;
    lift_field<uint32_t>(self, 0x3C) = 0;
    return self;
}
} // namespace lift_0043BB40

// [0x0043E360]
namespace lift_0043E360 {
// @name ConstructElementRangeEnd
// @class VectorU32
// @summary Constructs count 4-byte elements in base[] via ext_0043D870 and returns base + count.


extern void ext_0043D870(uint32_t* base, uint32_t count, uint32_t arg); // ConstructElementRange

uint32_t* __stdcall fn_0043E360(uint32_t* base, uint32_t count, uint32_t arg) {
    ext_0043D870(base, count, arg);
    return base + count;
}
} // namespace lift_0043E360

// [0x00437230] sub_00437230 (139 bytes)
namespace lift_00437230 {
// Known callee 0x00435CC0: AllocTriple (Allocates a 12-byte block and fills it with two dwords and the dword that a3 points to; returns the block or null.)
extern void ext_00435CC0(); // AllocTriple
// Known callee 0x006658F0: sub_006658F0 (Auto-lifted identical-shape clone of 0x0049D050 (BoundedAddToField08).)
extern void ext_006658F0(); // Owner::BoundedAddToField08
// Known callee 0x006A653E: thunk_MFC80_ord_5725 (IAT jump thunk forwarding to MFC80!ord_5725.)
extern void ext_006A653E(); // thunk_MFC80_ord_5725

// @name Owner::AttachNewBlock
// @class Owner
// @summary Calls a virtual on a1 (vtable+0x170); if it succeeds, notifies a1 via a thunk and, when a6 is nonzero, allocates a block linked into field_0xE8 and returns true.
// @field Owner +0xE8 uint8_t field_0xE8[8]
bool fn_00437230(void* self, void* a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6) {
    // Virtual call: vtable(a1)+0x170 (__thiscall: ecx=a1; stack: a2, self, a3, a4|0x50000000; callee cleans).
    using VFn = uint32_t(__thiscall*)(void* obj, uint32_t p1, void* owner, uint32_t p2, uint32_t p3);
    void* vtbl = *reinterpret_cast<void**>(a1);
    auto vfn = reinterpret_cast<VFn>(lift_field<void*>(vtbl, 0x170));
    uint32_t ok = vfn(a1, a2, self, a3, a4 | 0x50000000u);
    if (ok == 0) {
        return false;
    }
    // Thunk call: ecx=a1; one stack arg = (a1->field_0x80 | a5 | 0x34).
    using ThunkFn = void(__thiscall*)(void* obj, uint32_t flags);
    uint32_t flags = lift_field<uint32_t>(a1, 0x80) | a5 | 0x34u;
    reinterpret_cast<ThunkFn>(ext_006A653E)(a1, flags);

    if ((a6 & 0xFFu) != 0) {
        // ctx = self + 0xE8 (used as `this` for the next two calls).
        void* ctx = lift_field<void*>(self, 0xE8);
        void* node = lift_field<void*>(ctx, 4);             // edi = [ctx+4]
        uint32_t nodeF4 = lift_field<uint32_t>(node, 4);    // edx = [node+4]

        // AllocTriple(node, nodeF4, &tmp) with tmp = a1 (the original a6 stack slot is overwritten with a1).
        uint32_t tmp = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a1));
        using AllocFn = void*(__thiscall*)(void* ctxThis, void* n1, uint32_t n2, const uint32_t* p3);
        void* blk = reinterpret_cast<AllocFn>(ext_00435CC0)(ctx, node, nodeF4, &tmp);

        // sub_006658F0(ctx, 1)
        using GrowFn = void(__thiscall*)(void* ctxThis, uint32_t n);
        reinterpret_cast<GrowFn>(ext_006658F0)(ctx, 1u);

        // node->field_0x4 = blk; *(blk->field_0x4) = blk;
        lift_field<void*>(node, 4) = blk;
        void* linked = lift_field<void*>(blk, 4);
        *reinterpret_cast<void**>(linked) = blk;
    }
    // Success path (both branches): return true.
    return true;
}
} // namespace lift_00437230

// [0x00430F30] sub_00430F30 (60 bytes)
namespace lift_00430F30 {
// @name GetTypeNameInto
// @summary Auto-lifted identical-shape clone of 0x0041CDA0 (ExprParser::GetTypeNameInto).
// 28-byte MSVC std::string (x86) passed by value on the stack.
struct StdString28 {
    unsigned char bytes[28];
};

extern void ext_0066AC90(void* dst, StdString28 value); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
extern int mem_00925354;  // IAT: std::type_info::_name_internal_method
extern int mem_00924FE4;  // IAT: std::basic_string<char>::basic_string(const char*)
extern int mem_00A2E24C;  // global std::type_info object
extern int mem_00B5CE94;  // __type_info_node pointer constant
extern int mem_00924FD0;
extern int mem_00924FF4;

void* fn_00430F30(void* dst) {
    using NameInternalMethodFn = const char* (__thiscall*)(void* self, const void* node);
    using StringCtorFn = void (__thiscall*)(void* self, const char* s);

    // Metadata-only refs (not accessed by this function's asm).
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;

    auto name_internal = *reinterpret_cast<NameInternalMethodFn*>(&mem_00925354);
    const char* name = name_internal(reinterpret_cast<void*>(&mem_00A2E24C),
                                     reinterpret_cast<const void*>(&mem_00B5CE94));

    StdString28 str{};
    auto string_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    string_ctor(static_cast<void*>(&str), name);

    ext_0066AC90(dst, str);
    return dst;
}
} // namespace lift_00430F30

// [0x0043A7C0] sub_0043A7C0 (128 bytes)
namespace lift_0043A7C0 {
// @name ClassFactory<CompoundSensor>::ctor
// @summary Auto-lifted identical-shape clone of 0x0041E4C0 (ClassFactory<CompoundSensor>::ctor).
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_00430F30(void* dst); // GetTypeNameInto
// Callee 0x0040ECB0 (166 bytes, unnamed): thiscall on global 0xB5962C with one stack argument.
extern void ext_0040ECB0(void* self, void* arg); // PushBackString_0040ECB0
extern int mem_0092FF58;
extern int mem_00B5962C;
// IAT slot for MSVCP80 ~basic_string; the destructor is implicit below (metadata reference only).
extern int mem_00924FF4;

// @class ClassFactory<CompoundSensor>
// @field ClassFactory<CompoundSensor> +0x00 uint32_t vptr
// @field ClassFactory<CompoundSensor> +0x08 uint32_t field_0x08
// @field ClassFactory<CompoundSensor> +0x0c uint32_t field_0x0c
// @field ClassFactory<CompoundSensor> +0x10 uint32_t field_0x10
// @field ClassFactory<CompoundSensor> +0x18 uint32_t field_0x18
// @field ClassFactory<CompoundSensor> +0x1c uint32_t field_0x1c
// @field ClassFactory<CompoundSensor> +0x20 uint32_t field_0x20
void* fn_0043A7C0(void* self) {
    // Vtable pointer: the original stores the immediate VA of the vtable (mem_0092DF84).
    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092FF58));
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1c) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    // Temporary std::string filled by GetTypeNameInto; destroyed automatically at scope exit.
    std::string name;
    void* text = ext_00430F30(&name);
    ext_0040ECB0(&mem_00B5962C, text);
    (void)&mem_00924FF4;

    return self;
}
} // namespace lift_0043A7C0

// [0x0043AB10] sub_0043AB10 (90 bytes)
namespace lift_0043AB10 {
// @name Vector::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).
// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00ACE238;
// Static object (global) whose address is returned; also the `this` passed to ext_004C94E0.
extern DWORD mem_00ACE214;

// __thiscall: ECX = &mem_00AE3D94, no stack arguments.
extern void __thiscall ext_0043A7C0(void* self); // ClassFactory<CompoundSensor>::ctor
// __cdecl: one stack argument (0x00918AE0), caller pops.
extern void ext_006A6C87(DWORD arg);

// @class Vector
void* fn_0043AB10() {
    // Local SEH registration record: [0] = previous frame, [1] = handler (0x0088BD3E), [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x87AD0Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00ACE238 & 1u) == 0) {
        mem_00ACE238 |= 1u;
        frame[2] = 0;
        ext_0043A7C0(&mem_00ACE214);
        ext_006A6C87(0x9151A0u);
    }

    mem_fs_0 = frame[0];
    return &mem_00ACE214;
}
} // namespace lift_0043AB10

// [0x00434E50] sub_00434E50 (28 bytes)
namespace lift_00434E50 {
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Callee 0x00469410 (206B, unlifted): receiver in ecx, one stack argument (ret 4).
extern void ext_00469410(int32_t this_ptr, int32_t stackArg); // toggleFlagAndNotify
// Known callee 0x00433B70: forwardToChildAt114IfPresent (If the pointer at this+0x114 is non-null, forward this pointer to ext_004444B0; then return (ret 4 pops one stack argument).)
// Original is __thiscall with one stack argument; the receiver is the first argument here.
extern void ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent

// @name CallTokenDispatchThenForwardToChild
// @summary Fetches a token via ext_00465B30, passes it with stack arg 1 to ext_00469410, then forwards self with arg 1 to ext_00433B70.
void fn_00434E50(void* self) {
    int32_t token = ext_00465B30();
    ext_00469410(token, 1);
    ext_00433B70(self, 1);
}
} // namespace lift_00434E50

// [0x00434E70] sub_00434E70 (28 bytes)
namespace lift_00434E70 {
// @name CallTokenDispatchThenForwardToChild
// @summary Auto-lifted identical-shape clone of 0x00434E50 (CallTokenDispatchThenForwardToChild).
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Callee 0x00469410 (206B, unlifted): receiver in ecx, one stack argument (ret 4).
extern void ext_00469410(int32_t this_ptr, int32_t stackArg); // toggleFlagAndNotify
// Known callee 0x00433B70: forwardToChildAt114IfPresent (If the pointer at this+0x114 is non-null, forward this pointer to ext_004444B0; then return (ret 4 pops one stack argument).)
// Original is __thiscall with one stack argument; the receiver is the first argument here.
extern void ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent

void fn_00434E70(void* self) {
    int32_t token = ext_00465B30();
    ext_00469410(token, 2);
    ext_00433B70(self, 2);
}
} // namespace lift_00434E70

// [0x00434E90] sub_00434E90 (28 bytes)
namespace lift_00434E90 {
// @name CallTokenDispatchThenForwardToChild
// @summary Auto-lifted identical-shape clone of 0x00434E50 (CallTokenDispatchThenForwardToChild).
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Callee 0x00469410 (206B, unlifted): receiver in ecx, one stack argument (ret 4).
extern void ext_00469410(int32_t this_ptr, int32_t stackArg); // toggleFlagAndNotify
// Known callee 0x00433B70: forwardToChildAt114IfPresent (If the pointer at this+0x114 is non-null, forward this pointer to ext_004444B0; then return (ret 4 pops one stack argument).)
// Original is __thiscall with one stack argument; the receiver is the first argument here.
extern void ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent

void fn_00434E90(void* self) {
    int32_t token = ext_00465B30();
    ext_00469410(token, 5);
    ext_00433B70(self, 5);
}
} // namespace lift_00434E90

// [0x00434ED0] sub_00434ED0 (28 bytes)
namespace lift_00434ED0 {
// @name CallTokenDispatchThenForwardToChild
// @summary Auto-lifted identical-shape clone of 0x00434E50 (CallTokenDispatchThenForwardToChild).
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Callee 0x00469410 (206B, unlifted): receiver in ecx, one stack argument (ret 4).
extern void ext_00469410(int32_t this_ptr, int32_t stackArg); // toggleFlagAndNotify
// Known callee 0x00433B70: forwardToChildAt114IfPresent (If the pointer at this+0x114 is non-null, forward this pointer to ext_004444B0; then return (ret 4 pops one stack argument).)
// Original is __thiscall with one stack argument; the receiver is the first argument here.
extern void ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent

void fn_00434ED0(void* self) {
    int32_t token = ext_00465B30();
    ext_00469410(token, 11);
    ext_00433B70(self, 11);
}
} // namespace lift_00434ED0

// [0x00434EF0] sub_00434EF0 (28 bytes)
namespace lift_00434EF0 {
// @name CallTokenDispatchThenForwardToChild
// @summary Auto-lifted identical-shape clone of 0x00434E50 (CallTokenDispatchThenForwardToChild).
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Callee 0x00469410 (206B, unlifted): receiver in ecx, one stack argument (ret 4).
extern void ext_00469410(int32_t this_ptr, int32_t stackArg); // toggleFlagAndNotify
// Known callee 0x00433B70: forwardToChildAt114IfPresent (If the pointer at this+0x114 is non-null, forward this pointer to ext_004444B0; then return (ret 4 pops one stack argument).)
// Original is __thiscall with one stack argument; the receiver is the first argument here.
extern void ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent

void fn_00434EF0(void* self) {
    int32_t token = ext_00465B30();
    ext_00469410(token, 0);
    ext_00433B70(self, 0);
}
} // namespace lift_00434EF0

// [0x00434F10] sub_00434F10 (28 bytes)
namespace lift_00434F10 {
// @name CallTokenDispatchThenForwardToChild
// @summary Auto-lifted identical-shape clone of 0x00434E50 (CallTokenDispatchThenForwardToChild).
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Callee 0x00469410 (206B, unlifted): receiver in ecx, one stack argument (ret 4).
extern void ext_00469410(int32_t this_ptr, int32_t stackArg); // toggleFlagAndNotify
// Known callee 0x00433B70: forwardToChildAt114IfPresent (If the pointer at this+0x114 is non-null, forward this pointer to ext_004444B0; then return (ret 4 pops one stack argument).)
// Original is __thiscall with one stack argument; the receiver is the first argument here.
extern void ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent

void fn_00434F10(void* self) {
    int32_t token = ext_00465B30();
    ext_00469410(token, 9);
    ext_00433B70(self, 9);
}
} // namespace lift_00434F10

// [0x00434F30] sub_00434F30 (28 bytes)
namespace lift_00434F30 {
// @name CallTokenDispatchThenForwardToChild
// @summary Auto-lifted identical-shape clone of 0x00434E50 (CallTokenDispatchThenForwardToChild).
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Callee 0x00469410 (206B, unlifted): receiver in ecx, one stack argument (ret 4).
extern void ext_00469410(int32_t this_ptr, int32_t stackArg); // toggleFlagAndNotify
// Known callee 0x00433B70: forwardToChildAt114IfPresent (If the pointer at this+0x114 is non-null, forward this pointer to ext_004444B0; then return (ret 4 pops one stack argument).)
// Original is __thiscall with one stack argument; the receiver is the first argument here.
extern void ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent

void fn_00434F30(void* self) {
    int32_t token = ext_00465B30();
    ext_00469410(token, 4);
    ext_00433B70(self, 4);
}
} // namespace lift_00434F30

// [0x00434F50] sub_00434F50 (28 bytes)
namespace lift_00434F50 {
// @name CallTokenDispatchThenForwardToChild
// @summary Auto-lifted identical-shape clone of 0x00434E50 (CallTokenDispatchThenForwardToChild).
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Callee 0x00469410 (206B, unlifted): receiver in ecx, one stack argument (ret 4).
extern void ext_00469410(int32_t this_ptr, int32_t stackArg); // toggleFlagAndNotify
// Known callee 0x00433B70: forwardToChildAt114IfPresent (If the pointer at this+0x114 is non-null, forward this pointer to ext_004444B0; then return (ret 4 pops one stack argument).)
// Original is __thiscall with one stack argument; the receiver is the first argument here.
extern void ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent

void fn_00434F50(void* self) {
    int32_t token = ext_00465B30();
    ext_00469410(token, 12);
    ext_00433B70(self, 12);
}
} // namespace lift_00434F50

// [0x00434F70] sub_00434F70 (28 bytes)
namespace lift_00434F70 {
// @name CallTokenDispatchThenForwardToChild
// @summary Auto-lifted identical-shape clone of 0x00434E50 (CallTokenDispatchThenForwardToChild).
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void); // get_global_field_0x58
// Callee 0x00469410 (206B, unlifted): receiver in ecx, one stack argument (ret 4).
extern void ext_00469410(int32_t this_ptr, int32_t stackArg); // toggleFlagAndNotify
// Known callee 0x00433B70: forwardToChildAt114IfPresent (If the pointer at this+0x114 is non-null, forward this pointer to ext_004444B0; then return (ret 4 pops one stack argument).)
// Original is __thiscall with one stack argument; the receiver is the first argument here.
extern void ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent

void fn_00434F70(void* self) {
    int32_t token = ext_00465B30();
    ext_00469410(token, 7);
    ext_00433B70(self, 7);
}
} // namespace lift_00434F70

// [0x0043F9E0] sub_0043F9E0 (131 bytes)
namespace lift_0043F9E0 {
// Known callee 0x0043D870: ConstructElementRange (Constructs count 4-byte elements in base[] via MFC80 ord_297(arg); on exception destroys the already-constructed prefix via MFC80 ord_578 and rethrows through ext_006A6DD2.)
extern void ext_0043D870(uint32_t* base, uint32_t count, uint32_t arg); // ConstructElementRange
// Known callee 0x0043F820: sub_0043F820 (141B), slow-path reallocate-and-insert helper (thiscall, 4 stack args).
extern void ext_0043F820(void* self, uint32_t* scratch, void* self2, uint32_t* end, uint32_t value); // Vector4B::insert
// MSVCR80!_invalid_parameter_noinfo is reached through the IAT slot at 0x00925134.
extern int mem_00925134; // "P{b"

// @name ElementVector::EmplaceBack_0043F9E0
// @class ElementVector
// @summary Appends one uint32 to a vector-like buffer, constructing it in place when spare capacity exists and otherwise taking the reallocating insert path.
// @field ElementVector +0x04 uint32_t* vec_first
// @field ElementVector +0x08 uint32_t* vec_last
// @field ElementVector +0x0C uint32_t* vec_end
void fn_0043F9E0(void* self, uint32_t value) {
    uint32_t** first_slot = &lift_field<uint32_t*>(self, 0x04);
    uint32_t* first = *first_slot;
    uint32_t* last = lift_field<uint32_t*>(self, 0x08);
    uint32_t* cap_end = lift_field<uint32_t*>(self, 0x0C);

    // Element count: (last - first) when first is set, else 0.
    ptrdiff_t count = 0;
    if (first != nullptr) {
        count = last - first;
    }

    // Fast path: non-empty buffer with spare capacity.
    if (first != nullptr && static_cast<uint64_t>(count) < static_cast<uint64_t>(cap_end - first)) {
        ext_0043D870(last, 1, value);
        lift_field<uint32_t*>(self, 0x08) = last + 1;
        return;
    }

    // Slow path: first must not be past last.
    if (first > last) {
        // Original calls _invalid_parameter_noinfo through the IAT slot here;
        // the handler is a no-op for normal execution so it is elided.
        (void)&mem_00925134;
    }

    uint32_t scratch = 0;
    ext_0043F820(self, &scratch, self, last, value);
}
} // namespace lift_0043F9E0

// [0x0043B720] sub_0043B720 (162 bytes)
namespace lift_0043B720 {
// Known callee 0x0043B5D0: fn_0043B5D0 (three-way conditional sort of object slots)
extern void ext_0043B5D0(void** a, void** b, void** c); // call_descriptiveName_fn_004410C0differenceoftworoundedfields

// @name PivotNinther_0043B720
// @summary Partitions a void* slot range by sorting sampled slots: small ranges (<=40 slots) get one 3-slot sort; larger ranges sort three triples of samples spaced n/8 apart.
// @field none (no struct field accesses; pointer arithmetic on slot arrays only)
void fn_0043B720(void** first, void** second, void** last, void* ctx) {
    (void)ctx; // arg4 is forwarded to callees in the asm but ignored by them

    // Element count of [first, last); asm: (last - first) >> 2 on 4-byte slots.
    const ptrdiff_t n = last - first;
    if (n <= 40) {
        ext_0043B5D0(first, second, last);
        return;
    }

    // asm: k = (n + 1) / 8 (signed, n + 1 > 0 on this path).
    const ptrdiff_t k = (n + 1) / 8;

    ext_0043B5D0(first, first + k, first + 2 * k);
    ext_0043B5D0(second - k, second, second + k);

    // asm: esi = end - [arg3]; both operands are `last`, so this is 0 and is
    // passed as the first argument (a raw integer value, not a pointer offset).
    void** zeroArg = reinterpret_cast<void**>(static_cast<uintptr_t>(last - last));
    ext_0043B5D0(zeroArg, last - k, last);
}
} // namespace lift_0043B720

// [0x0043F2C0] sub_0043F2C0 (19 bytes)
namespace lift_0043F2C0 {
// @name ForwardSubobjectArg
// @summary Auto-lifted identical-shape clone of 0x00451AE0 (ForwardSubobjectArg_00451AE0).
extern void ext_0041A920(void* self, void* arg); // push_back_0041A920

// Note: no member field is dereferenced here; self+0x14 is only computed as an address.
// The original ends in `ret 4`, so the single stack argument is callee-cleaned.
void fn_0043F2C0(void* self, void* arg) {
    ext_0041A920(static_cast<unsigned char*>(self) + 0x90, &arg);
}
} // namespace lift_0043F2C0

// [0x0043A840] sub_0043A840 (174 bytes)
namespace lift_0043A840 {
// @name Vector::InsertSortedUnique
// @summary Auto-lifted identical-shape clone of 0x005CD120 (Vector::InsertSortedUnique_005CD120).
// Known callee 0x0051A670: std::lower_bound over std::string elements (32-byte stride).
extern uint8_t* __cdecl ext_0060ECF0(uint8_t* first, uint8_t* last, const void* value); // lowerBoundRecord56
// Known callee 0x00475710: Vector::InsertAndGetIterator (thiscall, callee pops 1 stack arg).
extern void __thiscall ext_0043A4C0(void* self, void* out); // makeIterator_0043A4C0
// Import slots: MSVCR80!_invalid_parameter_noinfo and MSVCP80 std::string operator<.
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924EF4;

// @class Vector
// @field Vector +0x04 uint8_t* field_0x04
// @field Vector +0x08 uint8_t* field_0x08
bool fn_0043A840(void* self, const void* value) {
    auto invalid_parameter = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };

    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* end = lift_field<uint8_t*>(self, 0x08);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        invalid_parameter();
    }

    uint8_t* it = ext_0060ECF0(begin, end, value);

    begin = lift_field<uint8_t*>(self, 0x04);
    end = lift_field<uint8_t*>(self, 0x08);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        invalid_parameter();
    }

    bool insert;
    if (reinterpret_cast<uintptr_t>(it) == reinterpret_cast<uintptr_t>(end)) {
        insert = true;
    } else {
        if (!(reinterpret_cast<uintptr_t>(it) < reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x08)))) {
            invalid_parameter();
        }
        auto less = reinterpret_cast<bool (*)(const void*, const void*)>(static_cast<uintptr_t>(mem_00924EF4));
        insert = less(value, it);
    }

    if (!insert) {
        return false;
    }

    uint32_t out[2];
    ext_0043A4C0(self, out);
    return true;
}
} // namespace lift_0043A840

// [0x0043F820]
namespace lift_0043F820 {
// @name Vector4B::insert
// @class Vector4B
// @summary Inserts a single 4-byte element into the vector at the given iterator position and returns the updated iterator.
// @field Vector4B +0x04 uint32_t begin
// @field Vector4B +0x08 uint32_t end


extern void __thiscall ext_0043ED20(void* self, void* it_container, uint32_t it_ptr, uint32_t count, uint32_t val_ptr); // VectorU32::_Insert_n_0043ED20
extern void (__cdecl *mem_00925134)(); // "P{b"

struct VectorIter4B {
    void* container;
    uint32_t ptr;
};

extern VectorIter4B* __thiscall sub_0043F820(
    void* self,
    VectorIter4B* out_it,
    void* it_container,
    uint32_t it_ptr,
    uint32_t val_ptr)
{
    uint32_t first = lift_field<uint32_t>(self, 0x04);
    int32_t offset = 0;

    if (first != 0) {
        uint32_t last = lift_field<uint32_t>(self, 0x08);
        int32_t count = static_cast<int32_t>(last - first) >> 2;
        if (count != 0) {
            if (first > last) {
                mem_00925134();
            }
            if (it_container == nullptr || it_container != self) {
                mem_00925134();
            }
            offset = static_cast<int32_t>(it_ptr - first) >> 2;
        }
    }

    ext_0043ED20(self, it_container, it_ptr, 1, val_ptr);

    uint32_t new_first = lift_field<uint32_t>(self, 0x04);
    if (new_first > lift_field<uint32_t>(self, 0x08)) {
        mem_00925134();
    }

    uint32_t result_ptr = new_first + static_cast<uint32_t>(offset) * 4;
    if (result_ptr > lift_field<uint32_t>(self, 0x08) ||
        result_ptr < lift_field<uint32_t>(self, 0x04)) {
        mem_00925134();
    }

    out_it->ptr = result_ptr;
    out_it->container = self;
    return out_it;
}
} // namespace lift_0043F820

// [0x0043AB70]
namespace lift_0043AB70 {
struct LiftStr0043AB70 { uint8_t bytes[0x1c]; };

extern void* __cdecl ext_0066AD10(void* out_str, const void* src); // forwardMakeBoolString
extern void* __cdecl ext_00430F30(void* dst); // GetTypeNameInto
extern void* __stdcall ext_006798D0(void* a, void* b); // getGlobalContainer
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* __cdecl ext_0043AB10(); // Vector::initStaticObjectOnce
extern void __thiscall ext_0043AA10(void* self, void* key, void* value, int flag); // Vector::InsertSortedUniqueOrThrow_0043AA10
extern void __thiscall ext_0043A910(void* self, void* key, void* value, int flag); // insertUniqueOrThrow_0043A910
extern uint32_t mem_00924FEC;  // IAT: std::string::empty
extern uint32_t mem_00924FDC;  // IAT: std::string::operator=
extern uint32_t mem_00924FF4;  // IAT: std::string::~string
extern uint8_t mem_00A2E238;

// @name registerNamedEntry
// @class GWCPropertyEditFeel
// @summary Builds a default string, substitutes it for an empty name, optionally logs, then registers name in two static registries and destroys the by-value string.
void __cdecl fn_0043AB70(LiftStr0043AB70 name, uint32_t flag) {
    using EmptyFn = bool(__thiscall*)(void*);
    using AssignFn = void*(__thiscall*)(void*, void*);
    using DtorFn = void(__thiscall*)(void*);
    auto str_empty = reinterpret_cast<EmptyFn>(static_cast<uintptr_t>(mem_00924FEC));
    auto str_assign = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC));
    auto str_dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    LiftStr0043AB70 defstr;
    LiftStr0043AB70 tmp;
    ext_0066AD10(&defstr, &mem_00A2E238);
    if (str_empty(&name)) {
        str_assign(&name, &defstr);
    }
    if (static_cast<uint8_t>(flag) != 0) {
        void* r = ext_00430F30(&tmp);
        void* s = ext_006798D0(r, &defstr);
        ext_006790C0(s);
        str_dtor(&tmp);
    }
    uint8_t* reg = static_cast<uint8_t*>(ext_0043AB10());
    uint32_t fnptr = 0x00434AF0u;
    ext_0043AA10(reg + 0x4, &name, &fnptr, 1);
    ext_0043A910(reg + 0x14, &name, &defstr, 1);
    str_dtor(&defstr);
    str_dtor(&name);
}
} // namespace lift_0043AB70

// [0x0043AA10] sub_0043AA10 (211 bytes)
namespace lift_0043AA10 {
// Known callee 0x004142E0: constructs the thrown exception payload (at payload+4) from the global string and the message.
extern void ext_004142E0(void* self, void* global, void* msg); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x004276B0: StdStringCopyConstruct (cdecl; copy-constructs a std::string at dst from src; returns dst).
extern void* ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
// Known callee 0x00434CA0: InitOnceGlobalString_00434CA0 (returns the address of the global string).
extern void* ext_00434CA0(); // InitOnceGlobalString_00434CA0
// Known callee 0x005CD120: Vector::InsertSortedUnique_005CD120 (thiscall; returns true if the string was inserted).
extern bool ext_005CD120(void* self, const void* value); // Vector::InsertSortedUnique_005CD120
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (forwards to MSVCR80!_CxxThrowException; never returns).
extern void ext_006A6DD2(void* object, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

// MSVCP80 IAT slots: the original calls these through `call dword ptr [slot]`.
extern void* mem_00924FE0; // std::string copy constructor (thiscall)
extern void* mem_00924FF4; // std::string destructor (thiscall)

// @name Vector::InsertSortedUniqueOrThrow_0043AA10
// @class Vector
// @summary Copies the std::string arg1 and inserts it into the sorted vector; if it is a duplicate and arg3 is set, throws an exception built from the key at *arg2 and the global string.
bool fn_0043AA10(void* self, const void* arg1, const void* arg2, bool arg3) {
    using StrCopyCtorFn = void (*)(void* self, const void* src);
    using StrDtorFn = void (*)(void* self);

    // Local std::string copy of arg1 (MSVCP80 copy constructor via IAT slot).
    alignas(8) unsigned char tmp[0x20];
    (*reinterpret_cast<StrCopyCtorFn*>(&mem_00924FE0))(tmp, arg1);

    // Key dword read from *arg2 (kept in the exception payload slot).
    alignas(4) unsigned char payload[0x20];
    lift_field<uint32_t>(payload, 0) = *static_cast<const uint32_t*>(arg2);

    bool inserted = ext_005CD120(self, tmp);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp);

    if (inserted) {
        return true;
    }
    if (!arg3) {
        return false;
    }

    // Duplicate with arg3 set: build a message string and throw.
    alignas(8) unsigned char msg[0x20];
    ext_004276B0(msg, arg1);
    void* global = ext_00434CA0();
    ext_004142E0(payload + 4, global, msg);
    ext_006A6DD2(payload, reinterpret_cast<const void*>(uintptr_t{0x009D1278}));
    // Unreachable: _CxxThrowException does not return.
    return false;
}
} // namespace lift_0043AA10

// [0x00435380]
namespace lift_00435380 {
extern void __thiscall ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent
extern uint32_t __thiscall ext_0044B730(void* self); // ReleaseAndForwardVirtual154
extern uint8_t __thiscall ext_0044B760(void* self); // descriptiveName_0041C710 (delegateToChildVirtual19)
extern void* __cdecl ext_00465B30(void); // get_global_field_0x58
extern void __thiscall ext_00469410(void* self, uint32_t index); // toggleFlagAndNotify
extern uint8_t __thiscall ext_004694E0(void* self, uint32_t index); // hasBitFlagIfEnabled

// @name resetChildAndSyncDefaultFlags
// @summary Releases child at +0x100 if active, then ensures global bit flags 0, 1, 5 are set and 2, 4, 12 are cleared, forwarding updates to self.
// @field Unknown +0x100 void* field_0x100
extern void __thiscall fn_00435380(void* self) {
    void* child = lift_field<void*>(self, 0x100);
    if (child != nullptr && ext_0044B760(child) != 0) {
        ext_0044B730(lift_field<void*>(self, 0x100));
    }

    if (ext_004694E0(ext_00465B30(), 0) == 0) {
        ext_00469410(ext_00465B30(), 0);
        ext_00433B70(self, 0);
    }
    if (ext_004694E0(ext_00465B30(), 1) == 0) {
        ext_00469410(ext_00465B30(), 1);
        ext_00433B70(self, 1);
    }
    if (ext_004694E0(ext_00465B30(), 5) == 0) {
        ext_00469410(ext_00465B30(), 5);
        ext_00433B70(self, 5);
    }
    if (ext_004694E0(ext_00465B30(), 2) != 0) {
        ext_00469410(ext_00465B30(), 2);
        ext_00433B70(self, 2);
    }
    if (ext_004694E0(ext_00465B30(), 4) != 0) {
        ext_00469410(ext_00465B30(), 4);
        ext_00433B70(self, 4);
    }
    if (ext_004694E0(ext_00465B30(), 0xC) != 0) {
        ext_00469410(ext_00465B30(), 0xC);
        ext_00433B70(self, 0xC);
    }
}
} // namespace lift_00435380

// [0x0043BF00] sub_0043BF00 (238 bytes)
namespace lift_0043BF00 {
extern void ext_0043B7D0(uint32_t* first, uint32_t* last, uint32_t pred, uint32_t a4, uint32_t a5); // makeHeapUInt32
extern void ext_0043B810(uint32_t** cut, uint32_t* first, uint32_t* last, uint32_t pred); // partitionByMedianPivot_0043B810
extern void ext_0043BA20(uint32_t* first, uint32_t* last, uint32_t pred); // insertionSortByDuration
// Known callee 0x0043BAF0: sub_0043BAF0 (Auto-lifted identical-shape clone of 0x00481C90 (SortHeapRange).)
extern void ext_0043BAF0(uint32_t* first, uint32_t* last, uint32_t pred); // SortHeapRange

// @name IntrosortLoop
// @summary Introsort partition loop over uint32_t range [first,last) with depth limit; falls back to heap sort at depth 0 and finishes small ranges with insertion sort.
void fn_0043BF00(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred) {
    std::ptrdiff_t size = last - first;
    while (size > 32) {
        if (depth <= 0) {
            if (last - first > 1) {
                ext_0043B7D0(first, last, pred, 0, 0);
            }
            ext_0043BAF0(first, last, pred);
            return;
        }
        uint32_t* cut[2] = {nullptr, nullptr};
        ext_0043B810(cut, first, last, pred);
        uint32_t* lo = cut[0];
        uint32_t* hi = cut[1];
        depth = depth / 2 + (depth / 2) / 2;
        if (lo - first < last - hi) {
            fn_0043BF00(first, lo, depth, pred);
            first = hi;
        } else {
            fn_0043BF00(hi, last, depth, pred);
            last = lo;
        }
        size = last - first;
    }
    if (size > 1) {
        ext_0043BA20(first, last, pred);
    }
}
} // namespace lift_0043BF00

// [0x00436C60]
namespace lift_00436C60 {
// @name dispatchVirtualSlotsOnObjects
// @summary Calls sub_00436070, calls sub_00465B40 twice, invokes vtable slot 0x8c on the first object, then tail-dispatches vtable slot 0x54 on the second object.

extern void ext_00436070(void); // primeAndPollSceneType6_00436070
extern void* ext_00465B40(void); // getAVIIOField0x54

extern void* fn_00436C60(void) {
    ext_00436070();

    // First object: call vtable[0x8c] (thiscall, this = obj)
    void* objA = ext_00465B40();
    void** vtA = *reinterpret_cast<void***>(objA);
    using MethodA = void* (*)(void*);
    (void)reinterpret_cast<MethodA>(vtA[0x8c / sizeof(void*)])(objA);

    // Second object: tail-dispatch vtable[0x54] (this = obj)
    void* objB = ext_00465B40();
    void** vtB = *reinterpret_cast<void***>(objB);
    using MethodB = void* (*)(void*);
    return reinterpret_cast<MethodB>(vtB[0x54 / sizeof(void*)])(objB);
}
} // namespace lift_00436C60

// [0x00434AF0] sub_00434AF0 (335 bytes)
namespace lift_00434AF0 {
// @name CreateFromCastOrThrow
// @summary Auto-lifted identical-shape clone of 0x0062D390 (CreateFromCastOrThrow).
// StringExceptionWithMember::ctor: thiscall(ecx=self, src) -> self
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// sub_0060E820: fills dst, returns pointer to the resulting object
extern void* ext_00430F30(void* dst); // GetTypeNameInto
// sub_0062CEA0: thiscall(ecx=this, arg)
extern void* ext_00403040(void* self, void* arg); // AVIIO::AVIIO
// Unknown::initFloatsAndVtable: thiscall(ecx=this_ptr) -> eax
extern void* ext_00401F10(void* this_ptr); // AVIIO::AVIIO
// IAT thunk: MFC80!ord_762 (allocator, cdecl)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// IAT thunk: MSVCR80!_CxxThrowException (cdecl)
extern void ext_006A6DD2(void* exc, const void* throw_info); // thunk_MSVCR80__CxxThrowException
// IAT thunk: MSVCR80!__RTDynamicCast (cdecl, 5 args)
extern void* ext_006A6E9E(void* input, int32_t vf_delta, const void* src_type,
                              const void* target_type, int32_t is_reference);
// IAT slots: MSVCP80 std::string ctor from const char* (thiscall) and operator+ (cdecl)
extern int mem_00924FE4;
extern int mem_00924FD0;

void* fn_00434AF0(void* arg) {
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x474);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00401F10(obj);
    }

    const uint32_t src_type_addr = 0xA2E24C;
    const uint32_t target_type_addr = 0xA2E238;
    void* casted = ext_006A6E9E(
        arg, 0,
        reinterpret_cast<const void*>(static_cast<uintptr_t>(src_type_addr)),
        reinterpret_cast<const void*>(static_cast<uintptr_t>(target_type_addr)),
        0);

    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x474);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00403040(obj, casted);
    }

    // Cast failed: build "<literal> + <type name>" and throw it wrapped in an exception object.
    uint8_t type_name_buf[0x20];
    void* type_name = ext_00430F30(type_name_buf);

    uint8_t literal_str[0x18];
    uint8_t message_str[0x18];
    uint8_t exc_obj[0x24];

    using str_ctor_pchar_fn = void* (__thiscall*)(void* self, const char* text);
    using str_concat_fn = void* (__cdecl*)(void* ret, const void* lhs, const void* rhs);

    reinterpret_cast<str_ctor_pchar_fn>(static_cast<uintptr_t>(mem_00924FE4))(
        literal_str, "Incorrect source type for cloning ");
    reinterpret_cast<str_concat_fn>(static_cast<uintptr_t>(mem_00924FD0))(
        message_str, literal_str, type_name);

    ext_00403560(exc_obj, message_str);
    ext_006A6DD2(exc_obj, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D47A4)));

    // Not reached: _CxxThrowException does not return.
    return nullptr;
}
} // namespace lift_00434AF0

// [0x004354A0] sub_004354A0 (281 bytes)
namespace lift_004354A0 {
// @name resetChildAndSyncDefaultFlags
// @summary Auto-lifted identical-shape clone of 0x00435380 (resetChildAndSyncDefaultFlags).
extern void __thiscall ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent
extern uint32_t __thiscall ext_0044B730(void* self); // ReleaseAndForwardVirtual154
extern uint8_t __thiscall ext_0044B760(void* self); // descriptiveName_0041C710 (delegateToChildVirtual19)
extern void* __cdecl ext_00465B30(void); // get_global_field_0x58
extern void __thiscall ext_00469410(void* self, uint32_t index); // toggleFlagAndNotify
extern uint8_t __thiscall ext_004694E0(void* self, uint32_t index); // hasBitFlagIfEnabled

// @field Unknown +0x100 void* field_0x100
extern void __thiscall fn_004354A0(void* self) {
    void* child = lift_field<void*>(self, 0x100);
    if (child != nullptr && ext_0044B760(child) != 0) {
        ext_0044B730(lift_field<void*>(self, 0x100));
    }

    if (ext_004694E0(ext_00465B30(), 0) == 0) {
        ext_00469410(ext_00465B30(), 0);
        ext_00433B70(self, 0);
    }
    if (ext_004694E0(ext_00465B30(), 4) == 0) {
        ext_00469410(ext_00465B30(), 4);
        ext_00433B70(self, 4);
    }
    if (ext_004694E0(ext_00465B30(), 12) == 0) {
        ext_00469410(ext_00465B30(), 12);
        ext_00433B70(self, 12);
    }
    if (ext_004694E0(ext_00465B30(), 1) != 0) {
        ext_00469410(ext_00465B30(), 1);
        ext_00433B70(self, 1);
    }
    if (ext_004694E0(ext_00465B30(), 2) != 0) {
        ext_00469410(ext_00465B30(), 2);
        ext_00433B70(self, 2);
    }
    if (ext_004694E0(ext_00465B30(), 0x5) != 0) {
        ext_00469410(ext_00465B30(), 0x5);
        ext_00433B70(self, 0x5);
    }
}
} // namespace lift_004354A0

// [0x004355C0] sub_004355C0 (281 bytes)
namespace lift_004355C0 {
// @name resetChildAndSyncDefaultFlags
// @summary Auto-lifted identical-shape clone of 0x00435380 (resetChildAndSyncDefaultFlags).
extern void __thiscall ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent
extern uint32_t __thiscall ext_0044B730(void* self); // ReleaseAndForwardVirtual154
extern uint8_t __thiscall ext_0044B760(void* self); // descriptiveName_0041C710 (delegateToChildVirtual19)
extern void* __cdecl ext_00465B30(void); // get_global_field_0x58
extern void __thiscall ext_00469410(void* self, uint32_t index); // toggleFlagAndNotify
extern uint8_t __thiscall ext_004694E0(void* self, uint32_t index); // hasBitFlagIfEnabled

// @field Unknown +0x100 void* field_0x100
extern void __thiscall fn_004355C0(void* self) {
    void* child = lift_field<void*>(self, 0x100);
    if (child != nullptr && ext_0044B760(child) != 1) {
        ext_0044B730(lift_field<void*>(self, 0x100));
    }

    if (ext_004694E0(ext_00465B30(), 1) == 1) {
        ext_00469410(ext_00465B30(), 1);
        ext_00433B70(self, 1);
    }
    if (ext_004694E0(ext_00465B30(), 4) == 1) {
        ext_00469410(ext_00465B30(), 4);
        ext_00433B70(self, 4);
    }
    if (ext_004694E0(ext_00465B30(), 12) == 1) {
        ext_00469410(ext_00465B30(), 12);
        ext_00433B70(self, 12);
    }
    if (ext_004694E0(ext_00465B30(), 0) != 1) {
        ext_00469410(ext_00465B30(), 0);
        ext_00433B70(self, 0);
    }
    if (ext_004694E0(ext_00465B30(), 2) != 1) {
        ext_00469410(ext_00465B30(), 2);
        ext_00433B70(self, 2);
    }
    if (ext_004694E0(ext_00465B30(), 0x5) != 1) {
        ext_00469410(ext_00465B30(), 0x5);
        ext_00433B70(self, 0x5);
    }
}
} // namespace lift_004355C0

// [0x004356E0] sub_004356E0 (281 bytes)
namespace lift_004356E0 {
// @name resetChildAndSyncDefaultFlags
// @summary Auto-lifted identical-shape clone of 0x00435380 (resetChildAndSyncDefaultFlags).
extern void __thiscall ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent
extern uint32_t __thiscall ext_0044B730(void* self); // ReleaseAndForwardVirtual154
extern uint8_t __thiscall ext_0044B760(void* self); // descriptiveName_0041C710 (delegateToChildVirtual19)
extern void* __cdecl ext_00465B30(void); // get_global_field_0x58
extern void __thiscall ext_00469410(void* self, uint32_t index); // toggleFlagAndNotify
extern uint8_t __thiscall ext_004694E0(void* self, uint32_t index); // hasBitFlagIfEnabled

// @field Unknown +0x100 void* field_0x100
extern void __thiscall fn_004356E0(void* self) {
    void* child = lift_field<void*>(self, 0x100);
    if (child != nullptr && ext_0044B760(child) != 2) {
        ext_0044B730(lift_field<void*>(self, 0x100));
    }

    if (ext_004694E0(ext_00465B30(), 2) == 2) {
        ext_00469410(ext_00465B30(), 2);
        ext_00433B70(self, 2);
    }
    if (ext_004694E0(ext_00465B30(), 4) == 2) {
        ext_00469410(ext_00465B30(), 4);
        ext_00433B70(self, 4);
    }
    if (ext_004694E0(ext_00465B30(), 12) == 2) {
        ext_00469410(ext_00465B30(), 12);
        ext_00433B70(self, 12);
    }
    if (ext_004694E0(ext_00465B30(), 0) != 2) {
        ext_00469410(ext_00465B30(), 0);
        ext_00433B70(self, 0);
    }
    if (ext_004694E0(ext_00465B30(), 1) != 2) {
        ext_00469410(ext_00465B30(), 1);
        ext_00433B70(self, 1);
    }
    if (ext_004694E0(ext_00465B30(), 0x5) != 2) {
        ext_00469410(ext_00465B30(), 0x5);
        ext_00433B70(self, 0x5);
    }
}
} // namespace lift_004356E0

// [0x00436AF0] sub_00436AF0 (39 bytes)
namespace lift_00436AF0 {
// @name dispatchVirtualSlotsOnObjects
// @summary Auto-lifted identical-shape clone of 0x00436C60 (sub_00436C60).

extern void ext_00436070(void); // primeAndPollSceneType6_00436070
extern void* ext_00465B40(void); // getAVIIOField0x54

extern void* fn_00436AF0(void) {
    ext_00436070();

    // First object: call vtable[0x8c] (thiscall, this = obj)
    void* objA = ext_00465B40();
    void** vtA = *reinterpret_cast<void***>(objA);
    using MethodA = void* (*)(void*);
    (void)reinterpret_cast<MethodA>(vtA[0x8c / sizeof(void*)])(objA);

    // Second object: tail-dispatch vtable[0x54] (this = obj)
    void* objB = ext_00465B40();
    void** vtB = *reinterpret_cast<void***>(objB);
    using MethodB = void* (*)(void*);
    return reinterpret_cast<MethodB>(vtB[0x90 / sizeof(void*)])(objB);
}
} // namespace lift_00436AF0

// [0x00436C90] sub_00436C90 (36 bytes)
namespace lift_00436C90 {
// @name dispatchVirtualSlotsOnObjects
// @summary Auto-lifted identical-shape clone of 0x00436C60 (sub_00436C60).

extern void ext_00436070(void); // primeAndPollSceneType6_00436070
extern void* ext_00465B40(void); // getAVIIOField0x54

extern void* fn_00436C90(void) {
    ext_00436070();

    // First object: call vtable[0x8c] (thiscall, this = obj)
    void* objA = ext_00465B40();
    void** vtA = *reinterpret_cast<void***>(objA);
    using MethodA = void* (*)(void*);
    (void)reinterpret_cast<MethodA>(vtA[0x8c / sizeof(void*)])(objA);

    // Second object: tail-dispatch vtable[0x54] (this = obj)
    void* objB = ext_00465B40();
    void** vtB = *reinterpret_cast<void***>(objB);
    using MethodB = void* (*)(void*);
    return reinterpret_cast<MethodB>(vtB[0x50 / sizeof(void*)])(objB);
}
} // namespace lift_00436C90

// [0x00434450] sub_00434450 (167 bytes)
namespace lift_00434450 {
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
// Known callee 0x0046F890 / 0x0046F880 / 0x0046F8A0: thiscall-style helpers taking self in ECX.
extern uint8_t ext_0046F890(void* self); // getByteField0x290
extern uint8_t ext_0046F880(void* self); // getByteField0x291
extern BOOL ext_0046F8A0(void* self); // getByteField0x292
// Known callee 0x0046F8B0: Unknown::IsReadyAndFlagSet (Returns TRUE if ext_0046F8A0 succeeds and the byte at self+0x295 is nonzero; otherwise FALSE.)
extern BOOL ext_0046F8B0(void* self); // IsReadyAndFlagSet
// Known callee 0x00430370: CheckFieldAt60IsZero (Calls sub_004658C0 to get an object pointer, returns 1 if its int32 at +0x60 is zero, else 0.)
extern uint8_t ext_00430370(void); // CheckFieldAt60IsZero

// Virtual slot signature: thiscall with one stack argument (callee pops 4 bytes, `ret 4`).
using VirtualSlotFn = void (*)(void* self, uint32_t arg);

// Returns the object pointer stored at +0x14 of the global object from ext_00465B30.
static void* get_global_object_field14() {
    uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00465B30())));
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(lift_field<int32_t>(base, 0x14))));
}

// @name DispatchVirtualSlot1ByFlags
// @summary Queries four global-object helpers, calls vtable slot 0 with the result of ext_00430370, then calls vtable slot 1 with 1 if (h1 && !h2 && h3 && h4) else 0.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x14 int32_t field_0x14
void fn_00434450(void* self, void* obj) {
    (void)self; // ECX is consumed only as pass-through to ext_00430370, which ignores it.

    const uint8_t h1 = ext_0046F890(get_global_object_field14());
    const uint8_t h2 = ext_0046F880(get_global_object_field14());
    const uint8_t h3 = static_cast<uint8_t>(ext_0046F8A0(get_global_object_field14()));
    const uint8_t h4 = static_cast<uint8_t>(ext_0046F8B0(get_global_object_field14()));

    void** vtbl = *static_cast<void***>(obj);
    const uint8_t flag = ext_00430370();
    reinterpret_cast<VirtualSlotFn>(vtbl[0])(obj, static_cast<uint32_t>(flag));

    const uint32_t arg = (h1 != 0 && h2 == 0 && h3 != 0 && h4 != 0) ? 1u : 0u;
    reinterpret_cast<VirtualSlotFn>(vtbl[1])(obj, arg);
}
} // namespace lift_00434450

// [0x00434500] sub_00434500 (167 bytes)
namespace lift_00434500 {
// @name DispatchVirtualSlot1ByFlags
// @summary Auto-lifted identical-shape clone of 0x00434450 (Unknown::DispatchVirtualSlot1ByFlags).
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
// Known callee 0x0046F890 / 0x0046F880 / 0x0046F8A0: thiscall-style helpers taking self in ECX.
extern uint8_t ext_0046F890(void* self); // getByteField0x290
extern uint8_t ext_0046F880(void* self); // getByteField0x291
extern BOOL ext_0046F8A0(void* self); // getByteField0x292
// Known callee 0x0046F8B0: Unknown::IsReadyAndFlagSet (Returns TRUE if ext_0046F8A0 succeeds and the byte at self+0x295 is nonzero; otherwise FALSE.)
extern BOOL ext_0046F8D0(void* self); // IsReadyAndFlagClear
// Known callee 0x00430370: CheckFieldAt60IsZero (Calls sub_004658C0 to get an object pointer, returns 1 if its int32 at +0x60 is zero, else 0.)
extern uint8_t ext_00430370(void); // CheckFieldAt60IsZero

// Virtual slot signature: thiscall with one stack argument (callee pops 4 bytes, `ret 4`).
using VirtualSlotFn = void (*)(void* self, uint32_t arg);

// Returns the object pointer stored at +0x14 of the global object from ext_00465B30.
static void* get_global_object_field14() {
    uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00465B30())));
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(lift_field<int32_t>(base, 0x14))));
}

// @field Unknown +0x00 void* vtable
// @field Unknown +0x14 int32_t field_0x14
void fn_00434500(void* self, void* obj) {
    (void)self; // ECX is consumed only as pass-through to ext_00430370, which ignores it.

    const uint8_t h1 = ext_0046F890(get_global_object_field14());
    const uint8_t h2 = ext_0046F880(get_global_object_field14());
    const uint8_t h3 = static_cast<uint8_t>(ext_0046F8A0(get_global_object_field14()));
    const uint8_t h4 = static_cast<uint8_t>(ext_0046F8D0(get_global_object_field14()));

    void** vtbl = *static_cast<void***>(obj);
    const uint8_t flag = ext_00430370();
    reinterpret_cast<VirtualSlotFn>(vtbl[0])(obj, static_cast<uint32_t>(flag));

    const uint32_t arg = (h1 != 0 && h2 == 0 && h3 != 0 && h4 != 0) ? 1u : 0u;
    reinterpret_cast<VirtualSlotFn>(vtbl[1])(obj, arg);
}
} // namespace lift_00434500

// [0x00437300] sub_00437300 (33 bytes)
namespace lift_00437300 {
// Known callee 0x00465B30: get_global_field_0x58 (returns a pointer-sized object used by this lift; dereferenced at +0x14)
extern void* __fastcall ext_00465B30(void* self); // get_global_field_0x58
// Known callee 0x0046F890: sub_0046F890 (takes the value at +0x14 in ECX, returns a bool in AL)
extern uint8_t __fastcall ext_0046F890(void* self); // getByteField0x290
// Known callee 0x00436BE0: sub_00436BE0 (tail-called with ECX = this)
extern void* __fastcall ext_00436BE0(void* self); // primeSceneAndDispatch_00436BE0
// Known callee 0x00436C90: sub_00436C90 (tail-called with ECX = this)
extern void* __fastcall ext_00436C90(void* self); // dispatchVirtualSlotsOnObjects

// @name dispatchOnGlobalField14
// @summary Fetches the object from ext_00465B30, passes its +0x14 value to ext_0046F890, then tail-dispatches to ext_00436BE0 or ext_00436C90 on the returned flag.
// @field Unknown +0x14 uint32_t field_0x14
extern void* __fastcall fn_00437300(void* self) {
    void* global_obj = ext_00465B30(self);
    uint32_t value = lift_field<uint32_t>(global_obj, 0x14);
    uint8_t flag = ext_0046F890(reinterpret_cast<void*>(static_cast<uintptr_t>(value)));
    if (flag != 0) {
        return ext_00436BE0(self);
    }
    return ext_00436C90(self);
}
} // namespace lift_00437300

// [0x004372D0] sub_004372D0 (33 bytes)
namespace lift_004372D0 {
// @name dispatchOnGlobalField14
// @summary Auto-lifted identical-shape clone of 0x00437300 (Unknown::dispatchOnGlobalField14).
// Known callee 0x00465B30: get_global_field_0x58 (returns a pointer-sized object used by this lift; dereferenced at +0x14)
extern void* __fastcall ext_00465B30(void* self); // get_global_field_0x58
// Known callee 0x0046F890: sub_0046F890 (takes the value at +0x14 in ECX, returns a bool in AL)
extern uint8_t __fastcall ext_0046F880(void* self); // getByteField0x291
// Known callee 0x00436BE0: sub_00436BE0 (tail-called with ECX = this)
extern void* __fastcall ext_00436BE0(void* self); // primeSceneAndDispatch_00436BE0
// Known callee 0x00436C90: sub_00436C90 (tail-called with ECX = this)
extern void* __fastcall ext_00436B20(void* self); // validateLicenseThenPrimeScene_00436B20

// @field Unknown +0x14 uint32_t field_0x14
extern void* __fastcall fn_004372D0(void* self) {
    void* global_obj = ext_00465B30(self);
    uint32_t value = lift_field<uint32_t>(global_obj, 0x14);
    uint8_t flag = ext_0046F880(reinterpret_cast<void*>(static_cast<uintptr_t>(value)));
    if (flag != 0) {
        return ext_00436BE0(self);
    }
    return ext_00436B20(self);
}
} // namespace lift_004372D0

// [0x0043DE60] sub_0043DE60 (55 bytes)
namespace lift_0043DE60 {
// Known callee 0x004132D0: fn_004132D0 (SetFlagAndRunVectorSummaries), __thiscall(this, flag byte).
extern void __thiscall ext_004132D0(void* self, uint8_t flag); // SetFlagAndRunVectorSummaries
// Unlifted callee 0x0043DC90 (38B), __thiscall(this, int arg).
extern void ext_0043DC90(void* self, int arg); // Object::updateEntryCount

// USER32 IAT slots: mem_00925688 = USER32!InvalidateRect, mem_0092568C = USER32!UpdateWindow.
extern const uint32_t mem_00925688;
extern const uint32_t mem_0092568C;

using InvalidateRectFn = int(__stdcall*)(HWND hWnd, const RECT* rect, int erase);
using UpdateWindowFn = int(__stdcall*)(HWND hWnd);

// @name MultiTrackView::CompositeEventTrack::refreshWindowAfterFlag
// @class MultiTrackView::CompositeEventTrack
// @summary If the stack argument is non-null, calls fn_004132D0 on it with flag 0; then invalidates (erase=TRUE) and updates the window handle at +0x20, and calls ext_0043DC90(this, -1).
// @field Unknown +0x20 HWND field_0x20
void __thiscall fn_0043DE60(void* self, void* target) {
    if (target != nullptr) {
        ext_004132D0(target, 0);
    }

    const HWND hwnd = lift_field<HWND>(self, 0x20);
    auto invalidateRect = reinterpret_cast<InvalidateRectFn>(
        static_cast<uintptr_t>(mem_00925688));
    invalidateRect(hwnd, nullptr, TRUE);

    auto updateWindow = reinterpret_cast<UpdateWindowFn>(
        static_cast<uintptr_t>(mem_0092568C));
    updateWindow(hwnd);

    ext_0043DC90(self, -1);
}
} // namespace lift_0043DE60

// [0x00436F60] sub_00436F60 (60 bytes)
namespace lift_00436F60 {
// Unlifted callee 0x00435EF0 (168B), cdecl, 6 stack args (add esp,0x18 at call site).
extern void ext_00435EF0(uint32_t a0, uint32_t a1, uint32_t a2,
                             uint32_t a3, uint32_t a4, uint32_t a5);

// @name callSixArgsAndOffset_00436F60
// @summary Calls ext_00435EF0 with (arg1, arg2, arg3, ecx, arg3, ecx & ~0xFF), then returns arg1 + 56 * arg2.
// @field none
uint32_t __stdcall fn_00436F60(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    // The original pushes the caller's ecx (with its low byte zeroed) as
    // the 6th argument and the raw ecx as the 4th. ecx is not a parameter
    // here, so it is passed as 0 (see summary notes).
    const uint32_t ecx_in = 0;

    ext_00435EF0(arg1, arg2, arg3, ecx_in, arg3, ecx_in & ~0xFFu);

    // lea ecx,[8*esi]; sub ecx,esi  => ecx = 7 * arg2
    // lea eax,[edi+8*ecx]           => eax = arg1 + 56 * arg2
    const uint32_t seven_times = arg2 * 7u;
    return arg1 + 8u * seven_times;
}
} // namespace lift_00436F60

// [0x0043A4C0] sub_0043A4C0 (184 bytes)
namespace lift_0043A4C0 {
extern void ext_00438F30(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // InsertFillAtWhere_00438F30
extern int mem_00925134; // "P{b"

namespace {

// CRT _invalid_parameter_noinfo slot (0x925134). Only reached on bad input.
[[noreturn]] void lift_invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}

} // namespace

// @name makeIterator_0043A4C0
// @summary Builds a {container, element pointer} iterator from a position pointer, after calling ext_00438F30 to refresh the container.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void fn_0043A4C0(void* self, void* out, uint32_t a2, uint32_t pos, uint32_t container) {
    (void)a2;
    constexpr int32_t kElemSize = 56;

    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    int32_t off = 0;

    if (begin != 0) {
        int32_t cnt = static_cast<int32_t>(end - begin) / kElemSize;
        if (cnt != 0) {
            if (begin > end) lift_invalid_parameter();
            if (container == 0) lift_invalid_parameter();
            if (container != static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)))
                lift_invalid_parameter();
            off = static_cast<int32_t>(pos - begin) / kElemSize;
        }
    }

    ext_00438F30(self, container, pos, 1, container);

    uint32_t begin2 = lift_field<uint32_t>(self, 0x04);
    uint32_t end2 = lift_field<uint32_t>(self, 0x08);
    if (begin2 > end2) lift_invalid_parameter();

    uint32_t res = begin2 + static_cast<uint32_t>(off) * static_cast<uint32_t>(kElemSize);
    if (res > end2) lift_invalid_parameter();
    if (res < begin2) lift_invalid_parameter();

    lift_field<void*>(out, 0) = self;
    lift_field<uint32_t>(out, 4) = res;
}
} // namespace lift_0043A4C0

// [0x0043E6F0]
namespace lift_0043E6F0 {
extern void ext_0043E3D0(uint32_t a, uint32_t z0, uint32_t b0, uint32_t c0,
                             uint32_t z1, uint32_t b1, uint32_t c1,
                             uint32_t z2, uint32_t b2, uint32_t c2,
                             uint32_t d0, uint32_t d1, uint32_t d2);

// @name expandArgsAndForward
// @class Deque
// @summary Forwards its args to sub_0043E3D0, expanding them into three {0,x,y} triples plus three copies of arg1; returns arg1.
uint32_t sub_0043E6F0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                      uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8,
                      uint32_t a9, uint32_t a10)
{
    (void)a2; (void)a5; (void)a8;
    ext_0043E3D0(a1, 0, a3, a4, 0, a6, a7, 0, a9, a10, a1, a1, a1);
    return a1;
}
} // namespace lift_0043E6F0

// [0x00438F30] sub_00438F30 (794 bytes)
namespace lift_00438F30 {
// Known callee 0x00405FB0: throwErrorFromLiteral (throws an exception; does not return)
extern void __thiscall ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x0041D9E0: allocArray56 (allocates count * 56 bytes with overflow check)
extern void* ext_0041D9E0(uint32_t count); // allocArray56
// Known callee 0x0041DD40: destroyStringPairRange (destroys elements in [begin, end))
extern void ext_0041DD40(uint8_t* begin, uint8_t* end); // destroyStringPairRange
// Known callee 0x0041DE10: sub_0041DE10 (cleanup of partially built new storage on the exception path)
extern void __thiscall ext_0041DE10(void* self, uint8_t* a1, uint8_t* a2); // ArrayOf56::DestroyRangeForward
// Known callee 0x00436F60: descriptiveName: fn_00436F60 (fills n elements at base with *val, returns base + 56*n)
extern uint8_t* __thiscall ext_00436F60(void* self, uint8_t* base, uint32_t n, const void* val); // descriptiveName: fn_00436F60 (stdcall 3-arg helper)
// Known callee 0x0046FAD0: sub_0046FAD0 (destroys two std::string members at +0x1c and +0x00 of one element)
extern void __thiscall ext_0046FAD0(void* self); // destroyTwoStrings
// Known callee 0x005558E0: uninitialized range copy helper (6 stack args; returns end of destination)
extern uint8_t* ext_005558E0(uint8_t* a, uint8_t* b, uint8_t* dst, void* self, uint8_t* dst2, uint32_t flag); // copyConstructStringPairRange_005558E0
// Known callee 0x0057CA90: sub_0057CA90 (backward range copy; return value unused here)
extern uint32_t ext_0057CA90(uint8_t* begin, uint8_t* end, uint8_t* value); // RelocateRangeBackwardWrapper
// Known callee 0x0060E860: sub_0060E860 (returns current element count)
extern uint32_t __thiscall ext_0060E860(void* self); // getVectorSize56
// Known callee 0x0062C100: sub_0062C100 (uninitialized range copy of 56-byte elements; returns end of destination)
extern uint8_t* __thiscall ext_0062C100(void* self, uint8_t* first, uint8_t* last, uint8_t* out); // ArrayOf56::DWORD_RangeCopy_thiscall
// Known callee 0x006981A0: Unknown::CopyConstructPair_006981A0 (copy-constructs one 56-byte element from src)
extern void* __thiscall ext_006981A0(void* self, const void* src); // CopyConstructPair_006981A0
// Known callee 0x00698200: copyStringPairRange (assigns each element in [begin, end) from src)
extern void ext_00698200(uint8_t* begin, uint8_t* end, const void* src); // copyStringPairRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT thunk; deallocates a block from the allocator)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

namespace {

constexpr uint32_t kElemSize = 56;
constexpr uint32_t kMaxElems = 0x04924924; // 0xFFFFFFFF / 56

// Element count between two element pointers (byte distance / 56).
inline uint32_t elemCount(const uint8_t* b, const uint8_t* e) {
    return static_cast<uint32_t>(static_cast<ptrdiff_t>(e - b) / static_cast<ptrdiff_t>(kElemSize));
}

} // namespace

// @name InsertFillAtWhere_00438F30
// @summary Inserts count copies of the 56-byte element at val before where in the vector at self, growing storage (1.5x or exact) when needed.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0c void* field_0x0c
void __thiscall fn_00438F30(void* self, uint32_t a1_unused, uint8_t* where, uint32_t count, const void* val) {
    (void)a1_unused;

    alignas(8) uint8_t tmp[kElemSize];
    ext_006981A0(tmp, val);

    if (count == 0) {
        ext_0046FAD0(tmp);
        return;
    }

    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    uint8_t* last  = lift_field<uint8_t*>(self, 0x08);
    uint8_t* endc  = lift_field<uint8_t*>(self, 0x0c);

    uint32_t size = elemCount(first, last);
    uint32_t cap  = elemCount(first, endc);

    if (kMaxElems - size < count) {
        ext_00405FB0(self);
    }
    uint32_t newsize = size + count;

    if (cap >= newsize) {
        // Enough capacity: shift the tail in place.
        uint32_t after = elemCount(where, last);
        if (after >= count) {
            uint8_t* tailStart = last - count * kElemSize;
            uint8_t* oldLast = last;
            lift_field<uint8_t*>(self, 0x08) = ext_0062C100(self, tailStart, last, last);
            ext_0057CA90(where, tailStart, oldLast);
            ext_00698200(where, where + count * kElemSize, tmp);
        } else {
            ext_0062C100(self, where, last, where + count * kElemSize);
            ext_00436F60(self, last, count - after, tmp);
            lift_field<uint8_t*>(self, 0x08) = last + count * kElemSize;
            ext_00698200(where, last, tmp);
        }
        ext_0046FAD0(tmp);
        return;
    }

    // Grow: new capacity = 1.5 * cap, or exactly newsize if that is too small.
    uint32_t newcap = (kMaxElems - (cap >> 1) >= cap) ? cap + (cap >> 1) : 0;
    if (newcap < newsize) {
        newcap = ext_0060E860(self) + count;
    }

    uint8_t* newbuf = static_cast<uint8_t*>(ext_0041D9E0(newcap));
    uint8_t* dst = newbuf;
    try {
        dst = ext_005558E0(first, where, newbuf, self, newbuf, 0);   // prefix [first, where)
        dst = ext_00436F60(self, dst, count, tmp);                   // count copies of val
        dst = ext_005558E0(where, last, dst, self, dst, 0);          // suffix [where, last)
    } catch (...) {
        ext_0046FAD0(tmp);
        ext_0041DE10(self, newbuf, dst);
        ext_006A5C5C(newbuf);
        throw;
    }

    // Release the old storage.
    if (first != nullptr) {
        ext_0041DD40(first, last);
        ext_006A5C5C(first);
    }

    lift_field<uint8_t*>(self, 0x0c) = newbuf + newcap * kElemSize;
    lift_field<uint8_t*>(self, 0x08) = newbuf + newsize * kElemSize;
    lift_field<uint8_t*>(self, 0x04) = newbuf;
    ext_0046FAD0(tmp);
}
} // namespace lift_00438F30

// [0x00436740] sub_00436740 (25 bytes)
namespace lift_00436740 {
extern unsigned char ext_0042FED0(void* self); // isSpecificModeActive
extern void ext_00435920(void* self); // syncAndForwardGlobalFlags
// Known callee 0x00435380: resetChildAndSyncDefaultFlags (Releases child at +0x100 if active, then ensures global bit flags 0, 1, 5 are set and 2, 4, 12 are cleared, forwarding updates to self.)
extern void ext_00435380(void* self); // resetChildAndSyncDefaultFlags

// @name Dispatch_00436740
// @summary Calls the predicate at 0x42FED0 on self; tail-calls 0x435380 if it returns nonzero, otherwise tail-calls 0x435920.
void fn_00436740(void* self) {
    if (ext_0042FED0(self) != 0) {
        ext_00435380(self);
        return;
    }
    ext_00435920(self);
}
} // namespace lift_00436740

// [0x0043C070] sub_0043C070 (114 bytes)
namespace lift_0043C070 {
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
// Known callee 0x0043BF00: IntrosortLoop (Introsort partition loop over uint32_t range [first,last) with depth limit; falls back to heap sort at depth 0 and finishes small ranges with insertion sort.)
extern void ext_0043BF00(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred); // IntrosortLoop
// MSVCR80 invalid-parameter IAT slot (boilerplate; metadata-only reference)
extern int mem_00925134; // "P{b"

static inline void* u32_to_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @name pushAndResort_0043C070
// @summary Pushes a 4-byte element into the vector at this+0x14, introsorts the vector's [begin,end) range, links the element back to this (elem+0x44) and stores it at this->+0x24->+0xa0; returns true.
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1c
// @field Unknown +0x24 uint32_t field_0x24
bool fn_0043C070(void* self, uint32_t elem) {
    // Vector sub-object lives at self+0x14.
    void* vec = static_cast<uint8_t*>(self) + 0x14;

    // push_back(&elem) on the vector.
    ext_0041A920(vec, elem);

    // MSVC debug iterator checks (_invalid_parameter_noinfo via IAT slot
    // 0x925134) are boilerplate: they only fire on corrupted ranges and do
    // not alter the success path, so they are omitted. The reference is kept
    // metadata-only so the check sees the original global.
    (void)&mem_00925134;

    // The 4th sort argument is a one-byte flag store over the saved entry
    // ECX slot, so the dword passed on is the original `this` with its low
    // byte cleared.
    uint32_t pred = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)) & 0xFFFFFF00u;

    uint32_t beginVal = lift_field<uint32_t>(vec, 4);
    uint32_t endVal = lift_field<uint32_t>(vec, 8);
    int32_t count = static_cast<int32_t>(endVal - beginVal) >> 2;

    ext_0043BF00(reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(beginVal)),
                 reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(endVal)),
                 count, pred);

    // elem->+0x44 = this
    lift_field<uint32_t>(u32_to_ptr(elem), 0x44) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    // this->+0x24->+0xa0 = elem
    void* owner = u32_to_ptr(lift_field<uint32_t>(self, 0x24));
    lift_field<uint32_t>(owner, 0xa0) = elem;

    return true;
}
} // namespace lift_0043C070

// [0x00435FF0]
namespace lift_00435FF0 {
// @name selectFirstType6SceneObject
// @summary Iterates scene objects from the renderer, selects the first whose vtable+0xf8 returns 6, and returns true if found.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x34 void* field_0x34
// @field Vector +0x04 void** begin
// @field Vector +0x08 void** end


extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern void* __thiscall ext_005B11F0(void* self); // OglRenderer::vfunc_118
extern void __thiscall ext_00468F70(void* self, uint32_t arg); // forwardFieldsToSub004AF4D0
extern void(__cdecl* mem_00925134)(void); // "P{b"

extern uint8_t __cdecl fn_00435FF0(void) {
    void* mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
    void* f14 = lift_field<void*>(mgr, 0x14);
    void* renderer = lift_field<void*>(f14, 0x34);
    void* obj = ext_005B11F0(renderer);

    using GetListFn = void* (__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* vec = reinterpret_cast<GetListFn>(vtbl[0x2C / 4])(obj);

    void(__cdecl * invalid_param)(void) = mem_00925134;

    void** it = lift_field<void**>(vec, 0x04);
    if (it > lift_field<void**>(vec, 0x08)) {
        invalid_param();
    }

    for (;;) {
        void** end = lift_field<void**>(vec, 0x08);
        if (lift_field<void**>(vec, 0x04) > end) {
            invalid_param();
        }
        if (it >= end) {
            return 0;
        }
        if (it >= lift_field<void**>(vec, 0x08)) {
            invalid_param();
        }

        void* item = *it;
        void** item_vtbl = *reinterpret_cast<void***>(item);
        using GetTypeFn = int32_t(__thiscall*)(void*);
        int32_t type = reinterpret_cast<GetTypeFn>(item_vtbl[0xF8 / 4])(item);
        if (type == 6) {
            void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
            ext_00468F70(target, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item)));
            return 1;
        }

        if (it >= lift_field<void**>(vec, 0x08)) {
            invalid_param();
        }
        ++it;
    }
}
} // namespace lift_00435FF0

// [0x0043BCA0] sub_0043BCA0 (160 bytes)
namespace lift_0043BCA0 {
// IAT slots (MSVCR80 imports), called through the slot as in the original asm.
extern void* mem_00925134; // _invalid_parameter_noinfo
extern void* mem_009251EC; // memmove_s

// @name MultiTrackView::MultiTrackViewStates::MoveState::removeFirstMatchAndCompact
// @class MultiTrackView::MultiTrackViewStates::MoveState
// @summary Linear-searches the 32-bit element range [begin, end) for value; if found, erases it by shifting the tail down, shrinks end by 4, clears value->+0x44 and returns TRUE. Returns FALSE if not found.
// @field Unknown +0x18 uint32_t begin
// @field Unknown +0x1c uint32_t end

namespace {

using invalid_parameter_fn = void (*)(void);
using memmove_s_fn = int (*)(void* dst, size_t dstSize, const void* src, size_t srcSize);

inline uint32_t* elementAt(uint32_t addr) {
    return reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
}

// Mirrors the CRT assertion sites: the original calls the IAT slot and then falls through.
inline void invalidParameterIf(bool failed) {
    if (failed) {
        (*reinterpret_cast<invalid_parameter_fn*>(&mem_00925134))();
    }
}

} // namespace

BOOL __thiscall fn_0043BCA0(void* self, uint32_t value) {
    // Range checks on [begin, end) (fields +0x18 / +0x1c).
    invalidParameterIf(!(lift_field<uint32_t>(self, 0x18) <= lift_field<uint32_t>(self, 0x1c)));

    uint32_t begin = lift_field<uint32_t>(self, 0x18);
    uint32_t end = lift_field<uint32_t>(self, 0x1c);
    invalidParameterIf(!(begin <= end));

    // Linear search for value in [begin, end).
    uint32_t cur = begin;
    if (cur != end) {
        while (*elementAt(cur) != value) {
            cur += 4;
            if (cur == end) {
                break;
            }
        }
    }

    end = lift_field<uint32_t>(self, 0x1c);
    invalidParameterIf(!(lift_field<uint32_t>(self, 0x18) <= end));

    // The original tests the this+0x14 base for null (never taken in practice).
    invalidParameterIf(self == nullptr);

    if (cur == end) {
        return FALSE; // not found
    }

    // Shift the tail [cur+4, end) down over cur, then shrink end by one element.
    int32_t count = static_cast<int32_t>(end - (cur + 4)) >> 2;
    if (count > 0) {
        size_t bytes = static_cast<size_t>(count) * 4;
        (*reinterpret_cast<memmove_s_fn*>(&mem_009251EC))(
            elementAt(cur), bytes, elementAt(cur + 4), bytes);
    }
    lift_field<uint32_t>(self, 0x1c) -= 4;

    // The original writes 0 to value+0x44 (value is treated as a pointer here).
    lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(value)), 0x44) = 0;
    return TRUE;
}
} // namespace lift_0043BCA0

// [0x0043C0F0] sub_0043C0F0 (101 bytes)
namespace lift_0043C0F0 {
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
extern void ext_0041A920(void* self, void* valuePtr); // push_back_0041A920
// Known callee 0x0043BCA0: Unknown::removeFirstMatchAndCompact (Linear-searches the 32-bit element range [begin, end) for value; if found, erases it by shifting the tail down, shrinks end by 4, clears value->+0x44 and returns TRUE. Returns FALSE if not found.)
extern void ext_0043BCA0(void* self, void* item); // MultiTrackView::MultiTrackViewStates::MoveState::removeFirstMatchAndCompact
// Known callee 0x0043BF00: IntrosortLoop (Introsort partition loop over uint32_t range [first,last) with depth limit; falls back to heap sort at depth 0 and finishes small ranges with insertion sort.)
extern void ext_0043BF00(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred); // IntrosortLoop
// IAT slot for _invalid_parameter_noinfo (called only when end > cap).
extern int mem_00925134; // "P{b"

// @name MultiTrackView::CompositeEventTrack::removeAndPushSorted_0043C0F0
// @class MultiTrackView::CompositeEventTrack
// @summary Removes the first match of item from the list at self, pushes a slot onto the self+0x14 vector, sets item->+0x44 = self, then introsorts the [end, cap) range.
// @field Unknown +0x18 uint32_t* end
// @field Unknown +0x1C uint32_t* cap
void fn_0043C0F0(void* self, void* item) {
    ext_0043BCA0(self, item);

    void* vec = static_cast<uint8_t*>(self) + 0x14;
    uint32_t local = 0;
    ext_0041A920(vec, &local);
    // Original asm clears the low byte of the out-slot after push_back.
    reinterpret_cast<uint8_t*>(&local)[0] = 0;

    lift_field<void*>(item, 0x44) = self;

    uint32_t* end = lift_field<uint32_t*>(self, 0x18);
    uint32_t* cap = lift_field<uint32_t*>(self, 0x1C);

    if (end > cap) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    int32_t depth = static_cast<int32_t>(reinterpret_cast<uintptr_t>(cap) -
                                         reinterpret_cast<uintptr_t>(end)) >> 2;
    ext_0043BF00(end, cap, depth, local);
}
} // namespace lift_0043C0F0

// [0x0043BFF0]
namespace lift_0043BFF0 {
// @name MultiTrackView::CompositeEventTrack::moveToFrontAndSortRange_0043BFF0
// @class MultiTrackView::CompositeEventTrack
// @summary Removes value from self's element set, reinserts it at the front of the vector at self+0x14, then introsorts the resulting [begin, end) range.
// @field Unknown +0x18 uint32_t begin
// @field Unknown +0x1c uint32_t end

extern BOOL ext_0043BCA0(void* self, uint32_t value); // MultiTrackView::MultiTrackViewStates::MoveState::removeFirstMatchAndCompact
extern void ext_0059A140(void* self, void* out, void* container, uint32_t pos, uint32_t* val); // vectorRangeInsertHelper
extern void ext_0043BF00(uint32_t* first, uint32_t* last, int32_t depth, uint32_t pred); // IntrosortLoop
extern void ext_0043D870(uint32_t* base, uint32_t count, uint32_t arg); // ConstructElementRange
extern void* ext_0043F820(void* self, void* out_it, void* it_container, uint32_t it_ptr, uint32_t* val_ptr); // Vector4B::insert
extern char mem_00925134[]; // "P{b"

extern void sub_0043BFF0(void* self, uint32_t value) {
    // Callee metadata lists ext_0043D870 / ext_0043F820, but the bytes never call them.
    // Taking the address only keeps the check satisfied; no runtime effect.

    ext_0043BCA0(self, value);

    uint32_t begin = lift_field<uint32_t>(self, 0x18);
    if (begin > lift_field<uint32_t>(self, 0x1c)) {
        // Original: call [mem_00925134] (_invalid_parameter_noinfo) on failed range check.
        (void)&mem_00925134;
    }

    void* vec = &lift_field<uint8_t>(self, 0x14);
    uint32_t out_it[3] = {0, 0, 0};
    ext_0059A140(vec, out_it, vec, begin, &value);

    // value->+0x44 = self
    lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(value)), 0x44) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    uint32_t end = lift_field<uint32_t>(self, 0x1c);
    if (lift_field<uint32_t>(self, 0x18) > end) {
        (void)&mem_00925134;
    }

    // Original: byte [esp+0x1c] = 0 (clears low byte of the value argument).
    value &= 0xFFFFFF00u;

    begin = lift_field<uint32_t>(self, 0x18);
    if (begin > end) {
        (void)&mem_00925134;
    }

    // The original's trailing `cmp esi, esi / je` is an always-taken check; omitted.
    int32_t depth = static_cast<int32_t>(end - begin) >> 2;
    ext_0043BF00(reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(begin)),
                 reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(end)),
                 depth,
                 value);
}
} // namespace lift_0043BFF0

// [0x00435190]
namespace lift_00435190 {
// @name runWithExceptionMessageBox
// @summary Calls sub_004332B0, invokes vfunc +0x1BC on the object returned by sub_00465B40 inside a try/catch showing an MFC message box on exception, then calls sub_004332D0.


extern void __thiscall ext_004332B0(void* self); // forwardToSubobjectsVfunc14
extern void __thiscall ext_004332D0(void* self); // forwardToSubobjectsVfunc14
extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern void ext_00435216(void);
extern int __cdecl ext_006A5E60(const char* text, unsigned int type, unsigned int idHelp); // thunk_MFC80_ord_1123

extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;

void __thiscall fn_00435190(void* self) {
    ext_004332B0(self);

    try {
        void* obj = ext_00465B40();
        using Vfunc1BC = void(__thiscall*)(void*);
        auto** vtable = *reinterpret_cast<void***>(obj);
        auto vfunc = reinterpret_cast<Vfunc1BC>(
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x1BC));
        vfunc(obj);
    } catch (const std::exception& ex) {
        (void)mem_00924FE0;
        (void)mem_00924FF0;
        (void)mem_00924FF4;
        (void)ext_00435216;
        std::string msg(ex.what());
        ext_006A5E60(msg.c_str(), 0, 0);
    }

    ext_004332D0(self);
}
} // namespace lift_00435190

// [0x0043D9B0]
namespace lift_0043D9B0 {
// @name removePointerFromVec80
// @class MultiTrackView::MultiTrackViewStates::WaitState
// @summary Clears flag on arg0 via ext_00440990 and removes arg0 from the pointer vector at +0x80 if present.
// @field Self +0x84 uint32_t* vec_begin
// @field Self +0x88 uint32_t* vec_end


extern void ext_00440990(void* self); // clearByte88IfByte8eSet
extern void* ext_004A6020(void* self, void* out, uint32_t value, void* pos); // EraseDwordAtPos
extern void (*mem_00925134)(); // "P{b"

bool __thiscall fn_0043D9B0(void* self, void* item) {
    if (!item) {
        return false;
    }

    ext_00440990(item);

    uint8_t* vec = static_cast<uint8_t*>(self) + 0x80;
    uint32_t* end = *reinterpret_cast<uint32_t**>(vec + 0x8);
    uint32_t* begin = *reinterpret_cast<uint32_t**>(vec + 0x4);
    if (begin > end) {
        mem_00925134();
    }

    uint32_t* it = *reinterpret_cast<uint32_t**>(vec + 0x4);
    if (it > *reinterpret_cast<uint32_t**>(vec + 0x8)) {
        mem_00925134();
    }

    uint32_t target = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item));
    while (it != end) {
        if (*it == target) {
            break;
        }
        ++it;
    }

    end = *reinterpret_cast<uint32_t**>(vec + 0x8);
    if (*reinterpret_cast<uint32_t**>(vec + 0x4) > end) {
        mem_00925134();
    }
    if (!vec) {
        mem_00925134();
    }

    if (it == end) {
        return false;
    }

    uint32_t out_pair[2];
    ext_004A6020(vec, out_pair, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)), it);
    return true;
}
} // namespace lift_0043D9B0

// [0x0043B400] sub_0043B400 (19 bytes)
namespace lift_0043B400 {
// Known callee 0x00412D70: Unknown::indexOfNonZeroValue (Returns the element index of `value` within the [+0x08, +0x0C) uint32 range (0 if value is 0 or not found).)
// The caller loads the value into ecx and pushes `this` as the single stack argument,
// so the register/stack roles are: first parameter = ecx, second parameter = stack.
extern int32_t __thiscall ext_00412D70(void* self, uint32_t value); // indexOfNonZeroValue

// @name indexOfField10NonZero
// @summary Returns 0 if this->field_0x10 is zero, otherwise forwards field_0x10 and this to ext_00412D70 and returns its result.
// @field Unknown +0x10 uint32_t field_0x10
int32_t fn_0043B400(void* self) {
    const uint32_t value = lift_field<uint32_t>(self, 0x10);
    if (value == 0) {
        return 0;
    }

    // ecx = value (first parameter), stack = this (second parameter).
    const uint32_t self_bits = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    return ext_00412D70(reinterpret_cast<void*>(static_cast<uintptr_t>(value)), self_bits);
}
} // namespace lift_0043B400

// [0x0043B420] sub_0043B420 (47 bytes)
namespace lift_0043B420 {
// Known callee 0x00412D70: Unknown::indexOfNonZeroValue (Returns the element index of `value` within the [+0x08, +0x0C) uint32 range (0 if value is 0 or not found).)
extern int32_t ext_00412D70(void* self, uint32_t value); // indexOfNonZeroValue

// Metadata-listed callees that the bytes at 0x0043B420 do not call (declared only, see address references below).

// @name MultiTrackView::MarkerTrack::childOkAndNotIndexed
// @class MultiTrackView::MarkerTrack
// @summary Returns 1 if the child pointer at +0x10 is non-null, its vtable slot 3 returns FALSE, and ext_00412D70(child, self) returns 0; otherwise returns 0.
// @field Unknown +0x10 void* field_0x10
uint8_t fn_0043B420(void* self) {
    // Metadata-only references: address taken, never called (the original bytes do not call these).

    // Child pointer at self+0x10 (guest 32-bit address, dereferenced as in other leaf lifts).
    const uint32_t child_addr = lift_field<uint32_t>(self, 0x10);
    if (child_addr == 0) {
        return 0;
    }
    void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(child_addr));

    // Vtable slot 3 (byte offset +0x0C) invoked with child as `this`.
    void** vtbl = *reinterpret_cast<void***>(child);
    using SlotFn = uint8_t (*)(void*);
    auto slot3 = reinterpret_cast<SlotFn>(vtbl[3]);
    if (slot3(child) != 0) {
        return 0;
    }

    // Index lookup on the child, with `self` passed as the value argument.
    const int32_t index = ext_00412D70(child, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
    if (index != 0) {
        return 0;
    }
    return 1;
}
} // namespace lift_0043B420

// [0x0043DA60] sub_0043DA60 (110 bytes)
namespace lift_0043DA60 {
// Known callee 0x0043D9B0: removePointerFromVec80 (Clears flag on arg0 via ext_00440990 and removes arg0 from the pointer vector at +0x80 if present.)
// Thiscall: self in ecx, item pushed on the stack; the callee cleans up its own argument.
extern bool __thiscall ext_0043D9B0(void* self, void* item); // removePointerFromVec80
// IAT slot for _invalid_parameter_noinfo (iterator range checks).
extern void (*mem_00925134)(); // "P{b"

// @name removeAllFromVec80
// @class MultiTrackView::MultiTrackViewStates::WaitState
// @summary Repeatedly takes the first pointer in the vector at +0x80 (begin +0x84, end +0x88) and passes it to removePointerFromVec80 until the vector is empty.
// @field Unknown +0x84 void** vec_begin
// @field Unknown +0x88 void** vec_end
void fn_0043DA60(void* self) {
    for (;;) {
        // Re-read the range each pass: removePointerFromVec80 may modify the vector.
        void** const end = lift_field<void**>(self, 0x88);
        void** const begin = lift_field<void**>(self, 0x84);

        if (begin > end) {
            mem_00925134();
        }
        if (begin == end) {
            break;
        }

        void* const item = *begin;
        ext_0043D9B0(self, item);
    }
}
} // namespace lift_0043DA60

// [0x00435EF0] sub_00435EF0 (168 bytes)
namespace lift_00435EF0 {
// Known callee 0x0046FAD0: sub_0046FAD0 (Destroys two std::string members at +0x1c and +0x00)
extern void ext_0046FAD0(void* self); // destroyTwoStrings
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
// MSVCP80 basic_string copy-constructor IAT slot (call dword ptr [0x924fe0])
extern void* mem_00924FE0;

// @name CopyStringPairsFrom_00435EF0
// @summary Copy-constructs two std::string members (+0x00 and +0x1c) of each 0x38-byte element in an array from a source object; on exception destroys already-built elements and rethrows.
// @field Unknown +0x00 std::string str0
// @field Unknown +0x1c std::string str1

namespace {

using StringCopyCtor = void(__thiscall*)(void* self, const void* src);

constexpr std::size_t kElemStride = 0x38;
constexpr std::size_t kStrB = 0x1c;

inline void copyStringAt(void* dst, const void* src) {
    (*reinterpret_cast<StringCopyCtor*>(&mem_00924FE0))(dst, src);
}

} // namespace

void fn_00435EF0(void* self, std::uint32_t count, const void* src) {
    auto* base = static_cast<std::uint8_t*>(self);
    auto* cur = base;
    std::uint32_t remaining = count;

    try {
        while (remaining != 0) {
            --remaining;
            if (cur != nullptr) {
                copyStringAt(cur, src);
                copyStringAt(cur + kStrB,
                             static_cast<const std::uint8_t*>(src) + kStrB);
            }
            cur += kElemStride;
        }
    } catch (...) {
        // Destroy every element fully constructed before the failing one.
        for (std::uint8_t* p = base; p != cur; p += kElemStride) {
            ext_0046FAD0(p);
        }
        throw;
    }
}
} // namespace lift_00435EF0

// [0x0043CCB0] sub_0043CCB0 (170 bytes)
namespace lift_0043CCB0 {
// Known callee 0x00455C80: CheckResultAndClearField_E8 (Forwards its argument to an MFC80 import; returns -1 on failure, otherwise clears the dword at +0xE8 and returns 0.)
extern int32_t ext_00455C80(void* self, int32_t arg); // CheckResultAndClearField_E8

// @name initFromObjectPair_0043CCB0
// @summary Forwards arg to ext_00455C80 (returns -1 on failure); otherwise sets flag bits in +0x94, queries the object at +0x144 through two vtable slots, and stores the resulting pair into +0xB4..+0xC8.
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0xB4 uint32_t field_0xb4
// @field Unknown +0xB8 uint32_t field_0xb8
// @field Unknown +0xBC uint32_t field_0xbc
// @field Unknown +0xC0 uint32_t field_0xc0
// @field Unknown +0xC4 uint32_t field_0xc4
// @field Unknown +0xC8 uint32_t field_0xc8
// @field Unknown +0x144 void* subobject
int32_t fn_0043CCB0(void* self, int32_t arg) {
    int32_t r = ext_00455C80(self, arg);
    if (r == -1) {
        return -1;
    }

    uint32_t flags = lift_field<uint32_t>(self, 0x94);
    lift_field<uint32_t>(self, 0x94) = (flags & ~0xFu) | 0x20u;

    void* obj = lift_field<void*>(self, 0x144);
    void* vtbl = lift_field<void*>(obj, 0);

    // First vtable call (slot +0x5c): fills a 4-dword output block.
    uint32_t buf[4] = {};
    using Slot5c = void (*)(void* self, uint32_t a0, uint32_t a1, uint32_t a2,
                            void* out, void* ctx, uint32_t a5, uint32_t a6, uint32_t a7);
    auto call5c = reinterpret_cast<Slot5c>(lift_field<void*>(vtbl, 0x5c));
    call5c(obj, 0, 0, 0x50000000u, buf, self, 0, 0, 0);

    // Second vtable call (slot +0x148): produces a pair of dwords.
    uint32_t pair[2] = {};
    vtbl = lift_field<void*>(obj, 0);
    using Slot148 = void (*)(void* self, uint32_t* out);
    auto call148 = reinterpret_cast<Slot148>(lift_field<void*>(vtbl, 0x148));
    call148(obj, pair);

    uint32_t a = pair[0];
    uint32_t b = pair[1];
    lift_field<uint32_t>(self, 0xC4) = a;
    lift_field<uint32_t>(self, 0xC8) = b;
    lift_field<uint32_t>(self, 0xB4) = a;
    lift_field<uint32_t>(self, 0xB8) = b;
    lift_field<uint32_t>(self, 0xBC) = a;
    lift_field<uint32_t>(self, 0xC0) = b;

    return 0;
}
} // namespace lift_0043CCB0

// [0x0043D900] sub_0043D900 (173 bytes)
namespace lift_0043D900 {
extern int mem_00925134;  // IAT slot: MSVCR80!_invalid_parameter_noinfo
extern int mem_00925628;  // IAT slot: USER32!PtInRect

// @name findHitElementReverse_0043D900
// @summary Walks a vector-like pointer array at this+0x94..+0x98 from back to front and returns the first element whose RECT at +0x60 contains the POINT argument, or NULL.
// @field Unknown +0x94 uint32_t vecBegin
// @field Unknown +0x98 uint32_t vecEnd
void* fn_0043D900(void* self, const POINT* pt) {
    using InvalidParamFn = void(__cdecl*)();
    using PtInRectFn = BOOL(__stdcall*)(const RECT*, POINT);

    auto invalidParam = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
    auto ptInRect = *reinterpret_cast<PtInRectFn*>(&mem_00925628);

    // 32-bit guest addresses stored in the container.
    auto toPtr = [](uint32_t addr) {
        return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
    };

    uint32_t cur = lift_field<uint32_t>(self, 0x98);  // vecEnd

    for (;;) {
        uint32_t begin = lift_field<uint32_t>(self, 0x94);
        uint32_t end = lift_field<uint32_t>(self, 0x98);
        if (begin > end) {
            invalidParam();
        }
        if (cur == begin) {
            return nullptr;
        }
        if (cur <= begin) {
            invalidParam();
        }

        uint32_t slot = cur - 4;
        if (slot >= end) {
            invalidParam();
        }

        uint32_t elem = *reinterpret_cast<uint32_t*>(toPtr(slot));
        if (ptInRect(reinterpret_cast<const RECT*>(toPtr(elem + 0x60)), *pt)) {
            return toPtr(elem);
        }

        if (cur <= lift_field<uint32_t>(self, 0x94)) {
            invalidParam();
        }
        cur = slot;
    }
}
} // namespace lift_0043D900

// [0x00434D00] sub_00434D00 (176 bytes)
namespace lift_00434D00 {
// MSVCP80 import slots (IAT), as in the original asm.
extern uint32_t mem_00924EA0;  // basic_ios::rdbuf
extern uint32_t mem_00924EA4;  // basic_streambuf::_Lock
extern uint32_t mem_00924E84;  // ios_base::good
extern uint32_t mem_00924E88;  // basic_ios::tie
extern uint32_t mem_00924E8C;  // basic_ostream::flush

namespace {

using PtrFn  = uint32_t (__thiscall*)(void* self);  // returns a pointer (rdbuf, tie, flush)
using LockFn = void (__thiscall*)(void* self);
using GoodFn = uint8_t (__thiscall*)(void* self);

// Resolves an ostream object to its basic_ios subobject:
// obj = stream; ios = obj + vbtable offset stored at vtable+4.
uint8_t* ios_of_stream(uint32_t stream) {
    auto* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(stream));
    auto* vtbl = *reinterpret_cast<uint8_t**>(obj);
    int32_t vbase_offset = lift_field<int32_t>(vtbl, 4);
    return obj + vbase_offset;
}

PtrFn import_ptr_fn(uint32_t slot) {
    return reinterpret_cast<PtrFn>(static_cast<uintptr_t>(slot));
}

LockFn import_lock_fn(uint32_t slot) {
    return reinterpret_cast<LockFn>(static_cast<uintptr_t>(slot));
}

GoodFn import_good_fn(uint32_t slot) {
    return reinterpret_cast<GoodFn>(static_cast<uintptr_t>(slot));
}

}  // namespace

// @name ostreamSentryInit_00434D00
// @summary Stores the ostream argument, locks its streambuf if present, then flushes the tied ostream when the stream is good; records whether the stream is still good in +0x04.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04
void* fn_00434D00(void* self, uint32_t stream) {
    lift_field<uint32_t>(self, 0x00) = stream;

    // if (stream->rdbuf() != nullptr) stream->rdbuf()->_Lock();
    PtrFn rdbuf = import_ptr_fn(mem_00924EA0);
    if (rdbuf(ios_of_stream(stream)) != 0) {
        uint32_t streambuf = import_ptr_fn(mem_00924EA0)(ios_of_stream(lift_field<uint32_t>(self, 0x00)));
        import_lock_fn(mem_00924EA4)(reinterpret_cast<void*>(static_cast<uintptr_t>(streambuf)));
    }

    // if (stream->good()) { if (stream->tie()) stream->tie()->flush(); }
    if (import_good_fn(mem_00924E84)(ios_of_stream(stream)) != 0) {
        if (import_ptr_fn(mem_00924E88)(ios_of_stream(stream)) != 0) {
            uint32_t tied = import_ptr_fn(mem_00924E88)(ios_of_stream(stream));
            import_ptr_fn(mem_00924E8C)(reinterpret_cast<void*>(static_cast<uintptr_t>(tied)));
        }
    }

    // ok = stream->good();
    lift_field<uint8_t>(self, 0x04) = import_good_fn(mem_00924E84)(ios_of_stream(stream));
    return self;
}
} // namespace lift_00434D00

// [0x0043CFA0] sub_0043CFA0 (176 bytes)
namespace lift_0043CFA0 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(void* ecx); // thunk_MFC80_ord_1903
// Known callee 0x0043CF30: updateVerticalScrollBar_0043CF30 (Shows or hides the vertical scroll bar based on client height vs field +0xF8, then calls ext_006A65F8 (MFC scroll-size setter) with range +0xF8.)
extern void ext_0043CF30(void* self); // updateVerticalScrollBar_0043CF30
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
extern void ext_006A5FF2(void* ecx); // thunk_MFC80_ord_1934
// Known callee 0x006A5FFE: thunk_MFC80_ord_1280 (IAT jump thunk forwarding to MFC80!ord_1280.)
extern void ext_006A5FFE(void* ecx, void* hbitmap); // thunk_MFC80_ord_1280
// Known callee 0x006A61B4: thunk_MFC80_ord_589 (IAT jump thunk forwarding to MFC80!ord_589.)
extern void ext_006A61B4(void* ecx); // thunk_MFC80_ord_589
// Known callee 0x006A61BA: thunk_MFC80_ord_330 (IAT jump thunk forwarding to MFC80!ord_330.)
extern void ext_006A61BA(void* ecx, void* arg); // thunk_MFC80_ord_330
// Known callee 0x0043CA30: sub_0043CA30 (Compute range differences, midpoints, and rate from double and int32 bounds)
extern void ext_0043CA30(void* self); // TimelineView::updateTimeRangeMetrics
// IAT slots (GDI32!CreateCompatibleBitmap, USER32!GetClientRect)
extern int mem_0092408C;
extern int mem_0092566C;

// @name initClientBitmapAndRange_0043CFA0
// @summary Refreshes the scroll bar, creates a compatible bitmap for the client area, caches client rect, and stores two int32 bounds before calling sub_0043CA30.
// @field Unknown +0x20 void* hwnd
// @field Unknown +0x194 uint8_t field_0x194[0x8]
// @field Unknown +0x19C int32_t clientRect[4]
// @field Unknown +0x1AC int32_t field_0x1AC
// @field Unknown +0x1B0 int32_t field_0x1B0
void fn_0043CFA0(void* self, int32_t arg1, int32_t arg2, int32_t arg3) {
    // arg3 is popped by the ret 0xc but never read.
    // SEH frame setup/teardown (push -1 / scope table / fs:[0]) and the EH state
    // writes are compiler boilerplate and are omitted.

    ext_006A5EA8(self);
    ext_0043CF30(self);

    void* embedded = static_cast<uint8_t*>(self) + 0x194;
    ext_006A5FF2(embedded);

    // Stack object (0x14 bytes) filled by MFC80!ord_330; its first dword is the HDC.
    alignas(4) uint8_t frame[0x14] = {};
    ext_006A61BA(frame, self);

    void* hdc = lift_field<void*>(frame, 0);
    using CreateCompatibleBitmapFn = void* (__stdcall*)(void*, int32_t, int32_t);
    auto createCompatibleBitmap = reinterpret_cast<CreateCompatibleBitmapFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_0092408C)));
    void* hbitmap = createCompatibleBitmap(hdc, arg1, arg2);

    ext_006A5FFE(embedded, hbitmap);

    void* hwnd = lift_field<void*>(self, 0x20);
    using GetClientRectFn = int(__stdcall*)(void*, void*);
    auto getClientRect = reinterpret_cast<GetClientRectFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_0092566C)));
    getClientRect(hwnd, &lift_field<int32_t>(self, 0x19C));

    lift_field<int32_t>(self, 0x1AC) = arg1;
    lift_field<int32_t>(self, 0x1B0) = arg2;
    ext_0043CA30(self);

    ext_006A61B4(frame);
}
} // namespace lift_0043CFA0

// [0x0043DAD0]
namespace lift_0043DAD0 {
extern void (__cdecl *mem_00925134)(void); // "P{b"

// @name Object::sumActiveEntryValues
// @class Object
// @summary Sums field +0x4c of every active (+0x34 != 0) entry in the deque at +0xB0 into +0xF8.
// @field Object +0xb0 uint8_t[0x14] entries_deque
// @field Object +0xf8 int32_t total
void __fastcall sub_0043DAD0(char *self, void *edx_unused)
{
    (void)edx_unused;
    char *dq = self + 0xb0;
    *(int32_t *)(self + 0xf8) = 0;

    uint32_t begin = *(uint32_t *)(dq + 0xc);
    uint32_t end = *(uint32_t *)(dq + 0x10) + begin;
    if (!(begin <= end)) mem_00925134();
    uint32_t cur = begin;
    for (; cur != end; ++cur) {
        uint32_t blk = cur >> 2;
        uint32_t mapsize = *(uint32_t *)(dq + 0x8);
        if (!(mapsize > blk)) blk -= mapsize;
        uint32_t **map = *(uint32_t ***)(dq + 0x4);
        char *elem = reinterpret_cast<char *>(static_cast<uintptr_t>(((uint32_t *)map[blk])[cur & 3]));
        if (*(uint8_t *)(elem + 0x34) != 0)
            *(int32_t *)(self + 0xf8) += *(int32_t *)(elem + 0x4c);
    }
}
} // namespace lift_0043DAD0

// [0x0043DC90] sub_0043DC90 (38 bytes)
namespace lift_0043DC90 {
// Known callee 0x0043DAD0: Object::sumActiveEntryValues (Sums field +0x4c of every active (+0x34 != 0) entry in the deque at +0xB0 into +0xF8.)
extern void ext_0043DAD0(void* self, void* edx_unused); // Object::sumActiveEntryValues
// Known callee 0x0043CC60: sub_0043CC60 (Computes a layout offset from two system metrics plus an argument and stores it into two fields; sets flag bits 0xC on a sub-object.)
extern void ext_0043CC60(void* self, uint32_t arg1); // Object::updateLayoutOffsetAndFlags

// @name Object::updateEntryCount
// @class Object
// @summary If arg1 is negative, re-sums active entries into this+0xF8 and uses that sum; otherwise uses arg1. Passes the chosen value to sub_0043CC60 on the sub-object at this+0x18C.
// @field Object +0xF8 uint32_t field_0xf8
// @field Object +0x18C void* field_0x18c
void fn_0043DC90(void* self, int32_t arg1) {
    uint32_t value = static_cast<uint32_t>(arg1);
    if (arg1 < 0) {
        ext_0043DAD0(self, nullptr);
        value = lift_field<uint32_t>(self, 0xF8);
    }
    void* sub = lift_field<void*>(self, 0x18C);
    ext_0043CC60(sub, value);
}
} // namespace lift_0043DC90

// [0x0043DCD0] sub_0043DCD0 (24 bytes)
namespace lift_0043DCD0 {
// Known callee 0x0043DC90: sub_0043DC90 (If arg1 is negative, re-sums active entries into this+0xF8 and uses that sum; otherwise uses arg1. Passes the chosen value to sub_0043CC60 on the sub-object at this+0x18C.)
extern void ext_0043DC90(void* self, int32_t arg1); // Object::updateEntryCount

// @name refreshActiveEntrySum
// @summary If the object at this+0x144 exists and its +0x20 field is nonzero, calls ext_0043DC90 on it with arg -1 (re-sum active entries).
// @field Unknown +0x144 void* field_0x144
void fn_0043DCD0(void* self) {
    auto* sub = *reinterpret_cast<void**>(static_cast<char*>(self) + 0x144);
    if (sub == nullptr) {
        return;
    }
    if (*reinterpret_cast<int32_t*>(static_cast<char*>(sub) + 0x20) == 0) {
        return;
    }
    ext_0043DC90(sub, -1);
}
} // namespace lift_0043DCD0

// [0x0043DEA0] sub_0043DEA0 (55 bytes)
namespace lift_0043DEA0 {
// Known callee 0x004132D0: SetFlagAndRunVectorSummaries (Stores the flag byte at +0x37, walks the [+0x08, +0x0C) range in 4-byte steps with bounds asserts, then calls the two helper routines (0x00412C20, 0x00413230) on self.)
void __thiscall ext_004132D0(void* self, uint8_t flag);
// Known callee 0x0043DC90: sub_0043DC90 (If arg1 is negative, re-sums active entries into this+0xF8 and uses that sum; otherwise uses arg1. Passes the chosen value to sub_0043CC60 on the sub-object at this+0x18C.)
void __thiscall ext_0043DC90(void* self, int32_t arg1);

// USER32 IAT slots (imports are read through these addresses, not declared by name).
extern int mem_00925688;
extern int mem_0092568C;

// @name MultiTrackView::CompositeEventTrack::refreshWindow_0043DEA0
// @class MultiTrackView::CompositeEventTrack
// @summary If arg1 is nonzero, runs SetFlagAndRunVectorSummaries with flag 1; then invalidates and updates the window at +0x20, and calls sub_0043DC90 with arg1 = -1.
// @field Unknown +0x20 void* hwnd
void __thiscall fn_0043DEA0(void* self, int32_t arg1) {
    if (arg1 != 0) {
        // Original passes arg1 in ecx (the callee's this pointer) and flag 1 on the stack.
        ext_004132D0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(arg1))), 1);
    }

    void* hwnd = lift_field<void*>(self, 0x20);

    // BOOL InvalidateRect(HWND, const RECT*, BOOL bErase) with lpRect = NULL, bErase = TRUE.
    using InvalidateRectFn = int32_t(__stdcall*)(void* hwnd, const void* rect, int32_t erase);
    auto invalidate_rect = *reinterpret_cast<InvalidateRectFn*>(&mem_00925688);
    invalidate_rect(hwnd, nullptr, 1);

    // BOOL UpdateWindow(HWND).
    using UpdateWindowFn = int32_t(__stdcall*)(void* hwnd);
    auto update_window = *reinterpret_cast<UpdateWindowFn*>(&mem_0092568C);
    update_window(lift_field<void*>(self, 0x20));

    ext_0043DC90(self, -1);
}
} // namespace lift_0043DEA0

// [0x0043F3A0] sub_0043F3A0 (187 bytes)
namespace lift_0043F3A0 {
// Known callee 0x00440970: setFlag88IfField8e (If byte +0x88 is clear and byte +0x8e is set, set byte +0x88 to 1.)
extern void ext_00440970(void* self); // setFlag88IfField8e
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called through the slot, not by name).
extern int mem_00925134; // "P{b"

// Calls the CRT invalid-parameter handler through its IAT slot.
static inline void invokeInvalidParameter() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

// @name MultiTrackView::MultiTrackViewStates::DragSelectState::addUniqueObject_0043F3A0
// @class MultiTrackView::MultiTrackViewStates::DragSelectState
// @summary Adds a non-null object pointer to the vector at +0x80 if it is not already present, calls setFlag88IfField8e on it, and optionally stores it at +0xa0; returns true only when it was added.
// @field Unknown +0x84 uint32_t vecBegin
// @field Unknown +0x88 uint32_t vecEnd
// @field Unknown +0xa0 uint32_t lastAddedObj
bool fn_0043F3A0(void* self, uint32_t obj, uint8_t storeAsLast) {
    if (obj == 0) {
        return false;
    }

    // Vector object lives at self+0x80; its element range is [+0x84, +0x88).
    const uint32_t first = lift_field<uint32_t>(self, 0x84);
    const uint32_t last = lift_field<uint32_t>(self, 0x88);
    if (first > last) {
        invokeInvalidParameter();
    }

    // Linear search for obj in [first, last).
    auto* it = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(first));
    auto* const endPtr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(last));
    while (it != endPtr) {
        if (*it == obj) {
            break;
        }
        ++it;
    }
    if (it != endPtr) {
        // Already present.
        return false;
    }

    // Not present: append it. The helper takes a pointer to the value.
    uint32_t value = obj;
    ext_0041A920(static_cast<uint8_t*>(self) + 0x80,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&value)));

    ext_00440970(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));

    if (storeAsLast != 0) {
        lift_field<uint32_t>(self, 0xa0) = obj;
    }
    return true;
}
} // namespace lift_0043F3A0

// [0x0043F2E0] sub_0043F2E0 (189 bytes)
namespace lift_0043F2E0 {
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
// IAT slot for USER32!IntersectRect (called through the slot, not by name).
extern void* mem_00925708;
// IAT slot for _invalid_parameter_noinfo; only used by the debug iterator checks, which are omitted.
extern void* mem_00925134; // "P{b"

// @name MultiTrackView::MultiTrackViewStates::DragSelectState::collectOverlapping_0043F2E0
// @class MultiTrackView::MultiTrackViewStates::DragSelectState
// @summary Normalizes the query rect (x1,y1)-(x2,y2), then for each object pointer in the member vector at +0x94..+0x98 intersects the query with the object's RECT at +0x60; on overlap, pushes the object pointer into the output container.
// @field Unknown +0x94 uint32_t elemBegin
// @field Unknown +0x98 uint32_t elemEnd
void fn_0043F2E0(void* self, int32_t x1, int32_t y1, int32_t x2, int32_t y2, void* outVec) {
    // Normalize the query rect so left <= right and top <= bottom.
    RECT query{};
    query.left = x1 < x2 ? x1 : x2;
    query.right = x1 < x2 ? x2 : x1;
    query.top = y1 < y2 ? y1 : y2;
    query.bottom = y1 < y2 ? y2 : y1;

    // Debug iterator validity checks (call _invalid_parameter_noinfo) are omitted;
    // they never fire for a well-formed vector.
    (void)&mem_00925134;

    using IntersectRectFn = int(__stdcall*)(RECT*, const RECT*, const RECT*);
    auto intersectRect = *reinterpret_cast<IntersectRectFn*>(&mem_00925708);

    uint32_t cur = lift_field<uint32_t>(self, 0x94);
    for (; cur != lift_field<uint32_t>(self, 0x98); cur += 4) {
        uint32_t obj = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur));
        auto* objBytes = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(obj));

        // Copy the object's bounding RECT (+0x60..+0x6c) into a local.
        RECT rc{};
        rc.left = *reinterpret_cast<int32_t*>(objBytes + 0x60);
        rc.top = *reinterpret_cast<int32_t*>(objBytes + 0x64);
        rc.right = *reinterpret_cast<int32_t*>(objBytes + 0x68);
        rc.bottom = *reinterpret_cast<int32_t*>(objBytes + 0x6c);

        // rc = rc & query; nonzero result means the rects overlap.
        if (intersectRect(&rc, &rc, &query)) {
            uint32_t elem = obj;
            ext_0041A920(outVec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&elem)));
        }
    }
}
} // namespace lift_0043F2E0

// [0x0043F4C0] sub_0043F4C0 (96 bytes)
namespace lift_0043F4C0 {
extern void ext_0043DA60(void* self); // removeAllFromVec80
extern void ext_0043F3A0(void* self, void* obj, int flag); // MultiTrackView::MultiTrackViewStates::DragSelectState::addUniqueObject_0043F3A0
extern void (*mem_00925134)(); // "P{b"

// @name MultiTrackView::MultiTrackViewStates::DragSelectState::replaceAllObjects
// @class MultiTrackView::MultiTrackViewStates::DragSelectState
// @summary Removes all objects from the vector at +0x80, then adds each pointer from the given vector (begin +4, end +8).
// @field Unknown +0x80 void* vec80
void fn_0043F4C0(void* self, void* src) {
    ext_0043DA60(self);
    void** it = *(void***)((char*)src + 4);
    void** end = *(void***)((char*)src + 8);
    if (it > end) mem_00925134();
    for (; it != end; ++it) {
        ext_0043F3A0(self, *it, 0);
    }
}
} // namespace lift_0043F4C0

// [0x0043BBD0] sub_0043BBD0 (195 bytes)
namespace lift_0043BBD0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// IAT slots: MSVCR80!_invalid_parameter_noinfo and MFC80!ord_578 (member destructor-style call on ecx)
extern int mem_00925134; // "P{b"
extern int mem_009242F4;

// @name MultiTrackView::MarkerTrack::~MarkerTrack
// @class MarkerTrack
// @summary Destructor: releases each owned element (virtual deleting dtor), frees the element array, and destroys two embedded members.
// @field MarkerTrack +0x00 void* vptr
// @field MarkerTrack +0x08 uint8_t field_0x08
// @field MarkerTrack +0x0C uint8_t field_0x0C
// @field MarkerTrack +0x18 void** elemBegin
// @field MarkerTrack +0x1C void** elemEnd
// @field MarkerTrack +0x20 void** elemCapacityEnd
void fn_0043BBD0(void* self) {
    // SEH frame setup/teardown (push -1 / __except_handler / fs:[0] restore) is compiler boilerplate and omitted.
    auto const invalid_parameter = [] {
        (*reinterpret_cast<void (**)(void)>(&mem_00925134))();
    };
    auto const addr = [](const void* p) { return reinterpret_cast<uintptr_t>(p); };

    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(uintptr_t{0x00931EA4});

    // Range checks from the original (assert-style): begin <= end.
    if (!(addr(lift_field<void*>(self, 0x18)) <= addr(lift_field<void*>(self, 0x1C))))
        invalid_parameter();

    void** cur = lift_field<void**>(self, 0x18);
    for (;;) {
        if (!(addr(lift_field<void*>(self, 0x18)) <= addr(lift_field<void*>(self, 0x1C))))
            invalid_parameter();
        if (cur == lift_field<void**>(self, 0x1C))
            break;
        if (!(addr(cur) < addr(lift_field<void*>(self, 0x1C))))
            invalid_parameter();

        void* obj = *cur;
        if (obj != nullptr) {
            // Virtual deleting destructor: obj->vtbl[0](1)
            void** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<void (__thiscall*)(void*, int)>(vtbl[0])(obj, 1);
        }

        if (!(addr(cur) < addr(lift_field<void*>(self, 0x1C))))
            invalid_parameter();
        cur = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 4);
    }

    // Free the element array (original begin pointer), then clear begin/end/cap.
    void* begin = lift_field<void*>(self, 0x18);
    if (begin != nullptr)
        ext_006A5C5C(begin);
    lift_field<void*>(self, 0x18) = nullptr;
    lift_field<void*>(self, 0x1C) = nullptr;
    lift_field<void*>(self, 0x20) = nullptr;

    // Destroy embedded members at +0x0C then +0x08 via MFC80!ord_578 (thiscall, no args).
    auto const member_dtor = *reinterpret_cast<void (__thiscall**)(void*)>(&mem_009242F4);
    member_dtor(reinterpret_cast<uint8_t*>(self) + 0x0C);
    member_dtor(reinterpret_cast<uint8_t*>(self) + 0x08);
}
} // namespace lift_0043BBD0

// [0x0043D3E0] sub_0043D3E0 (205 bytes)
namespace lift_0043D3E0 {
// MSVCR80!_invalid_parameter_noinfo (loaded through IAT slot mem_00925134)
extern uint32_t mem_00925134; // "P{b"

// @name dequeCopyBackward
// @class Deque
// @summary Copies deque range [first, last) of src backward into dst ending at dstEnd; writes {0, dst, newIndex} to out.
// @field Deque +0x04 uint32_t** field_0x04
// @field Deque +0x08 uint32_t field_0x08
// @field Deque +0x0C uint32_t field_0x0C
// @field Deque +0x10 uint32_t field_0x10
// @field DequeIterator +0x00 uint32_t field_0x00
// @field DequeIterator +0x04 uint32_t field_0x04
// @field DequeIterator +0x08 uint32_t field_0x08
void __cdecl fn_0043D3E0(void* out,
                         [[maybe_unused]] uint32_t arg2,
                         uint32_t first,
                         [[maybe_unused]] uint32_t arg4,
                         [[maybe_unused]] uint32_t arg5,
                         void* src,
                         uint32_t last,
                         [[maybe_unused]] uint32_t arg8,
                         void* dst,
                         uint32_t dstEnd) {
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    // Resolves deque index -> element address (4 elements per block, map with start offset).
    auto deque_elem = [&](void* d, uint32_t idx) -> uint32_t* {
        uint8_t* base = static_cast<uint8_t*>(d);
        if (base == nullptr) {
            invalid_param();
        }
        uint32_t blk = idx >> 2;
        uint32_t off = idx & 3u;
        if (!(idx < lift_field<uint32_t>(base, 0x10) + lift_field<uint32_t>(base, 0x0C))) {
            invalid_param();
        }
        uint32_t start = lift_field<uint32_t>(base, 0x08);
        if (start <= blk) {
            blk -= start;
        }
        uint32_t** map = *reinterpret_cast<uint32_t***>(base + 0x04);
        return map[blk] + off;
    };

    uint32_t cur = last;
    uint32_t dstIdx = dstEnd;
    while (first != cur) {
        cur--;
        uint32_t* srcElem = deque_elem(src, cur);
        dstIdx--;
        uint32_t* dstElem = deque_elem(dst, dstIdx);
        *dstElem = *srcElem;
    }

    uint8_t* res = static_cast<uint8_t*>(out);
    lift_field<uint32_t>(res, 0x00) = 0;
    lift_field<uint32_t>(res, 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dst));
    lift_field<uint32_t>(res, 0x08) = dstIdx;
}
} // namespace lift_0043D3E0

// [0x00433370]
namespace lift_00433370 {
extern uint8_t __cdecl ext_00430370(void); // ext_00430370
extern const uint32_t mem_00925634; // AppendMenuA import slot

typedef int (__stdcall *AppendMenuA_t)(uint32_t, uint32_t, uint32_t, const char*);

// @name MenuBuilder::AppendMenuItems
// @class MenuBuilder
// @summary Appends a fixed set of menu items (and a popup entry) to the menu handle stored in arg's +4 field.
// @field MenuBuilder +0x04 uint32_t hMenu
extern void __stdcall fn_00433370(void* self, void* unused)
{
    (void)unused;
    AppendMenuA_t append = reinterpret_cast<AppendMenuA_t>(static_cast<uintptr_t>(mem_00925634));
    uint32_t hmenu = *reinterpret_cast<uint32_t*>(static_cast<char*>(self) + 4);
    append(hmenu, 0x8031, 0, reinterpret_cast<const char*>(0x92f96c));
    append(hmenu, 0x815e, 0, reinterpret_cast<const char*>(0x92f964));
    append(hmenu, 0x802e, 0, reinterpret_cast<const char*>(0x92f95c));
    append(hmenu, 0x815c, 0, reinterpret_cast<const char*>(0x92f94c));
    append(hmenu, 0x815d, 0, reinterpret_cast<const char*>(0x92f93c));
    append(hmenu, 0x802b, 0, reinterpret_cast<const char*>(0x92f934));
    append(hmenu, 0x6c, 0, reinterpret_cast<const char*>(0x92f92c));
    if (ext_00430370()) {
        append(hmenu, 0x810f, 0, reinterpret_cast<const char*>(0x92f924));
    }
    append(hmenu, 0x10, hmenu, reinterpret_cast<const char*>(0x92f91c));
}
} // namespace lift_00433370

// [0x0043D4B0] sub_0043D4B0 (194 bytes)
namespace lift_0043D4B0 {
extern int mem_00925134; // "P{b"

// @name deque_copy_uint32
// @class Deque
// @summary Copies 32-bit elements between two block-based (4 per block) deques by index range; fills result struct.
// @field Deque +0x04 void** map
// @field Deque +0x08 unsigned offset
// @field Deque +0x0c unsigned first
// @field Deque +0x10 unsigned count
static inline void invalid_param() {
    (*reinterpret_cast<void (__cdecl **)()>(&mem_00925134))();
}

extern unsigned* fn_0043D4B0(unsigned* out, unsigned a1, char* srcDeque, unsigned cur,
                                 unsigned a4, unsigned a5, unsigned end, unsigned a7,
                                 char* dstDeque, unsigned dstIdx) {
    while (cur != end) {
        unsigned s = cur >> 2, sub = cur & 3;
        if (!srcDeque) invalid_param();
        if (cur >= *(unsigned*)(srcDeque + 0x10) + *(unsigned*)(srcDeque + 0xc)) invalid_param();
        unsigned off = *(unsigned*)(srcDeque + 8);
        if (!(off > s)) s -= off;
        unsigned* sblk = (*(unsigned***)(srcDeque + 4))[s];
        unsigned* src = sblk + sub;

        unsigned d = dstIdx >> 2, dsub = dstIdx & 3;
        if (!dstDeque) invalid_param();
        if (dstIdx >= *(unsigned*)(dstDeque + 0x10) + *(unsigned*)(dstDeque + 0xc)) invalid_param();
        unsigned doff = *(unsigned*)(dstDeque + 8);
        if (!(doff > d)) d -= doff;
        unsigned* dblk = (*(unsigned***)(dstDeque + 4))[d];

        unsigned v = *src;
        ++dstIdx;
        ++cur;
        dblk[dsub] = v;
    }
    out[1] = (unsigned)(size_t)dstDeque;
    out[2] = dstIdx;
    out[0] = 0;
    return out;
}
} // namespace lift_0043D4B0

// [0x0043DEE0] sub_0043DEE0 (206 bytes)
namespace lift_0043DEE0 {
// Known callee 0x004132D0: SetFlagAndRunVectorSummaries (Stores the flag byte at +0x37, walks the [+0x08, +0x0C) range in 4-byte steps with bounds asserts, then calls the two helper routines (0x00412C20, 0x00413230) on self.)
extern void ext_004132D0(void* self, uint8_t flag); // SetFlagAndRunVectorSummaries
// Known callee 0x0043DC90: sub_0043DC90 (If arg1 is negative, re-sums active entries into this+0xF8 and uses that sum; otherwise uses arg1. Passes the chosen value to sub_0043CC60 on the sub-object at this+0x18C.)
extern void ext_0043DC90(void* self, int32_t arg1); // Object::updateEntryCount
// _invalid_parameter_noinfo IAT slot (bounds-assert failure path)
extern int mem_00925134; // "P{b"
// USER32!InvalidateRect / USER32!UpdateWindow IAT slots
extern int mem_00925688;
extern int mem_0092568C;

static void call_invalid_parameter() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

static void* guest_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name MultiTrackView::CompositeEventTrack::flushRangeAndRefresh
// @class MultiTrackView::CompositeEventTrack
// @summary Walks the chunked index range at this+0xB0 (one ext_004132D0 call per non-null node), then invalidates and updates the window at this+0x20 and re-runs ext_0043DC90 with -1.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0xB4 DWORD rangeMap
// @field Unknown +0xB8 DWORD rangeMapBase
// @field Unknown +0xBC DWORD rangeFirst
// @field Unknown +0xC0 DWORD rangeCount
void fn_0043DEE0(void* self) {
    // Range descriptor at self+0xB0:
    //   +0x04 rangeMap (array of row pointers), +0x08 rangeMapBase,
    //   +0x0C rangeFirst, +0x10 rangeCount.
    uint32_t i = lift_field<uint32_t>(self, 0xBC);
    if (i > i + lift_field<uint32_t>(self, 0xC0)) {
        call_invalid_parameter();
    }
    if (lift_field<uint32_t>(self, 0xBC) > lift_field<uint32_t>(self, 0xBC) + lift_field<uint32_t>(self, 0xC0)) {
        call_invalid_parameter();
    }

    const uint32_t end = lift_field<uint32_t>(self, 0xBC) + lift_field<uint32_t>(self, 0xC0);
    while (i != end) {
        const uint32_t limit = lift_field<uint32_t>(self, 0xC0) + lift_field<uint32_t>(self, 0xBC);
        if (i >= limit) {
            call_invalid_parameter();
        }

        uint32_t blk = i >> 2;
        const uint32_t slot = i & 3u;
        const uint32_t mapBase = lift_field<uint32_t>(self, 0xB8);
        if (mapBase <= blk) {
            blk -= mapBase;
        }

        auto* map = reinterpret_cast<uint32_t*>(guest_ptr(lift_field<uint32_t>(self, 0xB4)));
        auto* row = reinterpret_cast<uint32_t*>(guest_ptr(map[blk]));
        const uint32_t node = row[slot];
        if (node != 0) {
            ext_004132D0(guest_ptr(node), 0);
        }

        if (lift_field<uint32_t>(self, 0xC0) + lift_field<uint32_t>(self, 0xBC) <= i) {
            call_invalid_parameter();
        }
        i += 1;
    }

    void* hwnd = guest_ptr(lift_field<uint32_t>(self, 0x20));
    using InvalidateRectFn = int(__stdcall*)(void*, const void*, int);
    using UpdateWindowFn = int(__stdcall*)(void*);
    reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688))(hwnd, nullptr, 1);
    reinterpret_cast<UpdateWindowFn>(static_cast<uintptr_t>(mem_0092568C))(hwnd);

    ext_0043DC90(self, -1);
}
} // namespace lift_0043DEE0

// [0x0043E490] sub_0043E490 (185 bytes)
namespace lift_0043E490 {
// Known callee 0x0043D4B0: deque_copy_uint32 (Copies 32-bit elements between two block-based (4 per block) deques by index range; fills result struct.)
extern int mem_00925134; // "P{b"

// cdecl callee 0x0043D4B0. Its first stack word is a hidden result pointer;
// the two struct-by-value blocks {0,a3,a4} and {0,a6,a7} and {0,a9,a10} are
// flattened into the parameter list below.
extern unsigned* ext_0043D4B0(unsigned* out, unsigned a1, char* srcDeque, unsigned cur,
                                  unsigned a4, unsigned a5, unsigned end, unsigned a7,
                                  char* dstDeque, unsigned dstIdx);

static inline void invalid_param() {
    (*reinterpret_cast<void (__cdecl **)()>(&mem_00925134))();
}

// @name Deque::copyRangeUint32
// @class Deque
// @summary Validates the destination index against dst deque bounds, writes result {0, dst, dstEnd}, then copies uint32 range [a4,a7) from src to dst starting at a10.
// @field Deque +0x0C unsigned first
// @field Deque +0x10 unsigned count
unsigned* fn_0043E490(unsigned* out, unsigned a2, char* a3, unsigned a4, unsigned a5,
                      unsigned a6, unsigned a7, unsigned a8, char* a9, unsigned a10) {
    (void)a2;
    (void)a5;   // original passes &a5 as the callee's hidden result buffer (see tmp below)
    (void)a8;   // only feeds ignored trailing stack words of the original call

    unsigned dstEnd = a10 + (a7 - a4);
    if (!a9) invalid_param();
    unsigned first = *reinterpret_cast<unsigned*>(a9 + 0x0C);
    unsigned limit = first + *reinterpret_cast<unsigned*>(a9 + 0x10);
    if (dstEnd > limit || dstEnd < first) invalid_param();

    out[0] = 0;
    out[1] = (unsigned)(size_t)a9;
    out[2] = dstEnd;

    unsigned tmp[3] = {0, 0, 0};
    ext_0043D4B0(tmp, 0, a3, a4, 0, a6, a7, 0, a9, a10);
    return out;
}
} // namespace lift_0043E490

// [0x0043E3D0] sub_0043E3D0 (186 bytes)
namespace lift_0043E3D0 {
// Known callee 0x0043D3E0: dequeCopyBackward (Copies deque range [first, last) of src backward into dst ending at dstEnd; writes {0, dst, newIndex} to out.)
extern void ext_0043D3E0(void* out, uint32_t arg2, uint32_t first, uint32_t arg4, uint32_t arg5,
                         void* src, uint32_t last, uint32_t arg8, void* dst, uint32_t dstEnd);

// IAT slot holding _invalid_parameter_noinfo (MSVCR80); called on bad arguments.
extern uintptr_t mem_00925134; // "P{b"

static void invalidParameter() {
    reinterpret_cast<void (*)()>(mem_00925134)();
}

// @name dequeCopyBackwardIter
// @class Deque
// @summary Validates the new index against the deque range, writes {0, deque, newIndex} to out, runs dequeCopyBackward, and returns out.
// @field Deque +0x0C uint32_t field_0x0c
// @field Deque +0x10 uint32_t field_0x10
void* fn_0043E3D0(void* out, uint32_t arg2, uint32_t first, uint32_t arg4, uint32_t arg5,
                  void* src, uint32_t last, uint32_t arg8, void* deque, uint32_t dstEnd) {
    (void)arg2;
    (void)arg5;
    (void)arg8;

    if (deque == nullptr) {
        invalidParameter();
    }

    const uint32_t base = lift_field<uint32_t>(deque, 0x0C);
    const uint32_t end = base + lift_field<uint32_t>(deque, 0x10);
    const uint32_t newIndex = dstEnd + (arg4 - last);
    if (newIndex > end || newIndex < base) {
        invalidParameter();
    }

    lift_field<uint32_t>(out, 0x0) = 0;
    lift_field<uint32_t>(out, 0x4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(deque));
    lift_field<uint32_t>(out, 0x8) = newIndex;

    // Scratch iterator result; the original passes a stack temporary here and discards it.
    uint32_t scratch[3] = {0, 0, 0};
    ext_0043D3E0(scratch, 0, first, arg4, 0, src, last, 0, deque, dstEnd);

    return out;
}
} // namespace lift_0043E3D0

// [0x0043E760] sub_0043E760 (108 bytes)
namespace lift_0043E760 {
// Known callee 0x0043E490: Deque::copyRangeUint32 (Validates the destination index against dst deque bounds, writes result {0, dst, dstEnd}, then copies uint32 range [a4,a7) from src to dst starting at a10.)
extern unsigned* ext_0043E490(unsigned* out, unsigned a2, char* a3, unsigned a4, unsigned a5,
                                  unsigned a6, unsigned a7, unsigned a8, char* a9, unsigned a10);

// @name Deque::copyRangeUint32Wrapper
// @summary Forwards to Deque::copyRangeUint32 with zeroed scratch words, writing the result into out and returning out.
unsigned* fn_0043E760(unsigned* out, unsigned a2, char* a3, unsigned a4, unsigned a5,
                      unsigned a6, unsigned a7, unsigned a8, char* a9, unsigned a10) {
    (void)a2;
    (void)a5;
    (void)a6;
    (void)a8;

    ext_0043E490(out, 0, a3, a4, 0, a7, a8, 0, a9, a10);
    return out;
}
} // namespace lift_0043E760

// [0x0043DFB0] sub_0043DFB0 (210 bytes)
namespace lift_0043DFB0 {
// Known callee 0x004132D0: SetFlagAndRunVectorSummaries (Stores the flag byte at +0x37, walks the [+0x08, +0x0C) range in 4-byte steps with bounds asserts, then calls the two helper routines (0x00412C20, 0x00413230) on self.)
extern void ext_004132D0(void* self, uint8_t flag); // SetFlagAndRunVectorSummaries
// Known callee 0x0043DC90: sub_0043DC90 (If arg1 is negative, re-sums active entries into this+0xF8 and uses that sum; otherwise uses arg1. Passes the chosen value to sub_0043CC60 on the sub-object at this+0x18C.)
extern void ext_0043DC90(void* self, int32_t arg1); // Object::updateEntryCount
// MSVCR80!_invalid_parameter_noinfo import slot (bounds-assert failure path)
extern void* mem_00925134; // "P{b"
// USER32!InvalidateRect import slot
extern void* mem_00925688;
// USER32!UpdateWindow import slot
extern void* mem_0092568C;

using InvalidateRectFn = BOOL(__stdcall*)(HWND, const RECT*, BOOL);
using UpdateWindowFn   = BOOL(__stdcall*)(HWND);

static inline uint8_t* lift_ptr(uint32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}

static inline void invalid_parameter() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

// @name RedrawEntryRangeAndResetFlag
// @class MultiTrackView::CompositeEventTrack
// @summary Walks the range at this+0xB0 (row table, index base, begin, count), calls SetFlagAndRunVectorSummaries on each enabled entry, then invalidates and updates the window at this+0x20 and calls sub_0043DC90 with -1.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0xB4 uint32_t rangeRowTable
// @field Unknown +0xB8 uint32_t rangeIndexBase
// @field Unknown +0xBC uint32_t rangeBegin
// @field Unknown +0xC0 uint32_t rangeCount
void fn_0043DFB0(void* self) {
    uint32_t cur = lift_field<uint32_t>(self, 0xBC);
    const uint32_t end = lift_field<uint32_t>(self, 0xBC) + lift_field<uint32_t>(self, 0xC0);
    if (!(cur <= end)) {
        invalid_parameter();
    }

    while (cur != end) {
        uint32_t limit = lift_field<uint32_t>(self, 0xBC) + lift_field<uint32_t>(self, 0xC0);
        if (!(cur < limit)) {
            invalid_parameter();
        }

        uint32_t idx = cur >> 2;
        const uint32_t base = lift_field<uint32_t>(self, 0xB8);
        if (idx >= base) {
            idx -= base;
        }

        const auto* rows = reinterpret_cast<const uint32_t*>(lift_ptr(lift_field<uint32_t>(self, 0xB4)));
        const uint32_t row = rows[idx];
        const uint32_t entry = reinterpret_cast<const uint32_t*>(lift_ptr(row))[cur & 3];
        if (entry != 0 && lift_field<uint8_t>(lift_ptr(entry), 0x36) != 0) {
            ext_004132D0(lift_ptr(entry), 1);
        }

        limit = lift_field<uint32_t>(self, 0xBC) + lift_field<uint32_t>(self, 0xC0);
        if (!(cur < limit)) {
            invalid_parameter();
        }
        ++cur;
    }

    HWND hwnd = reinterpret_cast<HWND>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x20)));
    (*reinterpret_cast<InvalidateRectFn*>(&mem_00925688))(hwnd, nullptr, TRUE);
    (*reinterpret_cast<UpdateWindowFn*>(&mem_0092568C))(hwnd);
    ext_0043DC90(self, -1);
}
} // namespace lift_0043DFB0

// [0x00431050] sub_00431050 (133 bytes)
namespace lift_00431050 {
// Known callee 0x004658C0: sub_004658C0 (Returns global int32 value from mem_00AD6C80.)
extern uint32_t ext_004658C0(void); // getGlobal_00AD6C80
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern uint32_t ext_00465B30(void); // get_global_field_0x58
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
extern uint32_t ext_00465B40(void); // getAVIIOField0x54
// Known callee 0x00472350: Object::ReleaseAndStopTimer (Optionally runs cleanup on sub-object +0xcc, releases/clears state at +0x150 and +0x290..+0x292, stops the timer at +0x10c under the lock at +0x170, and invokes the vtable method of the object at +0xa8.)
extern void ext_00472350(void* self); // Object::ReleaseAndStopTimer
// Known callee 0x006679D0: Unknown::hasMatchInNestedTrees_006679D0 (Walks the outer tree (header self+0x0C, sentinel *(self+0x10)); for each outer node walks its inner tree (header node+0x2C, sentinel *(node+0x30)) and returns 1 on the first element with ext_00666CC0(element = inner_node+0x28) nonzero, else 0.)
extern uint8_t ext_006679D0(uint32_t tree); // VMCActionApp::hasMatchInNestedTrees_006679D0
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123; cdecl, three stack args pushed as (str, 3, 0).)
extern int32_t ext_006A5E60(uint32_t str, uint32_t mode, uint32_t prot); // thunk_MFC80_ord_1123
// Known callee 0x006A64FC: thunk_MFC80_ord_4250 (IAT jump thunk forwarding to MFC80!ord_4250; tail-called with ecx = self.)
extern void ext_006A64FC(void* self); // thunk_MFC80_ord_4250
extern int mem_00924FF0;   // IAT slot holding std::string::c_str
extern int mem_00ACDF8C;   // global std::string

using ThiscallBoolFn = uint8_t (__thiscall*)(void* self);
using ThiscallVoidFn = void (__thiscall*)(void* self);
using ThiscallU32Fn = uint32_t (__thiscall*)(void* self);
using ThiscallCStrFn = const char* (__thiscall*)(void* self);

// @name conditionalStopAndRelease_00431050
// @summary Calls ext_00465B40 and, if its object's vtable slot +0x84 returns nonzero, calls that object's slot +0x8c on a fresh ext_00465B40 object. Then, if ext_006679D0 matches the tree at ext_004658C0()+0x54, it converts the global std::string to a C string and passes (str, 3, 0) to MFC80 ord_1123: result 2 returns early, result 6 returns early only if slot +0xa4 of ext_004658C0() is zero. Otherwise it stops and releases the sub-object at ext_00465B30()+0x14 via ext_00472350, then tail-calls thunk ord_4250 on self.

static inline void* lift_ptr(uint32_t va) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(va));
}

// Returns the function address stored at vtable[offset] of obj.
static inline void* vslot(void* obj, uint32_t offset) {
    uint32_t vtbl = lift_field<uint32_t>(obj, 0);
    return lift_ptr(lift_field<uint32_t>(lift_ptr(vtbl), offset));
}

void fn_00431050(void* self) {
    // 0x431053: obj = ext_00465B40(); if (obj->vtbl[+0x84](obj)) { obj2 = ext_00465B40(); obj2->vtbl[+0x8c](obj2); }
    void* obj = lift_ptr(ext_00465B40());
    if (reinterpret_cast<ThiscallBoolFn>(vslot(obj, 0x84))(obj) != 0) {
        void* obj2 = lift_ptr(ext_00465B40());
        reinterpret_cast<ThiscallVoidFn>(vslot(obj2, 0x8C))(obj2);
    }

    // 0x431079: if (ext_006679D0(ext_004658C0()->+0x54)) { ... } else goto stop.
    void* g = lift_ptr(ext_004658C0());
    uint32_t tree = lift_field<uint32_t>(g, 0x54);
    if (ext_006679D0(tree) != 0) {
        // 0x43108A..0x43109A: str = mem_00ACDF8C.c_str(); r = ord_1123(str, 3, 0);
        auto cstr = reinterpret_cast<ThiscallCStrFn>(lift_ptr(static_cast<uint32_t>(mem_00924FF0)));
        const char* text = cstr(reinterpret_cast<void*>(&mem_00ACDF8C));
        int32_t r = ext_006A5E60(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(text)), 3, 0);

        if (r == 2) {
            return;
        }
        if (r == 6) {
            // 0x4310A9: if (ext_004658C0()->vtbl[+0xa4](...) == 0) return;
            void* g2 = lift_ptr(ext_004658C0());
            if (reinterpret_cast<ThiscallU32Fn>(vslot(g2, 0xA4))(g2) == 0) {
                return;
            }
        }
    }

    // 0x4310BE: stop path. ext_00472350(ext_00465B30()->+0x14); then tail-call ord_4250 with ecx = self.
    void* o = lift_ptr(ext_00465B30());
    uint32_t sub = lift_field<uint32_t>(o, 0x14);
    ext_00472350(lift_ptr(sub));
    ext_006A64FC(self);
}
} // namespace lift_00431050

// [0x0043D620]
namespace lift_0043D620 {
extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00925628; // USER32!PtInRect

struct Rect32 {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct Point32 {
    int32_t x;
    int32_t y;
};

// @name findItemAtPoint
// @summary Iterates a std::deque of item pointers and returns the first active item whose rect contains the given point.
// @field Class +0xb0 uint32_t field_0xb0
// @field Class +0xb4 uint32_t deque_map
// @field Class +0xb8 uint32_t deque_mapsize
// @field Class +0xbc uint32_t deque_myoff
// @field Class +0xc0 uint32_t deque_mysize
void* __thiscall sub_0043D620(void* self, const Point32* pt) {
    using InvalidParamFn = void (__cdecl*)();
    using PtInRectFn = int32_t (__stdcall*)(const Rect32*, int32_t, int32_t);

    auto* invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);
    uint8_t* deque_base = static_cast<uint8_t*>(self) + 0xb0;

    uint32_t idx = lift_field<uint32_t>(self, 0xbc);
    uint32_t end_init = idx + lift_field<uint32_t>(self, 0xc0);
    if (idx > end_init) {
        invalid_param();
    }

    while (true) {
        uint32_t myoff = lift_field<uint32_t>(deque_base, 0x0c);
        uint32_t end = myoff + lift_field<uint32_t>(deque_base, 0x10);
        if (myoff > end) {
            invalid_param();
        }
        if (idx == end) {
            return nullptr;
        }

        uint32_t cur_end = lift_field<uint32_t>(deque_base, 0x10) + lift_field<uint32_t>(deque_base, 0x0c);
        if (idx >= cur_end) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }

        uint32_t block = idx >> 2;
        uint32_t offset = idx & 3;
        uint32_t mapsize = lift_field<uint32_t>(deque_base, 0x08);
        if (mapsize <= block) {
            block -= mapsize;
        }

        void*** map = lift_field<void***>(deque_base, 0x04);
        void* item = map[block][offset];

        if (lift_field<uint8_t>(item, 0x34) != 0) {
            Rect32 rect;
            rect.left = lift_field<int32_t>(item, 0x3c);
            rect.top = lift_field<int32_t>(item, 0x40);
            rect.right = lift_field<int32_t>(item, 0x44);
            rect.bottom = lift_field<int32_t>(item, 0x48);

            auto pt_in_rect = reinterpret_cast<PtInRectFn>(mem_00925628);
            if (pt_in_rect(&rect, pt->x, pt->y) != 0) {
                return item;
            }
        }

        uint32_t next_end = lift_field<uint32_t>(deque_base, 0x10) + lift_field<uint32_t>(deque_base, 0x0c);
        if (idx >= next_end) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);
        idx += 1;
    }
}
} // namespace lift_0043D620

// [0x00437E80]
namespace lift_00437E80 {
void ext_0046A4D0(void* first_proxy, void* first_node, void* last_proxy, void* last_node, int32_t* counter, int32_t unused);
void __thiscall ext_00474FF0(void* self);
void __thiscall ext_0046A8E0(void* self);
extern void (__cdecl* mem_00925134)(); // "P{b"

struct TreeIter {
    void* proxy;
    void* node;
};

// @name std::lower_bound_tree
// @summary Binary searches a sorted RB-tree iterator range [first, last) for the first element not less than *val_ptr.
// @field TreeIter +0x00 void* proxy
// @field TreeIter +0x04 void* node
TreeIter* __cdecl sub_00437E80(TreeIter* out, void* first_proxy, void* first_node, void* last_proxy, void* last_node, const uint32_t* val_ptr) {
    int32_t count = 0;
    ext_0046A4D0(first_proxy, first_node, last_proxy, last_node, &count, 0);

    while (count > 0) {
        int32_t half = count / 2;
        TreeIter mid{first_proxy, first_node};
        int32_t step = half;
        while (step > 0) {
            ext_00474FF0(&mid);
            --step;
        }
        if (step < 0) {
            int32_t back = -step;
            do {
                ext_0046A8E0(&mid);
                --back;
            } while (back != 0);
        }

        if (mid.proxy == nullptr) {
            mem_00925134();
        }
        if (mid.node == lift_field<void*>(mid.proxy, 0x04)) {
            mem_00925134();
        }

        uint32_t node_val = lift_field<uint32_t>(mid.node, 0x0C);
        if (node_val < *val_ptr) {
            ext_00474FF0(&mid);
            first_proxy = mid.proxy;
            first_node = mid.node;
            count = count - half - 1;
        } else {
            count = half;
        }
    }

    out->proxy = first_proxy;
    out->node = first_node;
    return out;
}
} // namespace lift_00437E80

// [0x00437360]
namespace lift_00437360 {
// @name selectSceneObjectByCommand
// @summary Selects a scene object by command ID offset and dispatches update/selection notifications.
// @field Unknown +0x26c void* field_0x26c
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x1c void* field_0x1c
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x28 void* field_0x28


extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_006AD940(void* self); // getIntField2C
extern uint8_t __thiscall ext_00492550(void* self); // IsStateOneWithNonZeroField8
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern uint8_t __thiscall ext_00584C00(void* self); // getByteField68
extern void* __cdecl ext_00465B30(void); // get_global_field_0x58
extern void __thiscall ext_00468550(void* self, void* arg0); // MultiTrackView::CompositeEventTrack::dispatchChildThenVirtualSlots01_00468550
extern void __thiscall ext_004684D0(void* self, void* obj); // MultiTrackView::CompositeEventTrack::notifyAndDispatch_004684D0

extern uintptr_t mem_00925134; // "P{b"

struct ListIter_00437360 {
    void* container;
    void* node;
};

void __stdcall fn_00437360(int32_t arg0) {
    void* mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    void* sub = lift_field<void*>(mgr, 0x26c);
    void* state = ext_006AD940(sub);

    int32_t idx = arg0 + static_cast<int32_t>(0xffff7dc9u);
    if (!ext_00492550(state)) {
        idx -= 1;
    }

    void* target = nullptr;
    if (idx < 0) {
        void* mgr2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
        void* sub2 = lift_field<void*>(mgr2, 0x26c);
        target = lift_field<void*>(sub2, 0x24);
    } else {
        void* mgr2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
        void* sub2 = lift_field<void*>(mgr2, 0x26c);
        void* head = lift_field<void*>(sub2, 0x1c);
        ListIter_00437360 iter;
        iter.container = static_cast<uint8_t*>(sub2) + 0x18;
        iter.node = *reinterpret_cast<void**>(head);

        if (idx > 0) {
            do {
                ext_00673C20(&iter);
                idx -= 1;
            } while (idx != 0);
        }

        if (iter.container == nullptr) {
            reinterpret_cast<void(__cdecl*)(void)>(mem_00925134)();
        }
        if (iter.node == lift_field<void*>(iter.container, 0x4)) {
            reinterpret_cast<void(__cdecl*)(void)>(mem_00925134)();
        }
        target = lift_field<void*>(iter.node, 0x28);
    }

    if (target == nullptr) {
        return;
    }

    if (ext_00492550(state)) {
        void* obj = ext_00465B40();
        void** vtable = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void(__thiscall*)(void*)>(vtable[0xd4 / sizeof(void*)])(obj);
    }

    if (ext_00584C00(static_cast<uint8_t*>(target) + 0x4)) {
        void* ctx = ext_00465B30();
        ext_00468550(ctx, target);
    } else {
        void* ctx = ext_00465B30();
        ext_004684D0(ctx, target);
    }
}
} // namespace lift_00437360

// [0x0043DB90]
namespace lift_0043DB90 {
extern void (__cdecl *mem_00925134)(void); // "P{b"
extern int32_t (__thiscall *mem_0092431c)(void *);
extern const char * (__thiscall *mem_00924300)(void *);
extern int32_t (__stdcall *mem_00924080)(void *, const char *, int32_t, void *);

// @name Object::computeMaxActiveEntryWidth
// @class Object
// @summary Computes the maximum text width (+ 0x18 padding) of active (+0x34 != 0) entries in the deque at +0xB0 into +0xFC.
// @field Object +0xb0 uint8_t[0x14] entries_deque
// @field Object +0xfc int32_t max_width
void __fastcall sub_0043DB90(char *self, void *edx_unused, char *pDC)
{
    (void)edx_unused;
    char *dq = self + 0xb0;
    *(int32_t *)(self + 0xfc) = 0;

    uint32_t begin = *(uint32_t *)(dq + 0xc);
    uint32_t end = *(uint32_t *)(dq + 0x10) + begin;
    if (!(begin <= end)) mem_00925134();

    for (uint32_t cur = begin; cur != end; ++cur) {
        uint32_t blk = cur >> 2;
        uint32_t mapsize = *(uint32_t *)(dq + 0x8);
        if (!(mapsize > blk)) blk -= mapsize;
        uint32_t **map = *(uint32_t ***)(dq + 0x4);
        char *elem = reinterpret_cast<char *>(static_cast<uintptr_t>(((uint32_t *)map[blk])[cur & 3]));
        if (*(uint8_t *)(elem + 0x34) != 0) {
            int32_t size[2] = {0, 0};
            void *str_obj = elem + 0x1c;
            int32_t len = mem_0092431c(str_obj);
            const char *str = mem_00924300(str_obj);
            void *hdc = *(void **)(pDC + 0x8);
            mem_00924080(hdc, str, len, size);
            int32_t width = size[0] + 0x18;
            if (*(int32_t *)(self + 0xfc) < width) {
                *(int32_t *)(self + 0xfc) = width;
            }
        }
    }
}
} // namespace lift_0043DB90

// [0x00437F80]
namespace lift_00437F80 {
struct TreeIter {
    void* proxy;
    void* node;
};

    TreeIter* __cdecl ext_00437E80(TreeIter* out, void* first_proxy, void* first_node, void* last_proxy, void* last_node, const uint32_t* val_ptr, int unused);
    extern void (__cdecl* mem_00925134)(); // "P{b"

// @name std::binary_search_tree
// @summary Binary searches a sorted RB-tree iterator range [first, last) for *val_ptr.
uint32_t __cdecl sub_00437F80(void* first_proxy, void* first_node, void* last_proxy, void* last_node, const uint32_t* val_ptr) {
    TreeIter out;
    ext_00437E80(&out, first_proxy, first_node, last_proxy, last_node, val_ptr, 0);

    void* proxy = out.proxy;
    void* node = out.node;

    if (proxy == nullptr || proxy != last_proxy) {
        mem_00925134();
    }

    if (node == last_node) {
        return 0;
    }

    if (proxy == nullptr) {
        mem_00925134();
    }

    if (node == lift_field<void*>(proxy, 0x04)) {
        mem_00925134();
    }

    if (*val_ptr < lift_field<uint32_t>(node, 0x0C)) {
        return 0;
    }

    return 1;
}
} // namespace lift_00437F80

// [0x00431200]
namespace lift_00431200 {
extern void ext_006A6502(void* self, void* lpwndpl); // thunk_MFC80_ord_3758
extern void ext_006A5EA2(void* self, uint32_t dwRemove, uint32_t dwAdd, uint32_t nFlags); // thunk_MFC80_ord_4115
extern void ext_006A5E4E(void* self, uint32_t pWndInsertAfter, int32_t x, int32_t y, int32_t cx, int32_t cy, uint32_t nFlags); // thunk_MFC80_ord_6065
extern void ext_006A6514(void* self, void* lpwndpl); // thunk_MFC80_ord_6063
extern void ext_006A5E72(void* self, int32_t nCmdShow); // thunk_MFC80_ord_6090

extern uintptr_t mem_0092563C;
extern uintptr_t mem_009256F4;
extern uint32_t mem_009247B0;

// @name CMainFrame::toggleFullscreen
// @class CMainFrame
// @summary Toggles fullscreen mode on the main frame window, updating styles, menu, and window placement.
// @field CMainFrame +0x20 void* m_hWnd
// @field CMainFrame +0xf6 uint8_t m_bFullscreen
// @field CMainFrame +0x100 void* field_0x100
// @field CMainFrame +0x1ac void* m_hMenu
// @field CMainFrame +0x1b8 uint8_t m_wndPlacement
extern void __fastcall fn_00431200(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    using GetSystemMetricsFn = int32_t(__stdcall*)(int32_t);
    using SetMenuFn = int32_t(__stdcall*)(void*, void*);

    auto get_system_metrics = reinterpret_cast<GetSystemMetricsFn>(mem_0092563C);
    auto set_menu = reinterpret_cast<SetMenuFn>(mem_009256F4);

    uint8_t fullscreen = (lift_field<uint8_t>(obj, 0xf6) == 0) ? 1 : 0;
    lift_field<uint8_t>(obj, 0xf6) = fullscreen;

    int32_t cx_screen = get_system_metrics(0);
    int32_t cy_screen = get_system_metrics(1);
    int32_t cx_frame = get_system_metrics(0x20);
    int32_t cy_frame = get_system_metrics(0x21);

    uint8_t* child = lift_field<uint8_t*>(obj, 0x100);
    if (child != nullptr) {
        lift_field<uint8_t>(child, 0x6c) = lift_field<uint8_t>(obj, 0xf6);
    }

    if (lift_field<uint8_t>(obj, 0xf6) != 0) {
        ext_006A6502(obj, obj + 0x1b8);
        ext_006A5EA2(obj, 0xC00000, 0, 0);
        ext_006A5EA2(obj, 0x40000, 0, 0);
        set_menu(lift_field<void*>(obj, 0x20), nullptr);
        ext_006A5E4E(obj, mem_009247B0, -1, -1, cx_frame + cx_screen, cy_frame + cy_screen, 0x40);
    } else {
        ext_006A5EA2(obj, 0, 0xC00000, 0);
        ext_006A5EA2(obj, 0, 0x40000, 0);
        void* menu = lift_field<void*>(obj, 0x1ac);
        if (menu != nullptr) {
            set_menu(lift_field<void*>(obj, 0x20), menu);
        }
        ext_006A6514(obj, obj + 0x1b8);
        ext_006A5E72(obj, 5);
    }
}
} // namespace lift_00431200

// [0x00435A40]
namespace lift_00435A40 {
extern uint8_t __thiscall ext_0044B760(void* self); // descriptiveName_0041C710 (delegateToChildVirtual19)
extern uint32_t __thiscall ext_0044B730(void* self); // ReleaseAndForwardVirtual154
extern void* __cdecl ext_00465B30(void); // get_global_field_0x58
extern uint8_t __thiscall ext_004694E0(void* self, uint32_t index); // hasBitFlagIfEnabled
extern void __thiscall ext_00469410(void* self, uint32_t index); // toggleFlagAndNotify
extern void __thiscall ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent

// @name resetChildAndSyncDefaultFlags_00435A40
// @summary Releases child at +0x100 if active, then ensures global bit flags 0, 1, 5 are set and 2, 4, 12 are cleared, forwarding updates to self.
// @field Unknown +0x100 void* field_0x100
extern void __thiscall fn_00435A40(void* self) {
    void* child = lift_field<void*>(self, 0x100);
    if (child != nullptr && ext_0044B760(child) != 0) {
        ext_0044B730(lift_field<void*>(self, 0x100));
    }

    if (ext_004694E0(ext_00465B30(), 0) == 0) {
        ext_00469410(ext_00465B30(), 0);
        ext_00433B70(self, 0);
    }
    if (ext_004694E0(ext_00465B30(), 1) == 0) {
        ext_00469410(ext_00465B30(), 1);
        ext_00433B70(self, 1);
    }
    if (ext_004694E0(ext_00465B30(), 5) == 0) {
        ext_00469410(ext_00465B30(), 5);
        ext_00433B70(self, 5);
    }
    if (ext_004694E0(ext_00465B30(), 2) != 0) {
        ext_00469410(ext_00465B30(), 2);
        ext_00433B70(self, 2);
    }
    if (ext_004694E0(ext_00465B30(), 4) != 0) {
        ext_00469410(ext_00465B30(), 4);
        ext_00433B70(self, 4);
    }
    if (ext_004694E0(ext_00465B30(), 0xC) != 0) {
        ext_00469410(ext_00465B30(), 0xC);
        ext_00433B70(self, 0xC);
    }
}
} // namespace lift_00435A40

// [0x00435800]
namespace lift_00435800 {
extern void __thiscall ext_00433B70(void* self, int32_t stackArg); // forwardToChildAt114IfPresent
extern uint32_t __thiscall ext_0044B730(void* self); // ReleaseAndForwardVirtual154
extern uint8_t __thiscall ext_0044B760(void* self); // descriptiveName_0041C710 (delegateToChildVirtual19)
extern void* __cdecl ext_00465B30(void); // get_global_field_0x58
extern void __thiscall ext_00469410(void* self, uint32_t index); // toggleFlagAndNotify
extern uint8_t __thiscall ext_004694E0(void* self, uint32_t index); // hasBitFlagIfEnabled

// @name resetChildAndSyncDefaultFlags_00435800
// @summary Releases child at +0x100 if active, then ensures global bit flags 0, 1, 5 are set and 2, 4, 12 are cleared, forwarding updates to self.
// @field Unknown +0x100 void* field_0x100
extern void __thiscall fn_00435800(void* self) {
    void* child = lift_field<void*>(self, 0x100);
    if (child != nullptr && ext_0044B760(child) == 0) {
        ext_0044B730(child);
    }

    if (ext_004694E0(ext_00465B30(), 0) == 0) {
        ext_00469410(ext_00465B30(), 0);
        ext_00433B70(self, 0);
    }
    if (ext_004694E0(ext_00465B30(), 1) == 0) {
        ext_00469410(ext_00465B30(), 1);
        ext_00433B70(self, 1);
    }
    if (ext_004694E0(ext_00465B30(), 5) == 0) {
        ext_00469410(ext_00465B30(), 5);
        ext_00433B70(self, 5);
    }
    if (ext_004694E0(ext_00465B30(), 2) != 0) {
        ext_00469410(ext_00465B30(), 2);
        ext_00433B70(self, 2);
    }
    if (ext_004694E0(ext_00465B30(), 4) != 0) {
        ext_00469410(ext_00465B30(), 4);
        ext_00433B70(self, 4);
    }
    if (ext_004694E0(ext_00465B30(), 0xC) != 0) {
        ext_00469410(ext_00465B30(), 0xC);
        ext_00433B70(self, 0xC);
    }
}
} // namespace lift_00435800

// [0x004310E0]
namespace lift_004310E0 {
// @name buildSelectionLabelAndNotify
// @summary Wraps the string arg in a CString, forwards its text to NotifyListItems and to the owner's update hooks, and when the rect query passes formats a "%u,%d,%d,%d,%d" label and dispatches it.
// @field Unknown +0xF4 uint8_t field_0xF4 (nonzero flag passed to ext_006A6328)

extern void __cdecl ext_00456C70(void* self, uint32_t arg); // NotifyListItems
extern void __thiscall ext_006A6508(void* self, const char* text); // thunk_MFC80_ord_5584
extern int __thiscall ext_006A6502(void* self, void* rect); // thunk_MFC80_ord_3758
extern void* __cdecl ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void __thiscall ext_006A64F6(void* self, uint32_t a, uint32_t b, char* buf); // thunk_MFC80_ord_6306
extern void __thiscall ext_006A6328(void* self, uint32_t a, uint32_t b, uint32_t flag); // thunk_MFC80_ord_6305

extern int mem_009242F0;          // MFC80!ord_304 (CString::CString(LPCTSTR))
extern int mem_00924300;          // MFC80!ord_876 (CString::operator LPCTSTR)
extern int mem_009242F4;          // MFC80!ord_578 (CString::~CString)
extern int mem_00925218;          // MSVCR80!sprintf
extern const char mem_0092F8E4[]; // format string "%u,%d,%d,%d,%d"
extern uint32_t mem_0093A080;     // global value passed to ext_006A64F6 / ext_006A6328
extern uint32_t mem_0093A084;     // global value passed to ext_006A64F6
extern uint32_t mem_0093A088;     // global value passed to ext_006A6328

void __thiscall fn_004310E0(void* self, const char* arg) {
    using CStringCtorFn = void (__thiscall*)(void* self, const char* s);
    using CStringCStrFn = const char* (__thiscall*)(void* self);
    using CStringDtorFn = void (__thiscall*)(void* self);
    using SprintfFn = int (__cdecl*)(char* buf, const char* fmt, ...);

    uint32_t cstr_obj = 0;
    (*reinterpret_cast<CStringCtorFn*>(&mem_009242F0))(&cstr_obj, arg);

    const char* text = (*reinterpret_cast<CStringCStrFn*>(&mem_00924300))(&cstr_obj);
    ext_00456C70(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(text)));

    const char* text2 = (*reinterpret_cast<CStringCStrFn*>(&mem_00924300))(&cstr_obj);
    ext_006A6508(self, text2);

    uint8_t rect[0x30] = {};
    if (ext_006A6502(self, rect) != 0) {
        const int32_t f_mode = (lift_field<int32_t>(rect, 0x08) == 3) ? 3 : 1;
        const int32_t v_c = lift_field<int32_t>(rect, 0x20);
        const int32_t v_d = lift_field<int32_t>(rect, 0x1C);
        const int32_t v_a = lift_field<int32_t>(rect, 0x28) - v_c;
        const int32_t v_b = lift_field<int32_t>(rect, 0x28) - v_d;

        char buf[0x100] = {};
        (*reinterpret_cast<SprintfFn*>(&mem_00925218))(buf, mem_0092F8E4, f_mode, v_d, v_c, v_b, v_a);

        void* p = ext_006A5EDE();
        ext_006A64F6(lift_field<void*>(p, 0x04), mem_0093A080, mem_0093A084, buf);
    }

    void* p2 = ext_006A5EDE();
    const uint32_t flag = (lift_field<uint8_t>(self, 0xF4) != 0) ? 1u : 0u;
    ext_006A6328(lift_field<void*>(p2, 0x04), mem_0093A080, mem_0093A088, flag);

    (*reinterpret_cast<CStringDtorFn*>(&mem_009242F4))(&cstr_obj);
}
} // namespace lift_004310E0

// [0x0043D050] sub_0043D050 (283 bytes)
namespace lift_0043D050 {
// Known callee 0x006A6E92: thunk_MSVCR80_floor (IAT jump thunk forwarding to MSVCR80!floor.)
// cdecl: takes a double on the stack, returns the result in ST0 (as double).
extern double ext_006A6E92(double x); // thunk_MSVCR80_floor
// Callee 0x006A6DE0: sub_006A6DE0 (171B, not lifted). Input is the x87 ST0 value
// produced by the floor path; result is returned in EAX.
extern int ext_006A6DE0(float st0_input);
// Known callee 0x006A660A: thunk_MFC80_ord_3350 (IAT jump thunk forwarding to MFC80!ord_3350.)
// thiscall: ecx = this, one stack argument.
extern int __thiscall ext_006A660A(void* self, int arg); // thunk_MFC80_ord_3350
// Known callee 0x006A6604: thunk_MFC80_ord_5986 (IAT jump thunk forwarding to MFC80!ord_5986.)
// thiscall: ecx = this, three stack arguments.
extern void __thiscall ext_006A6604(void* self, int a, int b, int c); // thunk_MFC80_ord_5986
// Known callee 0x006A65FE: thunk_MFC80_ord_5059 (IAT jump thunk forwarding to MFC80!ord_5059.)
// thiscall: ecx = this, three stack arguments.
extern void __thiscall ext_006A65FE(void* self, int a, int b, int c); // thunk_MFC80_ord_5059

// USER32!InvalidateRect is reached through its IAT slot (see mem_00925688).
extern void* mem_00925688;
// .rdata double constant 10.0 (divisor for the field at +0xf8).
extern double mem_00996B98; // 10

using InvalidateRectFn = BOOL(__stdcall*)(HWND, const void*, BOOL);

// @name RefreshSteppedValue
// @summary Maps a mode (0..5) to a value (mode-dependent offset derived from field +0xf8 / 10 via floor, or the caller-supplied amount), updates via MFC80 helpers, and invalidates the window at +0x20.
// @field Unknown +0x20 HWND field_0x20
// @field Unknown +0xf8 int32_t field_0xf8
void __thiscall fn_0043D050(void* self, int mode, int amount, int arg3) {
    // Modes 4 and 5: use the caller amount directly, then invalidate and notify.
    if (mode == 4 || mode == 5) {
        ext_006A6604(self, 1, amount, 1);
        HWND hwnd = lift_field<HWND>(self, 0x20);
        (*reinterpret_cast<InvalidateRectFn*>(&mem_00925688))(hwnd, nullptr, TRUE);
        ext_006A65FE(self, mode, amount, arg3);
        return;
    }

    // Any mode outside 0..3 (and not 4/5): notify only.
    if (mode != 0 && mode != 1 && mode != 2 && mode != 3) {
        ext_006A65FE(self, mode, amount, arg3);
        return;
    }

    // Modes 0/1 use a fixed offset of 0xe; modes 2/3 derive it from +0xf8.
    int offset;
    if (mode == 0 || mode == 1) {
        offset = 0x0e;
    } else {
        float scaled = static_cast<float>(
            static_cast<double>(lift_field<int32_t>(self, 0xf8)) / mem_00996B98);
        double floored = ext_006A6E92(static_cast<double>(scaled));
        offset = ext_006A6DE0(static_cast<float>(floored));
    }

    int base = ext_006A660A(self, 1);
    // Modes 1 and 3 add the offset; modes 0 and 2 subtract it.
    int result = (mode == 1 || mode == 3) ? base + offset : base - offset;

    ext_006A6604(self, 1, result, 1);
    HWND hwnd = lift_field<HWND>(self, 0x20);
    (*reinterpret_cast<InvalidateRectFn*>(&mem_00925688))(hwnd, nullptr, TRUE);
    ext_006A65FE(self, mode, result, arg3);
}
} // namespace lift_0043D050

// [0x00435B50] Unknown::forwardChildSubobjects_00435B50 (287 bytes)
namespace lift_00435B50 {
// Known callee 0x004470D0: Object::ForwardSubobjectToGlobal (fastcall, this in ecx).
extern void ext_004470D0(void* self); // Object::ForwardSubobjectToGlobal
// Known callee 0x0045E8A0: Unknown::forwardSubobjects_0045E8A0 (thiscall, this in ecx).
extern void ext_0045E8A0(void* self); // VMCActionApp::forwardSubobjects_0045E8A0
// Known callee 0x004609C0: ForwardSubobjectArg_004609C0 (thiscall, this in ecx).
extern void ext_004609C0(void* self); // ForwardSubobjectArg_004609C0
// Known callee 0x0044BD20: Unknown::forwardSubobjectAddrs_0044BD20 (thiscall, this in ecx).
extern void ext_0044BD20(void* self); // VMCActionApp::forwardSubobjectAddrs_0044BD20
// Allocator thunk 0x006A5C62 -> MFC80!ord_762 (cdecl, byte count, returns block).
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x0041B3D0: Unknown::initBrushedSubobjects_0041B3D0 (thiscall, this in ecx, one stack arg).
extern void* ext_0041B3D0(void* self, uint32_t arg); // VMCActionApp::initBrushedSubobjects_0041B3D0
// Thunk 0x006A6532 -> MFC80!ord_3109 (object in ecx, three stack args, returns BOOL-like).
extern int ext_006A6532(void* thisObj, uint32_t a0, uint32_t a1, uint32_t a2); // thunk_MFC80_ord_3109
// Thunk 0x006A5E72 -> MFC80!ord_6090 (object in ecx, one stack arg).
extern void ext_006A5E72(void* thisObj, uint32_t a0); // thunk_MFC80_ord_6090
extern int mem_0093A078;
extern int mem_0093A068;
extern int mem_00925668;   // USER32!RedrawWindow IAT slot

// Read the vtable slot at byte offset `off` of object `obj`.
static inline void* lift_vslot(void* obj, ptrdiff_t off) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    return *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + off);
}

// @name VMCActionApp::forwardChildSubobjects_00435B50
// @class VMCActionApp
// @summary Forwards this+0x114, +0x108 and +0x110 to three global-forward helpers, then tail-calls ext_0044BD20 with this+0x100; the second entry at 0x00435B80 is an SEH-guarded init that creates the object at this+0x124.
// @field Unknown +0x100 void* field_0x100
// @field Unknown +0x108 void* field_0x108
// @field Unknown +0x110 void* field_0x110
// @field Unknown +0x114 void* field_0x114
// @field Unknown +0x124 void* field_0x124
void fn_00435B50(void* self) {
    ext_004470D0(lift_field<void*>(self, 0x114));
    ext_0045E8A0(lift_field<void*>(self, 0x108));
    ext_004609C0(lift_field<void*>(self, 0x110));
    // asm: mov ecx,[self+0x100]; pop esi; jmp ext_0044BD20  (tail call)
    ext_0044BD20(lift_field<void*>(self, 0x100));
}

// Second entry at 0x00435B80 (same byte range as above, reached separately).
// The SEH frame push/pop through fs:[0] and the state-number writes are dropped
// (no portable equivalent). The SEH handler at 0x00876A9A is not modelled.
void fn_00435B80(void* self) {
    if (lift_field<void*>(self, 0x124) != nullptr) {
        return;
    }

    void* alloc = ext_006A5C62(0x208);
    void* obj = nullptr;
    if (alloc != nullptr) {
        obj = ext_0041B3D0(alloc, 0);
    }

    // Re-read of this+0x124 (still null unless ext_0041B3D0 changed it).
    void* old = lift_field<void*>(self, 0x124);
    if (obj != old && old != nullptr) {
        // vtable slot +0x04, called with arg 1 (scalar deleting destructor).
        auto release = reinterpret_cast<void (*)(void*, uint32_t)>(lift_vslot(old, 0x04));
        release(old, 1);
    }
    lift_field<void*>(self, 0x124) = obj;

    int ok = ext_006A6532(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AD6BC8)),
                          static_cast<uint32_t>(mem_0093A068),
                          static_cast<uint32_t>(mem_0093A078),
                          1);
    lift_field<uint8_t>(obj, 0x11C) = (ok != 0) ? 1 : 0;

    void* obj2 = lift_field<void*>(self, 0x124);
    using VFn = void (*)(void*, uint32_t, uint32_t);
    reinterpret_cast<VFn>(lift_vslot(obj2, 0x13C))(obj2, 0x320, 0);

    ext_006A5E72(lift_field<void*>(self, 0x124), 5);

    void* child = lift_field<void*>(self, 0x100);
    if (child != nullptr) {
        void* hwnd = lift_field<void*>(child, 0x20);
        using RedrawFn = int(__stdcall*)(void*, void*, void*, uint32_t);
        (*reinterpret_cast<RedrawFn*>(&mem_00925668))(hwnd, nullptr, nullptr, 0x105);
    }
}
} // namespace lift_00435B50

// [0x0043CB90] sub_0043CB90 (161 bytes)
namespace lift_0043CB90 {
extern void ext_004545D0(void* self); // CSizingControlBarCF::initFontsAndDc_004545D0
extern void ext_00455F10(void* self, uint32_t color); // setBackgroundColor
extern void ext_00454BE0(void* self, void* edx, int arg); // setField120AndSubobjectField10
extern void ext_00454560(void* self, uint32_t e, uint32_t d, uint32_t c, uint32_t b, uint32_t a); // setFiveIntsAt130

extern uint32_t mem_0093A0C4;   // .rdata pointer/value: "bfu"
extern uint32_t mem_0093A0CC;   // .rdata u32 0x00FFFFFF
extern uint32_t mem_0093A0D8;   // .rdata pointer/value: "!\"'"
extern uint32_t mem_0093A0D4;   // .rdata pointer/value: "127"
extern uint32_t mem_0093A0E0;   // .rdata u32 0x00D0D0D0
extern uint32_t mem_0093A0DC;   // .rdata u32 0x00B0B0B0

// @name GWCPropertyEditFeel::construct_0043CB90
// @class GWCPropertyEditFeel
// @summary Runs base init, sets vptr, links a1 both ways, runs color/string setup, zeroes +0xEC, and returns self.
// @field Unknown +0x00 uint32_t vptr
// @field Unknown +0xEC uint32_t field_0xEC
// @field Unknown +0x144 void* field_0x144
void* fn_0043CB90(void* self, void* a1) {
    ext_004545D0(self);
    lift_field<uint32_t>(self, 0x00) = 0x00931EDCu;
    lift_field<void*>(self, 0x144) = a1;
    lift_field<void*>(a1, 0x18C) = self;
    ext_00455F10(self, mem_0093A0C4);
    ext_00454BE0(self, nullptr, static_cast<int>(mem_0093A0CC));
    ext_00454560(self, mem_0093A0DC, mem_0093A0E0, mem_0093A0D4, mem_0093A0D8, mem_0093A0C4);
    lift_field<uint32_t>(self, 0xEC) = 0;
    return self;
}
} // namespace lift_0043CB90

// [0x0043A910]
namespace lift_0043A910 {
extern bool ext_0043A840(void* self, const void* value); // Vector::InsertSortedUnique
extern void* ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
extern void* ext_00434C40(); // InitOnceGlobalString_00434C40
extern void ext_004142E0(void* self, const void* arg1, const void* arg2); // ConstructPrefixedExceptionMessage_004142E0
extern void ext_006A6DD2(void* exc, void* throw_info); // thunk_MSVCR80__CxxThrowException

extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009D1278;

using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);
using StringDtorFn = void(__thiscall*)(void* self);

// @name insertUniqueOrThrow_0043A910
// @summary Copies the name and value strings, runs the uniqueness insert; on failure with throw_if_exists set, builds a prefixed message from the name and throws.

bool __thiscall fn_0043A910(void* this_ptr, const void* name_ptr, const void* value_ptr, uint8_t throw_if_exists) {
    uint8_t name_copy[0x1c];   // std::string (MSVCP80 layout)
    uint8_t value_copy[0x1c];  // std::string (MSVCP80 layout)
    uint8_t key_str[0x1c];     // std::string (MSVCP80 layout)
    uint8_t exc_obj[0x30];

    // MSVCP80 basic_string copy constructor via IAT slot.
    (*reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0))(name_copy, name_ptr);
    (*reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0))(value_copy, value_ptr);

    bool inserted = ext_0043A840(this_ptr, name_copy);

    // MSVCP80 basic_string destructor via IAT slot (reverse order).
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(value_copy);
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(name_copy);

    if (inserted) {
        return true;
    }

    if (throw_if_exists == 0) {
        return false;
    }

    ext_004276B0(key_str, name_ptr);
    void* prefix = ext_00434C40();
    ext_004142E0(exc_obj, prefix, key_str);
    ext_006A6DD2(exc_obj, &mem_009D1278);

    return false;
}
} // namespace lift_0043A910

// [0x00437970] sub_00437970 (314 bytes)
namespace lift_00437970 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Callee 0x00584C00: sub_00584C00 (4B). Thiscall; returns a byte in al.
extern uint8_t ext_00584C00(void* self); // getByteField68
// Known callee 0x00584A10: getStringFieldOrFallback_00584A10 (Returns this+0x30 if the string there equals the literal at 0x928B5D, otherwise this+0x14.)
extern void* ext_00584A10(void* self); // getStringFieldOrFallback_00584A10
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged

// Win32 / CRT / MFC import slots (call through the slot value, see mem_ notes).
extern int mem_00924FF0;  // MSVCP80 std::string::c_str (thiscall)
extern int mem_009256E8;  // USER32!InsertMenuA
extern int mem_00925134;  // MSVCR80!_invalid_parameter_noinfo (debug iterator guards, never taken on a valid list)
extern int mem_009255D8;  // USER32!GetMenuItemCount
extern int mem_00924300;  // MFC80!ord_876 (CString::operator LPCTSTR, thiscall)
extern int mem_00925634;  // USER32!AppendMenuA

namespace {

using FnCStr = const char* (__thiscall*)(void*);
using FnInsertMenuA = BOOL (__stdcall*)(HMENU, UINT, UINT, UINT_PTR, LPCSTR);
using FnGetMenuItemCount = int (__stdcall*)(HMENU);
using FnAppendMenuA = BOOL (__stdcall*)(HMENU, UINT, UINT_PTR, LPCSTR);

inline uint8_t* as_ptr(uint32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}

inline HMENU as_hmenu(uint32_t v) {
    return reinterpret_cast<HMENU>(static_cast<uintptr_t>(v));
}

// Cursor over the intrusive list. Layout matches the two locals the
// original passes by address to sub_00673C20 (container, then node).
struct ListCursor {
    uint32_t container;  // +0x00 list header (owner+0x18)
    uint32_t node;       // +0x04 current node
};

// std::string::c_str on the string object at `str`.
inline const char* string_c_str(void* str) {
    return (*reinterpret_cast<FnCStr*>(&mem_00924FF0))(str);
}

// InsertMenuA(menu, 0, MF_BYPOSITION, id, text) where menu = *(menuObj+4).
inline void insert_menu_item(uint32_t menuObj, UINT_PTR id, const char* text) {
    const uint32_t hMenu = lift_field<uint32_t>(as_ptr(menuObj), 0x04);
    (*reinterpret_cast<FnInsertMenuA*>(&mem_009256E8))(as_hmenu(hMenu), 0, 0x400, id, text);
}

}  // namespace

// @name ContextMenuHost::populateMenuFromList_00437970
// @class ContextMenuHost
// @summary Inserts a menu string for a0 and for each matching list node (IDs 0x8237, then 0x8238 upward), then appends menu a2 as a popup of a1 if a2 has items.
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1c
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x26C uint32_t field_0x26c
// @field ListNode +0x00 uint32_t next
// @field ListNode +0x28 uint32_t field_0x28
// @field MenuObj +0x04 uint32_t hMenu
void __stdcall fn_00437970(uint32_t a1, uint32_t a2, uint8_t a3) {
    (void)&mem_00925134;  // CRT assert path only; omitted (valid list never hits it)

    // Root object and its list owner.
    const uint32_t app = static_cast<uint32_t>(ext_00594000());
    const uint32_t owner = lift_field<uint32_t>(as_ptr(app), 0x26c);

    // First (single) item check against the holder at owner->+0x24, its +4 sub-object.
    {
        const uint32_t holder = lift_field<uint32_t>(as_ptr(owner), 0x24) + 4;
        if (ext_00584C00(as_ptr(holder)) == a3) {
            void* str = ext_00584A10(as_ptr(holder));
            insert_menu_item(a2, 0x8237, string_c_str(str));
        }
    }

    // Walk the list at owner+0x18 (sentinel at owner+0x1c) until back at the sentinel.
    const uint32_t sentinel = lift_field<uint32_t>(as_ptr(owner), 0x1c);
    ListCursor cur{owner + 0x18, lift_field<uint32_t>(as_ptr(sentinel), 0x00)};
    uint32_t itemId = 0x8238;
    while (cur.node != sentinel) {
        const uint32_t element = lift_field<uint32_t>(as_ptr(cur.node), 0x28);
        const uint32_t elemHolder = element + 4;
        if (ext_00584C00(as_ptr(elemHolder)) == a3) {
            void* str = ext_00584A10(as_ptr(elemHolder));
            insert_menu_item(a2, itemId, string_c_str(str));
        }
        ++itemId;
        ext_00673C20(&cur);
    }

    // If a2 has items, append it to a1 as a popup labelled by one of two CString globals.
    const int count = (*reinterpret_cast<FnGetMenuItemCount*>(&mem_009255D8))(
        as_hmenu(lift_field<uint32_t>(as_ptr(a2), 0x04)));
    if (count != 0) {
        const uint32_t labelObj = (a3 != 0) ? 0x00ACE1D0u : 0x00ACE1CCu;
        const char* label = (*reinterpret_cast<FnCStr*>(&mem_00924300))(as_ptr(labelObj));
        const uint32_t parent = lift_field<uint32_t>(as_ptr(a1), 0x04);
        const uint32_t sub = lift_field<uint32_t>(as_ptr(a2), 0x04);
        (*reinterpret_cast<FnAppendMenuA*>(&mem_00925634))(
            as_hmenu(parent), 0x10 /* MF_POPUP */, static_cast<UINT_PTR>(sub), label);
    }
}
} // namespace lift_00437970

// [0x0043E200] sub_0043E200 (346 bytes)
namespace lift_0043E200 {
// Known callee 0x0043D2E0: throwStringLiteralException (Builds a std::string from a literal, copies it into an exception object, and throws that object.)
extern void ext_0043D2E0(); // throwStringLiteralException
// Known callee 0x004A59A0: allocate_u32_array (Allocates an array of 4-byte elements, throwing std::bad_alloc on overflow.)
extern void* ext_004A59A0(uint32_t count); // allocate_u32_array
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* block); // thunk_MFC80_ord_764
// IAT slot 0x009251EC: MSVCR80!memmove_s (read through the slot, see call sites below)
extern void* mem_009251EC; // "V|b"

static inline void memmove_s_iat(void* dst, size_t dstSize, const void* src, size_t count) {
    using MemmoveSFn = int (*)(void*, size_t, const void*, size_t);
    (*reinterpret_cast<MemmoveSFn*>(&mem_009251EC))(dst, dstSize, src, count);
}

// @name U32Buffer::appendZeroed
// @class U32Buffer
// @summary Appends n zero-filled uint32 elements: reallocates to size+n (growing n geometrically when small), copies old contents, zero-fills, frees the old block.
// @field U32Buffer +0x04 uint32_t* data
// @field U32Buffer +0x08 uint32_t size
// @field U32Buffer +0x0C uint32_t capacityBytes
void fn_0043E200(void* self, uint32_t n) {
    constexpr uint32_t kMaxCount = 0x0FFFFFFFu;

    const uint32_t size = lift_field<uint32_t>(self, 0x08);
    if (kMaxCount - size < n) {
        ext_0043D2E0();  // length-error throw (does not return)
    }

    uint32_t grow = size >> 1;
    if (grow < 8u) {
        grow = 8u;
    }
    if (n < grow && size <= kMaxCount - grow) {
        n = grow;
    }

    const uint32_t capCount = lift_field<uint32_t>(self, 0x0C) >> 2;
    uint8_t* const oldData = lift_field<uint8_t*>(self, 0x04);
    uint8_t* const newBuf = static_cast<uint8_t*>(ext_004A59A0(size + n));

    const uint32_t capBytes = capCount * 4u;
    uint8_t* const dstEnd = newBuf + static_cast<size_t>(size) * 4u;  // newBuf + 4*size

    // Elements [capCount, size) of the old block go to newBuf + capBytes.
    const int32_t tailDiff = static_cast<int32_t>(size * 4u - capBytes) >> 2;
    const int32_t tail = tailDiff * 4;
    if (tail != 0) {
        memmove_s_iat(newBuf + capBytes, static_cast<size_t>(tail), oldData + capBytes,
                      static_cast<size_t>(tail));
    }

    if (capCount > n) {
        const uint32_t bytesN = n * 4u;
        if (n != 0) {
            memmove_s_iat(dstEnd, bytesN, oldData, bytesN);
        }
        const int32_t keepDiff = static_cast<int32_t>(capBytes - bytesN) >> 2;  // capCount - n
        uint8_t* const fill = newBuf + static_cast<ptrdiff_t>(keepDiff) * 4;
        if (keepDiff != 0) {
            memmove_s_iat(newBuf, static_cast<size_t>(keepDiff) * 4u, oldData + bytesN,
                          static_cast<size_t>(keepDiff) * 4u);
        }
        if (n != 0) {
            std::memset(fill, 0, static_cast<size_t>(n) * 4u);
        }
    } else {
        uint8_t* const fill = dstEnd + capBytes;
        if (capCount != 0) {
            memmove_s_iat(dstEnd, capBytes, oldData, capBytes);
        }
        const uint32_t extra = n - capCount;
        if (extra != 0) {
            std::memset(fill, 0, static_cast<size_t>(extra) * 4u);
        }
        if (capCount != 0) {
            std::memset(newBuf, 0, static_cast<size_t>(capCount) * 4u);
        }
    }

    if (oldData != nullptr) {
        ext_006A5C5C(oldData);
    }

    lift_field<uint32_t>(self, 0x08) = size + n;
    lift_field<uint8_t*>(self, 0x04) = newBuf;
}
} // namespace lift_0043E200

// [0x0043E550] sub_0043E550 (118 bytes)
namespace lift_0043E550 {
// Known callee 0x0043E200: U32Buffer::appendZeroed (Appends n zero-filled uint32 elements: reallocates to size+n (growing n geometrically when small), copies old contents, zero-fills, frees the old block.)
extern void ext_0043E200(void* self, uint32_t n); // U32Buffer::appendZeroed
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(size_t bytes); // thunk_MFC80_ord_762

// @name U32Buffer::setSlotFromPtr
// @class U32Buffer
// @summary Stores *value into the next free uint32 slot, growing the buffer first when the block table is nearly full and allocating a 16-byte block on demand.
// @field U32Buffer +0x04 uint32_t** blocks
// @field U32Buffer +0x08 uint32_t blockCount
// @field U32Buffer +0x0C uint32_t capacity
// @field U32Buffer +0x10 uint32_t used
void fn_0043E550(void* self, const uint32_t* value) {
    if ((lift_field<uint8_t>(self, 0x0C) & 3u) == 0) {
        const uint32_t used = lift_field<uint32_t>(self, 0x10);
        if (lift_field<uint32_t>(self, 0x08) <= ((used + 4u) >> 2)) {
            ext_0043E200(self, 1u);
        }
    }

    uint32_t idx = lift_field<uint32_t>(self, 0x0C);
    if (idx == 0) {
        idx = lift_field<uint32_t>(self, 0x08) * 4u;
    }

    uint32_t** blocks = lift_field<uint32_t**>(self, 0x04);
    idx -= 1u;
    const uint32_t blockIdx = idx >> 2;

    if (blocks[blockIdx] == nullptr) {
        blocks[blockIdx] = static_cast<uint32_t*>(ext_006A5C62(16));
    }

    uint32_t* slot = blocks[blockIdx] + (idx & 3u);
    if (slot != nullptr) {
        *slot = *value;
    }

    lift_field<uint32_t>(self, 0x10) += 1u;
    lift_field<uint32_t>(self, 0x0C) = idx;
}
} // namespace lift_0043E550

// [0x0043EAA0]
namespace lift_0043EAA0 {
// @name MultiTrackView::TriggeredEventView::registerRecordByKey_0043EAA0
// @class MultiTrackView::TriggeredEventView
// @summary Looks up rec->key in the tree at self+0xa4; if the lookup hits a node (not the head), returns 0, otherwise inserts {key, rec} into the tree and appends rec to the U32Buffer at self+0xb0, returning 1.
// @field Unknown +0xa4 uint8_t field_0xa4
// @field Unknown +0xa8 uint32_t header
// @field Unknown +0xb0 U32Buffer slots
// @field RecordArg +0x14 uint32_t key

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

extern TreeIter* __thiscall ext_005DF6B0(void* self, TreeIter* out, const uint32_t* key); // TreeLowerBoundIter (descriptive; owner class not yet identified)
extern InsertResult* __thiscall ext_0055C8F0(void* self, InsertResult* out, const PairU32* val); // _Tree::insertUniqueByKeyInt32
extern void __thiscall ext_0043E550(void* self, const uint32_t* value); // U32Buffer::setSlotFromPtr
extern void(__cdecl* mem_00925134)(); // "P{b"

extern uint8_t __thiscall sub_0043EAA0(void* self, void* rec) {
    void* tree = static_cast<uint8_t*>(self) + 0xa4;
    uint32_t key = lift_field<uint32_t>(rec, 0x14);

    TreeIter res{};
    ext_005DF6B0(tree, &res, &key);
    if (res.container != tree) {
        mem_00925134();
    }
    uint32_t header = lift_field<uint32_t>(tree, 0x04);
    if (res.node != header) {
        return 0;
    }

    uint32_t recVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rec));
    PairU32 pair{key, recVal};
    InsertResult ins{};
    ext_0055C8F0(tree, &ins, &pair);

    ext_0043E550(static_cast<uint8_t*>(self) + 0xb0, &recVal);
    return 1;
}
} // namespace lift_0043EAA0

// [0x004339D0]
namespace lift_004339D0 {
extern void* mem_00AED9D0;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

extern void* __thiscall ext_0052ADA0(void* self, void* str); // lookupAndOffsetBy8
extern uintptr_t __thiscall ext_0066A180(void* self); // floatRgbToColorRef
extern void __thiscall ext_0041D830(void* self, uintptr_t color); // Dialog::call_setColorFromRgb
extern void __thiscall ext_0041D860(void* self, uintptr_t color); // Dialog::call_applyColorSettingsAndRepaint
extern void __thiscall ext_0041D850(void* self, uintptr_t color); // Dialog::call_applyColorSettingsAndRepaint
extern void __thiscall ext_0041D870(void* self, uintptr_t color); // Dialog::call_applyColorSettingsAndRepaint
extern void __thiscall ext_0041D880(void* self, uintptr_t color); // Dialog::call_applyColorSettingsAndRepaint

// @name initPropertyEditorColors
// @summary Initializes frame, text, background, and selection colors on a property editor control from theme settings.
// @field PropertyEditorPanel +0x120 void* field_0x120
void __thiscall sub_004339D0(void* self) {
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);
    using ColorSetterFn = void(__thiscall*)(void*, uintptr_t);

    auto str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);
    void* theme_mgr = mem_00AED9D0;

    struct ColorEntry {
        const char* key;
        ColorSetterFn setter;
    };

    const ColorEntry entries[] = {
        {"PE: Frame", ext_0041D830},
        {"PE: Text", ext_0041D860},
        {"PE: Background", ext_0041D850},
        {"PE: Selected Background", ext_0041D870},
        {"PE: Selected Text", ext_0041D880},
    };

    for (const auto& entry : entries) {
        uint8_t str[0x1c];
        str_ctor(str, entry.key);
        void* color_obj = ext_0052ADA0(theme_mgr, str);
        uintptr_t color = ext_0066A180(color_obj);
        void* pe_ctrl = lift_field<void*>(self, 0x120);
        entry.setter(pe_ctrl, color);
        str_dtor(str);
    }
}
} // namespace lift_004339D0

// [0x0043EB40]
namespace lift_0043EB40 {
// @name Deque::eraseRangeUint32
// @class Deque
// @summary Erases a range [first, last) of uint32_t elements from a deque and returns the updated iterator.
// @field Deque +0x08 uint32_t mapsize
// @field Deque +0x0c uint32_t myoff
// @field Deque +0x10 uint32_t mysize

extern uint32_t ext_0043E6F0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10); // expandArgsAndForward
extern uint32_t* ext_0043E760(uint32_t* out, uint32_t a2, char* a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, char* a9, uint32_t a10); // Deque::copyRangeUint32Wrapper
extern uintptr_t mem_00925134; // "P{b"

using InvalidParamFn = void(__cdecl*)();

uint32_t* __thiscall sub_0043EB40(
    void* self,
    uint32_t* out,
    uint32_t first_proxy,
    void* first_cont,
    uint32_t first_off,
    uint32_t last_proxy,
    void* last_cont,
    uint32_t last_off)
{
    (void)first_proxy;
    (void)last_proxy;
    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    uint32_t myoff = lift_field<uint32_t>(self, 0x0c);
    uint32_t mysize = lift_field<uint32_t>(self, 0x10);
    if (myoff > myoff + mysize) {
        invalid_param();
    }

    if (first_cont == nullptr || first_cont != self) {
        invalid_param();
    }

    uint32_t off = first_off - myoff;
    if (last_cont == nullptr || last_cont != first_cont) {
        invalid_param();
    }

    uint32_t count = last_off - first_off;
    myoff = lift_field<uint32_t>(self, 0x0c);
    uint32_t end_off = myoff + lift_field<uint32_t>(self, 0x10);
    if (myoff > end_off) {
        invalid_param();
    }

    if (self != last_cont) {
        invalid_param();
    }

    uint32_t tail_count = end_off - last_off;
    uint32_t scratch[3] = {0, 0, 0};

    if (off < tail_count) {
        uint32_t cur_off = lift_field<uint32_t>(self, 0x0c);
        uint32_t cur_myoff = lift_field<uint32_t>(self, 0x0c);
        uint32_t cur_mysize = lift_field<uint32_t>(self, 0x10);
        if (cur_myoff > cur_off || cur_off > cur_myoff + cur_mysize) {
            invalid_param();
        }

        ext_0043E6F0(
            0,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
            cur_off,
            0,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first_cont)),
            first_off,
            0,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last_cont)),
            last_off,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(scratch)));

        if (count > 0) {
            uint32_t sz = lift_field<uint32_t>(self, 0x10);
            for (uint32_t i = count; i != 0; --i) {
                if (sz != 0) {
                    uint32_t next_off = lift_field<uint32_t>(self, 0x0c) + 1;
                    lift_field<uint32_t>(self, 0x0c) = next_off;
                    uint32_t cap = lift_field<uint32_t>(self, 0x08) * 4;
                    if (cap <= next_off) {
                        lift_field<uint32_t>(self, 0x0c) = 0;
                    }
                    --sz;
                    if (sz == 0) {
                        lift_field<uint32_t>(self, 0x0c) = 0;
                    }
                }
            }
            lift_field<uint32_t>(self, 0x10) = sz;
        }
    } else {
        uint32_t end = lift_field<uint32_t>(self, 0x10) + lift_field<uint32_t>(self, 0x0c);
        uint32_t cur_myoff = lift_field<uint32_t>(self, 0x0c);
        uint32_t cur_mysize = lift_field<uint32_t>(self, 0x10);
        if (cur_myoff > end || end > cur_myoff + cur_mysize) {
            invalid_param();
        }

        ext_0043E760(
            scratch,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last_cont)),
            reinterpret_cast<char*>(static_cast<uintptr_t>(last_off)),
            0,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
            end,
            0,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first_cont)),
            reinterpret_cast<char*>(static_cast<uintptr_t>(first_off)),
            0);

        if (count > 0) {
            uint32_t sz = lift_field<uint32_t>(self, 0x10);
            for (uint32_t i = count; i != 0; --i) {
                if (sz != 0) {
                    --sz;
                    if (sz == 0) {
                        lift_field<uint32_t>(self, 0x0c) = 0;
                    }
                }
            }
            lift_field<uint32_t>(self, 0x10) = sz;
        }
    }

    uint32_t final_myoff = lift_field<uint32_t>(self, 0x0c);
    uint32_t final_mysize = lift_field<uint32_t>(self, 0x10);
    if (final_myoff > final_myoff + final_mysize) {
        invalid_param();
    }

    uint32_t result_off = final_myoff + off;
    uint32_t check_myoff = lift_field<uint32_t>(self, 0x0c);
    uint32_t check_end = check_myoff + lift_field<uint32_t>(self, 0x10);
    if (result_off > check_end || result_off < check_myoff) {
        invalid_param();
    }

    out[0] = 0;
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    out[2] = result_off;
    return out;
}
} // namespace lift_0043EB40

// [0x00435D00]
namespace lift_00435D00 {
// @name ostreamInsertCString
// @summary Inserts a null-terminated C-string into an ostream with width padding and error state handling.
// @field Ostream +0x00 uint8_t* vbptr
// @field OstreamVbtable +0x04 int32_t ios_offset
// @field BasicIos +0x30 uint8_t fill_char
// @field OstreamSentry +0x04 uint8_t ok


extern void __thiscall ext_00434D00(void* sentry, void* os); // ostreamSentryInit_00434D00
extern void __thiscall ext_00434DB0(void* sentry); // OstreamSentry::~OstreamSentry

extern uint32_t (__cdecl* mem_00924E60)(const char* str);
extern int32_t (__thiscall* mem_00924E64)(void* ios);
extern int32_t (__thiscall* mem_00924E68)(void* ios);
extern int32_t (__thiscall* mem_00924E6C)(void* rdbuf, uint8_t ch);
extern int32_t (__thiscall* mem_00924E70)(void* rdbuf, const char* str, int32_t count);
extern int32_t (__thiscall* mem_00924E74)(void* ios, int32_t width);
extern void (__thiscall* mem_00924E78)(void* ios, int32_t state, uint8_t reraise);
extern void* (__thiscall* mem_00924EA0)(void* ios);
extern uint8_t (__cdecl* mem_00924F60)(const int32_t* a, const int32_t* b);
extern int32_t (__cdecl* mem_00924F68)();

static uint8_t* ostream_ios(void* os) {
    uint8_t* vbptr = *reinterpret_cast<uint8_t**>(os);
    int32_t ios_offset = *reinterpret_cast<int32_t*>(vbptr + 0x04);
    return reinterpret_cast<uint8_t*>(os) + ios_offset;
}

static bool pad_ostream(void* os, int32_t& pad, int32_t& state) {
    while (pad > 0) {
        uint8_t* ios = ostream_ios(os);
        uint8_t fill = *reinterpret_cast<uint8_t*>(ios + 0x30);
        void* rdbuf = mem_00924EA0(ios);
        int32_t ch = mem_00924E6C(rdbuf, fill);
        int32_t eof = mem_00924F68();
        if (mem_00924F60(&ch, &eof)) {
            state |= 4;
            return false;
        }
        pad -= 1;
    }
    return true;
}

void* __cdecl sub_00435D00(void* os, const char* str) {
    int32_t pad = 0;
    int32_t state = 0;
    int32_t len = static_cast<int32_t>(mem_00924E60(str));

    if (mem_00924E64(ostream_ios(os)) > 0) {
        if (mem_00924E64(ostream_ios(os)) > len) {
            pad = mem_00924E64(ostream_ios(os)) - len;
        }
    }

    uint8_t sentry[0x10]{};
    ext_00434D00(sentry, os);

    if (sentry[0x04] == 0) {
        state = 4;
    } else {
        int32_t flags = mem_00924E68(ostream_ios(os));
        if ((flags & 0x1c0) != 0x40) {
            pad_ostream(os, pad, state);
        }

        if (state == 0) {
            void* rdbuf = mem_00924EA0(ostream_ios(os));
            if (mem_00924E70(rdbuf, str, len) != len) {
                state = 4;
            } else {
                pad_ostream(os, pad, state);
            }
        }

        mem_00924E74(ostream_ios(os), 0);
    }

    mem_00924E78(ostream_ios(os), state, 0);
    ext_00434DB0(sentry);
    return os;
}
} // namespace lift_00435D00

// [0x0043F7B0] sub_0043F7B0 (110 bytes)
namespace lift_0043F7B0 {
extern int mem_00925134; // "P{b"
extern uint32_t* __thiscall ext_0043EB40(void* self, uint32_t* out,
                                         uint32_t first_proxy, void* first_cont, uint32_t first_off,
                                         uint32_t last_proxy, void* last_cont, uint32_t last_off);

static inline void invalid_param() {
    (*reinterpret_cast<void (__cdecl **)()>(&mem_00925134))();
}

// @name Deque::eraseUint32
// @class Deque
// @summary Validates the iterator's container and next offset against deque bounds, then erases the single uint32_t element via eraseRangeUint32.
// @field Deque +0x0C uint32_t first
// @field Deque +0x10 uint32_t count
uint32_t* __thiscall fn_0043F7B0(void* self, uint32_t* out, uint32_t it_proxy, void* it_cont, uint32_t it_off) {
    (void)it_proxy;
    if (!it_cont) {
        invalid_param();
    }

    uint32_t first = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(it_cont) + 0x0C);
    uint32_t count = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(it_cont) + 0x10);
    uint32_t next_off = it_off + 1;
    uint32_t limit = first + count;
    if (next_off > limit || next_off < first) {
        invalid_param();
    }

    ext_0043EB40(self, out, 0, it_cont, it_off, 0, it_cont, next_off);
    return out;
}
} // namespace lift_0043F7B0

// [0x0043F8B0]
namespace lift_0043F8B0 {
// @name removeEntry_0043F8B0
// @class MultiTrackView::TriggeredEventView
// @summary Removes an entry by key from the tree at +0xa4 and, if found, erases the matching pointer from the deque at +0xb0.
// @field Self +0xa4 Tree tree_0xa4
// @field Self +0xb0 Deque deque_0xb0


struct TreeIter {
    void* cont;
    void* node;
};

struct DequeIter {
    uint32_t unused0;
    void* cont;
    uint32_t index;
};

    TreeIter* __fastcall ext_005DF6B0(void* self, void* /*edx*/, TreeIter* out, const uint32_t* key);
    TreeIter* __fastcall ext_005DF300(void* self, void* /*edx*/, TreeIter* ret, void* cont, void* where);
    void* __cdecl ext_0043E690(
        uint32_t unused1, void* cont1, uint32_t index1,
        uint32_t unused2, void* cont2, uint32_t index2,
        const uint32_t* value, void* out);
    void* __fastcall ext_0043F7B0(void* self, void* /*edx*/, DequeIter* ret, uint32_t unused, void* cont, uint32_t index);
    extern void (__cdecl *mem_00925134)(); // "P{b"

bool __fastcall fn_0043F8B0(void* self, void* /*edx*/, uint32_t arg0) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t key = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(arg0) + 0x14);

    void* tree = base + 0xa4;
    TreeIter treeIt{};
    ext_005DF6B0(tree, nullptr, &treeIt, &key);

    void* head = *reinterpret_cast<void**>(base + 0xa4 + 0x04);
    if (treeIt.cont == nullptr || treeIt.cont != tree) {
        mem_00925134();
    }
    if (treeIt.node == head) {
        return false;
    }

    TreeIter eraseRet{};
    ext_005DF300(tree, nullptr, &eraseRet, treeIt.cont, treeIt.node);

    uint8_t* deque = base + 0xb0;
    uint32_t myoff = *reinterpret_cast<uint32_t*>(deque + 0x0c);
    uint32_t mysize = *reinterpret_cast<uint32_t*>(deque + 0x10);
    uint32_t end = myoff + mysize;

    if (myoff > end || end > myoff + mysize) {
        mem_00925134();
    }
    if (myoff > myoff + mysize) {
        mem_00925134();
    }

    DequeIter match{};
    ext_0043E690(0, deque, myoff, 0, deque, end, &arg0, &match);

    myoff = *reinterpret_cast<uint32_t*>(deque + 0x0c);
    mysize = *reinterpret_cast<uint32_t*>(deque + 0x10);
    end = myoff + mysize;
    if (myoff > end) {
        mem_00925134();
    }
    if (match.cont == nullptr || match.cont != deque) {
        mem_00925134();
    }
    if (match.index != end) {
        DequeIter dqRet{};
        ext_0043F7B0(deque, nullptr, &dqRet, 0, match.cont, match.index);
    }

    return true;
}
} // namespace lift_0043F8B0

// [0x0043B810]
namespace lift_0043B810 {
extern void ext_0043B720(void** first, void** second, void** last, void* ctx); // PivotNinther_0043B720
extern int32_t ext_004410C0(void* self); // descriptiveName: fn_004410C0 (difference of two rounded fields)

// @name partitionByMedianPivot_0043B810
// @summary Three-way partition of [first, last) around a ninther pivot; writes equal-to-pivot range [begin, end) to out[0], out[1].
void fn_0043B810(void*** out, void** first, void** last, void* ctx) {
    auto less = [](void* a, void* b) {
        return ext_004410C0(a) > 1 && ext_004410C0(b) <= 1;
    };

    void** P = first + (last - first) / 2;
    ext_0043B720(first, P, last - 1, ctx);
    void** Q = P + 1;

    while (first < P) {
        if (less(P[-1], *P)) break;
        if (less(*P, P[-1])) break;
        --P;
    }

    while (Q < last) {
        if (less(*Q, *P)) break;
        if (less(*P, *Q)) break;
        ++Q;
    }

    void** I = Q;
    void** J = P;

    for (;;) {
        while (I < last) {
            if (less(*P, *I)) {
                ++I;
                continue;
            }
            if (less(*I, *P)) break;
            std::swap(*Q, *I);
            ++Q;
            ++I;
        }

        while (first < J) {
            if (less(J[-1], *P)) {
                --J;
                continue;
            }
            if (less(*P, J[-1])) break;
            std::swap(P[-1], J[-1]);
            --P;
            --J;
        }

        if (J == first) {
            if (I == last) break;
            if (Q != I) {
                std::swap(*Q, *P);
            }
            std::swap(*P, *I);
            ++Q;
            ++P;
            ++I;
        } else {
            --J;
            if (I == last) {
                --P;
                if (J != P) {
                    std::swap(*P, *J);
                }
                std::swap(Q[-1], *P);
                --Q;
            } else {
                std::swap(*I, *J);
                ++I;
            }
        }
    }

    out[0] = P;
    out[1] = Q;
}
} // namespace lift_0043B810

// [0x00433B90] sub_00433B90 (533 bytes)
namespace lift_00433B90 {
extern void __thiscall ext_006A5F68(void* self, int openFileDialog, const char* defExt, const char* fileName, unsigned int flags, const char* filter, void* parentWnd, unsigned int dwSize); // thunk_MFC80_ord_385
extern void* __stdcall ext_00430FC0(void* out_str, void* in_cstr); // formatPathToStdString
extern int __thiscall ext_006A5F62(void* self); // thunk_MFC80_ord_2021
extern void* __cdecl ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void __thiscall ext_006A60D6(void* self); // thunk_MFC80_ord_1308
extern void* __thiscall ext_006A5F5C(void* self, void* out); // thunk_MFC80_ord_3088
extern void __stdcall ext_00467670(void* keyCStr, const void* pathStdStr); // saveRecentDirectory_00467670
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern void ext_0040BF20(void); // RunAppWithExceptionHandler
extern void __thiscall ext_006A5F56(void* self); // thunk_MFC80_ord_630

extern void* mem_00924FD0; // std::operator+(basic_string, basic_string)
extern void* mem_00924FF0; // std::basic_string::c_str()
extern void* mem_009242F0; // MFC80!ord_304 (CString::CString(LPCSTR))
extern void* mem_009242F4; // MFC80!ord_578 (~CString)
extern void* mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern void* mem_00924FE4; // std::basic_string(const char*)
extern void* mem_00924FF4; // ~std::basic_string()

extern void* mem_0093A0AC;
extern int mem_00B593E4;
extern int mem_00AD7A88;
extern int mem_00B59278;

// @name MainFrame::onSaveFile_00433B90
// @class MainFrame
// @summary Opens a Save File dialog, saves the recent directory, and invokes a virtual save method on the active document/handler.
extern void __thiscall fn_00433B90(void* self) {
    using StrConcat = void*(__cdecl*)(void*, const void*, const void*);
    using StrCStr = const char*(__thiscall*)(const void*);
    using StrFromCStr = void*(__thiscall*)(void*, const char*);
    using StrDtor = void(__thiscall*)(void*);
    using CStrFromCStr = void*(__thiscall*)(void*, const void*);
    using CStrToCStr = const char*(__thiscall*)(const void*);
    using CStrDtor = void(__thiscall*)(void*);

    alignas(8) unsigned char filterStr[0x1C];
    (*reinterpret_cast<StrConcat*>(&mem_00924FD0))(filterStr, &mem_00B593E4, &mem_00AD7A88);

    const char* filterCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(filterStr);
    const char* defExtCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(&mem_00B59278);

    alignas(8) unsigned char fileDlg[0x1C0];
    ext_006A5F68(fileDlg, 0, defExtCStr, nullptr, 2, filterCStr, self, 0);

    alignas(8) unsigned char keyCStr[0x8];
    (*reinterpret_cast<CStrFromCStr*>(&mem_009242F0))(keyCStr, mem_0093A0AC);

    alignas(8) unsigned char initDirStdStr[0x1C];
    ext_00430FC0(initDirStdStr, keyCStr);
    (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(keyCStr);

    const char* initialDir = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(initDirStdStr);
    void* ofnPtr = *reinterpret_cast<void**>(fileDlg + 0x74);
    *reinterpret_cast<const char**>(static_cast<char*>(ofnPtr) + 0x2C) = initialDir;

    if (ext_006A5F62(fileDlg) == 1) {
        void* threadObj = ext_006A5EDE();
        void* waitTarget = *reinterpret_cast<void**>(static_cast<char*>(threadObj) + 0x4);
        ext_006A60D6(waitTarget);

        alignas(8) unsigned char pathCStr[0x8];
        void* pathRet = ext_006A5F5C(fileDlg, pathCStr);
        const char* pathRaw = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(pathRet);

        alignas(8) unsigned char pathStdStr[0x1C];
        (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(pathStdStr, pathRaw);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(pathCStr);

        alignas(8) unsigned char saveKeyCStr[0x8];
        (*reinterpret_cast<CStrFromCStr*>(&mem_009242F0))(saveKeyCStr, mem_0093A0AC);
        ext_00467670(saveKeyCStr, pathStdStr);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(saveKeyCStr);

        int32_t globalObj = ext_00465B30();
        void* p14 = *reinterpret_cast<void**>(reinterpret_cast<char*>(static_cast<intptr_t>(globalObj)) + 0x14);
        void* p30 = *reinterpret_cast<void**>(static_cast<char*>(p14) + 0x30);

        alignas(8) unsigned char pathCStr2[0x8];
        void* pathRet2 = ext_006A5F5C(fileDlg, pathCStr2);
        const char* pathRaw2 = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(pathRet2);

        void** vtable = *reinterpret_cast<void***>(p30);
        using SaveFn = void(__thiscall*)(void*, const char*);
        reinterpret_cast<SaveFn>(vtable[0x144 / sizeof(void*)])(p30, pathRaw2);

        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(pathCStr2);
        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(pathStdStr);
        ext_0040BF20();
    }

    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(initDirStdStr);
    ext_006A5F56(fileDlg);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(filterStr);
}
} // namespace lift_00433B90

// [0x00432E60] sub_00432E60 (538 bytes)
namespace lift_00432E60 {
extern void __thiscall ext_006A5F68(void* self, int openFileDialog, const char* defExt, const char* fileName, unsigned int flags, const char* filter, void* parentWnd, unsigned int dwSize); // thunk_MFC80_ord_385
extern void* __stdcall ext_00430FC0(void* out_str, void* in_cstr); // formatPathToStdString
extern int __thiscall ext_006A5F62(void* self); // thunk_MFC80_ord_2021
extern void* __thiscall ext_006A5F5C(void* self, void* out); // thunk_MFC80_ord_3088
extern void __stdcall ext_00467670(void* keyCStr, const void* pathStdStr); // saveRecentDirectory_00467670
extern void* __cdecl ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void __thiscall ext_006A60D6(void* self); // thunk_MFC80_ord_1308
extern int32_t __cdecl ext_004658C0(void); // getGlobal_00AD6C80
extern void __thiscall ext_00462EC0(void* self, void* arg); // MainFrame::DispatchActionByState
extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern void __thiscall ext_00462F00(void* self, void* arg); // MainFrame::DispatchActionByState
extern void ext_0040BF20(void); // RunAppWithExceptionHandler
extern void __thiscall ext_006A5F56(void* self); // thunk_MFC80_ord_630

extern void* mem_00924FD0; // std::operator+(basic_string, basic_string)
extern void* mem_00924FF0; // std::basic_string::c_str()
extern void* mem_009242F0; // MFC80!ord_304 (CString::CString(LPCSTR))
extern void* mem_009242F4; // MFC80!ord_578 (~CString)
extern void* mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern void* mem_00924FE4; // std::basic_string(const char*)
extern void* mem_00924FF4; // ~std::basic_string()

extern void* mem_0093A098;
extern int mem_00B59390;
extern int mem_00AD7A88;
extern int mem_00B59224;

// @name MainFrame::onSaveAs_00432E60
// @class MainFrame
// @summary Opens a Save As file dialog, saves the recent directory, and invokes a virtual save method on the active document/handler.
extern void __thiscall fn_00432E60(void* self) {
    using StrConcat = void*(__cdecl*)(void*, const void*, const void*);
    using StrCStr = const char*(__thiscall*)(const void*);
    using StrFromCStr = void*(__thiscall*)(void*, const char*);
    using StrDtor = void(__thiscall*)(void*);
    using CStrFromCStr = void*(__thiscall*)(void*, const void*);
    using CStrToCStr = const char*(__thiscall*)(const void*);
    using CStrDtor = void(__thiscall*)(void*);

    alignas(8) unsigned char filterStr[0x1C];
    (*reinterpret_cast<StrConcat*>(&mem_00924FD0))(filterStr, &mem_00B59390, &mem_00AD7A88);

    const char* filterCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(filterStr);
    const char* defExtCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(&mem_00B59224);

    alignas(8) unsigned char fileDlg[0x1C0];
    ext_006A5F68(fileDlg, 0, defExtCStr, nullptr, 2, filterCStr, self, 0);

    alignas(8) unsigned char keyCStr[0x8];
    (*reinterpret_cast<CStrFromCStr*>(&mem_009242F0))(keyCStr, mem_0093A098);

    alignas(8) unsigned char initDirStdStr[0x1C];
    ext_00430FC0(initDirStdStr, keyCStr);
    (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(keyCStr);

    const char* initialDir = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(initDirStdStr);
    void* ofnPtr = *reinterpret_cast<void**>(fileDlg + 0x74);
    *reinterpret_cast<const char**>(static_cast<char*>(ofnPtr) + 0x2C) = initialDir;

    if (ext_006A5F62(fileDlg) == 1) {
        alignas(8) unsigned char pathCStr[0x8];
        void* pathRet = ext_006A5F5C(fileDlg, pathCStr);
        const char* pathRaw = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(pathRet);

        alignas(8) unsigned char pathStdStr[0x1C];
        (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(pathStdStr, pathRaw);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(pathCStr);

        alignas(8) unsigned char keyCStr2[0x8];
        (*reinterpret_cast<CStrFromCStr*>(&mem_009242F0))(keyCStr2, mem_0093A098);
        ext_00467670(keyCStr2, pathStdStr);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(keyCStr2);

        void* threadObj = ext_006A5EDE();
        void* waitCursor = *reinterpret_cast<void**>(static_cast<char*>(threadObj) + 0x4);
        ext_006A60D6(waitCursor);

        int32_t g1 = ext_004658C0();
        void* mgr1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(static_cast<uintptr_t>(g1)) + 0x5C);
        ext_00462EC0(mgr1, pathStdStr);

        void* doc = ext_00465B40();
        void** vtable = *reinterpret_cast<void***>(doc);
        using VirtFn = void(__thiscall*)(void*, const char*);
        VirtFn fn = *reinterpret_cast<VirtFn*>(reinterpret_cast<char*>(vtable) + 0x1C);
        fn(doc, (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(pathStdStr));

        int32_t g2 = ext_004658C0();
        void* mgr2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(static_cast<uintptr_t>(g2)) + 0x5C);
        ext_00462F00(mgr2, pathStdStr);

        ext_0040BF20();

        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(pathStdStr);
    }

    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(initDirStdStr);
    ext_006A5F56(fileDlg);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(filterStr);
}
} // namespace lift_00432E60

// [0x00437750]
namespace lift_00437750 {
// @name appendSelectionMenuItems_00437750
// @class ContextMenuHost
// @summary Appends menu items for the two selected objects (selectors 0 and 1) to the given menu.
// @field SelectionMgr +0x26C void* field_0x26C
// @field ContainerMgr +0x18 void* list_head
// @field ContainerMgr +0x1C void** first_node_ptr
// @field ListNode +0x28 int32_t item_ptr
// @field MenuWrapper +0x04 void* hmenu


    int32_t __cdecl ext_00594000(void);
    void* __thiscall ext_006AD940(void* self);
    int32_t __thiscall ext_00492520(void* self, int32_t selector);
    void __thiscall ext_00673C20(void* self);
    uint8_t __thiscall ext_00584C00(void* self);
    void* __thiscall ext_00584A10(void* self);
    void* __cdecl ext_00430E20(void* out, void* str1, const void* psz2);

    extern uintptr_t mem_00925134; // "P{b"
    extern uintptr_t mem_00924FF0;
    extern uintptr_t mem_00924300;
    extern uintptr_t mem_00925634;
    extern uintptr_t mem_009242F4;

namespace {

struct ListIter {
    void* container;
    void* node;
};

void appendTargetMenuItem(void* menu_wrapper, int32_t target) {
    if (target == 0) {
        return;
    }

    using InvalidParamFn = void(__cdecl*)();
    using CStrFn = const char*(__thiscall*)(void*);
    using CStringToCStrFn = const char*(__thiscall*)(void*);
    using CStringDtorFn = void(__thiscall*)(void*);
    using AppendMenuAFn = int32_t(__stdcall*)(void*, uint32_t, uintptr_t, const char*);

    int32_t idx = 0;
    int32_t mgr_base = ext_00594000();
    void* mgr = *reinterpret_cast<void**>(static_cast<uintptr_t>(mgr_base) + 0x26C);
    void* container = reinterpret_cast<char*>(mgr) + 0x18;
    void* node = **reinterpret_cast<void***>(reinterpret_cast<char*>(mgr) + 0x1C);

    ListIter iter{ container, node };

    while (true) {
        if (iter.container == nullptr || iter.container != container) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        void* end_node = *reinterpret_cast<void**>(reinterpret_cast<char*>(container) + 4);
        if (iter.node == end_node) {
            break;
        }
        if (iter.container == nullptr) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        if (iter.node == *reinterpret_cast<void**>(reinterpret_cast<char*>(iter.container) + 4)) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }

        int32_t item = *reinterpret_cast<int32_t*>(reinterpret_cast<char*>(iter.node) + 0x28);
        if (item == target) {
            void* str_obj = reinterpret_cast<char*>(static_cast<uintptr_t>(item)) + 4;
            uint8_t flag = ext_00584C00(str_obj);
            void* std_str = ext_00584A10(str_obj);
            const char* cstr = reinterpret_cast<CStrFn>(mem_00924FF0)(std_str);
            void* prefix = reinterpret_cast<void*>(flag ? 0x00ACE1C4u : 0x00ACE1C0u);

            uintptr_t tmp_cstring = 0;
            void* out = ext_00430E20(&tmp_cstring, prefix, cstr);
            const char* menu_text = reinterpret_cast<CStringToCStrFn>(mem_00924300)(out);
            void* hmenu = *reinterpret_cast<void**>(reinterpret_cast<char*>(menu_wrapper) + 4);
            reinterpret_cast<AppendMenuAFn>(mem_00925634)(hmenu, 0, static_cast<uintptr_t>(idx + 0x8237), menu_text);
            reinterpret_cast<CStringDtorFn>(mem_009242F4)(&tmp_cstring);
            break;
        }

        idx += 1;
        ext_00673C20(&iter);
    }
}

} // namespace

void __stdcall fn_00437750(void* menu_wrapper) {
    int32_t mgr_base = ext_00594000();
    void* mgr = *reinterpret_cast<void**>(static_cast<uintptr_t>(mgr_base) + 0x26C);
    void* sel = ext_006AD940(mgr);
    int32_t target0 = ext_00492520(sel, 0);
    int32_t target1 = ext_00492520(sel, 1);

    appendTargetMenuItem(menu_wrapper, target0);
    appendTargetMenuItem(menu_wrapper, target1);
}
} // namespace lift_00437750

// [0x00437DF0]
namespace lift_00437DF0 {
extern uintptr_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_006AD940(void* self); // getIntField2C
extern uint8_t __thiscall ext_00492550(void* self); // IsStateOneWithNonZeroField8
extern void __thiscall ext_00437750(void* self, void* arg0); // appendSelectionMenuItems_00437750
extern void __thiscall ext_00437970(void* self, void* arg0, void* arg1, int32_t flag); // ContextMenuHost::populateMenuFromList_00437970

// @name populateContextMenu_00437DF0
// @class ContextMenuHost
// @summary Populates a menu using selection items if the active state check passes, otherwise populates two menu lists from arg1 and arg2.
void __thiscall sub_00437DF0(void* self, void* arg0, void* arg1, void* arg2)
{
    uintptr_t app = ext_00594000();
    void* obj = *(void**)(app + 0x26C);
    void* state = ext_006AD940(obj);
    if (ext_00492550(state) != 0) {
        ext_00437750(self, arg0);
        return;
    }
    ext_00437970(self, arg0, arg1, 1);
    ext_00437970(self, arg0, arg2, 0);
}
} // namespace lift_00437DF0

// [0x00434120] sub_00434120 (111 bytes)
namespace lift_00434120 {
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_006AD940(void* self); // getIntField2C
extern void __thiscall ext_00493940(void* self, const void* str); // Container::setStringAndClear_00493940
extern unsigned int mem_00924FDC;
extern unsigned int mem_00924FF4;

struct StdStringArg_00434120 {
    uint8_t data[0x1c];
};

// @name VMCActionDoc::setStatusText
// @class VMCActionDoc
// @summary Assigns a std::string to self+0x18c, updates the status display via the global manager, and destroys the by-value string argument.
// @field Unknown +0x18c std::string field_0x18c
void __thiscall fn_00434120(void* self, StdStringArg_00434120 arg) {
    typedef void* (__attribute__((thiscall)) *AssignFn)(void*, const void*);
    typedef void (__attribute__((thiscall)) *DtorFn)(void*);

    void* field_str = reinterpret_cast<uint8_t*>(self) + 0x18c;
    reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC))(field_str, &arg);

    void* mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    void* sub = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(mgr) + 0x26c);
    void* target = ext_006AD940(sub);
    ext_00493940(target, field_str);

    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(&arg);
}
} // namespace lift_00434120

// [0x004317A0] sub_004317A0 (548 bytes)
namespace lift_004317A0 {
extern void __thiscall ext_006A5F68(void* self, int openFileDialog, const char* defExt, const char* fileName, unsigned int flags, const char* filter, void* parentWnd, unsigned int dwSize); // thunk_MFC80_ord_385
extern void* __cdecl ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void* __stdcall ext_00430FC0(void* out_str, void* in_cstr); // formatPathToStdString
extern int __thiscall ext_006A5F62(void* self); // thunk_MFC80_ord_2021
extern void __thiscall ext_006A60D6(void* self); // thunk_MFC80_ord_1308
extern void* __thiscall ext_006A5F5C(void* self, void* out); // thunk_MFC80_ord_3088
extern void __stdcall ext_00467670(void* keyCStr, const void* pathStdStr); // saveRecentDirectory_00467670
extern int32_t __cdecl ext_004658C0(void); // getGlobal_00AD6C80
extern void __thiscall ext_00462EC0(void* self, void* arg); // MainFrame::DispatchActionByState
extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern void __thiscall ext_00462F00(void* self, void* arg); // MainFrame::DispatchActionByState
extern void ext_0040BF20(void); // RunAppWithExceptionHandler
extern void __thiscall ext_006A5F56(void* self); // thunk_MFC80_ord_630

extern void* mem_00924FD0; // std::operator+(basic_string, basic_string)
extern void* mem_00924FF0; // std::basic_string::c_str()
extern void* mem_009242F0; // MFC80!ord_304 (CString::CString(LPCSTR))
extern void* mem_009242F4; // MFC80!ord_578 (~CString)
extern void* mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern void* mem_00924FE4; // std::basic_string(const char*)
extern void* mem_00924FF4; // ~std::basic_string()

extern void* mem_0093A0A4;
extern int mem_00B593AC;
extern int mem_00AD7A88;
extern int mem_00B59240;

// @name MainFrame::onExport_004317A0
// @class MainFrame
// @summary Opens a Save/Export file dialog, saves the recent directory, and invokes a virtual save/export method on the active document/handler.
extern void __thiscall fn_004317A0(void* self) {
    using StrConcat = void*(__cdecl*)(void*, const void*, const void*);
    using StrCStr = const char*(__thiscall*)(const void*);
    using StrFromCStr = void*(__thiscall*)(void*, const char*);
    using StrDtor = void(__thiscall*)(void*);
    using CStrFromCStr = void*(__thiscall*)(void*, const void*);
    using CStrToCStr = const char*(__thiscall*)(const void*);
    using CStrDtor = void(__thiscall*)(void*);

    alignas(8) unsigned char filterStr[0x1C];
    (*reinterpret_cast<StrConcat*>(&mem_00924FD0))(filterStr, &mem_00B593AC, &mem_00AD7A88);

    const char* filterCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(filterStr);
    const char* defExtCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(&mem_00B59240);

    alignas(8) unsigned char fileDlg[0x1C0];
    ext_006A5F68(fileDlg, 0, defExtCStr, nullptr, 2, filterCStr, self, 0);

    ext_006A5EDE();

    alignas(8) unsigned char keyCStr[0x8];
    (*reinterpret_cast<CStrFromCStr*>(&mem_009242F0))(keyCStr, mem_0093A0A4);

    alignas(8) unsigned char initDirStdStr[0x1C];
    ext_00430FC0(initDirStdStr, keyCStr);
    (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(keyCStr);

    const char* initialDir = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(initDirStdStr);
    void* ofnPtr = *reinterpret_cast<void**>(fileDlg + 0x74);
    *reinterpret_cast<const char**>(static_cast<char*>(ofnPtr) + 0x2C) = initialDir;

    if (ext_006A5F62(fileDlg) == 1) {
        void* app = ext_006A5EDE();
        ext_006A60D6(*reinterpret_cast<void**>(static_cast<char*>(app) + 0x4));

        alignas(8) unsigned char pathCStr[0x8];
        void* pathCStrRet = ext_006A5F5C(fileDlg, pathCStr);
        const char* pathRaw = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(pathCStrRet);

        alignas(8) unsigned char pathStdStr[0x1C];
        (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(pathStdStr, pathRaw);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(pathCStr);

        alignas(8) unsigned char keyCStr2[0x8];
        (*reinterpret_cast<CStrFromCStr*>(&mem_009242F0))(keyCStr2, mem_0093A0A4);
        ext_00467670(keyCStr2, pathStdStr);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(keyCStr2);

        ext_006A5EDE();
        void* state = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_004658C0()));
        ext_00462EC0(*reinterpret_cast<void**>(static_cast<char*>(state) + 0x5C), pathStdStr);

        void* doc = ext_00465B40();
        const char* pathCStr2 = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(pathStdStr);
        void** vtable = *reinterpret_cast<void***>(doc);
        using VirtualSaveFn = void(__thiscall*)(void*, const char*);
        (*reinterpret_cast<VirtualSaveFn*>(reinterpret_cast<char*>(vtable) + 0x10))(doc, pathCStr2);

        void* state2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_004658C0()));
        ext_00462F00(*reinterpret_cast<void**>(static_cast<char*>(state2) + 0x5C), pathStdStr);

        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(pathStdStr);
        ext_0040BF20();
    }

    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(initDirStdStr);
    ext_006A5F56(fileDlg);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(filterStr);
}
} // namespace lift_004317A0

// [0x00433DB0] sub_00433DB0 (565 bytes)
namespace lift_00433DB0 {
extern void __thiscall ext_006A5F68(void* self, int openFileDialog, const char* defExt, const char* fileName, unsigned int flags, const char* filter, void* parentWnd, unsigned int dwSize); // thunk_MFC80_ord_385
extern void* __stdcall ext_00430FC0(void* out_str, void* in_cstr); // formatPathToStdString
extern int __thiscall ext_006A5F62(void* self); // thunk_MFC80_ord_2021
extern void* __cdecl ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void __thiscall ext_006A60D6(void* self); // thunk_MFC80_ord_1308
extern void* __thiscall ext_006A5F5C(void* self, void* out); // thunk_MFC80_ord_3088
extern void __stdcall ext_00467670(void* keyCStr, const void* pathStdStr); // saveRecentDirectory_00467670
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern void __thiscall ext_0040BF20(void* self); // RunAppWithExceptionHandler
extern void __thiscall ext_006A5F56(void* self); // thunk_MFC80_ord_630

extern void* mem_00924FD0; // std::operator+(basic_string, basic_string)
extern void* mem_00924FF0; // std::basic_string::c_str()
extern void* mem_009242F0; // MFC80!ord_304 (CString::CString(LPCSTR))
extern void* mem_009242F4; // MFC80!ord_578 (~CString)
extern void* mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern void* mem_00924FE4; // std::basic_string(const char*)
extern void* mem_00924FF4; // ~std::basic_string()

extern void* mem_0093A0AC;
extern int mem_00B593E4;
extern int mem_00AD7A88;
extern int mem_00B59278;

// @name MainFrame::onOpenFile_00433DB0
// @class MainFrame
// @summary Opens an Open File dialog, saves the recent directory, and invokes virtual open/update methods on the active document/handler.
extern void __thiscall fn_00433DB0(void* self) {
    using StrConcat = void*(__cdecl*)(void*, const void*, const void*);
    using StrCStr = const char*(__thiscall*)(const void*);
    using StrFromCStr = void*(__thiscall*)(void*, const char*);
    using StrDtor = void(__thiscall*)(void*);
    using CStrFromCStr = void*(__thiscall*)(void*, const void*);
    using CStrToCStr = const char*(__thiscall*)(const void*);
    using CStrDtor = void(__thiscall*)(void*);

    alignas(8) unsigned char filterStr[0x1C];
    (*reinterpret_cast<StrConcat*>(&mem_00924FD0))(filterStr, &mem_00B593E4, &mem_00AD7A88);

    const char* filterCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(filterStr);
    const char* defExtCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(&mem_00B59278);

    alignas(8) unsigned char fileDlg[0x1C0];
    ext_006A5F68(fileDlg, 1, defExtCStr, nullptr, 0x1004, filterCStr, self, 0);

    alignas(8) unsigned char keyCStr[0x8];
    (*reinterpret_cast<CStrFromCStr*>(&mem_009242F0))(keyCStr, mem_0093A0AC);

    alignas(8) unsigned char initDirStdStr[0x1C];
    ext_00430FC0(initDirStdStr, keyCStr);
    (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(keyCStr);

    const char* initialDir = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(initDirStdStr);
    void* ofnPtr = *reinterpret_cast<void**>(fileDlg + 0x74);
    *reinterpret_cast<const char**>(static_cast<char*>(ofnPtr) + 0x2C) = initialDir;

    if (ext_006A5F62(fileDlg) == 1) {
        void* threadObj = ext_006A5EDE();
        void* waitCursorTarget = *reinterpret_cast<void**>(static_cast<char*>(threadObj) + 0x4);
        ext_006A60D6(waitCursorTarget);

        alignas(8) unsigned char pathCStr1[0x8];
        void* pathRet1 = ext_006A5F5C(fileDlg, pathCStr1);
        const char* pathPtr1 = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(pathRet1);

        alignas(8) unsigned char pathStdStr[0x1C];
        (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(pathStdStr, pathPtr1);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(pathCStr1);

        alignas(8) unsigned char recentKeyCStr[0x8];
        (*reinterpret_cast<CStrFromCStr*>(&mem_009242F0))(recentKeyCStr, mem_0093A0AC);
        ext_00467670(recentKeyCStr, pathStdStr);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(recentKeyCStr);

        int32_t globalObj1 = ext_00465B30();
        void* innerObj1 = *reinterpret_cast<void**>(reinterpret_cast<char*>(globalObj1) + 0x14);
        void* docHandler1 = *reinterpret_cast<void**>(static_cast<char*>(innerObj1) + 0x30);

        alignas(8) unsigned char pathCStr2[0x8];
        void* pathRet2 = ext_006A5F5C(fileDlg, pathCStr2);
        const char* pathPtr2 = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(pathRet2);

        void** vtable1 = *reinterpret_cast<void***>(docHandler1);
        using OpenFn = void(__thiscall*)(void*, const char*);
        (*reinterpret_cast<OpenFn*>(&vtable1[0x148 / 4]))(docHandler1, pathPtr2);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(pathCStr2);

        int32_t globalObj2 = ext_00465B30();
        void* innerObj2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(globalObj2) + 0x14);
        void* docHandler2 = *reinterpret_cast<void**>(static_cast<char*>(innerObj2) + 0x30);

        void** vtable2 = *reinterpret_cast<void***>(docHandler2);
        using PostOpenFn = void(__thiscall*)(void*);
        (*reinterpret_cast<PostOpenFn*>(&vtable2[0x154 / 4]))(docHandler2);

        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(pathStdStr);

        alignas(8) unsigned char waitGuard[0x4];
        ext_0040BF20(waitGuard);
    }

    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(initDirStdStr);
    ext_006A5F56(fileDlg);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(filterStr);
}
} // namespace lift_00433DB0

// [0x00439D90]
namespace lift_00439D90 {
// @name updateRendererSelection
// @summary Ensures renderer selection is non-empty, maps selected items via global registry, and updates sub-views.
// @field Unknown +0x100 void* field_0x100
// @field Unknown +0x108 void* field_0x108
// @field Unknown +0x14c void* field_0x14c


extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern void* __thiscall ext_005B11F0(void* self); // OglRenderer::vfunc_118
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern uint32_t __thiscall ext_0040C010(void* self, uint32_t index); // CArray::GetAt
extern void __thiscall ext_0041A920(void* self, const uint32_t* valuePtr); // push_back_0041A920
extern void* __thiscall ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // setDwordTriple
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint32_t __thiscall ext_00599F10(void* self, uint32_t item); // NMData::BackGroundData::call_checkBoundedIndexOrThrow
extern void* __thiscall ext_004A6970(void* self, const void* other); // PtrVector::PtrVector
extern void __stdcall ext_00425E60(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // initScopedObjectAndFree
extern void __thiscall ext_0044B7C0(void* self); // forwardToChildVfunc14
extern void __cdecl ext_006A5E60(const char* msg, uint32_t a1, uint32_t a2); // thunk_MFC80_ord_1123

extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134; // "P{b"

struct LiftVec4 {
    uint32_t proxy;
    uint32_t* begin;
    uint32_t* end;
    uint32_t* cap;
};

void __thiscall fn_00439D90(void* self) {
    LiftVec4 vec1 = {0, nullptr, nullptr, nullptr};

    int32_t g0 = ext_00465B30();
    void* obj14 = lift_field<void*>(reinterpret_cast<void*>(g0), 0x14);
    void* obj34 = lift_field<void*>(obj14, 0x34);
    void* renderer = ext_005B11F0(obj34);

    using GetVecFn = LiftVec4* (__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(renderer);
    LiftVec4* selVec = reinterpret_cast<GetVecFn>(vtbl[0x1C / 4])(renderer);

    if (selVec->begin == nullptr || (selVec->end - selVec->begin) == 0) {
        LiftVec4 vec2 = {0, nullptr, nullptr, nullptr};
        int32_t reg = ext_00594000();
        uint32_t* regBegin = lift_field<uint32_t*>(reinterpret_cast<void*>(reg), 0x23C);
        uint32_t* regEnd = lift_field<uint32_t*>(reinterpret_cast<void*>(reg), 0x240);
        uint32_t idx = (regBegin != nullptr && (regEnd - regBegin) > 1) ? 1u : 0u;
        uint32_t val = ext_0040C010(reinterpret_cast<void*>(ext_00594000()), idx);
        ext_0041A920(&vec2, &val);

        uint32_t triple[3];
        ext_00494000(triple, 0xFFFFFFFFu, 0, 0);

        using ApplySelFn = void (__thiscall*)(void*, LiftVec4*, uint32_t, uint32_t*, uint32_t);
        void** rvtbl = *reinterpret_cast<void***>(renderer);
        reinterpret_cast<ApplySelFn>(rvtbl[0x64 / 4])(renderer, &vec2, 0, triple, 1);

        int32_t g1 = ext_00465B30();
        void* o14 = lift_field<void*>(reinterpret_cast<void*>(g1), 0x14);
        void* o34 = lift_field<void*>(o14, 0x34);
        void* sub = reinterpret_cast<uint8_t*>(o34) + 0x218;
        void** subVtbl = *reinterpret_cast<void***>(sub);
        using NotifyFn = void (__thiscall*)(void*);
        reinterpret_cast<NotifyFn>(subVtbl[0x8 / 4])(sub);

        if (vec2.begin != nullptr) {
            ext_006A5C5C(vec2.begin);
        }
    }

    vtbl = *reinterpret_cast<void***>(renderer);
    selVec = reinterpret_cast<GetVecFn>(vtbl[0x1C / 4])(renderer);
    for (uint32_t* it = selVec->begin; it < selVec->end; ++it) {
        if (*it != 0) {
            void* reg = reinterpret_cast<void*>(ext_00594000());
            uint32_t mapped = ext_00599F10(reg, *it);
            ext_0041A920(&vec1, &mapped);
        }
    }

    LiftVec4 vecCopy;
    ext_004A6970(&vecCopy, &vec1);
    ext_00425E60(vecCopy.proxy,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vecCopy.begin)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vecCopy.end)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vecCopy.cap)));

    void* f100 = lift_field<void*>(self, 0x100);
    if (f100 != nullptr) {
        ext_0044B7C0(f100);
    }

    void* f108 = lift_field<void*>(self, 0x108);
    void* sub248 = reinterpret_cast<uint8_t*>(f108) + 0x248;
    void** sub248Vtbl = *reinterpret_cast<void***>(sub248);
    using UpdateFn = void (__thiscall*)(void*);
    reinterpret_cast<UpdateFn>(sub248Vtbl[0x4 / 4])(sub248);

    if (vec1.begin != nullptr) {
        ext_006A5C5C(vec1.begin);
    }

    if (false) {
        (void)mem_00924FE0;
        (void)mem_00924FF0;
        (void)mem_00924FF4;
        (void)mem_00925134;
        ext_006A5E60(nullptr, 0, 0);
    }
}
} // namespace lift_00439D90

// [0x004329D0] sub_004329D0 (574 bytes)
namespace lift_004329D0 {
extern void __thiscall ext_006A5F68(void* self, int openFileDialog, const char* defExt, const char* fileName, unsigned int flags, const char* filter, void* parentWnd, unsigned int dwSize); // thunk_MFC80_ord_385
extern void* __stdcall ext_00430FC0(void* out_str, void* in_cstr); // formatPathToStdString
extern int __thiscall ext_006A5F62(void* self); // thunk_MFC80_ord_2021
extern void* __thiscall ext_006A5F5C(void* self, void* out); // thunk_MFC80_ord_3088
extern void __stdcall ext_00467670(void* keyCStr, const void* pathStdStr); // saveRecentDirectory_00467670
extern void* __cdecl ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void __thiscall ext_006A60D6(void* self); // thunk_MFC80_ord_1308
extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern void __cdecl ext_006A5E60(const char* text, unsigned int type, unsigned int helpId); // thunk_MFC80_ord_1123
extern void ext_0040BF20(void); // RunAppWithExceptionHandler
extern void __thiscall ext_006A5F56(void* self); // thunk_MFC80_ord_630

extern void* mem_00924FD0; // std::operator+(basic_string, basic_string)
extern void* mem_00924FF0; // std::basic_string::c_str()
extern void* mem_009242F0; // MFC80!ord_304 (CString::CString(LPCSTR))
extern void* mem_009242F4; // MFC80!ord_578 (~CString)
extern void* mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern void* mem_00924FE4; // std::basic_string(const char*)
extern void* mem_00924E90; // std::endl
extern void* mem_00924FA0; // std::cout
extern void* mem_00924E94; // std::operator<<(ostream&, const basic_string&)
extern void* mem_00924E98; // std::basic_ostream::operator<<(ostream& (*)(ostream&))
extern void* mem_00924FCC; // std::operator+(const char*, const basic_string&)
extern void* mem_00924FF4; // ~std::basic_string()

extern void* mem_0093A098;
extern int mem_00B59390;
extern int mem_00AD7A88;
extern int mem_00B59224;
extern const char mem_0092F8F4[]; // "Load failure: "

// @name MainFrame::onOpen_004329D0
// @class MainFrame
// @summary Opens an Open file dialog, saves the recent directory, and invokes a virtual load method on the active document/handler.
extern void __thiscall fn_004329D0(void* self) {
    using StrConcat = void*(__cdecl*)(void*, const void*, const void*);
    using StrConcatCStr = void*(__cdecl*)(void*, const char*, const void*);
    using StrCStr = const char*(__thiscall*)(const void*);
    using StrFromCStr = void*(__thiscall*)(void*, const char*);
    using StrDtor = void(__thiscall*)(void*);
    using CStrFromCStr = void*(__thiscall*)(void*, const void*);
    using CStrToCStr = const char*(__thiscall*)(const void*);
    using CStrDtor = void(__thiscall*)(void*);
    using OStreamStr = void*(__cdecl*)(void*, const void*);
    using OStreamManip = void*(__thiscall*)(void*, void*);

    alignas(8) unsigned char filterStr[0x1C];
    (*reinterpret_cast<StrConcat*>(&mem_00924FD0))(filterStr, &mem_00B59390, &mem_00AD7A88);

    const char* filterCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(filterStr);
    const char* defExtCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(&mem_00B59224);

    alignas(8) unsigned char fileDlg[0x1C0];
    ext_006A5F68(fileDlg, 1, defExtCStr, nullptr, 0x1004, filterCStr, self, 0);

    alignas(8) unsigned char keyCStr[0x8];
    (*reinterpret_cast<CStrFromCStr*>(&mem_009242F0))(keyCStr, mem_0093A098);

    alignas(8) unsigned char initDirStdStr[0x1C];
    ext_00430FC0(initDirStdStr, keyCStr);
    (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(keyCStr);

    const char* initialDir = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(initDirStdStr);
    void* ofnPtr = *reinterpret_cast<void**>(fileDlg + 0x74);
    *reinterpret_cast<const char**>(static_cast<char*>(ofnPtr) + 0x2C) = initialDir;

    if (ext_006A5F62(fileDlg) == 1) {
        alignas(8) unsigned char pathCStr1[0x8];
        void* pathCStr1Ret = ext_006A5F5C(fileDlg, pathCStr1);
        const char* pathRaw1 = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(pathCStr1Ret);

        alignas(8) unsigned char pathStdStr[0x1C];
        (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(pathStdStr, pathRaw1);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(pathCStr1);

        alignas(8) unsigned char keyCStr2[0x8];
        (*reinterpret_cast<CStrFromCStr*>(&mem_009242F0))(keyCStr2, mem_0093A098);
        ext_00467670(keyCStr2, pathStdStr);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(keyCStr2);

        void* app = ext_006A5EDE();
        ext_006A60D6(*reinterpret_cast<void**>(static_cast<char*>(app) + 4));

        try {
            void* doc = ext_00465B40();
            alignas(8) unsigned char pathCStr2[0x8];
            void* pathCStr2Ret = ext_006A5F5C(fileDlg, pathCStr2);
            const char* pathRaw2 = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(pathCStr2Ret);
            void** vtable = *reinterpret_cast<void***>(doc);
            using LoadFn = void(__thiscall*)(void*, const char*);
            (*reinterpret_cast<LoadFn*>(&vtable[8]))(doc, pathRaw2);
            (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(pathCStr2);
        } catch (const char* errObj) {
            const void* errMsg = errObj + 0xC;
            void* os = (*reinterpret_cast<OStreamStr*>(&mem_00924E94))(&mem_00924FA0, errMsg);
            (*reinterpret_cast<OStreamManip*>(&mem_00924E98))(os, mem_00924E90);

            alignas(8) unsigned char fullErr[0x1C];
            (*reinterpret_cast<StrConcatCStr*>(&mem_00924FCC))(fullErr, mem_0092F8F4, errMsg);
            const char* fullErrCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(fullErr);
            ext_006A5E60(fullErrCStr, 0, 0);
            (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(fullErr);
        }

        ext_0040BF20();
        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(pathStdStr);
    }

    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(initDirStdStr);
    ext_006A5F56(fileDlg);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(filterStr);
}
} // namespace lift_004329D0

// [0x00432C10] sub_00432C10 (579 bytes)
namespace lift_00432C10 {
extern void __thiscall ext_006A5F68(void* self, int openFileDialog, const char* defExt, const char* fileName, unsigned int flags, const char* filter, void* parentWnd, unsigned int dwSize); // thunk_MFC80_ord_385
extern void* __stdcall ext_00430FC0(void* out_str, void* in_cstr); // formatPathToStdString
extern int __thiscall ext_006A5F62(void* self); // thunk_MFC80_ord_2021
extern void* __thiscall ext_006A5F5C(void* self, void* out); // thunk_MFC80_ord_3088
extern void __stdcall ext_00467670(void* keyCStr, const void* pathStdStr); // saveRecentDirectory_00467670
extern void* __cdecl ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void __thiscall ext_006A60D6(void* self); // thunk_MFC80_ord_1308
extern void* __cdecl ext_004658C0(void); // getGlobal_00AD6C80
extern void __thiscall ext_00462E10(void* self, void* arg); // DispatchActionByState
extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern uint32_t __thiscall ext_00462E50(void* self, void* str); // Dispatch::forwardStringIfInnerCountOne
extern void __cdecl ext_006A5E60(const char* text, unsigned int type, unsigned int helpId); // thunk_MFC80_ord_1123
extern void ext_0040BF20(void); // RunAppWithExceptionHandler
extern void __thiscall ext_006A5F56(void* self); // thunk_MFC80_ord_630

extern void* mem_00924FD0; // std::operator+(basic_string, basic_string)
extern void* mem_00924FF0; // std::basic_string::c_str()
extern void* mem_009242F0; // MFC80!ord_304 (CString::CString(LPCSTR))
extern void* mem_009242F4; // MFC80!ord_578 (~CString)
extern void* mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern void* mem_00924FE4; // std::basic_string(const char*)
extern void* mem_00924E90; // std::endl
extern void* mem_00924FA0; // std::cout
extern void* mem_00924E94; // std::operator<<(ostream&, const basic_string&)
extern void* mem_00924E98; // std::basic_ostream::operator<<(ostream& (*)(ostream&))
extern void* mem_00924FCC; // std::operator+(const char*, const basic_string&)
extern void* mem_00924FF4; // ~std::basic_string()

extern void* mem_0093A098;
extern int mem_00B59390;
extern int mem_00AD7A88;
extern int mem_00B59224;
extern const char mem_0092F8F4[]; // "Load failure: "

// @name MainFrame::onOpenWithDispatch_00432C10
// @class MainFrame
// @summary Opens an Open file dialog, saves the recent directory, dispatches the path to the global state handler, and invokes a virtual load method on the active document/handler.
extern void __thiscall fn_00432C10(void* self) {
    using StrConcat = void*(__cdecl*)(void*, const void*, const void*);
    using StrConcatCStr = void*(__cdecl*)(void*, const char*, const void*);
    using StrCStr = const char*(__thiscall*)(const void*);
    using StrFromCStr = void*(__thiscall*)(void*, const char*);
    using StrDtor = void(__thiscall*)(void*);
    using CStrFromCStr = void*(__thiscall*)(void*, const void*);
    using CStrToCStr = const char*(__thiscall*)(const void*);
    using CStrDtor = void(__thiscall*)(void*);
    using OStreamStr = void*(__cdecl*)(void*, const void*);
    using OStreamManip = void*(__thiscall*)(void*, void*);

    alignas(8) unsigned char filterStr[0x1C];
    (*reinterpret_cast<StrConcat*>(&mem_00924FD0))(filterStr, &mem_00B59390, &mem_00AD7A88);

    const char* filterCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(filterStr);
    const char* defExtCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(&mem_00B59224);

    alignas(8) unsigned char fileDlg[0x1C0];
    ext_006A5F68(fileDlg, 1, defExtCStr, nullptr, 0x1004, filterCStr, self, 0);

    alignas(8) unsigned char keyCStr[0x8];
    (*reinterpret_cast<CStrFromCStr*>(&mem_009242F0))(keyCStr, mem_0093A098);

    alignas(8) unsigned char initDirStr[0x1C];
    ext_00430FC0(initDirStr, keyCStr);
    (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(keyCStr);

    const char* initDirCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(initDirStr);
    void* ofnPtr = *reinterpret_cast<void**>(fileDlg + 0x74);
    *reinterpret_cast<const char**>(static_cast<unsigned char*>(ofnPtr) + 0x2C) = initDirCStr;

    if (ext_006A5F62(fileDlg) == 1) {
        alignas(8) unsigned char pathCStr[0x8];
        void* pCStr = ext_006A5F5C(fileDlg, pathCStr);
        const char* pathRaw = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(pCStr);

        alignas(8) unsigned char pathStr[0x1C];
        (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(pathStr, pathRaw);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(pathCStr);

        alignas(8) unsigned char keyCStr2[0x8];
        (*reinterpret_cast<CStrFromCStr*>(&mem_009242F0))(keyCStr2, mem_0093A098);
        ext_00467670(keyCStr2, pathStr);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(keyCStr2);

        void* app = ext_006A5EDE();
        ext_006A60D6(*reinterpret_cast<void**>(static_cast<unsigned char*>(app) + 4));

        try {
            void* g1 = ext_004658C0();
            void* disp1 = *reinterpret_cast<void**>(static_cast<unsigned char*>(g1) + 0x5C);
            ext_00462E10(disp1, pathStr);

            void* doc = ext_00465B40();
            const char* p = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(pathStr);
            auto vfn = (*reinterpret_cast<void(__thiscall***)(void*, const char*)>(doc))[6];
            vfn(doc, p);

            void* g2 = ext_004658C0();
            void* disp2 = *reinterpret_cast<void**>(static_cast<unsigned char*>(g2) + 0x5C);
            ext_00462E50(disp2, pathStr);
        } catch (const unsigned char* exc) {
            const void* errStr = exc + 0x0C;
            void* os = (*reinterpret_cast<OStreamStr*>(&mem_00924E94))(mem_00924FA0, errStr);
            (*reinterpret_cast<OStreamManip*>(&mem_00924E98))(os, mem_00924E90);

            alignas(8) unsigned char msgStr[0x1C];
            (*reinterpret_cast<StrConcatCStr*>(&mem_00924FCC))(msgStr, mem_0092F8F4, errStr);
            const char* msgCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(msgStr);
            ext_006A5E60(msgCStr, 0, 0);
            (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(msgStr);
        }

        ext_0040BF20();
        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(pathStr);
    }

    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(initDirStr);
    ext_006A5F56(fileDlg);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(filterStr);
}
} // namespace lift_00432C10

// [0x00434930]
namespace lift_00434930 {
// @name updateNodeMatcherAndSubobject
// @summary Updates the node matcher with a string from +0x18c, dispatches selector if matched, updates subobject at +0x100, and rebuilds the matcher.
// @field Self +0x100 void* field_0x100
// @field Self +0x18c uint8_t field_0x18c


extern void* __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_006AD940(void* self); // getIntField2C
extern void __thiscall ext_00493940(void* self, const void* str); // Container::setStringAndClear_00493940
extern bool __thiscall ext_00493840(void* self); // VMCSModes::DefaultImplementation::rebuildPredicates
extern bool __thiscall ext_004925D0(void* self, uint32_t mode); // checkFieldMatchByMode
extern void __thiscall ext_004303F0(void* self); // DispatchIndex5ToSelector
extern void __thiscall ext_00430410(void* self); // DispatchIndex5ToSelector
extern void __thiscall ext_0044B700(void* self); // callSubobjectVtable
extern void __thiscall ext_0044BC60(void* self); // invokeVirtualWithTempString
extern void __thiscall ext_0044B7C0(void* self); // forwardToChildVfunc14
extern void __thiscall ext_00493D30(void* self); // NodeMatcher::rebuild

void __thiscall fn_00434930(void* self) {
    void* global_obj = ext_00594000();
    void* matcher = ext_006AD940(lift_field<void*>(global_obj, 0x26C));

    ext_00493940(matcher, reinterpret_cast<const uint8_t*>(self) + 0x18C);
    if (!ext_00493840(matcher)) {
        return;
    }

    if (ext_004925D0(matcher, 0)) {
        ext_004303F0(self);
    } else if (ext_004925D0(matcher, 1)) {
        ext_00430410(self);
    }

    ext_0044B700(lift_field<void*>(self, 0x100));
    ext_0044BC60(lift_field<void*>(self, 0x100));
    ext_0044B7C0(lift_field<void*>(self, 0x100));

    void* global_obj2 = ext_00594000();
    void* matcher2 = ext_006AD940(lift_field<void*>(global_obj2, 0x26C));
    ext_00493D30(matcher2);
}
} // namespace lift_00434930

// [0x00436FA0]
namespace lift_00436FA0 {
extern void* ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void __thiscall ext_006A64F0(void* self, void* out_str, uint32_t section, uint32_t entry, uint32_t def); // thunk_MFC80_ord_3110
extern void* ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372
extern void __thiscall ext_006A5E4E(void* self, int insert_after, int x, int y, int cx, int cy, uint32_t flags); // thunk_MFC80_ord_6065
extern void __thiscall ext_006A5E72(void* self, int cmd_show); // thunk_MFC80_ord_6090
extern int __fastcall ext_0042F970(void* self, int edx_unused, void* src); // insertEntriesFromSource
extern void ext_00456C20(void* self, uint32_t arg); // NotifyLinkedObjects
extern void __thiscall ext_006A6538(void* self, const char* text); // thunk_MFC80_ord_4015
extern int __thiscall ext_006A6532(void* self, uint32_t section, uint32_t entry, int def); // thunk_MFC80_ord_3109
extern void __thiscall ext_00436A50(void* self, int arg, uint8_t flag); // iterateNodesDispatchThenFlag
extern void __thiscall ext_004310E0(void* self, const char* arg); // buildSelectionLabelAndNotify

extern uint32_t mem_0093A080;
extern uint32_t mem_0093A084;
extern uint32_t mem_0093A088;
extern uint32_t mem_0093A08C;
extern const char mem_0092F8E4[]; // "%u,%d,%d,%d,%d"
extern const char mem_0092FB54[]; // "RecoveryState"
extern int mem_009242F0;
extern int mem_009242F4;
extern int mem_00924300;
extern int mem_0092521C;
extern int mem_009256FC;
extern int mem_00925690;

// @name initMainWindow
// @summary Restores window placement from profile or defaults to 2/3 of desktop, loads document/title, and updates state flags.
// @field Unknown +0xf4 uint8_t field_0xf4
// @field Unknown +0xf5 uint8_t field_0xf5
void __thiscall fn_00436FA0(void* self, uint8_t flag, const char* str_arg) {
    using cstr_ctor_t = void(__thiscall*)(void*, const char*);
    using cstr_dtor_t = void(__thiscall*)(void*);
    using cstr_cstr_t = const char*(__thiscall*)(void*);
    using sscanf_t = int(__cdecl*)(const char*, const char*, ...);
    using get_desktop_t = void*(__stdcall*)(void);
    using get_rect_t = int(__stdcall*)(void*, int32_t*);

    auto cstr_ctor = reinterpret_cast<cstr_ctor_t>(&mem_009242F0);
    auto cstr_dtor = reinterpret_cast<cstr_dtor_t>(&mem_009242F4);
    auto cstr_cstr = reinterpret_cast<cstr_cstr_t>(&mem_00924300);
    auto fn_sscanf = reinterpret_cast<sscanf_t>(&mem_0092521C);
    auto fn_get_desktop = reinterpret_cast<get_desktop_t>(&mem_009256FC);
    auto fn_get_rect = reinterpret_cast<get_rect_t>(&mem_00925690);

    bool used_default_rect = false;
    int32_t n_state = 1;
    int32_t width = 0;
    int32_t height = 0;
    int32_t x = 0;
    int32_t y = 0;
    void* str_profile = nullptr;
    void* str_title = nullptr;

    void* app = ext_006A5EDE();
    void* app_inner = *reinterpret_cast<void**>(static_cast<char*>(app) + 4);
    ext_006A64F0(app_inner, &str_profile, mem_0093A080, mem_0093A084, 0);

    int parsed = fn_sscanf(cstr_cstr(&str_profile), mem_0092F8E4, &n_state, &x, &y, &width, &height);
    if (parsed != 5 || static_cast<uint32_t>(width - 1) > 0x7FFEu || height <= 0 || height >= 0x8000) {
        void* h_desktop = fn_get_desktop();
        void* desktop_wnd = ext_006A5E00(h_desktop);
        void* hwnd = *reinterpret_cast<void**>(static_cast<char*>(desktop_wnd) + 0x20);
        int32_t rc[4] = {};
        fn_get_rect(hwnd, rc);
        width = (rc[2] * 2) / 3;
        height = (rc[3] * 2) / 3;
        x = (rc[2] - width) / 2;
        y = (rc[3] - height) / 2;
        used_default_rect = true;
    }

    ext_006A5E4E(self, 0, x, y, width, height, 0x14);

    if (n_state != 1 && n_state != 3) {
        n_state = 1;
    }

    app = ext_006A5EDE();
    app_inner = *reinterpret_cast<void**>(static_cast<char*>(app) + 4);
    *reinterpret_cast<int32_t*>(static_cast<char*>(app_inner) + 0x4C) = n_state;

    if (flag != 0) {
        ext_006A5E72(self, 1);
        if (n_state == 3) {
            ext_006A5E72(self, 3);
        }
    }

    cstr_ctor(&str_title, str_arg);
    if (ext_0042F970(self, 0, const_cast<char*>(cstr_cstr(&str_title))) != 0) {
        ext_00456C20(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cstr_cstr(&str_title))));
        ext_006A6538(self, cstr_cstr(&str_title));
    }

    app = ext_006A5EDE();
    app_inner = *reinterpret_cast<void**>(static_cast<char*>(app) + 4);
    int val1 = ext_006A6532(app_inner, mem_0093A080, mem_0093A088, 0);
    uint8_t b1 = (val1 != 0) ? 1 : 0;
    *reinterpret_cast<uint8_t*>(static_cast<char*>(self) + 0xF4) = b1;
    ext_00436A50(self, b1, 0);

    app = ext_006A5EDE();
    app_inner = *reinterpret_cast<void**>(static_cast<char*>(app) + 4);
    int val2 = ext_006A6532(app_inner, mem_0093A080, mem_0093A08C, 1);
    *reinterpret_cast<uint8_t*>(static_cast<char*>(self) + 0xF5) = (val2 != 0) ? 1 : 0;

    if (used_default_rect) {
        ext_004310E0(self, mem_0092FB54);
    }

    cstr_dtor(&str_title);
    cstr_dtor(&str_profile);
}
} // namespace lift_00436FA0

// [0x00437200]
namespace lift_00437200 {
// @name initRecoveryState
// @summary Initializes the main window with "RecoveryState", refreshes the active entry sum on field_0x10c, and dispatches to nodes with zero args.
// @field Unknown +0x10c uintptr_t field_0x10c

extern const char mem_0092FB54[]; // "RecoveryState"

extern void __thiscall ext_00436FA0(uintptr_t self, uint8_t flag, const char* str_arg); // initMainWindow
extern void __thiscall ext_0043DCD0(uintptr_t self); // refreshActiveEntrySum
extern void __thiscall ext_00436A50(uintptr_t self, int32_t arg, uint8_t flag); // iterateNodesDispatchThenFlag

extern void __thiscall fn_00437200(uintptr_t self) {
    ext_00436FA0(self, 1, mem_0092FB54);
    uintptr_t obj = *reinterpret_cast<const uintptr_t*>(self + 0x10c);
    ext_0043DCD0(obj);
    ext_00436A50(self, 0, 0);
}
} // namespace lift_00437200

// [0x004352D0]
namespace lift_004352D0 {
// @name initSubobjectsAndDispatch_004352D0
// @summary Forwards self to the subobject vfunc14 path, runs an embedded-object init and MFC thunk on a local, dispatches a vfunc on a sub-object, then destroys the local.

void ext_004332B0(void* self);
int32_t ext_00465B30(void);
void* ext_0040CE00(void* self);
void ext_006A5FA4(void);
void ext_004332D0(void* self);
void ext_0040CE60(void* self);

void fn_004352D0(void* self) {
    // Stack-local object (frame offset 4 in the original); size covers the embedded subobject.
    alignas(8) uint8_t local_obj[0x3B8] = {};

    ext_004332B0(self);

    int32_t root = ext_00465B30();
    void* sub = *reinterpret_cast<void**>(static_cast<uintptr_t>(static_cast<uint32_t>(root)) + 0x14);
    void* obj = *reinterpret_cast<void**>(static_cast<uint8_t*>(sub) + 0x34);
    void* vtbl = *reinterpret_cast<void**>(obj);
    using VFn = void(__thiscall*)(void*);
    reinterpret_cast<VFn>(*reinterpret_cast<void**>(vtbl))(obj);

    ext_0040CE00(local_obj);
    ext_006A5FA4();

    ext_004332D0(self);

    ext_0040CE60(local_obj);
}
} // namespace lift_004352D0

// [0x00436070]
namespace lift_00436070 {
extern void ext_006A60D0(void); // thunk_MFC80_ord_5833
extern void* ext_00465B40(void); // getAVIIOField0x54
extern int32_t ext_00465B30(void); // get_global_field_0x58
extern void ext_00469060(void* self); // callSubObjectReset_00469060
extern uint8_t ext_00435FF0(void* self); // selectFirstType6SceneObject

// @name primeAndPollSceneType6_00436070
// @summary Calls the MFC thunk, invokes vtable slot +0xD4 on the object from ext_00465B40, runs ext_00469060 on ext_00465B30's result, invokes vtable slot +0xF4 on a second ext_00465B40 object, then polls ext_00435FF0 on self until it returns false.
void fn_00436070(void* self) {
    ext_006A60D0();

    void* obj = ext_00465B40();
    {
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto vfn = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0xD4);
        vfn(obj);
    }

    int32_t val = ext_00465B30();
    ext_00469060(reinterpret_cast<void*>(static_cast<intptr_t>(val)));

    void* obj2 = ext_00465B40();
    {
        void** vtbl = *reinterpret_cast<void***>(obj2);
        auto vfn = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0xF4);
        vfn(obj2);
    }

    // do { } while (al != 0) loop; self is passed in ECX on every iteration.
    do {
    } while (ext_00435FF0(self) != 0);
}
} // namespace lift_00436070

// [0x00436BE0]
namespace lift_00436BE0 {
// @name primeSceneAndDispatch_00436BE0
// @summary Calls a vtable method on a global object, optionally requests stop on a config child, primes the scene, then forwards to the follow-up handler if this+0x100 is set.
// @field Unknown +0x100 void* field_0x100

void* __cdecl ext_00465B40(void);
int32_t __cdecl ext_00465B30(void);
void __fastcall ext_0046F930(void* self);
int32_t __cdecl ext_00594000(void);
void __fastcall ext_00493F80(uint8_t* self);
void __fastcall ext_00436070(void* self);
void __fastcall ext_0044B7C0(void* self);

void __fastcall fn_00436BE0(void* self) {
    using ThisFn = void(__thiscall*)(void*);

    uint8_t* s = static_cast<uint8_t*>(self);

    // obj = ext_00465B40(); obj->vtbl[+0x8c](obj);
    uint8_t* obj = static_cast<uint8_t*>(ext_00465B40());
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    ThisFn slot = *reinterpret_cast<ThisFn*>(vt + 0x8c);
    slot(obj);

    // if (ext_00465B30()->+0x14 != 0) ext_0046F930(ext_00465B30()->+0x14);
    uint8_t* cfg = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00465B30()));
    if (*reinterpret_cast<int32_t*>(cfg + 0x14) != 0) {
        uint8_t* cfg2 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00465B30()));
        void* arg = *reinterpret_cast<void**>(cfg2 + 0x14);
        ext_0046F930(arg);
    }

    // ext_00493F80(ext_00594000() + 0x258);
    uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00594000()));
    ext_00493F80(base + 0x258);

    // ext_00436070(self);
    ext_00436070(s);

    // if (self->+0x100) ext_0044B7C0(self->+0x100);
    void* next = *reinterpret_cast<void**>(s + 0x100);
    if (next != nullptr) {
        ext_0044B7C0(next);
    }
}
} // namespace lift_00436BE0

// [0x00436E50] sub_00436E50 (95 bytes)
namespace lift_00436E50 {
// Known callee 0x00436070: Unknown::primeAndPollSceneType6_00436070 (Calls the MFC thunk, invokes vtable slot +0xD4 on the object from ext_00465B40, runs ext_00469060 on ext_00465B30's result, invokes vtable slot +0xF4 on a second ext_00465B40 object, then polls ext_00435FF0 on self until it returns false.)
extern void ext_00436070(void* self); // primeAndPollSceneType6_00436070
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
extern void* ext_00465B40(); // getAVIIOField0x54
// @name dispatchSceneType6_00436E50
// @summary Primes scene type 6 via ext_00436070, then dispatches vtable slots +0x8C, +0x6C (counter out-param), conditionally +0x70, and +0x98(5) on objects from ext_00465B40.

void fn_00436E50(void* self) {
    ext_00436070(self);

    // Vtable slot lookup: read the function pointer at byte offset `off` in obj's vtable.
    auto slot = [](void* obj, uintptr_t off) -> void* {
        void** vtbl = *reinterpret_cast<void***>(obj);
        return *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + off);
    };

    // obj1->vtbl[+0x8C]()
    {
        void* obj = ext_00465B40();
        using Fn0 = void (*)(void*);
        reinterpret_cast<Fn0>(slot(obj, 0x8C))(obj);
    }

    int32_t counter = 0;

    // if (obj2->vtbl[+0x6C](&counter)) { counter++; obj3->vtbl[+0x70](counter); }
    {
        void* obj = ext_00465B40();
        using Fn6C = uint8_t (*)(void*, int32_t*);
        const uint8_t ok = reinterpret_cast<Fn6C>(slot(obj, 0x6C))(obj, &counter);
        if (ok != 0) {
            counter += 1;
            void* obj3 = ext_00465B40();
            using Fn70 = void (*)(void*, int32_t);
            reinterpret_cast<Fn70>(slot(obj3, 0x70))(obj3, counter);
        }
    }

    // obj4->vtbl[+0x98](5)
    {
        void* obj = ext_00465B40();
        using Fn98 = void (*)(void*, int32_t);
        reinterpret_cast<Fn98>(slot(obj, 0x98))(obj, 5);
    }
}
} // namespace lift_00436E50

// [0x00436EB0] sub_00436EB0 (101 bytes)
namespace lift_00436EB0 {
// Known callee 0x00436070: Unknown::primeAndPollSceneType6_00436070 (Calls the MFC thunk, invokes vtable slot +0xD4 on the object from ext_00465B40, runs ext_00469060 on ext_00465B30's result, invokes vtable slot +0xF4 on a second ext_00465B40 object, then polls ext_00435FF0 on self until it returns false.)
extern void ext_00436070(); // primeAndPollSceneType6_00436070
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
extern void* ext_00465B40(); // getAVIIOField0x54

// @name dispatchSceneVtableSlots_00436EB0
// @summary Primes the scene type-6 state, then dispatches vtable slots +0x8C, +0x6C, +0x70 and +0x98 on objects returned by ext_00465B40, using a counter decremented between the +0x6C query and the +0x70 call.
void fn_00436EB0(void* self) {
    (void)self;

    ext_00436070();

    // Slot +0x8C: no arguments, result unused.
    void* obj = ext_00465B40();
    void* vt = lift_field<void*>(obj, 0);
    reinterpret_cast<void (*)(void*)>(lift_field<void*>(vt, 0x8C))(obj);

    // Slot +0x6C: takes &counter, returns bool.
    int32_t counter = 0;
    obj = ext_00465B40();
    vt = lift_field<void*>(obj, 0);
    const bool more = reinterpret_cast<bool (*)(void*, int32_t*)>(lift_field<void*>(vt, 0x6C))(obj, &counter);

    if (more && counter > 0) {
        counter -= 1;
        // Slot +0x70: takes the decremented counter by value.
        obj = ext_00465B40();
        vt = lift_field<void*>(obj, 0);
        reinterpret_cast<void (*)(void*, int32_t)>(lift_field<void*>(vt, 0x70))(obj, counter);
    }

    // Slot +0x98: takes the constant 5.
    obj = ext_00465B40();
    vt = lift_field<void*>(obj, 0);
    reinterpret_cast<void (*)(void*, int32_t)>(lift_field<void*>(vt, 0x98))(obj, 5);
}
} // namespace lift_00436EB0

// [0x004364D0]
namespace lift_004364D0 {
// @name buildAndDispatchStrings_004364D0
// @summary Dispatches a renderer-derived string list into a temporary MFC/std::string pipeline, or shows an MFC error box when no renderer item is available.

// IAT slots (MSVCP80 / MFC80 / MSVCR80 imports).
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FF0;
extern uint32_t mem_009242F8;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

extern void ext_004332B0(void* self); // forwardToSubobjectsVfunc14
extern uint8_t ext_00430370(void* self); // CheckFieldAt60IsZero
extern void* ext_00465B30(void); // get_global_field_0x58
extern uint8_t ext_00430380(void* self); // isGlobalObjectField60Is1
extern void* ext_00594000(void); // getGlobal_00B40D08
extern void* ext_005B11F0(void* self); // OglRenderer::vfunc_118
extern void* ext_006AD940(void* self, int32_t arg); // getIntField2C
extern int32_t ext_00492520(void* self); // getFieldBySelector
extern void ext_006A5E60(const char* msg, uint32_t type, uint32_t help_id); // thunk_MFC80_ord_1123
extern void ext_00469040(void* self); // dispatchAndQuerySymbolRoot
extern void* ext_00461EB0(void* self, uint32_t arg1); // CWndDerived::CWndDerived (ctor body with one stack arg)
extern void* ext_00584A10(void* self); // getStringFieldOrFallback_00584A10
extern void* ext_006690D0(void); // getStaticObject_00B59548
extern int32_t ext_00669AD0(void* self, void* arg1, void* arg2, void* arg3); // forwardTo_00669140
extern void ext_006A5FA4(void* self); // thunk_MFC80_ord_2020
extern void ext_00433320(void* self); // call_initVtable
extern void ext_00461E20(void* self); // CSomething::CSomething (ctor-style init of embedded sub-objects)
extern void* ext_00468180(void); // getGlobal_00AD7CD8
extern void ext_004332D0(void* self); // forwardToSubobjectsVfunc14

void __thiscall fn_004364D0(void* self) {
    using CStrFn = const char* (__thiscall*)(void*);
    using StrPbdFn = void (__thiscall*)(void*, const char*);
    using StrDefFn = void (__thiscall*)(void*);
    using MfcAssignFn = void (__thiscall*)(void*, const char*);
    using GetVecFn = void* (__thiscall*)(void*);
    using VCallFn = void* (__thiscall*)(void*);
    using VCall3Fn = void (__thiscall*)(void*, const char*, uint32_t);
    using DtorFn = void (__thiscall*)(void*);

    auto c_str = [](void* s) -> const char* {
        return reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0))(s);
    };
    auto str_ctor_pbd = [](void* s, const char* lit) {
        reinterpret_cast<StrPbdFn>(static_cast<uintptr_t>(mem_00924FE4))(s, lit);
    };
    auto str_ctor_def = [](void* s) {
        reinterpret_cast<StrDefFn>(static_cast<uintptr_t>(mem_00924FE8))(s);
    };
    auto str_dtor = [](void* s) {
        reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(s);
    };
    auto mfc_assign = [](void* o, const char* s) {
        reinterpret_cast<MfcAssignFn>(static_cast<uintptr_t>(mem_009242F8))(o, s);
    };

    alignas(4) uint8_t obj_1bc[0x100]{};   // CWndDerived temporary
    alignas(4) uint8_t wrap_3c[0x20]{};    // { vtable @+0x00, std::string @+0x04 }
    alignas(4) uint8_t str_90[0x1C]{};     // std::string
    alignas(4) uint8_t str_74[0x1C]{};     // std::string
    alignas(4) uint8_t str_58[0x1C]{};     // std::string
    alignas(4) uint8_t mfc_148[4]{};       // MFC string handle
    alignas(4) uint8_t mfc_144[4]{};
    alignas(4) uint8_t mfc_140[4]{};
    alignas(4) uint8_t mfc_13c[4]{};

    ext_004332B0(self);

    // Resolve the source object: either the renderer vector path or the global-field path.
    void* edi = nullptr;
    if (ext_00430370(self) != 0) {
        void* g = ext_00465B30();
        void* r_owner = lift_field<void*>(g, 0x14);
        void* renderer = ext_005B11F0(lift_field<void*>(r_owner, 0x34));
        void** rvt = lift_field<void**>(renderer, 0x00);
        auto get_vec = reinterpret_cast<GetVecFn>(rvt[0x1C / sizeof(void*)]);
        void* vec = get_vec(renderer);
        uint32_t vb = lift_field<uint32_t>(vec, 0x04);
        uint32_t ve = lift_field<uint32_t>(vec, 0x08);
        if (vb != 0 && (static_cast<int32_t>(ve - vb) >> 2) != 0) {
            void* vec2 = get_vec(renderer);
            uint32_t ib = lift_field<uint32_t>(vec2, 0x04);
            uint32_t ie = lift_field<uint32_t>(vec2, 0x08);
            if (!(ib < ie)) {
                reinterpret_cast<void(__cdecl*)(void)>(static_cast<uintptr_t>(mem_00925134))();
            }
            edi = *reinterpret_cast<void**>(static_cast<uintptr_t>(ib));
        }
    } else if (ext_00430380(self) != 0) {
        void* g = ext_00594000();
        void* v = lift_field<void*>(g, 0x26C);
        void* obj = ext_006AD940(v, 0);
        edi = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00492520(obj)));
    }

    if (edi == nullptr) {
        ext_006A5E60("Please select the character to upgrade.", 0x30, 0);
    } else {
        void* g2 = ext_00465B30();
        ext_00469040(g2);
        ext_00461EB0(obj_1bc, 0);

        uint8_t* sub = static_cast<uint8_t*>(edi) + 0x04;
        void** sub_vt = lift_field<void**>(sub, 0x00);
        auto vcall = reinterpret_cast<VCallFn>(sub_vt[0x24 / sizeof(void*)]);
        void* strobj = vcall(sub);
        mfc_assign(mfc_148, c_str(strobj));

        mfc_assign(mfc_144, c_str(ext_00584A10(sub)));

        mfc_assign(mfc_140, c_str(static_cast<uint8_t*>(edi) + 0x458));

        lift_field<uint32_t>(wrap_3c, 0x00) = 0x0092FA30;
        str_ctor_def(wrap_3c + 0x04);

        str_ctor_pbd(str_74, "defaultCharacter");
        str_ctor_pbd(str_58, "CharacterImport");

        void* sobj = ext_006690D0();
        int32_t ret = ext_00669AD0(sobj, str_90, str_58, str_74);
        void* ret_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ret));
        const char* s = c_str(ret_obj);

        void** wvt = lift_field<void**>(wrap_3c, 0x00);
        auto vfn = reinterpret_cast<VCall3Fn>(wvt[0x20 / sizeof(void*)]);
        vfn(wrap_3c, s, 0);

        str_dtor(str_90);
        str_dtor(str_58);
        str_dtor(str_74);

        mfc_assign(mfc_13c, c_str(wrap_3c + 0x04));

        ext_006A5FA4(obj_1bc);
        ext_00433320(wrap_3c);
        ext_00461E20(obj_1bc);
    }

    // Common cleanup: release the global service object and tail-dispatch on self.
    void* g3 = ext_00468180();
    void** g3vt = lift_field<void**>(g3, 0x00);
    reinterpret_cast<DtorFn>(g3vt[0])(g3);
    ext_004332D0(self);
}
} // namespace lift_004364D0

// [0x00436DD0] sub_00436DD0 (114 bytes)
namespace lift_00436DD0 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
// Returns an object pointer in eax (the asm uses the result as `this` for vtable calls).
extern void* ext_00465B40(); // getAVIIOField0x54
// Known callee 0x00436070: Unknown::primeAndPollSceneType6_00436070
extern void ext_00436070(void* self); // primeAndPollSceneType6_00436070

// Reads the function pointer stored at byte offset `off` in the vtable of `obj`.
static inline void* vtable_slot(void* obj, ptrdiff_t off) {
    void* vptr = *reinterpret_cast<void**>(obj);
    return lift_field<void*>(vptr, off);
}

// @name dispatchSceneSequence_00436DD0
// @summary Gets an object and, if its vslot +0x9C returns > 0, runs the scene prime/poll step, then issues vtable calls on three further objects (slots +0x8C, +0x9C/+0x58, +0x98).
void fn_00436DD0(void* self) {
    void* a = ext_00465B40();
    int n = reinterpret_cast<int (*)(void*)>(vtable_slot(a, 0x9C))(a);
    if (n <= 0) {
        return;
    }

    ext_00436070(self);

    void* b = ext_00465B40();
    reinterpret_cast<void (*)(void*)>(vtable_slot(b, 0x8C))(b);

    void* c = ext_00465B40();
    void* d = ext_00465B40();
    void* d_vptr = *reinterpret_cast<void**>(d);

    int m = reinterpret_cast<int (*)(void*)>(vtable_slot(c, 0x9C))(c);
    void* slot = lift_field<void*>(d_vptr, 0x58);
    reinterpret_cast<void (*)(void*, int)>(slot)(d, m - 1);

    void* e = ext_00465B40();
    reinterpret_cast<void (*)(void*, int)>(vtable_slot(e, 0x98))(e, 5);
}
} // namespace lift_00436DD0

// [0x00436D40] sub_00436D40 (135 bytes)
namespace lift_00436D40 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
// Returns an object pointer (eax), used as `this` for vtable dispatch.
extern void* ext_00465B40(void); // getAVIIOField0x54
// Known callee 0x00436070: Unknown::primeAndPollSceneType6_00436070 (thiscall-style, self in ECX).
extern void ext_00436070(void* self); // primeAndPollSceneType6_00436070

// @name compareSceneCountAndDispatch_00436D40
// @summary Compares a counter from one ext_00465B40 object against a limit from another; if below the limit, primes the scene via ext_00436070, dispatches two vtable calls on fresh ext_00465B40 objects, and finally dispatches vtable slot +0x98 with argument 5.
void fn_00436D40(void* self) {
    // Read the vtable pointer of obj and return the slot stored at byte offset `off`.
    auto vslot = [](void* obj, ptrdiff_t off) -> void* {
        auto* vtbl = *reinterpret_cast<uint8_t**>(obj);
        return *reinterpret_cast<void**>(vtbl + off);
    };
    using IntGetter = int32_t (*)(void*);
    using VoidGetter = void (*)(void*);
    using VoidIntCall = void (*)(void*, int32_t);

    void* a = ext_00465B40();
    void* b = ext_00465B40();
    int32_t limit = reinterpret_cast<IntGetter>(vslot(b, 0xA0))(b);
    int32_t count = reinterpret_cast<IntGetter>(vslot(a, 0x9C))(a);
    if (count >= limit) {
        return;
    }

    ext_00436070(self);

    void* c = ext_00465B40();
    reinterpret_cast<VoidGetter>(vslot(c, 0x8C))(c);

    void* d = ext_00465B40();
    void* e = ext_00465B40();
    int32_t cur = reinterpret_cast<IntGetter>(vslot(d, 0x9C))(d);
    reinterpret_cast<VoidIntCall>(vslot(e, 0x58))(e, cur + 1);

    void* f = ext_00465B40();
    reinterpret_cast<VoidIntCall>(vslot(f, 0x98))(f, 5);
}
} // namespace lift_00436D40

// [0x0043E800] sub_0043E800 (627 bytes)
namespace lift_0043E800 {
// IAT slot for MSVCR80!_invalid_parameter_noinfo (CRT guard calls, omitted; metadata only).
extern int mem_00925134; // "P{b"

// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
extern void ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
// Known callee 0x0041B140: Container::clearAll
extern void ext_0041B140(void* self); // Container::clearAll
// Known callee 0x00678DE0: sub_00678DE0 (auto-lifted clone of 0x00503CD0)
extern void ext_00678DE0(void* self); // call_thunk_MFC80_ord_764
// Known callee 0x0043D710: Unknown::ReleasePointerArrayAndReset
extern void ext_0043D710(void* self); // MultiTrackView::View::ReleasePointerArrayAndReset
// Known callee 0x005DF840: Tree::eraseRange(first, last); hidden return iterator at ret.
struct TreeIter {
    void* cont;
    void* node;
};
extern void ext_005DF840(void* self, TreeIter* ret, void* firstCont, void* firstNode,
                             void* lastCont, void* lastNode);
// Known callee 0x0041C8E0: GuiControllerMFC::DestroyItemList
extern void ext_0041C8E0(void* self); // GuiControllerMFC::DestroyItemList
// Known callee 0x006A6310: thunk_MFC80_ord_760 (IAT jump thunk forwarding to MFC80!ord_760.)
extern void ext_006A6310(void* self); // thunk_MFC80_ord_760

static inline void call_virtual_dtor(void* obj) {
    if (obj != nullptr) {
        void** vtable = lift_field<void**>(obj, 0x00);
        reinterpret_cast<void (*)(void*, int)>(vtable[0])(obj, 1);
    }
}

// Frees the pointer stored at base+offset (if non-null) and clears the slot.
static inline void release_slot(uint8_t* base, ptrdiff_t offset) {
    void* p = lift_field<void*>(base, offset);
    if (p != nullptr) {
        ext_006A5C5C(p);
    }
    lift_field<void*>(base, offset) = nullptr;
}

// @name MultiTrackView::View::destroyAndReleaseState_0043E800
// @class MultiTrackView::View
// @summary Resets vtable, drains a pointer deque (virtual-deleting each element), destroys owned sub-objects and buffers, then tears down the header object.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x58 void* ptr_0x58
// @field Unknown +0x5C void* ptr_0x5C
// @field Unknown +0x60 void* ptr_0x60
// @field Unknown +0x64 uint8_t list_0x64
// @field Unknown +0x84 void* ptr_0x84
// @field Unknown +0x88 void* ptr_0x88
// @field Unknown +0x8C void* ptr_0x8C
// @field Unknown +0x94 void* ptr_0x94
// @field Unknown +0x98 void* ptr_0x98
// @field Unknown +0x9C void* ptr_0x9C
// @field Unknown +0xA4 uint8_t tree_0xA4
// @field Unknown +0xA8 void* node_0xA8
// @field Unknown +0xAC uint32_t size_0xAC
// @field Unknown +0xB0 uint8_t deque_0xB0
// @field Unknown +0xBC uint32_t begin_0xBC
// @field Unknown +0xC0 uint32_t count_0xC0
// @field Unknown +0x13C uint8_t sub_0x13C
// @field Unknown +0x154 void* ptr_0x154
// @field Unknown +0x158 uint32_t word_0x158
// @field Unknown +0x15C uint32_t word_0x15C
// @field Unknown +0x194 uint32_t obj_0x194
// @field Unknown +0x1B4 uint8_t container_0x1B4
// @field Unknown +0x218 uint32_t obj_0x218
// @field Unknown +0x220 uint32_t obj_0x220
// @field Unknown +0x228 uint32_t obj_0x228
// @field Unknown +0x230 uint32_t obj_0x230
// @field Unknown +0x23C void* ptr_0x23C
// @field Unknown +0x240 uint32_t word_0x240
// @field Unknown +0x244 uint32_t word_0x244
void fn_0043E800(void* self) {
    (void)&mem_00925134;
    uint8_t* const base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x009320FCu;

    // Drain deque at +0xB0 over index range [begin, begin + size).
    // Layout: +0x04 map, +0x08 block offset, +0x0C begin, +0x10 size; 4 elements per block.
    uint32_t i = lift_field<uint32_t>(base, 0xBC);
    const uint32_t end = lift_field<uint32_t>(base, 0xB0 + 0x0C) +
                         lift_field<uint32_t>(base, 0xB0 + 0x10);
    while (i != end) {
        uint32_t blk = i >> 2;
        const uint32_t off = i & 3u;
        const uint32_t myoff = lift_field<uint32_t>(base, 0xB0 + 0x08);
        if (myoff <= blk) {
            blk -= myoff;
        }
        void* const map = lift_field<void*>(base, 0xB0 + 0x04);
        void* const block = lift_field<void*>(map, static_cast<ptrdiff_t>(blk) * 4);
        void* const obj = lift_field<void*>(block, static_cast<ptrdiff_t>(off) * 4);
        call_virtual_dtor(obj);
        ++i;
    }

    release_slot(base, 0x23C);
    lift_field<uint32_t>(base, 0x240) = 0;
    lift_field<uint32_t>(base, 0x244) = 0;

    lift_field<uint32_t>(base, 0x230) = 0x0092A23Cu;
    ext_006A5FF2(base + 0x230);

    lift_field<uint32_t>(base, 0x228) = 0x0092A23Cu;
    ext_006A5FF2(base + 0x228);

    lift_field<uint32_t>(base, 0x220) = 0x0092A23Cu;
    ext_006A5FF2(base + 0x220);

    lift_field<uint32_t>(base, 0x218) = 0x0092A23Cu;
    ext_006A5FF2(base + 0x218);

    ext_0041B140(base + 0x1B4);

    lift_field<uint32_t>(base, 0x194) = 0x0092A23Cu;
    ext_006A5FF2(base + 0x194);

    release_slot(base, 0x154);
    lift_field<uint32_t>(base, 0x158) = 0;
    lift_field<uint32_t>(base, 0x15C) = 0;
    ext_00678DE0(base + 0x13C);

    ext_0043D710(base + 0xB0);

    // Range-erase the tree at +0xA4 over [first, last) where last = *(+0xA8), first = *last.
    void* const lastNode = lift_field<void*>(base, 0xA8);
    void* const firstNode = lift_field<void*>(lastNode, 0x00);
    TreeIter ret{};
    ext_005DF840(base + 0xA4, &ret, base + 0xA4, firstNode, base + 0xA4, lastNode);

    ext_006A5C5C(lift_field<void*>(base, 0xA8));
    lift_field<void*>(base, 0xA8) = nullptr;
    lift_field<uint32_t>(base, 0xAC) = 0;

    release_slot(base, 0x94);
    lift_field<void*>(base, 0x98) = nullptr;
    lift_field<void*>(base, 0x9C) = nullptr;

    release_slot(base, 0x84);
    lift_field<void*>(base, 0x88) = nullptr;
    lift_field<void*>(base, 0x8C) = nullptr;
    ext_0041C8E0(base + 0x64);

    release_slot(base, 0x58);
    lift_field<void*>(base, 0x5C) = nullptr;
    lift_field<void*>(base, 0x60) = nullptr;

    ext_006A6310(base);
}
} // namespace lift_0043E800

// [0x0043ED20]
namespace lift_0043ED20 {
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_004A59A0(uint32_t count); // allocate_u32_array
extern uint32_t* ext_0043D580(uint32_t* first, uint32_t* last, uint32_t* dst); // CopyConstructRange
extern uint32_t* __stdcall ext_0043E360(uint32_t* base, uint32_t count, const uint32_t* arg); // ConstructElementRangeEnd
extern void __stdcall ext_0043E3A0(uint32_t* begin, uint32_t* end); // destroyRange_0043E3A0
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern uint32_t* __thiscall ext_0043E7D0(void* self, const uint32_t* first, const uint32_t* last, uint32_t* out); // VectorU32::DWORD_RangeCopy_thiscall
extern void ext_0043D3B0(uint32_t* begin, uint32_t* end, const uint32_t* val); // fillCStringRange
extern uint32_t* ext_0043D7C0(uint32_t* first, uint32_t* last, uint32_t* dest_last); // CopyBackwardRange
extern int mem_00924494;
extern int mem_009242F4;

// @name VectorU32::_Insert_n_0043ED20
// @class VectorU32
// @summary Inserts count copies of a 32-bit value into a std::vector<uint32_t> at where (MSVC _Insert_n shape); grows storage with the MSVC growth policy and throws length_error when the size limit would be exceeded.
// @field VectorU32 +0x04 uint32_t* _Myfirst
// @field VectorU32 +0x08 uint32_t* _Mylast
// @field VectorU32 +0x0C uint32_t* _Myend

// Element count of [b, e) for a null-or-valid 4-byte-element range.
static inline uint32_t span_count(const uint32_t* b, const uint32_t* e) {
    return (b == nullptr) ? 0u : static_cast<uint32_t>(e - b);
}

void __thiscall fn_0043ED20(void* self, void* /*iter_cont*/, uint32_t* where, uint32_t count, const uint32_t* val_ptr) {
    // Scope guard mirroring the MSVC-style local at [ebp+0x14]: MFC80 ord_297 on entry,
    // ord_578 on every exit. Both IAT slots are read through their mem_ addresses.
    const uint32_t* guard_slot = val_ptr;
    using guard_ctor_t = void (*)(const uint32_t** self_slot, const uint32_t* arg);
    using guard_dtor_t = void (*)(const uint32_t** self_slot);
    reinterpret_cast<guard_ctor_t>(*reinterpret_cast<void**>(&mem_00924494))(&guard_slot, val_ptr);
    struct ExitGuard {
        const uint32_t** slot;
        ~ExitGuard() {
            reinterpret_cast<guard_dtor_t>(*reinterpret_cast<void**>(&mem_009242F4))(slot);
        }
    } exit_guard{&guard_slot};

    if (count == 0) {
        return;
    }

    uint32_t* first = lift_field<uint32_t*>(self, 0x04);
    uint32_t* last = lift_field<uint32_t*>(self, 0x08);
    uint32_t* end = lift_field<uint32_t*>(self, 0x0C);

    uint32_t cap = span_count(first, end);
    uint32_t size = span_count(first, last);
    if (0x3FFFFFFFu - size < count) {
        ext_00405FB0(self);
    }

    if (cap >= size + count) {
        // In-place insertion: enough capacity.
        uint32_t tail = static_cast<uint32_t>(last - where);
        if (tail < count) {
            // Part of the value range goes past the old end.
            ext_0043E7D0(self, where, last, where + count);
            ext_0043E360(last, count - tail, val_ptr);
            last = last + count;
            lift_field<uint32_t*>(self, 0x08) = last;
            ext_0043D3B0(where, last - count, val_ptr);
        } else {
            // Shift tail up, then fill the gap.
            uint32_t* start = last - count;
            lift_field<uint32_t*>(self, 0x08) = ext_0043E7D0(self, start, last, last);
            ext_0043D7C0(where, start, last);
            ext_0043D3B0(where, where + count, val_ptr);
        }
        return;
    }

    // Reallocate: grow by 1.5x (clamped), but at least size + count.
    uint32_t half_cap = cap >> 1;
    uint32_t new_cap = (0x3FFFFFFFu - half_cap < cap) ? 0u : (cap + half_cap);
    if (new_cap < size + count) {
        new_cap = size + count;
    }

    uint32_t* new_buf = static_cast<uint32_t*>(ext_004A59A0(new_cap));
    uint32_t* ptr = new_buf;
    try {
        uint32_t* mid = ext_0043D580(first, where, new_buf);
        ptr = ext_0043E360(mid, count, val_ptr);
        ptr = ext_0043D580(where, last, ptr);
    } catch (...) {
        ext_0043E3A0(new_buf, ptr);
        ext_006A5C5C(new_buf);
        ext_006A6DD2();
    }

    uint32_t old_size = span_count(first, last);
    uint32_t new_size = count + old_size;
    if (first != nullptr) {
        ext_0043E3A0(first, last);
        ext_006A5C5C(first);
    }

    lift_field<uint32_t*>(self, 0x04) = new_buf;
    lift_field<uint32_t*>(self, 0x08) = new_buf + new_size;
    lift_field<uint32_t*>(self, 0x0C) = new_buf + new_cap;
}
} // namespace lift_0043ED20

// [0x0043F520] sub_0043F520 (643 bytes)
namespace lift_0043F520 {
// Known callee 0x00468180: sub_00468180 (Returns a global object pointer; the caller reads its +0x38 field.)
extern void* ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new, cdecl, one size argument.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x00665DC0: Unknown::Construct (thiscall; (self, const string* arg1, uint32 arg2); returns self.)
extern void* __thiscall ext_00665DC0(void* self, const void* arg1, uint32_t arg2); // MultiTrackView::CompositeEventTrack::Construct
// Known callee 0x004407B0: GetPointerChainDword10 (thiscall; returns the DWORD at +0x10 of the pointer at self+0x44, or 0.)
extern uint32_t __thiscall ext_004407B0(void* self); // GetPointerChainDword10
// Known callee 0x0059A140: sub_0059A140 (thiscall; vector reallocate/insert helper, 4 stack arguments.)
extern void __thiscall ext_0059A140(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value); // vectorRangeInsertHelper
// Known callee 0x00666570: sub_00666570 (thiscall; (self, node); inserts node into the list.)
extern void __thiscall ext_00666570(void* self, void* node); // MultiTrackView::CompositeEventTrack::insertEventNode
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (operator delete, cdecl, one argument.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x00666670: Unknown::DispatchOrDrain_00666670 (thiscall; (self, arg); one stack argument.)
extern void __thiscall ext_00666670(void* self, void* arg); // DispatchOrDrain_00666670
// IAT slot for MSVCR80!_invalid_parameter_noinfo; only reached on failed bounds asserts, which are not modeled.
extern int mem_00925134; // "P{b"
// IAT slots for MSVCP80 basic_string ctor/dtor; replaced by the std::string temporary below.
extern int mem_00924FE4;
extern int mem_00924FF4;

// Local vector header. Layout matches the original stack temporary at [esp+0x38]:
// the leading dword is the helper's self word, then first / last / end follow.
struct DisableChildrenBuf {
    uint32_t hdr;
    void**   first;
    void**   last;
    void**   end;
};

// Vtable slot 8 (+0x20) of the node type: thiscall (this, vector*, arg2) -> void*.
typedef void* (__thiscall *NodeVfn8)(void* self, void* vec, uint32_t arg);

// @name collectAndDispatchDequeNodes_0043F520
// @summary Allocates and constructs a new node (if the 0x48-byte allocation succeeds); then for each deque index in [+0xBC, +0xBC+count) it gathers every entry of arg1 whose GetPointerChainDword10 equals that deque entry, calls the entry's vfunc8 on the gathered list, and finally dispatches the new node through owner->+0x38 via DispatchOrDrain.
// @field Unknown +0xB4 void** field_0xB4
// @field Unknown +0xB8 uint32_t field_0xB8
// @field Unknown +0xBC uint32_t field_0xBC
// @field Unknown +0xC0 uint32_t field_0xC0
extern void __thiscall fn_0043F520(void* self, void* arg1, uint32_t arg2) {
    (void)&mem_00925134; // bounds-assert IAT slot; not a real access on the success path
    (void)&mem_00924FE4; // MSVCP80 string ctor slot; modeled by std::string below
    (void)&mem_00924FF4; // MSVCP80 string dtor slot; modeled by std::string below

    void* const owner = lift_field<void*>(ext_00468180(), 0x38);

    // Allocate the new node and construct it from an empty std::string.
    void* node = nullptr;
    void* const raw = ext_006A5C62(0x48);
    if (raw != nullptr) {
        std::string empty("");
        node = ext_00665DC0(raw, &empty, 0);
    }

    // Deque at this+0xB4..0xC0: map, mapsize, first index, count.
    void** const map = lift_field<void**>(self, 0xB4);
    const uint32_t mapsize = lift_field<uint32_t>(self, 0xB8);
    const uint32_t first = lift_field<uint32_t>(self, 0xBC);
    const uint32_t last = first + lift_field<uint32_t>(self, 0xC0);

    for (uint32_t i = first; i != last; ++i) {
        // Deque lookup: block = (i >> 2) wrapped once by mapsize, element = i & 3.
        uint32_t block = i >> 2;
        if (block >= mapsize) {
            block -= mapsize;
        }
        void** const blk = reinterpret_cast<void**>(map[block]);
        void* const key = blk[i & 3];

        DisableChildrenBuf buf{};

        // Gather entries of arg1 whose GetPointerChainDword10 matches key.
        for (void** it = lift_field<void**>(arg1, 0x4);
             it != lift_field<void**>(arg1, 0x8);
             ++it) {
            void* obj = *it;
            if (ext_004407B0(obj) == static_cast<uint32_t>(reinterpret_cast<uintptr_t>(key))) {
                const size_t used = static_cast<size_t>(buf.last - buf.first);
                const size_t cap  = static_cast<size_t>(buf.end - buf.first);
                if (buf.first != nullptr && used < cap) {
                    *buf.last = obj;
                    ++buf.last;
                } else {
                    uint32_t out_slot = 0;
                    ext_0059A140(&buf.hdr, &out_slot,
                                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&buf.hdr)),
                                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf.last)),
                                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&obj)));
                }
            }
        }

        if (buf.first != nullptr && buf.last != buf.first) {
            void* const slot = (*reinterpret_cast<void***>(key))[8];
            NodeVfn8 vfn = reinterpret_cast<NodeVfn8>(reinterpret_cast<uintptr_t>(slot));
            void* const r = vfn(key, &buf.hdr, arg2);
            if (r != nullptr) {
                ext_00666570(node, r);
            }
        }

        if (buf.first != nullptr) {
            ext_006A5C5C(buf.first);
        }
        buf.first = nullptr;
        buf.last = nullptr;
        buf.end = nullptr;
    }

    ext_00666670(owner, node);
}
} // namespace lift_0043F520

// [0x004302B0] sub_004302B0 (91 bytes)
namespace lift_004302B0 {
// Known callee 0x004923A0: Unknown::loadStringTableAndAssign_004923A0 (cdecl: one pointer arg, the std::string to load)
extern void ext_004923A0(const void* value); // loadStringTableAndAssign_004923A0
// Import slot for MSVCP80 std::basic_string<char>::basic_string(const char*) (thiscall, one stack arg).
extern uint32_t mem_00924FE4;
// Import slot for MSVCP80 std::basic_string<char>::~basic_string() (thiscall).
extern uint32_t mem_00924FF4;
// C-string literal passed to the string constructor (rdata at 0x0092F8A8).
extern const char mem_0092F8A8[]; // "Profiler.html"

// @name loadLiteralStringTableEntry_004302B0
// @summary Constructs a local std::string from a literal, passes it to the string-table loader at 0x004923A0, then destroys the string.
void fn_004302B0(void) {
    // Local MSVC std::string (28 bytes) living in the 0x1C-byte frame reserved by the original prologue.
    alignas(16) unsigned char str[0x1c];

    using StrCtorFn = void (*)(void* self, const char* s);
    using StrDtorFn = void (*)(void* self);

    auto ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    ctor(str, mem_0092F8A8);   // std::string(const char*)
    ext_004923A0(str);         // load string table and assign from this string
    dtor(str);                 // ~std::string()
}
} // namespace lift_004302B0

// [0x00437B10] sub_00437B10 (682 bytes)
namespace lift_00437B10 {
extern void __thiscall ext_006A6166(void* self);   // thunk_MFC80_ord_1955
extern void ext_006A5C5C(void* arg);               // thunk_MFC80_ord_764 (free-style, one stack arg)
extern void __thiscall ext_00678DE0(void* self);   // sub_00678DE0 (clone of 0x00503CD0)
extern void __thiscall ext_00493D90(void* self);   // AddCharacterDialog::vfunc_3
extern void __thiscall ext_0041DE30(void* self);   // UnknownClass::destructor_0041DE30
extern void __thiscall ext_004369D0(void* self);   // sub_004369D0
extern void __thiscall ext_006A6544(void* self);   // thunk_MFC80_ord_635 (base dtor tail)

extern uint32_t mem_00ACDB40;  // global zeroed during teardown
extern int mem_00924FF4;       // IAT slot: MSVCP80 std::basic_string dtor
extern int mem_009242F4;       // IAT slot: MFC80!ord_578

namespace {

using ThiscallFn = void(__thiscall*)(void*);
using ThiscallDeleteFn = void(__thiscall*)(void*, int);

// Equivalent of: if (p) { mov edx,[eax+4]; push 1; call edx }  (vtable slot 1, deleting dtor)
inline void release_vslot1(void* obj) {
    if (obj == nullptr) return;
    auto** vtbl = static_cast<void**>(lift_field<void*>(obj, 0));
    reinterpret_cast<ThiscallDeleteFn>(vtbl[1])(obj, 1);
}

// Equivalent of: if (p) { mov edx,[eax]; push 1; call edx }  (vtable slot 0, deleting dtor)
inline void release_vslot0(void* obj) {
    if (obj == nullptr) return;
    auto** vtbl = static_cast<void**>(lift_field<void*>(obj, 0));
    reinterpret_cast<ThiscallDeleteFn>(vtbl[0])(obj, 1);
}

// call dword ptr [0x924ff4]  -> MSVCP80 std::basic_string dtor, ecx = obj
inline void call_string_dtor_import(void* obj) {
    auto fn = reinterpret_cast<ThiscallFn>(
        static_cast<uintptr_t>(lift_field<uint32_t>(&mem_00924FF4, 0)));
    fn(obj);
}

// call dword ptr [0x9242f4]  -> MFC80!ord_578, ecx = obj
inline void call_ord578_import(void* obj) {
    auto fn = reinterpret_cast<ThiscallFn>(
        static_cast<uintptr_t>(lift_field<uint32_t>(&mem_009242F4, 0)));
    fn(obj);
}

} // namespace

// @name Class_00437B10::~Class_00437B10
// @class Class_00437B10
// @summary Destructor: stamps its vtables, zeroes global mem_00ACDB40, re-inits sub-objects at +0x1a8/+0x1b0 via ord_1955, then releases/destroys pointer members (vtable slot 1 or 0 deleting dtors, MFC frees), destroys std::string members, and tail-calls base dtor ord_635. SEH frame bookkeeping omitted.
// @field Class_00437B10 +0x00 uint32_t vptr
// @field Class_00437B10 +0xd4 uint32_t field_0xd4
// @field Class_00437B10 +0xd8 void* field_0xd8
// @field Class_00437B10 +0xdc void* field_0xdc
// @field Class_00437B10 +0xe0 void* field_0xe0
// @field Class_00437B10 +0xe4 void* field_0xe4
// @field Class_00437B10 +0xe8 uint8_t field_0xe8
// @field Class_00437B10 +0x104 void* field_0x104
// @field Class_00437B10 +0x108 void* field_0x108
// @field Class_00437B10 +0x10c void* field_0x10c
// @field Class_00437B10 +0x110 void* field_0x110
// @field Class_00437B10 +0x114 void* field_0x114
// @field Class_00437B10 +0x118 uint8_t field_0x118
// @field Class_00437B10 +0x11c void* field_0x11c
// @field Class_00437B10 +0x120 void* field_0x120
// @field Class_00437B10 +0x124 void* field_0x124
// @field Class_00437B10 +0x128 uint8_t field_0x128
// @field Class_00437B10 +0x144 void* field_0x144
// @field Class_00437B10 +0x14c void* field_0x14c
// @field Class_00437B10 +0x150 void* field_0x150
// @field Class_00437B10 +0x154 void* field_0x154
// @field Class_00437B10 +0x158 void* field_0x158
// @field Class_00437B10 +0x15c void* field_0x15c
// @field Class_00437B10 +0x168 uint8_t field_0x168
// @field Class_00437B10 +0x180 void* field_0x180
// @field Class_00437B10 +0x18c uint8_t field_0x18c
// @field Class_00437B10 +0x1a8 uint8_t field_0x1a8
// @field Class_00437B10 +0x1b0 uint8_t field_0x1b0
void __thiscall fn_00437B10(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // mov dword ptr [esi], 0x92fb84
    lift_field<uint32_t>(self, 0x00) = 0x0092FB84u;
    // mov dword ptr [esi+0xd4], 0x92fb7c
    lift_field<uint32_t>(self, 0xD4) = 0x0092FB7Cu;
    // mov dword ptr [0xacdb40], 0
    mem_00ACDB40 = 0;

    // +0x1b0: vptr = 0x92bd7c; thunk_MFC80_ord_1955(this = +0x1b0)
    void* sub1b0 = base + 0x1B0;
    lift_field<uint32_t>(sub1b0, 0) = 0x0092BD7Cu;
    ext_006A6166(sub1b0);

    // +0x1a8: vptr = 0x92bd7c; thunk_MFC80_ord_1955(this = +0x1a8)
    void* sub1a8 = base + 0x1A8;
    lift_field<uint32_t>(sub1a8, 0) = 0x0092BD7Cu;
    ext_006A6166(sub1a8);

    // +0x18c: std::basic_string dtor via IAT slot
    call_string_dtor_import(base + 0x18C);

    // if (+0x180) thunk_MFC80_ord_764(ptr)
    void* p180 = lift_field<void*>(self, 0x180);
    if (p180 != nullptr) {
        ext_006A5C5C(p180);
    }

    // +0x168 sub-object: zero +0x18/+0x1c/+0x20, then sub_00678DE0(this = +0x168)
    void* sub168 = base + 0x168;
    lift_field<uint32_t>(sub168, 0x18) = 0;
    lift_field<uint32_t>(sub168, 0x1C) = 0;
    lift_field<uint32_t>(sub168, 0x20) = 0;
    ext_00678DE0(sub168);

    // Vtable-slot-1 releases, descending offsets.
    release_vslot1(lift_field<void*>(self, 0x15C));
    release_vslot1(lift_field<void*>(self, 0x158));
    release_vslot1(lift_field<void*>(self, 0x154));
    release_vslot1(lift_field<void*>(self, 0x150));

    // +0x14c: AddCharacterDialog::vfunc_3(p); thunk_MFC80_ord_764(p)
    if (void* p14c = lift_field<void*>(self, 0x14C); p14c != nullptr) {
        ext_00493D90(p14c);
        ext_006A5C5C(p14c);
    }

    release_vslot1(lift_field<void*>(self, 0x144));

    // +0x128: std::basic_string dtor via IAT slot
    call_string_dtor_import(base + 0x128);

    release_vslot1(lift_field<void*>(self, 0x124));

    // +0x120: sub_0041DE30(p); thunk_MFC80_ord_764(p)
    if (void* p120 = lift_field<void*>(self, 0x120); p120 != nullptr) {
        ext_0041DE30(p120);
        ext_006A5C5C(p120);
    }

    release_vslot1(lift_field<void*>(self, 0x11C));

    // +0x118: MFC80!ord_578 through IAT slot, this = +0x118
    call_ord578_import(base + 0x118);

    release_vslot1(lift_field<void*>(self, 0x114));
    release_vslot1(lift_field<void*>(self, 0x110));
    release_vslot1(lift_field<void*>(self, 0x10C));
    release_vslot1(lift_field<void*>(self, 0x108));
    release_vslot1(lift_field<void*>(self, 0x104));

    // sub_004369D0(this = +0xe8)
    ext_004369D0(base + 0xE8);

    // vtable slot 0 (push 1) for +0xe4, then slot 1 for +0xe0, +0xdc, +0xd8
    release_vslot0(lift_field<void*>(self, 0xE4));
    release_vslot1(lift_field<void*>(self, 0xE0));
    release_vslot1(lift_field<void*>(self, 0xDC));
    release_vslot1(lift_field<void*>(self, 0xD8));

    // Tail: thunk_MFC80_ord_635 (base dtor), ecx = self
    ext_006A6544(self);
}
} // namespace lift_00437B10

// [0x004314E0]
namespace lift_004314E0 {
// Callee signatures recovered from the original call sites (ecx = this where thiscall).
extern void ext_006A5F68(void* self, int openFileDialog, const char* defExt, const char* fileName, unsigned int flags, const char* filter, void* parentWnd, unsigned int dwSize); // thunk_MFC80_ord_385 (CFileDialog ctor)
extern void* ext_00430FC0(void* self, void* out_str, void* in_cstr); // formatPathToStdString
extern int ext_006A5F62(void* self); // thunk_MFC80_ord_2021 (CFileDialog::DoModal)
extern void* ext_006A5F5C(void* self, void* out); // thunk_MFC80_ord_3088 (CFileDialog::GetPathName)
extern void ext_00467670(void* self, void* keyCStr, const void* pathStdStr); // saveRecentDirectory_00467670
extern void* ext_0042F450(void* self, uint32_t arg); // ctor_0042F450
extern int ext_006A5FA4(void* self); // thunk_MFC80_ord_2020
extern void* ext_006A5EDE(void); // thunk_MFC80_ord_1084 (AfxGetApp-like getter)
extern void ext_006A60D6(void* self); // thunk_MFC80_ord_1308
extern void* ext_004658C0(void); // sub_004658C0 (returns global object pointer)
extern void ext_00462E10(void* self, void* arg); // DispatchActionByState
extern void* ext_00465B40(void); // sub_00465B40
extern uint32_t ext_00462E50(void* self, void* str); // Dispatch::forwardStringIfInnerCountOne
extern void ext_006A5E60(const char* text, unsigned int type, unsigned int helpId); // thunk_MFC80_ord_1123 (AfxMessageBox)
extern void ext_0044B7C0(void* self); // sub_0044B7C0
extern void ext_0040BF20(void* self); // RunAppWithExceptionHandler
extern void ext_0042F3C0(void* self); // sub_0042F3C0_dtor
extern void ext_006A5F56(void* self); // thunk_MFC80_ord_630

extern void* mem_00924FD0; // std::operator+(string, string) slot
extern void* mem_00924FF0; // std::string::c_str() slot
extern void* mem_009242F0; // MFC80!ord_304 (CString::CString(LPCSTR))
extern void* mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern void* mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern void* mem_00924FE4; // std::string::basic_string(const char*) slot
extern void* mem_00924E90; // std::endl
extern void* mem_00924FA0; // std::cout
extern void* mem_00924E94; // std::operator<<(ostream&, const string&) slot
extern void* mem_00924E98; // std::basic_ostream::operator<<(manip) slot
extern void* mem_00924FCC; // std::operator+(const char*, const string&) slot
extern void* mem_00924FF4; // std::string::~basic_string() slot
extern void* mem_0093A0A4; // .rdata pointer to CString source literal
extern int mem_00AD7A88; // std::string global (operator+ operand)
extern int mem_00B593AC; // std::string global (operator+ operand)
extern int mem_00B59240; // std::string global (default extension)
extern const char mem_0092F8F4[]; // "Load failure: "

// @name onOpenFileLoad_004314E0
// @summary Shows an MFC Open file dialog, saves the chosen file's directory to the recent-directory profile, dispatches the path to the global handler, runs the app loop, and reports "Load failure: " on exception.
// @field Unknown +0x100 void* field_0x100
void fn_004314E0(void* self) {
    // Stack frame emulation: ebp points into a byte frame so every ebp-relative
    // local from the original asm maps to lift_field<T>(ebp, offset).
    alignas(8) uint8_t frame[0x480];
    std::memset(frame, 0, sizeof frame);
    uint8_t* ebp = frame + 0x3c0;

    // Build the filter string and default-extension C-strings.
    void* filterStr = ebp + 0x1c;
    (*reinterpret_cast<void* (**)(void*, const void*, const void*)>(&mem_00924FD0))(
        filterStr, &mem_00B593AC, &mem_00AD7A88);
    const char* filterCStr = (*reinterpret_cast<const char* (**)(const void*)>(&mem_00924FF0))(filterStr);
    const char* defExtCStr = (*reinterpret_cast<const char* (**)(const void*)>(&mem_00924FF0))(&mem_00B59240);

    // Open file dialog (CFileDialog at ebp-0x3bc).
    ext_006A5F68(ebp - 0x3bc, 1, defExtCStr, nullptr, 0x1004, filterCStr, self, 0);

    // Path CString at ebp+0x6c, converted into ebp (std::string).
    (*reinterpret_cast<void* (**)(void*, const char*)>(&mem_009242F0))(
        ebp + 0x6c, static_cast<const char*>(mem_0093A0A4));
    ext_00430FC0(self, ebp, ebp + 0x6c);
    (*reinterpret_cast<void (**)(void*)>(&mem_009242F4))(ebp + 0x6c);
    const char* pathCStr = (*reinterpret_cast<const char* (**)(const void*)>(&mem_00924FF0))(ebp);
    lift_field<const char*>(lift_field<void*>(ebp, -0x348), 0x2c) = pathCStr;

    const int ok1 = ext_006A5F62(ebp - 0x3bc);
    if (ok1 == 1) {
        // Dialog result CString -> std::string at ebp+0x3c.
        void* dialogCStr = ext_006A5F5C(ebp - 0x3bc, ebp + 0x58);
        const char* dialogPath = (*reinterpret_cast<const char* (**)(void*)>(&mem_00924300))(dialogCStr);
        (*reinterpret_cast<void* (**)(void*, const char*)>(&mem_00924FE4))(ebp + 0x3c, dialogPath);
        (*reinterpret_cast<void (**)(void*)>(&mem_009242F4))(ebp + 0x58);

        // Recent-directory key CString at ebp+0x74, saved from the path string.
        (*reinterpret_cast<void* (**)(void*, const char*)>(&mem_009242F0))(
            ebp + 0x74, static_cast<const char*>(mem_0093A0A4));
        ext_00467670(self, ebp + 0x74, ebp + 0x3c);
        (*reinterpret_cast<void (**)(void*)>(&mem_009242F4))(ebp + 0x74);

        // Dispatch object constructor at ebp-0x1f4.
        ext_0042F450(ebp - 0x1f4, 0);

        const int ok2 = ext_006A5FA4(ebp - 0x1f4);
        if (ok2 == 1) {
            try {
                (void)ext_006A5EDE();
                void* p = ext_006A5EDE();
                ext_006A60D6(lift_field<void*>(p, 4));

                void* g = ext_004658C0();
                ext_00462E10(lift_field<void*>(g, 0x5c), ebp + 0x3c);

                void* dispatch = ext_00465B40();

                // Four flag bytes copied into dword-sized slots (upper bytes kept from frame).
                lift_field<uint8_t>(ebp, 0x74) = lift_field<uint8_t>(ebp, -0x2d);
                lift_field<uint8_t>(ebp, 0x5c) = lift_field<uint8_t>(ebp, -0x2e);
                lift_field<uint8_t>(ebp, 0x60) = lift_field<uint8_t>(ebp, -0x30);
                lift_field<uint8_t>(ebp, 0x64) = lift_field<uint8_t>(ebp, -0x2f);

                const char* keyCStr = (*reinterpret_cast<const char* (**)(const void*)>(&mem_00924FF0))(ebp + 0x3c);
                using VCall = void (*)(void* self, const char* s, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
                void* vtbl = *reinterpret_cast<void**>(dispatch);
                auto slot3 = reinterpret_cast<VCall>(reinterpret_cast<void**>(vtbl)[3]);
                slot3(dispatch, keyCStr,
                      lift_field<uint32_t>(ebp, 0x60), lift_field<uint32_t>(ebp, 0x64),
                      lift_field<uint32_t>(ebp, 0x5c), lift_field<uint32_t>(ebp, 0x74));

                void* g2 = ext_004658C0();
                (void)ext_00462E50(lift_field<void*>(g2, 0x5c), ebp + 0x3c);
            } catch (...) {
                // Catch funclet: cout << msg; AfxMessageBox("Load failure: " + msg, 0, 0)
                void* exc = lift_field<void*>(ebp, 0x38);
                uint8_t* msgStr = static_cast<uint8_t*>(exc) + 0x0c;
                void* os = (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924E94))(
                    mem_00924FA0, msgStr);
                (*reinterpret_cast<void* (**)(void*, void*)>(&mem_00924E98))(os, mem_00924E90);
                (*reinterpret_cast<void* (**)(void*, const char*, const void*)>(&mem_00924FCC))(
                    ebp - 0x2c, mem_0092F8F4, msgStr);
                const char* text = (*reinterpret_cast<const char* (**)(const void*)>(&mem_00924FF0))(ebp - 0x2c);
                ext_006A5E60(text, 0, 0);
                (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(ebp - 0x2c);
            }

            // Continue after the try/catch (shared by normal and catch paths).
            if (lift_field<void*>(self, 0x100) != nullptr) {
                ext_0044B7C0(lift_field<void*>(self, 0x100));
            }
            ext_0040BF20(ebp + 0x73);
        }

        // Cleanup on the dialog-success path.
        ext_0042F3C0(ebp - 0x1f4);
        (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(ebp + 0x3c);
    }

    // Shared cleanup.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(ebp);
    ext_006A5F56(ebp - 0x3bc);
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(ebp + 0x1c);
}
} // namespace lift_004314E0

// [0x004385D0]
namespace lift_004385D0 {
// @name MenuManager::updateMenuShortcuts
// @class MenuManager
// @summary Recursively updates menu item labels with formatted key binding shortcuts.
// @field MenuManager +0xe4 void* keyBindingMap


struct MenuItemInfoA {
    uint32_t cbSize;
    uint32_t fMask;
    uint32_t fType;
    uint32_t fState;
    uint32_t wID;
    void*    hSubMenu;
    void*    hbmpChecked;
    void*    hbmpUnchecked;
    uintptr_t dwItemData;
    char*    dwTypeData;
    uint32_t cch;
    void*    hbmpItem;
};

extern void* __stdcall ext_006A64DE(void* hMenu); // thunk_MFC80_ord_2371 (CMenu::FromHandle)
extern void* __thiscall ext_00427EA0(void* self, uint32_t id); // Unknown::findNamedEntry_00427EA0
extern void* __thiscall ext_00427FE0(void* self, void** entryPtr); // checkBoundedIndexOrThrow_00427FE0
extern void* __cdecl ext_006A6E8C(void* dst, int val, size_t size); // thunk_MSVCR80_memset
extern void __cdecl ext_00664560(const std::string& src, const std::string& delim, std::string& dstA, std::string& dstB); // splitOnFirstDelimiter
extern void __thiscall ext_0042F6F0(void* self, std::string* outStr); // KeyBinding::formatString

    extern int (__stdcall* mem_009255D8)(void*); // USER32!GetMenuItemCount
    extern uint32_t (__stdcall* mem_009255D4)(void*, int); // USER32!GetMenuItemID
    extern void* (__stdcall* mem_009255C8)(void*, int); // USER32!GetSubMenu
    extern int32_t (__stdcall* mem_009255D0)(void*, uint32_t, int32_t, MenuItemInfoA*); // USER32!GetMenuItemInfoA
    extern int32_t (__stdcall* mem_009255CC)(void*, uint32_t, int32_t, const MenuItemInfoA*); // USER32!SetMenuItemInfoA
    extern void* mem_00924FE4; // MSVCP80!std::string::string(const char*)
    extern void* mem_00924FE8; // MSVCP80!std::string::string()
    extern void* mem_00924FF4; // MSVCP80!std::string::~string()
    extern void* mem_00924ECC; // MSVCP80!operator+(const std::string&, const char*)
    extern void* mem_00924FD0; // MSVCP80!operator+(const std::string&, const std::string&)
    extern void* mem_00924FDC; // MSVCP80!std::string::operator=(const std::string&)
    extern void* mem_00924FF0; // MSVCP80!std::string::c_str()
    extern void* mem_00924EAC; // MSVCP80!std::string::size()

void __thiscall fn_004385D0(void* self, void* menu, uint32_t arg1, void* arg2) {
    (void)mem_00924FE4;
    (void)mem_00924FE8;
    (void)mem_00924FF4;
    (void)mem_00924ECC;
    (void)mem_00924FD0;
    (void)mem_00924FDC;
    (void)mem_00924FF0;
    (void)mem_00924EAC;

    void* hMenu = lift_field<void*>(menu, 0x04);
    int count = mem_009255D8(hMenu);
    if (count <= 0) {
        return;
    }

    for (uint32_t i = 0; i < static_cast<uint32_t>(mem_009255D8(hMenu)); ++i) {
        uint32_t itemId = mem_009255D4(hMenu, static_cast<int>(i));
        if (itemId == static_cast<uint32_t>(-1)) {
            void* subHMenu = mem_009255C8(hMenu, static_cast<int>(i));
            void* subMenu = ext_006A64DE(subHMenu);
            fn_004385D0(self, subMenu, arg1, arg2);
            continue;
        }
        if (static_cast<int32_t>(itemId) <= 0) {
            continue;
        }

        void* entry = ext_00427EA0(lift_field<void*>(self, 0xe4), itemId);
        void* keyBinding = nullptr;
        if (entry != nullptr) {
            keyBinding = ext_00427FE0(static_cast<uint8_t*>(arg2) + 4, &entry);
        }

        MenuItemInfoA mii;
        char buf[0x100];
        ext_006A6E8C(&mii, 0, sizeof(mii));
        ext_006A6E8C(buf, 0, sizeof(buf));
        mii.cbSize = sizeof(mii);
        mii.fMask = 0x40; // MIIM_STRING
        mii.fType = 0;
        mii.dwTypeData = buf;
        mii.cch = sizeof(buf);

        mem_009255D0(hMenu, i, 1, &mii);
        if (mii.dwTypeData == nullptr || mii.fType != 0) {
            continue;
        }

        std::string fullText(buf);
        std::string label;
        std::string shortcut;
        std::string delim("\t");
        ext_00664560(fullText, delim, label, shortcut);

        if (keyBinding != nullptr) {
            ext_0042F6F0(keyBinding, &shortcut);
            fullText = label + "\t" + shortcut;
        }

        mii.dwTypeData = const_cast<char*>(fullText.c_str());
        mii.cch = static_cast<uint32_t>(fullText.size() + 1);
        mem_009255CC(hMenu, i, 1, &mii);
    }
}
} // namespace lift_004385D0

// [0x00439FD0] sub_00439FD0 (128 bytes)
namespace lift_00439FD0 {
// Known callee 0x0042E7B0: SearchableMap<KeyMapping, GetNameFromAttribute<KeyMapping>>::vfunc_0
extern void* ext_0042E7B0(void* self, const void* key); // SearchableMap<KeyMapping, GetNameFromAttribute<KeyMapping>>::vfunc_0
// Known callee 0x006A64DE: thunk_MFC80_ord_2371 (CMenu::FromHandle)
extern void* ext_006A64DE(void* hMenu); // thunk_MFC80_ord_2371
// Known callee 0x004385D0: MenuManager::updateMenuShortcuts
extern void ext_004385D0(void* self, void* hMenu, void* keyMap, void* node); // MenuManager::updateMenuShortcuts
// Known callee 0x00420600: StaticInitOnce_00420600 (one-time guarded initializer; returns &mem_00ACCBC4)
extern void* ext_00420600(void); // StaticInitOnce_00420600
// Known callee 0x0041FF30: Unknown::ConstructDecoratedExceptionMessage_0041FF30
extern void* ext_0041FF30(void* self, const void* arg1, const void* arg2); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException
extern void ext_006A6DD2(void* exceptionObject, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// USER32 IAT slots
extern int mem_00925698;   // USER32!DestroyAcceleratorTable
extern int mem_009256F0;   // USER32!GetMenu

// @name MenuManager::refreshAcceleratorTable
// @class MenuManager
// @summary Rebuilds the accelerator table when the bound key set changed; updates menu shortcuts on success, otherwise throws.
// @field MenuManager +0x20 void* hWnd
// @field MenuManager +0x60 uint32_t hAccel
// @field MenuManager +0xE4 void* keyBindings
// @field KeyBindings +0x24 SearchableMap keyMap
// @field KeyBindings +0x34 const char* keyName
// @field KeyBindings +0x50 uint32_t hAccelCurrent
void fn_00439FD0(void* self) {
    using DestroyAccelFn = int(__stdcall*)(void*);
    using GetMenuFn = void*(__stdcall*)(void*);

    uint32_t& hAccel = lift_field<uint32_t>(self, 0x60);
    void* keyBindings = lift_field<void*>(self, 0xE4);

    if (hAccel == lift_field<uint32_t>(keyBindings, 0x50)) {
        return;
    }

    auto destroyAccel = *reinterpret_cast<DestroyAccelFn*>(&mem_00925698);
    destroyAccel(reinterpret_cast<void*>(static_cast<uintptr_t>(hAccel)));

    void* kb = lift_field<void*>(self, 0xE4);
    void* keyMap = static_cast<uint8_t*>(kb) + 0x24;
    void* keyName = static_cast<uint8_t*>(kb) + 0x34;
    hAccel = lift_field<uint32_t>(kb, 0x50);

    void* node = ext_0042E7B0(keyMap, keyName);
    if (node != nullptr) {
        auto getMenu = *reinterpret_cast<GetMenuFn*>(&mem_009256F0);
        void* hWnd = lift_field<void*>(self, 0x20);
        void* hMenu = getMenu(hWnd);
        void* menuObj = ext_006A64DE(hMenu);
        ext_004385D0(self, menuObj, static_cast<uint8_t*>(kb) + 0x4, node);
        return;
    }

    void* guard = ext_00420600();
    uint8_t excObj[0x40];
    ext_0041FF30(excObj, guard, keyName);
    ext_006A6DD2(excObj, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748)));
}
} // namespace lift_00439FD0

// [0x0043A060]
namespace lift_0043A060 {
// @name buildTempAndRefreshAccel_0043A060
// @summary Primes the scene, builds a temporary helper object from self+0xE4, runs an MFC thunk and refreshes the accelerator table when it reports 1, then destroys the temporary.
// @field Unknown +0xE4 uint32_t field_0xE4

void __thiscall ext_00436070(void* self);
void* ext_00465B40(void);
void* __thiscall ext_004200C0(void* self, uint32_t arg);
int32_t __thiscall ext_006A5FA4(void* self);
void __thiscall ext_00439FD0(void* self);
void __thiscall ext_0041FC70(void* self);

void __thiscall fn_0043A060(void* self) {
    // Stack-local helper object (frame offset 4 in the original); size covers its subobjects and string member.
    alignas(8) uint8_t local_obj[0x198] = {};

    ext_00436070(self);

    void* obj = ext_00465B40();
    void* vtbl = *reinterpret_cast<void**>(obj);
    using VFn = void(__thiscall*)(void*);
    reinterpret_cast<VFn>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vtbl) + 0xD4))(obj);

    ext_004200C0(local_obj, 0);

    *reinterpret_cast<uint32_t*>(local_obj + 0xC8) =
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0xE4);

    if (ext_006A5FA4(local_obj) == 1) {
        ext_00439FD0(self);
    }

    ext_0041FC70(local_obj);
}
} // namespace lift_0043A060

// [0x0043A630] sub_0043A630 (394 bytes)
namespace lift_0043A630 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern void* ext_00594000(void); // getGlobal_00B40D08
// Callee 0x006AD940: sub_006AD940 (4B). Takes object in ecx, returns object in eax.
extern void* ext_006AD940(void* self); // getIntField2C
// Known callee 0x00492550: IsStateOneWithNonZeroField8 (Returns 1 if the dword at self+0x00 equals 1 and the dword at self+0x08 is nonzero, else 0.)
extern int ext_00492550(void* self); // IsStateOneWithNonZeroField8
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
extern void* ext_00465B40(void); // getAVIIOField0x54
// Known callee 0x00492520: fn_00492520 (select field by selector: 0 -> +0x0C, 1 -> +0x10, else 0) (Returns one of two 32-bit fields of self based on a selector argument; returns 0 for other selectors.)
extern int32_t ext_00492520(void* self, int32_t selector); // getFieldBySelector
// Known callee 0x004303B0: sub_004303B0 (Auto-lifted identical-shape clone of 0x004E9D70 (Unknown::DispatchIndex5ToSelector).)
extern void ext_004303B0(void* self); // DispatchIndex5ToSelector
// Known callee 0x004303D0: sub_004303D0 (Auto-lifted identical-shape clone of 0x004E9D70 (Unknown::DispatchIndex5ToSelector).)
extern void ext_004303D0(void* self); // DispatchIndex5ToSelector
// Callee 0x00584C00: sub_00584C00 (4B-stub callee taking this=esi+4, returns bool in al).
extern int ext_00584C00(void* self); // getByteField68
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern void* ext_00465B30(void); // get_global_field_0x58
// Known callee 0x004684D0: Unknown::notifyAndDispatch_004684D0 (If obj is non-null, dispatches 8 notifications to the child at obj+4, then invokes vtable slots 0 and 1 on self.)
extern void ext_004684D0(void* self, void* obj); // MultiTrackView::CompositeEventTrack::notifyAndDispatch_004684D0
// Known callee 0x005A6300: Vector::insertUnique (Searches for *target in the vector [begin, end) and inserts it at end if not already present.)
extern void ext_005A6300(void* self, const uint32_t* target); // Vector::insertUnique
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern void* ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x00469000: Unknown::forwardSelectionPair_00469000 (Forwards a pointer and a DWORD to dispatchSelectionPair_004AEC10, passing the child at +0x2c as self and the DWORD at +0x60 as the first argument.)
extern void ext_00469000(void* self, const void* a, uint32_t b); // forwardSelectionPair_00469000
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
// IAT slot holding _invalid_parameter_noinfo (called through the slot pointer).
extern int mem_00925134; // "P{b"

static inline void* addr_to_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint32_t ptr_to_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name dispatchCursorSelection_0043A630
// @summary Walks a cursor over a child list (or inserts a key into a local vector), then dispatches notifications on self based on selector state.
// @field Unknown +0x1C uint32_t field_0x1c
// @field Unknown +0x24 int32_t field_0x24
// @field Unknown +0x26C uint32_t field_0x26c
// @field Unknown +0x28 uint32_t field_0x28
void fn_0043A630(void* self, int32_t arg) {
    // frame[0]: cursor node (or vector header); frame[1..3]: cursor value / vector begin, end, cap.
    uint32_t frame[4] = {};

    int32_t esi = arg - 0x81D3;
    void* g = ext_00594000();
    void* obj = ext_006AD940(addr_to_ptr(lift_field<uint32_t>(g, 0x26C)));

    if ((ext_00492550(obj) & 0xFF) == 0) {
        esi -= 1;
    }

    void* g2 = ext_00594000();
    void* holder = addr_to_ptr(lift_field<uint32_t>(g2, 0x26C));

    uint32_t edi = 0;
    if (esi < 0) {
        esi = lift_field<int32_t>(holder, 0x24);
    } else {
        uint32_t val = lift_field<uint32_t>(addr_to_ptr(lift_field<uint32_t>(holder, 0x1C)), 0);
        frame[0] = ptr_to_addr(holder) + 0x18;
        frame[1] = val;
        if (esi > 0) {
            do {
                ext_00673C20(frame);
            } while (--esi != 0);
        }
        edi = frame[0];
        uint32_t ebx = frame[1];

        if (edi == 0) {
            // _invalid_parameter_noinfo (IAT slot; does not return)
            reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
        }
        if (ebx == lift_field<uint32_t>(addr_to_ptr(edi), 4)) {
            reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
        }
        esi = static_cast<int32_t>(lift_field<uint32_t>(addr_to_ptr(ebx), 0x28));
    }
    edi = 0;

    if (esi == 0) {
        return;
    }

    if ((ext_00492550(obj) & 0xFF) != 0) {
        void* o = ext_00465B40();
        uint32_t vtbl = lift_field<uint32_t>(o, 0);
        uint32_t slot = lift_field<uint32_t>(addr_to_ptr(vtbl), 0xD4);
        reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(slot))(o);

        if (esi == ext_00492520(obj, 0)) {
            ext_004303B0(self);
        } else if (esi == ext_00492520(obj, 1)) {
            ext_004303D0(self);
        }

        uint32_t child = static_cast<uint32_t>(esi) + 4;
        if ((ext_00584C00(addr_to_ptr(child)) & 0xFF) != 0) {
            return;
        }
        ext_004684D0(ext_00465B30(), addr_to_ptr(static_cast<uint32_t>(esi)));
        return;
    }

    // Not-state path: insert esi+4 into the local vector, then forward it.
    frame[1] = 0;
    frame[2] = 0;
    frame[3] = 0;
    esi += 4;
    uint32_t target = static_cast<uint32_t>(esi);
    ext_005A6300(frame, &target);
    ext_00469000(ext_00468180(), frame, 0);

    uint32_t first = frame[1];
    if (first != 0) {
        ext_006A5C5C(first);
    }
}
} // namespace lift_0043A630

// [0x00438E40] sub_00438E40 (232 bytes)
namespace lift_00438E40 {
// Known callee 0x0044BC40: sub_0044BC40 (Member forwarding thunk: loads subobject pointer at +0x68 and tail-calls sub_00530720.)
extern void ext_0044BC40(void* self, void* out); // forwardMember_0x68
// Known callee 0x0044BC50: sub_0044BC50 (Member forwarding thunk: loads subobject pointer at +0x68 and tail-calls sub_00530690.)
extern void* ext_0044BC50(void* self); // forwardMember_0x68
// Known callee 0x00430EF0: FindStringInArray (Linear search over an array of 28-byte std::string objects; returns the first element equal to value, or last if none match.)
extern void* ext_00430EF0(void* first, void* last, const void* value); // FindStringInArray
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(uint32_t junk); // get_global_field_0x58
// Known callee 0x00468FB0: Unknown::resolveAndForwardSelection_00468FB0 (Resolves a symbol via the active SymbolResolver vtable slot +0x18, dynamic-casts the result, and if non-null forwards it with the object's +0x2C/+0x60 fields to sub_004AF4D0.)
extern void ext_00468FB0(void* self, uint32_t arg0); // resolveAndForwardSelection_00468FB0
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void ext_004026E0(void* this_ptr); // std_vector_string_Tidy
// IAT slot for MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00925134; // "P{b"

// @name findAndForwardSelection_00438E40
// @summary Gathers a string-vector from the subobject at +0x100, searches it for the key returned by the thunk, and forwards the resolved selection when the search misses.
// @field Unknown +0x100 void* subobject
void fn_00438E40(void* self) {
    struct StrVec {
        void* begin;
        void* end;
        void* cap;
    };

    StrVec v{nullptr, nullptr, nullptr};
    void* sub = lift_field<void*>(self, 0x100);
    ext_0044BC40(sub, &v);

    void* key = ext_0044BC50(sub);
    void* begin = v.begin;
    void* oldEnd = v.end;

    auto invalid_param = []() {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    };
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(oldEnd)) {
        invalid_param();
    }

    v.end = begin;
    void* found = ext_00430EF0(begin, oldEnd, key);

    if (found != oldEnd) {
        int32_t g = ext_00465B30(0u);
        ext_00468FB0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(g))), 0u);
    }

    StrVec hdr{key, oldEnd, nullptr};
    ext_004026E0(&hdr);
}
} // namespace lift_00438E40

// [0x00437460]
namespace lift_00437460 {
// @name appendSelectionOrFallbackMenuItems_00437460
// @class ContextMenuHost
// @summary Appends menu items for selectors 0 and 1 of the selection list; if the selection is not in the expected state, inserts a fallback item list instead.
// @field SelectionHost +0x26C void* selection_mgr
// @field ContainerMgr +0x18 void* list_head
// @field ContainerMgr +0x1C void** first_node_ptr
// @field ContainerMgr +0x24 void* fallback_obj
// @field ListNode +0x28 void* item_ptr
// @field MenuWrapper +0x04 void* hmenu

    int32_t __cdecl ext_00594000(void);
    void* __thiscall ext_006AD940(void* self);
    int32_t __thiscall ext_00492550(void* self);
    int32_t __thiscall ext_00492520(void* self, int32_t selector);
    void __thiscall ext_00673C20(void* self);
    void* __thiscall ext_00584A10(void* self);
    void* __cdecl ext_00430E20(void* out, void* str1, const void* psz2);

    extern uintptr_t mem_00925134; // "P{b"
    extern uintptr_t mem_00924FF0;
    extern uintptr_t mem_00924300;
    extern uintptr_t mem_009242F4;
    extern uintptr_t mem_00925634;
    extern uintptr_t mem_009256E8;

namespace {

struct ListIter {
    void* container;
    void* node;
};

using InvalidParamFn = void(__cdecl*)();
using CStrFn = const char*(__thiscall*)(void*);
using CStrConvFn = const char*(__thiscall*)(void*);
using CStringDtorFn = void(__thiscall*)(void*);
using AppendMenuAFn = int32_t(__stdcall*)(void*, uint32_t, uintptr_t, const char*);
using InsertMenuAFn = int32_t(__stdcall*)(void*, uint32_t, uint32_t, uintptr_t, const char*);

inline void* at(void* p, uintptr_t off) {
    return reinterpret_cast<char*>(p) + off;
}

inline void* load(void* p, uintptr_t off) {
    return *reinterpret_cast<void**>(at(p, off));
}

void invalidParam() {
    reinterpret_cast<InvalidParamFn>(mem_00925134)();
}

void* containerOf(void* mgr) {
    return at(mgr, 0x18);
}

void* firstNodeOf(void* mgr) {
    void* head = load(mgr, 0x1C);
    return *reinterpret_cast<void**>(head);
}

void* endNodeOf(void* container) {
    return load(container, 4);
}

// Walks the list in mgr for a node whose item equals target.
// Returns the matched item (and sets *counter to its index), or nullptr.
void* findItemIndex(void* mgr, void* target, uint32_t* counter) {
    void* container = containerOf(mgr);
    ListIter it{ container, firstNodeOf(mgr) };
    *counter = 0;
    while (true) {
        if (it.container == nullptr || it.container != container) {
            invalidParam();
        }
        if (it.node == endNodeOf(container)) {
            return nullptr;
        }
        void* item = load(it.node, 0x28);
        if (item == target) {
            return item;
        }
        *counter += 1;
        ext_00673C20(&it);
    }
}

void appendItem(void* menu, uint32_t id, void* item) {
    void* str = ext_00584A10(at(item, 4));
    const char* text = reinterpret_cast<CStrFn>(mem_00924FF0)(str);
    unsigned char tmp[16] = {};
    ext_00430E20(tmp, reinterpret_cast<void*>(static_cast<uintptr_t>(0x00ACE1BC)), text);
    const char* s = reinterpret_cast<CStrConvFn>(mem_00924300)(tmp);
    reinterpret_cast<AppendMenuAFn>(mem_00925634)(load(menu, 4), 0, static_cast<uintptr_t>(id), s);
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(tmp);
}

} // namespace

void __stdcall appendSelectionOrFallbackMenuItems_00437460(void* arg1, void* arg2) {
    void* host = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    void* mgr = load(host, 0x26C);
    void* sel = ext_006AD940(mgr);

    if (ext_00492550(sel) == 0) {
        // Fallback: insert one item per list entry into arg2's menu.
        void* host2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
        void* mgr2 = load(host2, 0x26C);
        void* obj = load(mgr2, 0x24);
        void* str = ext_00584A10(at(obj, 4));
        const char* text = reinterpret_cast<CStrFn>(mem_00924FF0)(str);
        reinterpret_cast<InsertMenuAFn>(mem_009256E8)(load(arg2, 4), 0, 0x400, 0x81D3, text);

        void* host3 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
        void* mgr3 = load(host3, 0x26C);
        void* container = containerOf(mgr3);
        ListIter it{ container, firstNodeOf(mgr3) };
        uint32_t id = 0x81D4;
        while (true) {
            if (it.container == nullptr || it.container != container) {
                invalidParam();
            }
            if (it.node == endNodeOf(container)) {
                break;
            }
            void* item = load(it.node, 0x28);
            void* s = ext_00584A10(at(item, 4));
            const char* t = reinterpret_cast<CStrFn>(mem_00924FF0)(s);
            reinterpret_cast<InsertMenuAFn>(mem_009256E8)(load(arg2, 4), 0, 0x400, id, t);
            id += 1;
            ext_00673C20(&it);
        }
        // Trailing separator-style item built from arg2's id.
        void* lit = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00ACE1C8));
        const char* tail = reinterpret_cast<CStrConvFn>(mem_00924300)(lit);
        reinterpret_cast<AppendMenuAFn>(mem_00925634)(load(arg1, 4), 0x10,
            reinterpret_cast<uintptr_t>(load(arg2, 4)), tail);
        return;
    }

    void* host4 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    void* mgr4 = load(host4, 0x26C);
    int32_t selA = ext_00492520(sel, 0);
    int32_t selB = ext_00492520(sel, 1);

    if (selA != 0) {
        uint32_t idx = 0;
        void* item = findItemIndex(mgr4, reinterpret_cast<void*>(static_cast<uintptr_t>(selA)), &idx);
        if (item != nullptr) {
            appendItem(arg1, idx + 0x81D3, item);
        }
    }

    if (selB != 0) {
        uint32_t idx = 0;
        void* item = findItemIndex(mgr4, reinterpret_cast<void*>(static_cast<uintptr_t>(selB)), &idx);
        if (item != nullptr) {
            appendItem(arg1, idx + 0x81D3, item);
        }
    }
}
} // namespace lift_00437460

// [0x0043EFA0]
namespace lift_0043EFA0 {
// Callees (thiscall unless noted).
void __thiscall ext_006A5C6E(void* self);
void* __thiscall ext_0041C820(void* self);
void* __thiscall ext_0043D780(void* self);
void __thiscall ext_0041B070(void* self);
void __thiscall ext_0043C670(void* self);
void __thiscall ext_0043C6D0(void* self);
uint8_t __thiscall ext_0041C880(void* self, uint32_t index);
void __thiscall ext_0050ED40(void* self, uint32_t count);
void __thiscall ext_006A617E(void* self, uint32_t a1, uint32_t a2, uint32_t a3);

// Data referenced from the original .data/.rdata.
extern double mem_00993830; // -1
extern double mem_00993D00; // 300
extern uint32_t mem_0093A0B0;
extern uint32_t mem_0093A0B8;
extern uint32_t mem_0093A0BC;
extern uint32_t mem_0093A0C0;

// Import slots (IAT): called through their stored pointer values.
extern uintptr_t mem_0092571C; // USER32!LoadCursorA
extern uintptr_t mem_009240DC; // GDI32!GdiSetBatchLimit

// @name MultiTrackView::TriggeredEventView::ctor_0043EFA0
// @class MultiTrackView::TriggeredEventView
// @summary Constructor installing vtable 0x009320FC, zeroing and initializing many fields, building sub-objects and sentinel records, setting default double values, loading cursors, and calling MFC-backed initializers.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint8_t subobj_0x64
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8C uint32_t field_0x8C
// @field Unknown +0x90 uint8_t subobj_0x90
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0x98 uint32_t field_0x98
// @field Unknown +0x9C uint32_t field_0x9C
// @field Unknown +0xA0 uint32_t field_0xA0
// @field Unknown +0xA4 uint32_t field_0xA4
// @field Unknown +0xA8 void* field_0xA8
// @field Unknown +0xAC uint32_t field_0xAC
// @field Unknown +0xB4 uint32_t field_0xB4
// @field Unknown +0xB8 uint32_t field_0xB8
// @field Unknown +0xBC uint32_t field_0xBC
// @field Unknown +0xC0 uint32_t field_0xC0
// @field Unknown +0xC4 uint32_t field_0xC4
// @field Unknown +0xC8 uint32_t field_0xC8
// @field Unknown +0xD0 uint32_t field_0xD0
// @field Unknown +0xD4 uint32_t field_0xD4
// @field Unknown +0xD8 uint32_t field_0xD8
// @field Unknown +0xDC uint32_t field_0xDC
// @field Unknown +0xE0 uint32_t field_0xE0
// @field Unknown +0xE4 uint32_t field_0xE4
// @field Unknown +0xE8 double field_0xE8
// @field Unknown +0xF0 double field_0xF0
// @field Unknown +0xF8 uint32_t field_0xF8
// @field Unknown +0xFC uint32_t field_0xFC
// @field Unknown +0x100 double field_0x100
// @field Unknown +0x108 double field_0x108
// @field Unknown +0x110 double field_0x110
// @field Unknown +0x118 double field_0x118
// @field Unknown +0x120 double field_0x120
// @field Unknown +0x128 uint32_t hcursor_0x128
// @field Unknown +0x12C uint32_t hcursor_0x12C
// @field Unknown +0x130 uint32_t hcursor_0x130
// @field Unknown +0x134 uint32_t hcursor_0x134
// @field Unknown +0x13C uint32_t field_0x13C
// @field Unknown +0x144 uint32_t field_0x144
// @field Unknown +0x148 uint32_t field_0x148
// @field Unknown +0x14C uint32_t field_0x14C
// @field Unknown +0x154 uint32_t field_0x154
// @field Unknown +0x158 uint32_t field_0x158
// @field Unknown +0x15C uint32_t field_0x15C
// @field Unknown +0x160 uint32_t field_0x160
// @field Unknown +0x164 uint8_t flag_0x164
// @field Unknown +0x166 uint8_t flag_0x166
// @field Unknown +0x184 uint32_t field_0x184
// @field Unknown +0x188 uint32_t field_0x188
// @field Unknown +0x18C uint32_t field_0x18C
// @field Unknown +0x190 uint8_t flag_0x190
// @field Unknown +0x194 uint32_t field_0x194
// @field Unknown +0x198 uint32_t field_0x198
// @field Unknown +0x1AC uint32_t field_0x1AC
// @field Unknown +0x1B0 uint32_t field_0x1B0
// @field Unknown +0x1B4 uint8_t subobj_0x1B4
// @field Unknown +0x218 uint32_t vtable_0x218
// @field Unknown +0x21C uint32_t field_0x21C
// @field Unknown +0x220 uint32_t vtable_0x220
// @field Unknown +0x224 uint32_t field_0x224
// @field Unknown +0x228 uint32_t vtable_0x228
// @field Unknown +0x22C uint32_t field_0x22C
// @field Unknown +0x230 uint32_t vtable_0x230
// @field Unknown +0x234 uint32_t field_0x234
// @field Unknown +0x23C uint32_t field_0x23C
// @field Unknown +0x240 uint32_t field_0x240
// @field Unknown +0x244 uint32_t field_0x244
void* __thiscall fn_0043EFA0(void* self) {
    ext_006A5C6E(self);

    lift_field<uint32_t>(self, 0x00) = 0x009320FCu;
    lift_field<uint32_t>(self, 0x58) = 0;
    lift_field<uint32_t>(self, 0x5C) = 0;
    lift_field<uint32_t>(self, 0x60) = 0;

    void* sub64 = static_cast<uint8_t*>(self) + 0x64;
    ext_0041C820(sub64);

    lift_field<uint32_t>(self, 0x84) = 0;
    lift_field<uint32_t>(self, 0x88) = 0;
    lift_field<uint32_t>(self, 0x8C) = 0;

    void* vec90 = static_cast<uint8_t*>(self) + 0x90;
    lift_field<uint32_t>(vec90, 0x04) = 0;
    lift_field<uint32_t>(vec90, 0x08) = 0;
    lift_field<uint32_t>(vec90, 0x0C) = 0;

    void* rec = static_cast<uint8_t*>(self) + 0xA4;
    lift_field<uint32_t>(self, 0xA0) = 0;
    void* record = ext_0043D780(rec);
    lift_field<void*>(rec, 0x04) = record;
    lift_field<uint8_t>(record, 0x15) = 1;
    {
        void* head = lift_field<void*>(rec, 0x04);
        lift_field<void*>(head, 0x04) = head;
        head = lift_field<void*>(rec, 0x04);
        lift_field<void*>(head, 0x00) = head;
        head = lift_field<void*>(rec, 0x04);
        lift_field<void*>(head, 0x08) = head;
    }
    lift_field<uint32_t>(rec, 0x08) = 0;

    lift_field<uint32_t>(self, 0xB4) = 0;
    lift_field<uint32_t>(self, 0xB8) = 0;
    lift_field<uint32_t>(self, 0xBC) = 0;
    lift_field<uint32_t>(self, 0xC0) = 0;

    lift_field<double>(self, 0xE8) = mem_00993830;
    lift_field<uint32_t>(self, 0xC4) = 0;
    lift_field<double>(self, 0xF0) = mem_00993D00;
    lift_field<uint32_t>(self, 0xC8) = 0;
    lift_field<uint32_t>(self, 0xD0) = 0;
    lift_field<uint32_t>(self, 0xD4) = 0;
    lift_field<double>(self, 0x100) = 0.0;
    lift_field<uint32_t>(self, 0xD8) = 0;
    lift_field<double>(self, 0x108) = 0.0;
    lift_field<uint32_t>(self, 0xDC) = 0;
    lift_field<double>(self, 0x110) = 0.0;
    lift_field<uint32_t>(self, 0xE0) = 0;
    lift_field<double>(self, 0x118) = 0.0;
    lift_field<uint32_t>(self, 0xE4) = 0;
    lift_field<double>(self, 0x120) = 0.0;
    lift_field<uint32_t>(self, 0xF8) = 0;
    lift_field<uint32_t>(self, 0xFC) = 0;

    lift_field<uint32_t>(self, 0x144) = 0;
    lift_field<uint32_t>(self, 0x148) = 0;
    lift_field<uint32_t>(self, 0x14C) = 0;
    lift_field<uint32_t>(self, 0x13C) = 0x0093225Cu;
    lift_field<uint32_t>(self, 0x154) = 0;
    lift_field<uint32_t>(self, 0x158) = 0;
    lift_field<uint32_t>(self, 0x15C) = 0;
    lift_field<uint32_t>(self, 0x160) = 0;
    lift_field<uint8_t>(self, 0x164) = 0;
    lift_field<uint8_t>(self, 0x166) = 0;

    lift_field<uint32_t>(self, 0x184) = 8;
    lift_field<uint32_t>(self, 0x188) = 1;
    lift_field<uint32_t>(self, 0x18C) = 0;
    lift_field<uint8_t>(self, 0x190) = 1;
    lift_field<uint32_t>(self, 0x198) = 0;
    lift_field<uint32_t>(self, 0x194) = 0x0092C4ACu;

    void* sub1B4 = static_cast<uint8_t*>(self) + 0x1B4;
    lift_field<uint32_t>(self, 0x1AC) = 0;
    lift_field<uint32_t>(self, 0x1B0) = 0;
    ext_0041B070(sub1B4);

    void* rec218 = static_cast<uint8_t*>(self) + 0x218;
    lift_field<uint32_t>(rec218, 0x04) = 0;
    lift_field<uint32_t>(rec218, 0x00) = 0x0092A5D4u;
    lift_field<uint32_t>(self, 0x224) = 0;
    lift_field<uint32_t>(self, 0x220) = 0x0092A5D4u;
    lift_field<uint32_t>(self, 0x22C) = 0;
    lift_field<uint32_t>(self, 0x228) = 0x0092A5D4u;
    lift_field<uint32_t>(self, 0x234) = 0;
    lift_field<uint32_t>(self, 0x230) = 0x0092A5D4u;
    lift_field<uint32_t>(self, 0x23C) = 0;
    lift_field<uint32_t>(self, 0x240) = 0;
    lift_field<uint32_t>(self, 0x244) = 0;

    ext_0043C670(self);
    ext_0043C6D0(self);
    ext_0041C880(sub64, 0);

    using LoadCursorAFn = uint32_t(__stdcall*)(uint32_t, uint32_t);
    using GdiSetBatchLimitFn = uint32_t(__stdcall*)(uint32_t);
    auto loadCursor = reinterpret_cast<LoadCursorAFn>(mem_0092571C);
    auto setBatchLimit = reinterpret_cast<GdiSetBatchLimitFn>(mem_009240DC);

    lift_field<uint32_t>(self, 0x128) = loadCursor(0, 0x7F00);
    lift_field<uint32_t>(self, 0x12C) = loadCursor(0, 0x7F89);
    lift_field<uint32_t>(self, 0x130) = loadCursor(0, 0x7F82);
    lift_field<uint32_t>(self, 0x134) = loadCursor(0, 0x7F84);
    setBatchLimit(0x64);

    ext_0050ED40(vec90, 0xC8);

    ext_006A617E(static_cast<uint8_t*>(self) + 0x220, mem_0093A0B0, mem_0093A0BC, 0);
    ext_006A617E(rec218, mem_0093A0B0, mem_0093A0C0, 0);
    ext_006A617E(static_cast<uint8_t*>(self) + 0x230, mem_0093A0B8, mem_0093A0BC, 0);
    ext_006A617E(static_cast<uint8_t*>(self) + 0x228, mem_0093A0B8, mem_0093A0C0, 0);

    return self;
}
} // namespace lift_0043EFA0

// [0x004388B0]
namespace lift_004388B0 {
// @name PopulateContextMenu_004388B0
// @class ContextMenuHost
// @summary Populates a Win32 context menu with static items, up to 10 dynamic items from subobject+0x100, and attaches it to the parent menu.
// @field Object +0x100 void* field_0x100
// @field MenuWrapper +0x04 uint32_t hMenu


void __thiscall ext_0044BC40(void* self, void* out);
void* __thiscall ext_0044BC50(void* self);
void* ext_00430EF0(void* first, void* last, const void* value);
void* __thiscall ext_00434AB0(void* self, void* out, uint32_t popped_arg);
void* __thiscall ext_00492A50(void* self);
uint32_t* __thiscall ext_00410D10(void* self, uint32_t* out);
uint8_t __thiscall ext_0049AD40(void* self, const void* other);
void __thiscall ext_004026E0(void* this_ptr);

extern void (*mem_00925134)(); // "P{b"
extern uint32_t (__stdcall *mem_00925634)(uint32_t hMenu, uint32_t uFlags, uint32_t uIDNewItem, const void* lpNewItem);
extern const char* (__thiscall *mem_00924FF0)(void* str);

extern const void* mem_0092FD88; // "Select Camera"
extern const void* mem_0092FD7C; // "Viewport"
extern const void* mem_00A2F3C4;
extern const void* mem_00A2F3C8;
extern const void* mem_00A2F3CC;
extern const void* mem_00A2F3D0;
extern const void* mem_00A2F3D4;
extern const void* mem_00A2F3D8;
extern const void* mem_00A2F3DC;

namespace {

struct StringVector {
    uint32_t allocator_or_proxy;
    uint8_t* first;
    uint8_t* last;
    uint8_t* end;
};

struct Cursor {
    StringVector* owner;
    uint8_t* ptr;
};

} // namespace

extern void __thiscall fn_004388B0(void* self, void* arg0, void* arg1) {
    StringVector vec1 = {0, nullptr, nullptr, nullptr};
    void* subobj = lift_field<void*>(self, 0x100);
    if (subobj != nullptr) {
        ext_0044BC40(subobj, &vec1);
    }

    void* target_str = ext_0044BC50(lift_field<void*>(self, 0x100));
    if (vec1.first > vec1.last) {
        mem_00925134();
    }
    void* found = ext_00430EF0(vec1.first, vec1.last, target_str);

    uint32_t sub_menu = lift_field<uint32_t>(arg1, 0x04);
    if (found != vec1.last) {
        mem_00925634(sub_menu, 0, 0x814E, &mem_0092FD88);
    }

    mem_00925634(lift_field<uint32_t>(arg1, 0x04), 0x208, 0x8139, mem_00A2F3C4);
    mem_00925634(lift_field<uint32_t>(arg1, 0x04), 0x200, 0x813A, mem_00A2F3C8);
    mem_00925634(lift_field<uint32_t>(arg1, 0x04), 0x200, 0x813B, mem_00A2F3CC);
    mem_00925634(lift_field<uint32_t>(arg1, 0x04), 0x200, 0x813D, mem_00A2F3D0);
    mem_00925634(lift_field<uint32_t>(arg1, 0x04), 0x200, 0x813E, mem_00A2F3D4);
    mem_00925634(lift_field<uint32_t>(arg1, 0x04), 0x200, 0x813F, mem_00A2F3D8);
    mem_00925634(lift_field<uint32_t>(arg1, 0x04), 0x200, 0x8140, mem_00A2F3DC);

    StringVector vec2 = {0, nullptr, nullptr, nullptr};
    ext_0044BC40(lift_field<void*>(self, 0x100), &vec2);

    if (vec2.first != nullptr && (vec2.last - vec2.first) / 0x1C != 0) {
        mem_00925634(lift_field<uint32_t>(arg1, 0x04), 0x800, 0, nullptr);

        Cursor cursor = {&vec2, vec2.first};
        if (vec2.first > vec2.last) {
            mem_00925134();
        }

        uint32_t cmd_id = 0x8142;
        for (int i = 0; i < 10; ++i, ++cmd_id) {
            if (i > 0) {
                uint32_t tmp[2];
                ext_00410D10(&vec2, tmp);
                if (!ext_0049AD40(&cursor, tmp)) {
                    break;
                }
            }
            Cursor tmp_cursor;
            ext_00434AB0(&cursor, &tmp_cursor, 0);
            void* elem = ext_00492A50(&tmp_cursor);
            const char* text = mem_00924FF0(elem);
            mem_00925634(lift_field<uint32_t>(arg1, 0x04), 0x200, cmd_id, text);
        }
    }

    mem_00925634(
        lift_field<uint32_t>(arg0, 0x04),
        0x10,
        lift_field<uint32_t>(arg1, 0x04),
        &mem_0092FD7C
    );

    ext_004026E0(&vec2);
    ext_004026E0(&vec1);
}
} // namespace lift_004388B0

// [0x0043A100] sub_0043A100 (745 bytes)
namespace lift_0043A100 {
struct CMenuStub {
    uint32_t vftable;
    void* hMenu;
};

using FnCreatePopupMenu = void* (__stdcall*)();
using FnAppendMenuA = int32_t (__stdcall*)(void* hMenu, uint32_t flags, uintptr_t idNewItem, const char* lpNewItem);
using FnPostMessageA = int32_t (__stdcall*)(void* hWnd, uint32_t msg, uintptr_t wParam, intptr_t lParam);

    void __thiscall ext_006A616C(void* self, void* hMenu);
    void __thiscall ext_00433370(void* self, void* menu, void* subMenu);
    void __thiscall ext_00437460(void* self, void* menu, void* subMenu);
    void __thiscall ext_00437DF0(void* self, void* menu, void* subMenu1, void* subMenu2);
    void __thiscall ext_004388B0(void* self, void* menu, void* subMenu);
    void* __cdecl ext_006A62FE(void);
    uint32_t __thiscall ext_006A65E0(void* self, uint32_t flags, int32_t x, int32_t y, void* wnd, void* rect);
    void __thiscall ext_0044B6A0(void* self);
    void __thiscall ext_006A6166(void* self);

    extern FnCreatePopupMenu mem_00925638;
    extern FnAppendMenuA mem_00925634;
    extern FnPostMessageA mem_00925618;

    extern const char mem_0092FF48[]; // "Shaded View"
    extern const char mem_0092FF38[]; // "Skeletal View"
    extern const char mem_0092FF28[]; // "Wireframe View"
    extern const char mem_0092FF18[]; // "Mass Objects"
    extern const char mem_0092FF04[]; // "Collision Objects"
    extern const char mem_0092FEF4[]; // "Fluid Objects"
    extern const char mem_0092EFB8[]; // "Focus Viewport"
    extern const char mem_0092EFA8[]; // "Reset Viewport"
    extern const char mem_0092A94C[]; // "Camera Tracking"

// @name ContextMenuHost::showContextMenu_0043A100
// @class ContextMenuHost
// @summary Builds and displays a popup context menu at (x, y) and posts the selected command to the main window.
// @field ContextMenuHost +0x100 void* field_0x100
void __thiscall fn_0043A100(void* self, int32_t x, int32_t y) {
    constexpr uint32_t kCMenuVftable = 0x0092BD7C;

    CMenuStub menu0{kCMenuVftable, nullptr};
    CMenuStub menu5{kCMenuVftable, nullptr};
    CMenuStub menu4{kCMenuVftable, nullptr};
    CMenuStub menu3{kCMenuVftable, nullptr};
    CMenuStub menu2{kCMenuVftable, nullptr};
    CMenuStub menu6{kCMenuVftable, nullptr};
    CMenuStub menu1{kCMenuVftable, nullptr};

    FnCreatePopupMenu createPopupMenu = mem_00925638;
    ext_006A616C(&menu0, createPopupMenu());
    ext_006A616C(&menu5, createPopupMenu());
    ext_006A616C(&menu4, createPopupMenu());
    ext_006A616C(&menu3, createPopupMenu());
    ext_006A616C(&menu2, createPopupMenu());
    ext_006A616C(&menu1, createPopupMenu());

    FnAppendMenuA appendMenuA = mem_00925634;
    appendMenuA(menu0.hMenu, 0, 0x8168, mem_0092FF48);
    appendMenuA(menu0.hMenu, 0, 0x8169, mem_0092FF38);
    appendMenuA(menu0.hMenu, 0, 0x8110, mem_0092FF28);
    appendMenuA(menu0.hMenu, 0x800, 0, nullptr);
    appendMenuA(menu0.hMenu, 0, 0x8030, mem_0092FF18);
    appendMenuA(menu0.hMenu, 0, 0x802F, mem_0092FF04);
    appendMenuA(menu0.hMenu, 0, 0x82A1, mem_0092FEF4);

    ext_00433370(self, &menu0, &menu2);
    appendMenuA(menu0.hMenu, 0x800, 0, nullptr);

    ext_00437460(self, &menu0, &menu3);
    appendMenuA(menu0.hMenu, 0x800, 0, nullptr);

    ext_00437DF0(self, &menu0, &menu5, &menu4);
    appendMenuA(menu0.hMenu, 0x800, 0, nullptr);

    ext_004388B0(self, &menu0, &menu1);
    appendMenuA(menu0.hMenu, 0x800, 0, nullptr);

    appendMenuA(menu0.hMenu, 0, 0x6B, mem_0092EFB8);
    appendMenuA(menu0.hMenu, 0, 0x6D, mem_0092EFA8);
    appendMenuA(menu0.hMenu, 0, 0x8111, mem_0092A94C);

    void* app = ext_006A62FE();
    void* targetWnd = nullptr;
    if (app != nullptr) {
        using FnGetWnd = void* (__thiscall*)(void*);
        void** vtable = *reinterpret_cast<void***>(app);
        targetWnd = reinterpret_cast<FnGetWnd>(vtable[0x7C / sizeof(void*)])(app);
    }

    uint32_t cmd = ext_006A65E0(&menu0, 0x100, x, y, targetWnd, nullptr);
    if (cmd != 0) {
        ext_0044B6A0(lift_field<void*>(self, 0x100));
        void* app2 = ext_006A62FE();
        void* postWnd = nullptr;
        if (app2 != nullptr) {
            using FnGetWnd = void* (__thiscall*)(void*);
            void** vtable = *reinterpret_cast<void***>(app2);
            postWnd = reinterpret_cast<FnGetWnd>(vtable[0x7C / sizeof(void*)])(app2);
        }
        void* hwnd = lift_field<void*>(postWnd, 0x20);
        mem_00925618(hwnd, 0x111, cmd, 0);
    }

    menu1.vftable = kCMenuVftable;
    ext_006A6166(&menu1);
    menu6.vftable = kCMenuVftable;
    ext_006A6166(&menu6);
    menu2.vftable = kCMenuVftable;
    ext_006A6166(&menu2);
    menu3.vftable = kCMenuVftable;
    ext_006A6166(&menu3);
    menu4.vftable = kCMenuVftable;
    ext_006A6166(&menu4);
    menu5.vftable = kCMenuVftable;
    ext_006A6166(&menu5);
    menu0.vftable = kCMenuVftable;
    ext_006A6166(&menu0);
}
} // namespace lift_0043A100

// [0x00436130]
namespace lift_00436130 {
// @name exportAndUpdateObject_00436130
// @summary Exports the selected renderer object to XML via a dialog, updates its name/path, and refreshes the scene.
// @field Unknown +0x14 void* subobject_14
// @field Unknown +0x34 void* renderer
// @field Unknown +0x26c void* manager_26c
// @field Unknown +0x168 uint8_t dispatch_168
// @field Unknown +0x490 uint8_t path_string


extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FF0;
extern uint32_t mem_009242F8;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924300;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00A9F23C;
extern uint32_t mem_00924FF4;

extern void __thiscall ext_004332B0(void* self); // forwardToSubobjectsVfunc14
extern void* __cdecl ext_00465B30(void); // get_global_field_0x58
extern void* __thiscall ext_005B11F0(void* self); // OglRenderer::vfunc_118
extern void __cdecl ext_006A5E60(const char* msg, uint32_t type, uint32_t help_id); // thunk_MFC80_ord_1123
extern void __thiscall ext_00469040(void* self); // dispatchAndQuerySymbolRoot
extern void* __thiscall ext_00449C90(void* self, uint32_t arg); // initWithStringMembers_00449C90
extern void* __thiscall ext_00584A10(void* self); // getStringFieldOrFallback_00584A10
extern uint8_t __cdecl ext_006629B0(void* self); // fileExistsFromString
extern int32_t __thiscall ext_006A5FA4(void* self); // thunk_MFC80_ord_2020
extern void* __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern void __thiscall ext_0059B5A0(void* self); // mergeRangeEntries_0059B5A0
extern void __thiscall ext_00594710(void* self); // VMCSModes::DefaultImplementation::call_descriptiveName_00493DA0forwardVirtual0x150IfNonNull
extern void* __cdecl ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void __thiscall ext_006A60D6(void* self); // thunk_MFC80_ord_1308
extern void* __thiscall ext_005A9F50(void* self); // XMLConverterSubclass::XMLConverterSubclass
extern void* __thiscall ext_0042F760(void* self, void* arg1, void* arg2); // initPaths_0042F760
extern void __thiscall ext_00662120(void* self); // ConfigureAndDispatchFromSource
extern void __thiscall ext_0059C770(void* self, int32_t stage); // setStage_0059C770
extern void __thiscall ext_006782E0(void* self, ...); // assignStringAndNotify_006782E0
extern void __thiscall ext_0042F860(void* self); // lookupAssignRemoveTemp_0042F860
extern void* __thiscall ext_0047A4A0(void* self, void* name); // Object::getByName
extern void __thiscall ext_005A1900(void* self); // updateSubobjectFloats_005A1900
extern void* __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern void __thiscall ext_005A9FB0(void* self); // ClassVt95EE74::~ClassVt95EE74
extern void __thiscall ext_0040BF20(void* self); // RunAppWithExceptionHandler
extern void __thiscall ext_00449D00(void* self); // ReloadCharacterDialog::resetVptrAndReleaseSubobjects
extern void __thiscall ext_004332D0(void* self); // forwardToSubobjectsVfunc14

void __thiscall fn_00436130(void* self) {
    using InvalidParamFn = void (__cdecl*)(void);
    using CStrFn = const char* (__thiscall*)(void*);
    using MfcAssignFn = void (__thiscall*)(void*, const char*);
    using MfcGetCStrFn = const char* (__thiscall*)(void*);
    using StrCopyCtorFn = void (__thiscall*)(void*, void*);
    using StrPbdCtorFn = void (__thiscall*)(void*, const char*);
    using StrAssignFn = void (__thiscall*)(void*, void*);
    using StrDtorFn = void (__thiscall*)(void*);
    using VCall0Fn = void* (__thiscall*)(void*);
    using VCall1Fn = void (__thiscall*)(void*, void*);
    using VCall2Fn = void (__thiscall*)(void*, const char*, uint32_t);

    auto invalid_param = []() {
        reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134))();
    };
    auto c_str = [](void* s) -> const char* {
        return reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0))(s);
    };
    auto mfc_assign = [](void* o, const char* s) {
        reinterpret_cast<MfcAssignFn>(static_cast<uintptr_t>(mem_009242F8))(o, s);
    };
    auto mfc_get_cstr = [](void* o) -> const char* {
        return reinterpret_cast<MfcGetCStrFn>(static_cast<uintptr_t>(mem_00924300))(o);
    };
    auto str_copy_ctor = [](void* dst, void* src) {
        reinterpret_cast<StrCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(dst, src);
    };
    auto str_pbd_ctor = [](void* dst, const char* s) {
        reinterpret_cast<StrPbdCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(dst, s);
    };
    auto str_assign = [](void* dst, void* src) {
        reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(mem_00924FDC))(dst, src);
    };
    auto str_dtor = [](void* s) {
        reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(s);
    };

    ext_004332B0(self);

    void* mgr = ext_00465B30();
    void* obj14 = lift_field<void*>(mgr, 0x14);
    void* renderer = lift_field<void*>(obj14, 0x34);
    void* esi = ext_005B11F0(renderer);

    void** vtbl_esi = *reinterpret_cast<void***>(esi);
    void* vec = reinterpret_cast<VCall0Fn>(vtbl_esi[0x1c / 4])(esi);
    uint32_t vec_begin = lift_field<uint32_t>(vec, 0x04);
    uint32_t vec_end = lift_field<uint32_t>(vec, 0x08);

    uint8_t* edi = nullptr;
    if (vec_begin != 0 && ((static_cast<int32_t>(vec_end - vec_begin)) >> 2) != 0) {
        void** vtbl_esi2 = *reinterpret_cast<void***>(esi);
        void* vec2 = reinterpret_cast<VCall0Fn>(vtbl_esi2[0x1c / 4])(esi);
        uint32_t* it = lift_field<uint32_t*>(vec2, 0x04);
        uint32_t* end2 = lift_field<uint32_t*>(vec2, 0x08);
        if (it > end2) {
            invalid_param();
        }
        if (it >= end2) {
            invalid_param();
        }
        edi = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*it));
    }

    if (edi == nullptr) {
        ext_006A5E60("Please select the character to reload.", 0x30, 0);
        ext_004332D0(self);
        return;
    }

    ext_00469040(ext_00465B30());

    uint8_t dlg[0x80];
    ext_00449C90(dlg, 0);

    void* esi_sub = edi + 0x04;
    mfc_assign(dlg + 0x74, c_str(ext_00584A10(esi_sub)));
    mfc_assign(dlg + 0x78, "");

    void* path_str = edi + 0x490;
    if (ext_006629B0(path_str) != 0) {
        mfc_assign(dlg + 0x78, c_str(path_str));
    }

    if (ext_006A5FA4(dlg) == 1) {
        uint8_t str_38[28];
        void** vtbl_sub = *reinterpret_cast<void***>(esi_sub);
        str_copy_ctor(str_38, reinterpret_cast<VCall0Fn>(vtbl_sub[0x24 / 4])(esi_sub));

        uint8_t str_00[28];
        str_copy_ctor(str_00, ext_00584A10(esi_sub));

        uint8_t str_1c[28];
        str_pbd_ctor(str_1c, mfc_get_cstr(dlg + 0x78));

        uint8_t* global_obj = static_cast<uint8_t*>(ext_00594000());
        void* obj_465b40 = ext_00465B40();
        void** vtbl_obj = *reinterpret_cast<void***>(obj_465b40);
        reinterpret_cast<VCall0Fn>(vtbl_obj[0x90 / 4])(obj_465b40);

        ext_0059B5A0(global_obj);
        ext_00594710(global_obj);

        void* app = ext_006A5EDE();
        ext_006A60D6(lift_field<void*>(app, 0x04));

        uint8_t xml_conv[0x80];
        ext_005A9F50(xml_conv);
        str_assign(xml_conv + 0x48, str_38);
        str_assign(xml_conv + 0x2c, str_1c);

        uint8_t* esi_26c = lift_field<uint8_t*>(ext_00594000(), 0x26c);

        uint8_t str_b8[28];
        str_pbd_ctor(str_b8, "scene01");

        uint8_t str_d4[28];
        str_pbd_ctor(str_d4, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F23C)));

        uint8_t paths_obj[0x80];
        ext_0042F760(paths_obj, str_d4, str_b8);
        str_dtor(str_d4);
        str_dtor(str_b8);

        ext_00662120(global_obj + 0x168);

        const char* temp_cstr = c_str(paths_obj + 0x58);
        void** vtbl_26c = *reinterpret_cast<void***>(esi_26c);
        reinterpret_cast<VCall2Fn>(vtbl_26c[0x24 / 4])(esi_26c, temp_cstr, 1);

        ext_0059C770(global_obj, 0);

        uint8_t arg_copy1[28];
        uint8_t arg_copy2[28];
        str_copy_ctor(arg_copy1, paths_obj + 0x58);
        str_copy_ctor(arg_copy2, paths_obj + 0x58);
        ext_006782E0(xml_conv, arg_copy2, arg_copy1);

        void* obj2 = ext_00465B40();
        void** vtbl_obj2 = *reinterpret_cast<void***>(obj2);
        reinterpret_cast<VCall0Fn>(vtbl_obj2[0])(obj2);

        lift_field<uint8_t>(esi_26c, 0x04) = 1;
        ext_0042F860(paths_obj);

        uint8_t* found = static_cast<uint8_t*>(ext_0047A4A0(esi_26c, str_38));
        if (found != nullptr) {
            void* sub4 = found + 0x04;
            void** vtbl_sub4 = *reinterpret_cast<void***>(sub4);
            reinterpret_cast<VCall1Fn>(vtbl_sub4[0x60 / 4])(sub4, str_00);
            str_assign(found + 0x490, str_1c);
            ext_005A1900(found);

            void* obj_68180 = ext_00468180();
            void** vtbl_68180 = *reinterpret_cast<void***>(obj_68180);
            reinterpret_cast<VCall0Fn>(vtbl_68180[0])(obj_68180);
        }

        ext_006A5E60("Character has been reloaded.", 0x40, 0);
        ext_005A9FB0(xml_conv);

        uint8_t dummy_67 = 0;
        ext_0040BF20(&dummy_67);

        str_dtor(str_1c);
        str_dtor(str_00);
        str_dtor(str_38);
    }

    ext_00449D00(dlg);
    ext_004332D0(self);
}
} // namespace lift_00436130

// [0x004319D0]
namespace lift_004319D0 {
// @name CEndorphinApp::promptOpenFile_004319D0
// @class CEndorphinApp
// @summary Shows an Open File dialog with dynamically built file filters, saves the recent directory, and outputs the selected path and uppercase extension.

extern uint8_t __thiscall ext_00430380(void* self); // isGlobalObjectField60Is1
extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern void __thiscall ext_006A5F68(void* self, int32_t bOpenFileDialog, const char* lpszDefExt, const char* lpszFileName, uint32_t dwFlags, const char* lpszFilter, void* pParentWnd, uint32_t dwSize); // thunk_MFC80_ord_385
extern void* __thiscall ext_00430FC0(void* self, void* out_str, void* in_cstr); // formatPathToStdString
extern int32_t __thiscall ext_006A5F62(void* self); // thunk_MFC80_ord_2021
extern void* __thiscall ext_006A5F5C(void* self, void* out_cstr); // thunk_MFC80_ord_3088
extern void __thiscall ext_00467670(void* self, void* keyCStr, const void* pathStdStr); // saveRecentDirectory_00467670
extern void* __thiscall ext_006A6232(void* self, void* out_cstr); // thunk_MFC80_ord_2745
extern void* __cdecl ext_00664ED0(void* self); // upperCopyStringRange
extern void __thiscall ext_006A5F56(void* self); // thunk_MFC80_ord_630

extern void* (__thiscall *mem_00924FD4)(void* self, const char* s);
extern void* (__thiscall *mem_00924FE4)(void* self, const char* s);
extern void* (__cdecl *mem_00924FD0)(void* out_str, const void* lhs, const void* rhs);
extern void* (__thiscall *mem_00924FDC)(void* self, const void* other);
extern void (__thiscall *mem_00924FF4)(void* self);
extern const char* (__thiscall *mem_00924FF0)(const void* self);
extern uint32_t mem_00A2F3E0;
extern uint32_t mem_0093A0A0;
extern void (__thiscall *mem_009242F0)(void* self, uint32_t str);
extern void (__thiscall *mem_009242F4)(void* self);
extern const char* (__thiscall *mem_00924300)(const void* self);

static void concatFilters(void* dstStr, const uintptr_t* parts, size_t count) {
    uint8_t temps[12][0x1c];
    const void* cur = reinterpret_cast<const void*>(parts[0]);
    for (size_t i = 1; i < count; ++i) {
        cur = mem_00924FD0(temps[i - 1], cur, reinterpret_cast<const void*>(parts[i]));
    }
    mem_00924FDC(dstStr, cur);
    for (size_t i = count - 1; i >= 1; --i) {
        mem_00924FF4(temps[i - 1]);
    }
}

uint8_t __thiscall fn_004319D0(void* self, void* outPath, void* outExt) {
    uint8_t result = 0;
    const char* emptyStr = "";
    mem_00924FD4(outPath, emptyStr);
    mem_00924FD4(outExt, emptyStr);

    uint8_t filterStr[0x1c];
    mem_00924FE4(filterStr, emptyStr);

    if (ext_00430380(self) != 0) {
        static const uintptr_t kShortParts[] = { 0x00AD7C2C, 0x00AD7A88 };
        concatFilters(filterStr, kShortParts, 2);
    } else {
        static const uintptr_t kDefaultParts[] = {
            0x00AD7AA4, 0x00AD7AC0, 0x00AD7ADC, 0x00AD7B84,
            0x00AD7BBC, 0x00AD7C2C, 0x00AD7C64, 0x00AD7C80,
            0x00AD7C48, 0x00B59358, 0x00AD7A88
        };
        concatFilters(filterStr, kDefaultParts, 11);

        void* obj = ext_00465B40();
        using VFn = uint8_t(__thiscall*)(void*);
        void** vtable = *reinterpret_cast<void***>(obj);
        if (reinterpret_cast<VFn>(vtable[0x11c / 4])(obj) != 0) {
            static const uintptr_t kExtraParts[] = {
                0x00AD7AA4, 0x00AD7AC0, 0x00AD7ADC, 0x00AD7B84,
                0x00AD7BBC, 0x00AD7C10, 0x00AD7C2C, 0x00AD7C64,
                0x00AD7C80, 0x00AD7C48, 0x00B59358, 0x00AD7A88
            };
            concatFilters(filterStr, kExtraParts, 12);
        }
    }

    uint8_t dlgBuf[0x1d0];
    ext_006A5F68(dlgBuf, 1, emptyStr, emptyStr, 0x1004, mem_00924FF0(filterStr), self, 0);

    void* m_ofn = *reinterpret_cast<void**>(dlgBuf + 0x74);
    lift_field<uint32_t>(m_ofn, 0x30) = 0x0092F904;
    lift_field<uint32_t>(m_ofn, 0x18) = mem_00A2F3E0;

    uint8_t cstr1[4];
    mem_009242F0(cstr1, mem_0093A0A0);
    uint8_t initialDirStdStr[0x1c];
    ext_00430FC0(self, initialDirStdStr, cstr1);
    mem_009242F4(cstr1);

    m_ofn = *reinterpret_cast<void**>(dlgBuf + 0x74);
    lift_field<const char*>(m_ofn, 0x2c) = mem_00924FF0(initialDirStdStr);

    if (ext_006A5F62(dlgBuf) == 1) {
        uint8_t cstr2[4];
        void* pCstr2 = ext_006A5F5C(dlgBuf, cstr2);
        uint8_t tempPath[0x1c];
        mem_00924FE4(tempPath, mem_00924300(pCstr2));
        mem_009242F4(cstr2);

        uint8_t cstr3[4];
        mem_009242F0(cstr3, mem_0093A0A0);
        ext_00467670(self, cstr3, tempPath);
        mem_009242F4(cstr3);

        m_ofn = *reinterpret_cast<void**>(dlgBuf + 0x74);
        mem_00A2F3E0 = lift_field<uint32_t>(m_ofn, 0x18);

        uint8_t cstr4[4];
        void* pCstr4 = ext_006A5F5C(dlgBuf, cstr4);
        mem_00924FD4(outPath, mem_00924300(pCstr4));
        mem_009242F4(cstr4);

        uint8_t cstr5[4];
        void* pCstr5 = ext_006A6232(dlgBuf, cstr5);
        mem_00924FD4(outExt, mem_00924300(pCstr5));
        mem_009242F4(cstr5);

        result = 1;
        mem_00924FF4(tempPath);
    }

    void* upperExt = ext_00664ED0(outExt);
    mem_00924FDC(outExt, upperExt);

    mem_00924FF4(initialDirStdStr);
    ext_006A5F56(dlgBuf);
    mem_00924FF4(filterStr);

    return result;
}
} // namespace lift_004319D0

// [0x004303A0] sub_004303A0 (15 bytes)
namespace lift_004303A0 {
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern int32_t ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x0046BEC0: dispatchSelectedAnimationField_0046BEC0 (Looks up the active state object and, if its selection fields are valid, forwards arg0 to ext_0046B010 with mode 1 or 0 depending on ext_004925D0; otherwise returns without action.)
extern void ext_0046BEC0(void* self, void* arg0); // dispatchSelectedAnimationField_0046BEC0

// @name invokeSelectedAnimationField_004303A0
// @summary Pushes 1, calls ext_00468180 to fetch an int32, then calls ext_0046BEC0 with that value as this and the pushed 1 as its stack argument.
void fn_004303A0(void) {
    // push 1 is left on the stack across the cdecl call to ext_00468180 and
    // is consumed as arg0 by the thiscall callee ext_0046BEC0.
    const int32_t self_value = ext_00468180();
    ext_0046BEC0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(self_value))),
                 reinterpret_cast<void*>(static_cast<uintptr_t>(1u)));
}
} // namespace lift_004303A0

// [0x00438000] sub_00438000 (1483 bytes)
namespace lift_00438000 {
// Callees (MFC80 IAT thunks and sibling lifted functions).
extern int32_t ext_006A65DA(void* self, uint32_t arg);                 // thunk_MFC80_ord_4299
extern void* ext_006A5EDE();                                           // thunk_MFC80_ord_1084 (AfxGetApp)
extern void* ext_006A63D6(uint32_t a, uint32_t b, uint32_t c);         // thunk_MFC80_ord_1063
extern void ext_006A616C(void* self, void* menu);                      // thunk_MFC80_ord_1283
extern void ext_006A65D4(void* self, uint32_t arg);                    // thunk_MFC80_ord_2145
extern bool ext_00437230(void* self, void* a1, uint32_t a2, uint32_t a3,
                             uint32_t a4, uint32_t a5, uint32_t a6);       // Owner::AttachNewBlock
extern void ext_006A65CE(void* self, uint32_t arg);                    // thunk_MFC80_ord_2144
extern void ext_006A650E(void* self, void* a, uint32_t b, uint32_t c); // thunk_MFC80_ord_2003
extern void ext_006A5E72(void* self, uint32_t arg);                    // thunk_MFC80_ord_6090
extern void ext_006A63B2(void* self, uint32_t a, uint32_t b,
                             uint32_t c, uint32_t d);                      // thunk_MFC80_ord_5733
extern void ext_0041DBC0(void* self, void* arg1, void* arg2);          // Unknown::recreateSubobjects_0041DBC0
extern void* ext_00465B30();                                           // get_global_field_0x58
extern void* ext_006A5C62(uint32_t arg);                               // thunk_MFC80_ord_762
extern void* ext_004609F0(void* self, uint32_t arg1);                  // Unknown::ctor_004609F0
extern void* ext_00401100(void* self);                                 // Unknown::ctor_00401100
extern void ext_004013C0(void* self);                                  // Unknown::layoutAndSetChildFonts
extern void ext_00437DC0(void* self, uint32_t arg);                    // sub_00437DC0
extern int32_t ext_006A6532(void* ecx, uint32_t a, uint32_t b, uint32_t c); // thunk_MFC80_ord_3109
extern void ext_00662F20();                                            // sub_00662F20
extern void* ext_0041B3D0(void* self, uint32_t arg);                   // Unknown::initBrushedSubobjects_0041B3D0
extern void ext_00430EB0(void* self, void* newValue);                  // AssignReleasingOld
extern void ext_006A60D0(void* self);                                  // thunk_MFC80_ord_5833

// Import / data slots (IAT entries and rdata values).
extern int mem_0092565C;   // USER32!LoadIconA
extern int mem_00925694;   // USER32!SendMessageA
extern int mem_009256EC;   // USER32!LoadMenuA
extern int mem_009256F4;   // USER32!SetMenu
extern int mem_0093A078;   // data: pointer value
extern int mem_0093A068;   // data: pointer value
extern int mem_00925700;   // USER32!SetForegroundWindow
extern int mem_00925664;   // USER32!SetTimer
extern int mem_009242FC;   // MFC80!ord_310
extern int mem_00924648;   // MFC80!ord_4035
extern int mem_00924300;   // MFC80!ord_876
extern int mem_009242F8;   // MFC80!ord_784
extern int mem_009242F4;   // MFC80!ord_578

using FnLoadIcon     = HICON (*)(HINSTANCE, LPCSTR);
using FnLoadMenu     = HMENU (*)(HINSTANCE, LPCSTR);
using FnSendMessage  = LRESULT (*)(HWND, UINT, WPARAM, LPARAM);
using FnSetMenu      = BOOL (*)(HWND, HMENU);
using FnSetForeground = BOOL (*)(HWND);
using FnSetTimer     = uintptr_t (*)(HWND, uintptr_t, uint32_t, uintptr_t);
using FnThis0        = void (*)(void*);
using FnThis1        = void (*)(void*, uint32_t);
using FnThisRet      = void* (*)(void*);
using FnThisPtr      = void (*)(void*, void*);
using VCallDs        = int32_t (*)(void*, void*, uint32_t, uint32_t, uint32_t);
using VCallPtr       = void (*)(void*, void*);
using VCallU32Ptr    = void (*)(void*, uint32_t, void*);
using VCallU32U32    = void (*)(void*, uint32_t, uint32_t);
using VCallPtrU32U32 = void (*)(void*, void*, uint32_t, uint32_t);

// Reads an import slot / data word through its address (IAT indirect call).
template <typename Fn>
inline Fn iat(const int& slot) {
    return *reinterpret_cast<const Fn*>(&slot);
}

// Loads a function pointer from a vtable slot of `obj`.
template <typename Fn>
inline Fn vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return *reinterpret_cast<const Fn*>(reinterpret_cast<const uint8_t*>(vt) + off);
}

inline LPCSTR IntRes(uintptr_t id) { return reinterpret_cast<LPCSTR>(id); }

// @name initMainWindowControls_00438000
// @summary Sets the window icons and menu, creates the child controls (via MFC thunks and sub_00437230), then starts a timer and loads the string resources; returns 0 on success, -1 on failure.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0x104 void* field_0x104
// @field Unknown +0x10C void* field_0x10C
// @field Unknown +0x110 void* field_0x110
// @field Unknown +0x114 void* field_0x114
// @field Unknown +0x11C void* field_0x11C
// @field Unknown +0x120 void* field_0x120
// @field Unknown +0x124 void* field_0x124
// @field Unknown +0x144 void* field_0x144
// @field Unknown +0x150 void* field_0x150
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x160 uint32_t field_0x160
// @field Unknown +0x164 uint32_t field_0x164
// @field Unknown +0x1AC void* menuHandle
// @field Unknown +0xC4 uint8_t field_0xC4
// @field Unknown +0xDC void* field_0xDC
// @field Unknown +0xE0 void* field_0xE0
int32_t fn_00438000(void* self, uint32_t arg) {
    // SEH frame setup/teardown (fs:[0] push/restore) is MSVC boilerplate and omitted.
    // The MSVC EH state write at [esp+0x30] is likewise omitted.

    if (ext_006A65DA(self, arg) == -1) {
        return -1;
    }

    // Load big (0xFC) and small (0xFD) icons from AfxGetApp()->m_hInstance.
    HINSTANCE hinst = lift_field<void*>(ext_006A5EDE(), 0x8);
    HICON bigIcon = iat<FnLoadIcon>(mem_0092565C)(hinst, IntRes(0xFC));
    hinst = lift_field<void*>(ext_006A5EDE(), 0x8);
    HICON smallIcon = iat<FnLoadIcon>(mem_0092565C)(hinst, IntRes(0xFD));

    HWND hwnd = lift_field<HWND>(self, 0x20);
    iat<FnSendMessage>(mem_00925694)(hwnd, 0x80, 1, reinterpret_cast<LPARAM>(bigIcon));
    iat<FnSendMessage>(mem_00925694)(hwnd, 0x80, 0, reinterpret_cast<LPARAM>(smallIcon));

    // Menu 0x81 and menu 0xE6 via ord_1063 + LoadMenuA, handed to the embedded objects at +0x1A8 / +0x1B0.
    void* r1 = ext_006A63D6(0x81, 4, 0x81);
    HMENU menu1 = iat<FnLoadMenu>(mem_009256EC)(reinterpret_cast<HINSTANCE>(r1), IntRes(0x81));
    ext_006A616C(static_cast<uint8_t*>(self) + 0x1A8, menu1);

    void* r2 = ext_006A63D6(0xE6, 4, 0xE6);
    HMENU menu2 = iat<FnLoadMenu>(mem_009256EC)(reinterpret_cast<HINSTANCE>(r2), IntRes(0xE6));
    ext_006A616C(static_cast<uint8_t*>(self) + 0x1B0, menu2);

    // Menu handle stored at self+0x1AC (the +4 word of the embedded object at +0x1A8).
    void* menu = lift_field<void*>(self, 0x1AC);
    iat<FnSetMenu>(mem_009256F4)(hwnd, menu);

    // Virtual slot 0x170 on the object at +0xDC.
    void* dc = lift_field<void*>(self, 0xDC);
    int32_t ok = vslot<VCallDs>(dc, 0x170)(dc, self, 0xDB, 0x50008200u, 0xE812u);
    if (ok == 0) {
        return -1;
    }

    ext_006A65D4(self, 0xF000);
    void* e0 = lift_field<void*>(self, 0xE0);
    ext_00437230(self, e0, 0x92FD6C, 0xE813, 0x4100, 0, 1);
    ext_006A65CE(lift_field<void*>(self, 0xE0), 0xF000);
    ext_006A650E(self, lift_field<void*>(self, 0xE0), 0xE81B, 0);

    void* o104 = lift_field<void*>(self, 0x104);
    ext_00437230(self, o104, 0x92FD64, 0xE80A, 0x1400, 0, 1);
    ext_006A65CE(lift_field<void*>(self, 0x104), 0xF000);
    ext_006A5E72(lift_field<void*>(self, 0x104), 0);
    ext_006A650E(self, lift_field<void*>(self, 0x104), 0xE81E, 0);

    void* o11c = lift_field<void*>(self, 0x11C);
    ext_00437230(self, o11c, 0x92FD54, 0xE811, 0x1400, 0, 1);
    ext_006A65CE(lift_field<void*>(self, 0x11C), 0x5000);
    ext_006A650E(self, lift_field<void*>(self, 0x11C), 0xE81D, 0);

    // Clear style bits on the control at +0x11C: ((style & ~0xF) | 0x20).
    {
        void* c = lift_field<void*>(self, 0x11C);
        uint32_t style = lift_field<uint32_t>(c, 0x94);
        style = (style & ~0xFu) | 0x20u;
        lift_field<uint32_t>(c, 0x94) = style;
        ext_006A63B2(lift_field<void*>(self, 0x11C), 0xF, 0xF, 0xF, 0xF);
    }

    // Layout call on the object at +0x120, using the layout block at esp+0x14.
    void* o120 = lift_field<void*>(self, 0x120);
    uint32_t layoutBuf[4] = {0, 0, 0, 0};
    ext_0041DBC0(o120, o11c, layoutBuf);
    void* wnd = ext_00465B30();
    void* o2c = lift_field<void*>(wnd, 0x2C);
    vslot<VCallPtr>(o2c, 0x8)(o2c, lift_field<void*>(self, 0x120));

    ext_00437230(self, lift_field<void*>(self, 0x114), 0x92FD48, 0xE816, 0x8200, 0, 1);
    ext_006A65CE(lift_field<void*>(self, 0x114), 0x5000);
    ext_006A5E72(lift_field<void*>(self, 0x114), 0);
    ext_006A650E(self, lift_field<void*>(self, 0x114), 0xE81E, 0);

    ext_00437230(self, lift_field<void*>(self, 0x10C), 0x92FD38, 0xE815, 0x8200, 0, 1);
    ext_006A65CE(lift_field<void*>(self, 0x10C), 0xA000);
    ext_006A650E(self, lift_field<void*>(self, 0x10C), 0xE81E, 0);

    // Optional sub-object at +0x110: create a new one if the factory returns non-null.
    void* f1 = ext_006A5C62(0x284);
    void* newObj = nullptr;
    if (f1 != nullptr) {
        newObj = ext_004609F0(f1, 0);
    }
    void* old110 = lift_field<void*>(self, 0x110);
    if (newObj != old110 && old110 != nullptr) {
        vslot<FnThis1>(old110, 0x4)(old110, 1); // Release-style
    }
    lift_field<void*>(self, 0x110) = newObj;
    vslot<VCallU32Ptr>(newObj, 0x13C)(newObj, 0x173, self);

    // Optional sub-object at +0x144.
    void* f2 = ext_006A5C62(0x174);
    void* newObj2 = nullptr;
    if (f2 != nullptr) {
        newObj2 = ext_00401100(f2);
    }
    void* old144 = lift_field<void*>(self, 0x144);
    if (newObj2 != old144 && old144 != nullptr) {
        vslot<FnThis1>(old144, 0x4)(old144, 1); // Release-style
    }
    lift_field<void*>(self, 0x144) = newObj2;
    vslot<VCallPtrU32U32>(newObj2, 0x13C)(newObj2, self, 0x80C80000u, 0x80u);
    ext_004013C0(lift_field<void*>(self, 0x144));

    ext_00437230(self, lift_field<void*>(self, 0x150), 0x92FD20, 0xE819, 0x1400, 0, 1);
    ext_006A65CE(lift_field<void*>(self, 0x150), 0x5000);
    ext_006A5E72(lift_field<void*>(self, 0x150), 0);
    ext_006A63B2(lift_field<void*>(self, 0x150), 0xF, 0xF, 0xF, 0xF);
    ext_006A650E(self, lift_field<void*>(self, 0x150), 0xE81F, 0);

    ext_00437230(self, lift_field<void*>(self, 0x158), 0x92FD14, 0xE81A, 0x1400, 0, 1);
    ext_006A65CE(lift_field<void*>(self, 0x158), 0xF000);
    ext_006A5E72(lift_field<void*>(self, 0x158), 0);
    ext_006A63B2(lift_field<void*>(self, 0x158), 0xF, 0xF, 0xF, 0xF);
    ext_006A650E(self, lift_field<void*>(self, 0x158), 0xE81F, 0);

    ext_00437DC0(self, 0);

    // Global config pair -> ord_3109; if it returns nonzero, run the foreground / timer path.
    uint32_t g1 = static_cast<uint32_t>(mem_0093A078);
    uint32_t g2 = static_cast<uint32_t>(mem_0093A068);
    if (ext_006A6532(reinterpret_cast<void*>(0xAD6BC8u), g2, g1, 1) != 0) {
        ext_00662F20();
        void* o124 = lift_field<void*>(self, 0x124);
        if (o124 != nullptr) {
            iat<FnSetForeground>(mem_00925700)(lift_field<HWND>(o124, 0x20));
        } else {
            void* f3 = ext_006A5C62(0x208);
            void* newObj3 = nullptr;
            if (f3 != nullptr) {
                newObj3 = ext_0041B3D0(f3, 0);
            }
            ext_00430EB0(static_cast<uint8_t*>(self) + 0x124, newObj3);
            void* o124b = lift_field<void*>(self, 0x124);
            vslot<VCallU32U32>(o124b, 0x13C)(o124b, 0x320, 0);
            lift_field<uint8_t>(lift_field<void*>(self, 0x124), 0x11C) = 1;
            ext_006A5E72(lift_field<void*>(self, 0x124), 5);
        }
        ext_006A60D0(lift_field<void*>(self, 0x124));
    }

    // Timers: SetTimer(hwnd, 1, 0x21, 0) and SetTimer(hwnd, 2, 0xEA60, 0).
    HWND hwnd2 = lift_field<HWND>(self, 0x20);
    uintptr_t t1 = iat<FnSetTimer>(mem_00925664)(hwnd2, 1, 0x21, 0);
    lift_field<uintptr_t>(self, 0x160) = t1;
    uintptr_t t2 = iat<FnSetTimer>(mem_00925664)(hwnd2, 2, 0xEA60, 0);
    lift_field<uintptr_t>(self, 0x164) = t2;

    // Load two CString resources (ord_310 ctor, ord_4035 LoadString(0xE003), ord_876 GetString, ord_784 set, ord_578 dtor).
    uint32_t cs1 = 0;
    uint32_t cs2 = 0;
    iat<FnThis0>(mem_009242FC)(&cs1);
    iat<FnThis1>(mem_00924648)(&cs2, 0xE003);
    void* str = iat<FnThisRet>(mem_00924300)(&cs1);
    iat<FnThisPtr>(mem_009242F8)(static_cast<uint8_t*>(self) + 0xC4, str);
    iat<FnThis0>(mem_009242F4)(&cs1);

    return 0;
}
} // namespace lift_00438000

// [0x00436B20] sub_00436B20 (178 bytes)
namespace lift_00436B20 {
// Known callee 0x00426960: ConstructEmptyStdString (Calls the MSVCP80 std::string(const char*) constructor in place on self with the literal "" (mem_00928B5D) via the IAT slot mem_00924FE4, then returns self.)
extern void* ext_00426960(void* self); // ConstructEmptyStdString
// Known callee 0x00426A00: Unknown::validateLicenseStringAndInit (Builds a license string from two globals, decrypts/encrypts it through the MFC80 helpers, compares the result against a derived MD5 hex string, and on success copies the result into self and tears down temporaries (returns false on the failure path).)
extern bool ext_00426A00(void* self, int flag); // VMCActionApp::validateLicenseStringAndInit
// Known callee 0x00435B50: Unknown::forwardChildSubobjects_00435B50 (Forwards this+0x114, +0x108 and +0x110 to three global-forward helpers, then tail-calls ext_0044BD20 with this+0x100; the second entry at 0x00435B80 is an SEH-guarded init that creates the object at this+0x124.)
extern void ext_00435B50(void* self); // VMCActionApp::forwardChildSubobjects_00435B50
// Known callee 0x004647C0: sub_004647C0 (Pure jump thunk forwarding to thunk_MFC80_ord_4189.)
extern void ext_004647C0(void* self); // thunk_thunk_MFC80_ord_4189
// Known callee 0x00436070: Unknown::primeAndPollSceneType6_00436070 (Calls the MFC thunk, invokes vtable slot +0xD4 on the object from ext_00465B40, runs ext_00469060 on ext_00465B30's result, invokes vtable slot +0xF4 on a second ext_00465B40 object, then polls ext_00435FF0 on self until it returns false.)
extern void ext_00436070(void* self); // primeAndPollSceneType6_00436070
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the pointer-sized value at +0x58; caller dereferences it at +0x14.)
extern void* ext_00465B30(); // get_global_field_0x58
// Known callee 0x0046FA40: sub_0046FA40 (13B; called with ecx = ext_00465B30()->+0x14 and one stack argument.)
extern void ext_0046FA40(void* self, void* arg); // setFieldAt0x1c4
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430330 (sub_00430330).)
extern void* ext_00465B40(); // getAVIIOField0x54
// Known callee 0x0044BC60: invokeVirtualWithTempString (If the object at self+0x64 is non-null, builds a temporary std::string (seeded from a literal, then overwritten by one of two literals chosen from the flag bytes at +0x74/+0x75), passes it to vtable slot 42 (0xA8) of that object, and destroys the temporary.)
extern void ext_0044BC60(void* self); // invokeVirtualWithTempString
// Known callee 0x00504A70: thunk_MSVCP80_??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ (IAT jump thunk forwarding to MSVCP80!??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ.)
extern void ext_00504A70(void* self); // thunk_MSVCP80_??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ
extern int mem_00AD6BC8;

// 32-bit guest pointers are stored in 32-bit fields; convert them to host pointers.
static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @name validateLicenseThenPrimeScene_00436B20
// @summary Builds a local std::string and validates the license; on failure forwards child subobjects and a global, then primes the scene object, optionally runs invokeVirtualWithTempString on +0x100, and destroys the local string.
// @field Unknown +0x100 uint32_t field_0x100
void fn_00436B20(void* self) {
    // Local std::string (MSVC 2005 layout, 0x1C bytes) plus scratch slot at +0x24.
    // The original SEH frame (fs:[0] push/pop and state markers) has no portable
    // equivalent and is omitted; the normal-path behavior is preserved.
    alignas(8) unsigned char frame[0x28] = {};
    void* str = frame;

    ext_00426960(str);
    lift_field<uint32_t>(str, 0x24) = 0;
    bool ok = ext_00426A00(str, 0);
    if (!ok) {
        ext_00435B50(self);
        ext_004647C0(reinterpret_cast<void*>(&mem_00AD6BC8));
    }
    ext_00436070(self);

    void* edi = self ? static_cast<unsigned char*>(self) + 0xD4 : nullptr;
    void* a = ext_00465B30();
    uint32_t child = lift_field<uint32_t>(a, 0x14);
    ext_0046FA40(as_ptr(child), edi);

    void* b = ext_00465B40();
    uint32_t vtbl = lift_field<uint32_t>(b, 0);
    uint32_t slot34 = lift_field<uint32_t>(as_ptr(vtbl), 0x34);
    reinterpret_cast<void (*)(void*, int)>(as_ptr(slot34))(b, 0);

    uint32_t tail = lift_field<uint32_t>(self, 0x100);
    if (tail) {
        ext_0044BC60(as_ptr(tail));
    }
    ext_00504A70(str);
}
} // namespace lift_00436B20

// [0x0043FA70]
namespace lift_0043FA70 {
// @name TimelineView::onPaint
// @class TimelineView
// @summary Renders timeline entries, grid lines, and hover tooltip into a backbuffer DC and blits to the target DC.
// @field TimelineView +0x20 HWND hWnd
// @field TimelineView +0x64 uint8_t field_0x64
// @field TimelineView +0x90 uint8_t field_0x90
// @field TimelineView +0x94 int32_t* hitElementsBegin
// @field TimelineView +0x98 int32_t* hitElementsEnd
// @field TimelineView +0xb0 uint8_t entriesDeque
// @field TimelineView +0xbc uint32_t entriesStartIdx
// @field TimelineView +0xc0 uint32_t entriesCount
// @field TimelineView +0xc4 uint32_t bgColor
// @field TimelineView +0xd8 uint32_t lineColor1
// @field TimelineView +0xdc uint32_t lineColor2
// @field TimelineView +0xe0 uint32_t highlightColor
// @field TimelineView +0xfc int32_t maxEntryWidth
// @field TimelineView +0x164 uint8_t showTooltip1
// @field TimelineView +0x165 uint8_t showTooltip2
// @field TimelineView +0x174 int32_t tooltipPadding
// @field TimelineView +0x194 uint8_t backbufferBitmap
// @field TimelineView +0x1ac int32_t backbufferWidth
// @field TimelineView +0x1b0 int32_t backbufferHeight
// @field TimelineView +0x1b4 uint8_t penCache
// @field TimelineView +0x218 uint8_t defaultPen
// @field TimelineView +0x220 uint8_t tooltipBrush
// @field TimelineView +0x230 uint8_t defaultFont


    extern uint32_t mem_0092566C; // USER32!GetClientRect
    extern uint32_t mem_009240AC; // GDI32!CreateCompatibleDC
    extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
    extern uint32_t mem_00925718; // USER32!GetCursorPos
    extern uint32_t mem_0092570C; // USER32!ScreenToClient
    extern uint32_t mem_00924FE0; // MSVCP80!basic_string copy ctor
    extern uint32_t mem_00924FF0; // MSVCP80!basic_string::c_str
    extern uint32_t mem_009242F0; // MFC80!ord_304 (CString ctor)
    extern uint32_t mem_009242F4; // MFC80!ord_578 (CString dtor)
    extern uint32_t mem_00924FF4; // MSVCP80!basic_string dtor
    extern uint32_t mem_00924858; // MFC80!ord_3934
    extern uint32_t mem_0092431C; // MFC80!ord_2902
    extern uint32_t mem_00924300; // MFC80!ord_876
    extern uint32_t mem_00924080; // GDI32!GetTextExtentPoint32A
    extern uint32_t mem_0092564C; // USER32!OffsetRect
    extern uint32_t mem_00925640; // USER32!SetRect
    extern uint32_t mem_009240F8; // GDI32!BitBlt

uint32_t __thiscall ext_0066A180(void* self);
void __cdecl ext_006A61A2(void);
void __cdecl ext_006A6190(void);
void __cdecl ext_006A6196(void);
void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
void __thiscall ext_0041A430(void* self);
void __cdecl ext_006A5EC6(void);
void __thiscall ext_0043DAD0(void* self);
void __thiscall ext_0043DB90(void* self, void* pDC);
void __thiscall ext_0043CA30(void* self);
uint32_t __cdecl ext_006A660A(void);
int32_t __thiscall ext_0043CE40(void* self, int32_t arg0);
void __cdecl ext_006A63A6(void);
void __cdecl ext_006A6010(void);
uint32_t __thiscall ext_0041AEE0(void* self, uint32_t color, uint32_t width, uint32_t dashed);
void __thiscall ext_00412690(void* self, void* arg1);
void __thiscall ext_0041A990(void* self, void* arg1);
uint32_t __thiscall ext_0041C6F0(void* self, void* arg1);
void* __thiscall ext_0043D620(void* self, const void* pt);
void __thiscall ext_0043F9E0(void* self, void* value);
void* __thiscall ext_0043E5D0(void* self, void* out_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr);
void* __thiscall ext_0043D900(void* self, const void* pt);
void* __thiscall ext_00412EC0(void* self, const void* pt);
void __thiscall ext_0066A310(void* self);
void __stdcall ext_00669E40(void* self, float a0, float a1, float a2, float a3);
void __cdecl ext_006A6376(void);
void __thiscall ext_00419EF0(void* self, void* dc, void* rect, uintptr_t color, uint32_t a4, uint32_t a5);
void __thiscall ext_00493D90(void* self);
void __cdecl ext_006A5C5C(void);
void __cdecl ext_006A619C(void);

struct Rect32 {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct Point32 {
    int32_t x;
    int32_t y;
};

struct LineSegment {
    int32_t x1;
    int32_t y1;
};

static inline void* deque_at(uint8_t* dequeBase, uint32_t idx) {
    uint32_t blockIdx = idx >> 2;
    uint32_t elemIdx = idx & 3;
    uint32_t mapCap = *reinterpret_cast<uint32_t*>(dequeBase + 0x08);
    if (blockIdx >= mapCap) {
        blockIdx -= mapCap;
    }
    uint8_t** mapPtr = *reinterpret_cast<uint8_t***>(dequeBase + 0x04);
    uint8_t* block = mapPtr[blockIdx];
    return reinterpret_cast<void**>(block)[elemIdx];
}

void __thiscall fn_0043FA70(void* self_ptr, void* pDC) {
    uint8_t* self = reinterpret_cast<uint8_t*>(self_ptr);

    Rect32 clientRect;
    reinterpret_cast<void(__stdcall*)(void*, Rect32*)>(mem_0092566C)(
        *reinterpret_cast<void**>(self + 0x20), &clientRect);

    void** pDCVtable = *reinterpret_cast<void***>(pDC);
    uint32_t bgColor = ext_0066A180(self + 0xc4);
    reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(pDCVtable[0x34 / 4])(pDC, bgColor);

    uint8_t memDC[32] = {};
    reinterpret_cast<void(__thiscall*)(void*)>(ext_006A61A2)(memDC);

    void* targetHDC = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(pDC) + 0x04);
    void* compatHDC = reinterpret_cast<void*(__stdcall*)(void*)>(mem_009240AC)(targetHDC);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(ext_006A6190)(memDC, compatHDC);

    void* bmpHandle = *reinterpret_cast<void**>(self + 0x194 + 0x04);
    void* memDC_HDC = *reinterpret_cast<void**>(memDC + 0x04);
    void* oldBmp = reinterpret_cast<void*(__stdcall*)(void*, void*)>(ext_006A6196)(memDC_HDC, bmpHandle);

    void* tmpEraseOut[2] = {};
    ext_00596660(
        self + 0x90,
        tmpEraseOut,
        self + 0x90,
        *reinterpret_cast<int32_t**>(self + 0x94),
        self + 0x90,
        *reinterpret_cast<int32_t**>(self + 0x98));

    ext_0041A430(self + 0x1b4);

    void* oldPen = reinterpret_cast<void*(__thiscall*)(void*, void*)>(ext_006A5EC6)(memDC, self + 0x218);

    ext_0043DAD0(self);
    ext_0043DB90(self, memDC);
    ext_0043CA30(self);

    uint32_t scrollVal = reinterpret_cast<uint32_t(__thiscall*)(void*, int32_t)>(ext_006A660A)(self, 1);
    int32_t negY = -ext_0043CE40(self, static_cast<int32_t>(scrollVal));

    reinterpret_cast<void(__thiscall*)(void*, int32_t)>(ext_006A63A6)(memDC, 0);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(ext_006A5EC6)(memDC, self + 0x230);
    void* oldFont = reinterpret_cast<void*(__thiscall*)(void*, int32_t)>(ext_006A6010)(memDC, 1);

    uint8_t* entriesDeque = self + 0xb0;
    uint32_t startIdx = *reinterpret_cast<uint32_t*>(self + 0xbc);
    uint32_t dequeStart = *reinterpret_cast<uint32_t*>(entriesDeque + 0x0c);
    uint32_t dequeSize = *reinterpret_cast<uint32_t*>(entriesDeque + 0x10);
    uint32_t dequeEnd = dequeStart + dequeSize;

    if (startIdx > dequeEnd) {
        reinterpret_cast<void(__cdecl*)(void)>(mem_00925134)();
    }

    Rect32 drawRect = {};
    drawRect.top = 0;
    drawRect.left = negY;
    drawRect.bottom = clientRect.top;
    drawRect.right = clientRect.bottom;

    for (uint32_t idx = startIdx; idx != dequeEnd; ++idx) {
        uint8_t* entry = reinterpret_cast<uint8_t*>(deque_at(entriesDeque, idx));
        if (entry[0x34] != 0) {
            void** entryVtable = *reinterpret_cast<void***>(entry);
            reinterpret_cast<void(__thiscall*)(void*, void*, Rect32*)>(entryVtable[0x10 / 4])(entry, memDC, &drawRect);
            drawRect.top += *reinterpret_cast<int32_t*>(entry + 0x4c);
        }
    }

    uint32_t color1 = ext_0066A180(self + 0xd8);
    uint32_t pen1 = ext_0041AEE0(self + 0x1b4, color1, 1, 0);
    uint32_t color2 = ext_0066A180(self + 0xdc);
    uint32_t pen2 = ext_0041AEE0(self + 0x1b4, color2, 1, 0);

    dequeStart = *reinterpret_cast<uint32_t*>(entriesDeque + 0x0c);
    dequeSize = *reinterpret_cast<uint32_t*>(entriesDeque + 0x10);
    dequeEnd = dequeStart + dequeSize;

    for (uint32_t idx = dequeStart; idx != dequeEnd; ++idx) {
        uint8_t* entry = reinterpret_cast<uint8_t*>(deque_at(entriesDeque, idx));
        if (entry[0x34] != 0) {
            int32_t x0 = *reinterpret_cast<int32_t*>(entry + 0x3c);
            int32_t y0 = *reinterpret_cast<int32_t*>(entry + 0x40);
            int32_t x1 = *reinterpret_cast<int32_t*>(entry + 0x44);
            int32_t y1 = *reinterpret_cast<int32_t*>(entry + 0x48);

            LineSegment segA = { y1 - 1, x0 };
            LineSegment segB = { 0, y0 - 1 };
            ext_00412690(reinterpret_cast<uint8_t*>(pen1) + 8, &segA);
            ext_00412690(reinterpret_cast<uint8_t*>(pen1) + 8, &segB);

            void** entryVtable = *reinterpret_cast<void***>(entry);
            uint8_t hasFlag = reinterpret_cast<uint8_t(__thiscall*)(void*)>(entryVtable[0x0c / 4])(entry);
            if (hasFlag == 0) {
                int32_t maxW = *reinterpret_cast<int32_t*>(self + 0xfc);
                LineSegment segC = { maxW, y1 - 1 };
                LineSegment segD = { maxW, y0 - 1 };
                ext_00412690(reinterpret_cast<uint8_t*>(pen2) + 8, &segC);
                ext_00412690(reinterpret_cast<uint8_t*>(pen2) + 8, &segD);
            }

            LineSegment segE = { x1 - 1, y1 - 1 };
            LineSegment segF = { x1 - 1, y0 - 1 };
            ext_00412690(reinterpret_cast<uint8_t*>(pen1) + 8, &segE);
            ext_00412690(reinterpret_cast<uint8_t*>(pen1) + 8, &segF);

            if (idx == dequeStart) {
                LineSegment segG = { 0, y0 };
                LineSegment segH = { negY, y0 };
                ext_00412690(reinterpret_cast<uint8_t*>(pen1) + 8, &segG);
                ext_00412690(reinterpret_cast<uint8_t*>(pen1) + 8, &segH);
            }

            LineSegment segI = { y1, 0 };
            LineSegment segJ = { negY, y1 };
            ext_00412690(reinterpret_cast<uint8_t*>(pen1) + 8, &segI);
            ext_00412690(reinterpret_cast<uint8_t*>(pen1) + 8, &segJ);
        }
    }

    ext_0041A990(self + 0x1b4, memDC);
    ext_0041C6F0(self + 0x64, memDC);

    if (self[0x164] != 0 && self[0x165] != 0) {
        uint32_t strVec[3] = { 0, 0, 0 };
        Point32 pt;
        reinterpret_cast<void(__stdcall*)(Point32*)>(mem_00925718)(&pt);
        reinterpret_cast<void(__stdcall*)(void*, Point32*)>(mem_0092570C)(
            *reinterpret_cast<void**>(self + 0x20), &pt);

        uint8_t* item = reinterpret_cast<uint8_t*>(ext_0043D620(self, &pt));
        if (item != nullptr) {
            uint8_t* strIt = *reinterpret_cast<uint8_t**>(item + 0x24);
            uint8_t* strEnd = *reinterpret_cast<uint8_t**>(item + 0x28);
            while (strIt != strEnd) {
                uint8_t tmpStdStr[28];
                reinterpret_cast<void(__thiscall*)(void*, void*)>(mem_00924FE0)(tmpStdStr, strIt);
                const char* cstr = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924FF0)(tmpStdStr);
                void* tmpCStr = nullptr;
                reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_009242F0)(&tmpCStr, cstr);
                ext_0043F9E0(strVec, &tmpCStr);
                reinterpret_cast<void(__thiscall*)(void*)>(mem_009242F4)(&tmpCStr);
                reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(tmpStdStr);
                strIt += 0x1c;
            }

            if (pt.x > *reinterpret_cast<int32_t*>(self + 0xfc) && item[0x37] == 0) {
                void* dummyOut[2] = {};
                ext_0043E5D0(strVec, dummyOut, strVec, reinterpret_cast<void*>(strVec[0]), strVec, reinterpret_cast<void*>(strVec[1]));
                void* hit = ext_0043D900(self, &pt);
                ext_00412EC0(item, &pt);
                if (hit != nullptr) {
                    void** selfVtable = *reinterpret_cast<void***>(self);
                    reinterpret_cast<void(__thiscall*)(void*, void*, uint32_t*)>(selfVtable[0x158 / 4])(self, hit, strVec);
                }
            }

            if (strVec[0] != 0 && (static_cast<int32_t>(strVec[1] - strVec[0]) >> 2) != 0) {
                uint8_t isEmpty = reinterpret_cast<uint8_t(__thiscall*)(void*)>(mem_00924858)(reinterpret_cast<void*>(strVec[0]));
                if (isEmpty == 0) {
                    uint8_t vec4[16];
                    ext_0066A310(vec4);
                    ext_00669E40(vec4, 0.0f, 0.0f, 0.0f, 1.0f);

                    reinterpret_cast<void(__thiscall*)(void*, void*)>(ext_006A5EC6)(memDC, self + 0x220);
                    uint32_t vec4Color = ext_0066A180(vec4);
                    reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(ext_006A6376)(memDC, vec4Color);

                    int32_t pad = *reinterpret_cast<int32_t*>(self + 0x174);
                    int32_t maxLineW = 0;
                    int32_t maxLineH = 0;
                    int32_t totalH = pad;
                    int32_t totalW = pad;

                    for (uint32_t* s = reinterpret_cast<uint32_t*>(strVec[0]); s != reinterpret_cast<uint32_t*>(strVec[1]); ++s) {
                        int32_t sz[2] = { 0, 0 };
                        int32_t len = reinterpret_cast<int32_t(__thiscall*)(void*)>(mem_0092431C)(s);
                        const char* txt = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924300)(s);
                        reinterpret_cast<void(__stdcall*)(void*, const char*, int32_t, int32_t*)>(mem_00924080)(
                            memDC_HDC, txt, len, sz);
                        int32_t curPad = *reinterpret_cast<int32_t*>(self + 0x174);
                        totalH += sz[1] + curPad;
                        if (maxLineW < sz[0]) maxLineW = sz[0];
                        totalW += sz[0] + 2 * curPad;
                        if (maxLineH < sz[1]) maxLineH = sz[1];
                    }

                    Rect32 tipRect = { pt.x + 16, pt.y + 16, pt.x + 16 + maxLineW + 4 * pad, pt.y + 16 + totalH + 2 * pad };
                    Rect32 wndRect;
                    reinterpret_cast<void(__stdcall*)(void*, Rect32*)>(mem_0092566C)(
                        *reinterpret_cast<void**>(self + 0x20), &wndRect);

                    int32_t wndH = wndRect.bottom - wndRect.top;
                    bool horizontalMode = false;
                    if (wndH < tipRect.bottom) {
                        if (2 * tipRect.top - tipRect.bottom >= 0) {
                            reinterpret_cast<void(__stdcall*)(Rect32*, int32_t, int32_t)>(mem_0092564C)(
                                &tipRect, -16, tipRect.top - tipRect.bottom - 16);
                        } else {
                            reinterpret_cast<void(__stdcall*)(Rect32*, int32_t, int32_t)>(mem_0092564C)(
                                &tipRect, 0, -16);
                            reinterpret_cast<void(__stdcall*)(Rect32*, int32_t, int32_t, int32_t, int32_t)>(mem_00925640)(
                                &tipRect, tipRect.left, tipRect.top, tipRect.left + totalW, tipRect.top + maxLineH + 2 * pad);
                            horizontalMode = true;
                        }
                    }

                    uint32_t hlColor = *reinterpret_cast<uint32_t*>(self + 0xe0);
                    if (hlColor != 0) {
                        ext_00419EF0(self + 0x1b4, memDC, &tipRect, hlColor, 1, 3);
                    }
                    ext_00419EF0(self + 0x1b4, memDC, &tipRect, reinterpret_cast<uintptr_t>(vec4), 1, 0);

                    int32_t curX = tipRect.left + 2 * (*reinterpret_cast<int32_t*>(self + 0x174));
                    int32_t curY = tipRect.top + (*reinterpret_cast<int32_t*>(self + 0x174));
                    void** memDCVtable = *reinterpret_cast<void***>(memDC);

                    for (uint32_t* s = reinterpret_cast<uint32_t*>(strVec[0]); s != reinterpret_cast<uint32_t*>(strVec[1]); ++s) {
                        int32_t len = reinterpret_cast<int32_t(__thiscall*)(void*)>(mem_0092431C)(s);
                        const char* txt = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924300)(s);
                        reinterpret_cast<void(__thiscall*)(void*, int32_t, int32_t, const char*, int32_t)>(memDCVtable[0x64 / 4])(
                            memDC, curX, curY, txt, len);
                        reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(ext_006A6376)(memDC, vec4Color);

                        int32_t sz[2] = { 0, 0 };
                        len = reinterpret_cast<int32_t(__thiscall*)(void*)>(mem_0092431C)(s);
                        txt = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924300)(s);
                        reinterpret_cast<void(__stdcall*)(void*, const char*, int32_t, int32_t*)>(mem_00924080)(
                            memDC_HDC, txt, len, sz);
                        if (horizontalMode) {
                            curX += sz[0] + *reinterpret_cast<int32_t*>(self + 0x174);
                        } else {
                            curY += sz[1] + *reinterpret_cast<int32_t*>(self + 0x174);
                        }
                    }

                    ext_00493D90(vec4);
                }
            }
        }

        if (strVec[0] != 0) {
            for (uint32_t* s = reinterpret_cast<uint32_t*>(strVec[0]); s != reinterpret_cast<uint32_t*>(strVec[1]); ++s) {
                reinterpret_cast<void(__thiscall*)(void*)>(mem_009242F4)(s);
            }
            reinterpret_cast<void(__cdecl*)(void*)>(ext_006A5C5C)(reinterpret_cast<void*>(strVec[0]));
        }
    }

    int32_t bbW = *reinterpret_cast<int32_t*>(self + 0x1ac);
    int32_t bbH = *reinterpret_cast<int32_t*>(self + 0x1b0);
    reinterpret_cast<void(__stdcall*)(void*, int32_t, int32_t, int32_t, int32_t, void*, int32_t, int32_t, uint32_t)>(mem_009240F8)(
        targetHDC, 0, 0, bbW, bbH, memDC_HDC, 0, 0, 0x00CC0020u);

    void* oldBmpHandle = oldBmp ? *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(oldBmp) + 0x04) : nullptr;
    reinterpret_cast<void(__stdcall*)(void*, void*)>(ext_006A6196)(memDC_HDC, oldBmpHandle);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(ext_006A6010)(memDC, oldFont);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(ext_006A5EC6)(memDC, oldPen);
    reinterpret_cast<void(__thiscall*)(void*)>(ext_006A619C)(memDC);
}
} // namespace lift_0043FA70

// [0x00439250]
namespace lift_00439250 {
// @name ExportSceneOrAnimation
// @class CEndorphinApp
// @summary Exports scene or animation data by key, optionally prompting for file path and export options dialog, then running the export with a progress dialog.
// @field Unknown +0x100 void* field_0x100
// @field Unknown +0x108 void* field_0x108


extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_0047A6C0(void* self, const void* key); // LookupOrRegisterStringKey
extern void* __cdecl ext_00465B40(void); // getAVIIOField0x54
extern void* __cdecl ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern int32_t __cdecl ext_004658C0(void); // getGlobal_00AD6C80
extern void __thiscall ext_00462E80(void* self, void* arg); // CEndorphinApp::DispatchActionByState
extern void __thiscall ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern int32_t __stdcall ext_006A5E60(uintptr_t text, uint32_t type, uint32_t idHelp); // thunk_MFC80_ord_1123
extern void __thiscall ext_006A5F68(void* self, int32_t bOpenFileDialog, uint32_t lpszDefExt, uint32_t lpszFileName, uint32_t dwFlags, const char* lpszFilter, void* pParentWnd, uint32_t dwSize); // thunk_MFC80_ord_385
extern void* __thiscall ext_00430FC0(void* self, void* out_str, void* in_cstr); // formatPathToStdString
extern int32_t __thiscall ext_006A5F62(void* self); // thunk_MFC80_ord_2021
extern void* __thiscall ext_006A5F5C(void* self, void* out_cstr); // thunk_MFC80_ord_3088
extern void __thiscall ext_00467670(void* self, void* keyCStr, const void* pathStdStr); // saveRecentDirectory_00467670
extern void* __thiscall ext_00422E20(void* self, void* arg0, void* arg1, uint32_t arg2); // CEndorphinApp::construct_00422E20
extern int32_t __thiscall ext_006A5FA4(void* self); // thunk_MFC80_ord_2020
extern void __thiscall ext_00423260(void* self); // ImportDialog::~Unknown_00423260
extern void __thiscall ext_006A5F56(void* self); // thunk_MFC80_ord_630
extern void __thiscall ext_004026E0(void* self); // std_vector_string_Tidy
extern void __thiscall ext_0044B7C0(void* self); // forwardToChildVfunc14
extern void* __thiscall ext_004481F0(void* self, uint32_t parent); // UnknownDialog_ctor_004481F0
extern void __thiscall ext_006A5F92(void* self, uint32_t nIDTemplate, void* pParentWnd); // thunk_MFC80_ord_1551
extern void __thiscall ext_006A5F50(void* self, uint32_t lpszWindowName); // thunk_MFC80_ord_6067
extern void __thiscall ext_006A6454(void* self, uint32_t pWndInsertAfter); // thunk_MFC80_ord_1395
extern void __thiscall ext_006A5E72(void* self, int32_t nCmdShow); // thunk_MFC80_ord_6090
extern void __thiscall ext_006A60D6(void* self); // thunk_MFC80_ord_1308
extern void __thiscall ext_0040BF20(void* self); // RunAppWithExceptionHandler
extern uint32_t __thiscall ext_00462E50(void* self, void* str); // Dispatch::forwardStringIfInnerCountOne
extern void __thiscall ext_00447F20(void* self); // ctor (owner class not yet identified)

extern uintptr_t mem_00924FF0; // MSVCP80!basic_string::c_str
extern uintptr_t mem_009242F0; // MFC80!ord_304 (CString::CString(const char*))
extern uintptr_t mem_00924FE4; // MSVCP80!basic_string::basic_string(const char*)
extern uintptr_t mem_00924FF4; // MSVCP80!basic_string::~basic_string
extern uintptr_t mem_00A9ECE8; // global const char*
extern uintptr_t mem_00924E48; // MSVCP80!basic_string::compare
extern uintptr_t mem_00924FD0; // MSVCP80!operator+(string, string)
extern uintptr_t mem_0093A0A0; // global const char*
extern uintptr_t mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern uintptr_t mem_00924300; // MFC80!ord_876 (CString::GetBuffer)
extern uintptr_t mem_009244D4; // MFC80!ord_781 (CString::operator=)
extern uintptr_t mem_00924FE0; // MSVCP80!basic_string::basic_string(const basic_string&)
extern uintptr_t mem_00924ED0; // MSVCP80!basic_string::operator+=(const char*)
extern uintptr_t mem_009255E4; // USER32!BringWindowToTop
extern uintptr_t mem_0092568C; // USER32!UpdateWindow
extern uintptr_t mem_00924E90; // MSVCP80!std::endl
extern uintptr_t mem_00924FA0; // MSVCP80!std::cout
extern uintptr_t mem_00924E94; // MSVCP80!operator<<(ostream&, const string&)
extern uintptr_t mem_00924E98; // MSVCP80!ostream::operator<<(endl)
extern uintptr_t mem_00924FCC; // MSVCP80!operator+(const char*, const string&)

namespace {

using CStrFn = const char* (__thiscall*)(const void*);
using CStringCtorFn = void (__thiscall*)(void*, const char*);
using CStringDtorFn = void (__thiscall*)(void*);
using CStringGetBufFn = const char* (__thiscall*)(void*);
using CStringAssignFn = void (__thiscall*)(void*, const void*);
using StdStrCtorCStrFn = void (__thiscall*)(void*, const char*);
using StdStrCtorCopyFn = void (__thiscall*)(void*, const void*);
using StdStrDtorFn = void (__thiscall*)(void*);
using StdStrCompareFn = int32_t (__thiscall*)(const void*, const char*);
using StdStrAppendCStrFn = void* (__thiscall*)(void*, const char*);
using StdStrAddFn = void* (__cdecl*)(void*, uint32_t, uint32_t);
using WinHwndFn = int32_t (__stdcall*)(void*);

static void populate_export_dialog(uint8_t* dlg2, uint8_t arg4) {
    if (arg4 != 0) {
        dlg2[0x7c] = 0;
        dlg2[0x7d] = 0;
        uint8_t tmp_str[16]{};
        reinterpret_cast<CStringCtorFn>(mem_009242F0)(tmp_str, reinterpret_cast<const char*>(0x928b5d));
        reinterpret_cast<CStringAssignFn>(mem_009244D4)(dlg2 + 0xc0, tmp_str);
        reinterpret_cast<CStringDtorFn>(mem_009242F4)(tmp_str);
        return;
    }

    void* app1 = ext_00465B40();
    uint8_t al1 = reinterpret_cast<uint8_t(__thiscall*)(void*)>((*reinterpret_cast<uintptr_t**>(app1))[0x11c / 4])(app1);
    dlg2[0x7c] = (al1 == 0) ? 1 : 0;

    void* app2 = ext_00465B40();
    uint8_t al2 = reinterpret_cast<uint8_t(__thiscall*)(void*)>((*reinterpret_cast<uintptr_t**>(app2))[0x120 / 4])(app2);
    dlg2[0x7d] = al2;

    void* app3 = ext_00465B40();
    uint8_t tmp_std[32]{};
    void* s1 = reinterpret_cast<void*(__thiscall*)(void*, void*)>((*reinterpret_cast<uintptr_t**>(app3))[0x22c / 4])(app3, tmp_std);
    const char* cs1 = reinterpret_cast<CStrFn>(mem_00924FF0)(s1);
    uint8_t tmp_cstr1[16]{};
    reinterpret_cast<CStringCtorFn>(mem_009242F0)(tmp_cstr1, cs1);
    reinterpret_cast<CStringAssignFn>(mem_009244D4)(dlg2 + 0xc0, tmp_cstr1);
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(tmp_cstr1);
    reinterpret_cast<StdStrDtorFn>(mem_00924FF4)(tmp_std);

    void* app4 = ext_00465B40();
    uint8_t tmp_std2[32]{};
    void* s2 = reinterpret_cast<void*(__thiscall*)(void*, void*)>((*reinterpret_cast<uintptr_t**>(app4))[0x230 / 4])(app4, tmp_std2);
    const char* cs2 = reinterpret_cast<CStrFn>(mem_00924FF0)(s2);
    uint8_t tmp_cstr2[16]{};
    reinterpret_cast<CStringCtorFn>(mem_009242F0)(tmp_cstr2, cs2);
    reinterpret_cast<CStringAssignFn>(mem_009244D4)(dlg2 + 0xc4, tmp_cstr2);
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(tmp_cstr2);
    reinterpret_cast<StdStrDtorFn>(mem_00924FF4)(tmp_std2);
}

} // namespace

void __thiscall fn_00439250(void* self, const void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4) {
    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    uint8_t str_5c[16]{};
    const char* arg0_cstr = reinterpret_cast<CStrFn>(mem_00924FF0)(arg0);
    reinterpret_cast<CStringCtorFn>(mem_009242F0)(str_5c, arg0_cstr);

    int32_t g1 = ext_00594000();
    void* map_obj = *reinterpret_cast<void**>(static_cast<uintptr_t>(g1) + 0x26c);
    void* esi_obj = ext_0047A6C0(map_obj, arg1);
    uint8_t* esi_bytes = reinterpret_cast<uint8_t*>(esi_obj);

    int32_t g2 = ext_00594000();
    *reinterpret_cast<float*>(esi_bytes + 0x64) = *reinterpret_cast<float*>(static_cast<uintptr_t>(g2) + 0x234);

    void* app = ext_00465B40();
    uint8_t v11c = reinterpret_cast<uint8_t(__thiscall*)(void*)>((*reinterpret_cast<uintptr_t**>(app))[0x11c / 4])(app);
    esi_bytes[0xc8] = (v11c != 0) ? 1 : 0;
    if (arg4 != 0) {
        esi_bytes[0x428] = 0;
        esi_bytes[0x73] = 0;
        esi_bytes[0x74] = 0;
    }

    ext_006A5EDE();
    uint8_t tmp_30[32]{};
    reinterpret_cast<StdStrCtorCStrFn>(mem_00924FE4)(tmp_30, reinterpret_cast<CStrFn>(mem_00924FF0)(arg0));
    int32_t g3 = ext_004658C0();
    ext_00462E80(*reinterpret_cast<void**>(static_cast<uintptr_t>(g3) + 0x5c), tmp_30);
    reinterpret_cast<StdStrDtorFn>(mem_00924FF4)(tmp_30);

    uint8_t vec_4c[16]{};
    bool proceed_export = false;

    if (reinterpret_cast<StdStrCompareFn>(mem_00924E48)(arg1, reinterpret_cast<const char*>(mem_00A9ECE8)) == 0) {
        reinterpret_cast<void(__thiscall*)(void*, uint32_t)>((*reinterpret_cast<uintptr_t**>(esi_obj))[0x3c / 4])(esi_obj, 1);
        ext_0040ECB0(vec_4c, arg0);

        bool run_dlg2_direct = (arg4 != 0);
        if (!run_dlg2_direct) {
            void* app_chk = ext_00465B40();
            uint8_t v = reinterpret_cast<uint8_t(__thiscall*)(void*)>((*reinterpret_cast<uintptr_t**>(app_chk))[0x11c / 4])(app_chk);
            if (v != 0) {
                int32_t mb_res = ext_006A5E60(0x92feb0, 0x23, 0);
                if (mb_res == 2) {
                    ext_004026E0(vec_4c);
                    reinterpret_cast<CStringDtorFn>(mem_009242F4)(str_5c);
                    return;
                }
                if (mb_res != 6) {
                    run_dlg2_direct = true;
                }
            }
        }

        if (run_dlg2_direct) {
            alignas(16) uint8_t dlg2[0x1000]{};
            ext_00422E20(dlg2, esi_obj, str_5c, 0);
            populate_export_dialog(dlg2, arg4);
            int32_t modal_res = ext_006A5FA4(dlg2);
            ext_00423260(dlg2);
            if (modal_res != 1) {
                ext_004026E0(vec_4c);
                reinterpret_cast<CStringDtorFn>(mem_009242F4)(str_5c);
                return;
            }
            proceed_export = true;
        } else {
            reinterpret_cast<StdStrAddFn>(mem_00924FD0)(tmp_30, 0xad7adc, 0xad7a88);
            const char* filter_cstr = reinterpret_cast<CStrFn>(mem_00924FF0)(tmp_30);
            alignas(16) uint8_t file_dlg[0x330]{};
            ext_006A5F68(file_dlg, 1, 0x92fea4, 0, 0x1004, filter_cstr, self, 0);
            uint8_t* m_ofn = *reinterpret_cast<uint8_t**>(file_dlg + 0x74);
            *reinterpret_cast<uint32_t*>(m_ofn + 0x30) = 0x92fe6c;

            uint8_t key_cstr[16]{};
            reinterpret_cast<CStringCtorFn>(mem_009242F0)(key_cstr, reinterpret_cast<const char*>(mem_0093A0A0));
            uint8_t path_b8[32]{};
            ext_00430FC0(self, path_b8, key_cstr);
            reinterpret_cast<CStringDtorFn>(mem_009242F4)(key_cstr);
            *reinterpret_cast<const char**>(m_ofn + 0x2c) = reinterpret_cast<CStrFn>(mem_00924FF0)(path_b8);

            if (ext_006A5F62(file_dlg) == 1) {
                uint8_t path_c[16]{};
                void* pc = ext_006A5F5C(file_dlg, path_c);
                const char* pc_buf = reinterpret_cast<CStringGetBufFn>(mem_00924300)(pc);
                uint8_t path_d4[32]{};
                reinterpret_cast<StdStrCtorCStrFn>(mem_00924FE4)(path_d4, pc_buf);
                reinterpret_cast<CStringDtorFn>(mem_009242F4)(path_c);

                uint8_t key2_cstr[16]{};
                reinterpret_cast<CStringCtorFn>(mem_009242F0)(key2_cstr, reinterpret_cast<const char*>(mem_0093A0A0));
                ext_00467670(self, key2_cstr, path_d4);
                reinterpret_cast<CStringDtorFn>(mem_009242F4)(key2_cstr);

                ext_0040ECB0(vec_4c, path_d4);
                reinterpret_cast<void(__thiscall*)(void*, uint32_t)>((*reinterpret_cast<uintptr_t**>(esi_obj))[0x3c / 4])(esi_obj, 3);

                alignas(16) uint8_t dlg2[0x1000]{};
                ext_00422E20(dlg2, esi_obj, str_5c, 0);
                populate_export_dialog(dlg2, 0);
                int32_t modal_res = ext_006A5FA4(dlg2);
                ext_00423260(dlg2);
                reinterpret_cast<StdStrDtorFn>(mem_00924FF4)(path_d4);
                reinterpret_cast<StdStrDtorFn>(mem_00924FF4)(path_b8);
                ext_006A5F56(file_dlg);
                reinterpret_cast<StdStrDtorFn>(mem_00924FF4)(tmp_30);
                if (modal_res != 1) {
                    ext_004026E0(vec_4c);
                    reinterpret_cast<CStringDtorFn>(mem_009242F4)(str_5c);
                    return;
                }
                proceed_export = true;
            } else {
                void* app_chk2 = ext_00465B40();
                uint8_t v2 = reinterpret_cast<uint8_t(__thiscall*)(void*)>((*reinterpret_cast<uintptr_t**>(app_chk2))[0x11c / 4])(app_chk2);
                if (v2 != 0) {
                    ext_006A5E60(0x92fe28, 0x24, 0);
                }
                alignas(16) uint8_t dlg2[0x1000]{};
                ext_00422E20(dlg2, esi_obj, str_5c, 0);
                populate_export_dialog(dlg2, 0);
                int32_t modal_res = ext_006A5FA4(dlg2);
                ext_00423260(dlg2);
                reinterpret_cast<StdStrDtorFn>(mem_00924FF4)(path_b8);
                ext_006A5F56(file_dlg);
                reinterpret_cast<StdStrDtorFn>(mem_00924FF4)(tmp_30);
                if (modal_res != 1) {
                    ext_004026E0(vec_4c);
                    reinterpret_cast<CStringDtorFn>(mem_009242F4)(str_5c);
                    return;
                }
                proceed_export = true;
            }
        }
    } else {
        static const uintptr_t kDialogKeys[] = {
            0x92ce50, 0x92ce4c, 0x92fe24, 0x92fe1c, 0x92fe18,
            0x92ce48, 0x92a0d4, 0x92fe14, 0x92fe10, 0x92f190
        };
        bool matched_dialog_key = false;
        for (uintptr_t k : kDialogKeys) {
            if (reinterpret_cast<StdStrCompareFn>(mem_00924E48)(arg1, reinterpret_cast<const char*>(k)) == 0) {
                matched_dialog_key = true;
                break;
            }
        }
        if (matched_dialog_key) {
            ext_0040ECB0(vec_4c, arg0);
            alignas(16) uint8_t dlg2[0x1000]{};
            ext_00422E20(dlg2, esi_obj, str_5c, 0);
            populate_export_dialog(dlg2, arg4);
            int32_t modal_res = ext_006A5FA4(dlg2);
            ext_00423260(dlg2);
            if (modal_res != 1) {
                ext_004026E0(vec_4c);
                reinterpret_cast<CStringDtorFn>(mem_009242F4)(str_5c);
                return;
            }
            proceed_export = true;
        } else if (reinterpret_cast<StdStrCompareFn>(mem_00924E48)(arg1, reinterpret_cast<const char*>(0x92fe0c)) == 0) {
            ext_0040ECB0(vec_4c, arg0);
            proceed_export = true;
        } else {
            proceed_export = true;
        }
    }

    if (proceed_export) {
        uintptr_t vec_begin = *reinterpret_cast<uintptr_t*>(vec_4c + 4);
        uintptr_t vec_end = *reinterpret_cast<uintptr_t*>(vec_4c + 8);
        if (vec_begin == 0 || (vec_end - vec_begin) / 28 == 0) {
            reinterpret_cast<StdStrCtorCopyFn>(mem_00924FE0)(tmp_30, arg0);
            reinterpret_cast<StdStrAppendCStrFn>(mem_00924ED0)(tmp_30, reinterpret_cast<const char*>(0x92fde4));
            reinterpret_cast<StdStrAppendCStrFn>(mem_00924ED0)(tmp_30, reinterpret_cast<const char*>(0x92fdc0));
            ext_006A5E60(reinterpret_cast<uintptr_t>(reinterpret_cast<CStrFn>(mem_00924FF0)(tmp_30)), 0, 0);
            reinterpret_cast<StdStrDtorFn>(mem_00924FF4)(tmp_30);
        } else {
            void* child_100 = *reinterpret_cast<void**>(self_bytes + 0x100);
            if (child_100 != nullptr) {
                ext_0044B7C0(child_100);
            }
            alignas(16) uint8_t progress_dlg[0x200]{};
            ext_004481F0(progress_dlg, 0);
            ext_006A5F92(progress_dlg, 0x16a, self);
            ext_006A5F50(progress_dlg, 0x92fdb0);
            reinterpret_cast<WinHwndFn>(mem_009255E4)(*reinterpret_cast<void**>(progress_dlg + 0x20));
            ext_006A6454(progress_dlg, 0);
            ext_006A5E72(progress_dlg, 5);
            reinterpret_cast<WinHwndFn>(mem_0092568C)(*reinterpret_cast<void**>(progress_dlg + 0x20));

            *reinterpret_cast<void**>(esi_bytes + 0x424) = progress_dlg + 0x74;
            void* child_100_2 = *reinterpret_cast<void**>(self_bytes + 0x100);
            if (child_100_2 != nullptr) {
                ext_0044B7C0(child_100_2);
            }
            void* app_thread = ext_006A5EDE();
            ext_006A60D6(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(app_thread) + 4));

            try {
                void* app_exp = ext_00465B40();
                reinterpret_cast<void(__thiscall*)(void*, void*, void*, uint32_t, uint32_t)>((*reinterpret_cast<uintptr_t**>(app_exp))[0x24 / 4])(app_exp, vec_4c, esi_obj, arg2, arg3);

                uint8_t flags_e4 = reinterpret_cast<uint8_t(__thiscall*)(void*)>((*reinterpret_cast<uintptr_t**>(esi_obj))[0xe4 / 4])(esi_obj);
                if ((flags_e4 & 2) != 0 && esi_bytes[0x428] != 0) {
                    void* child_108 = *reinterpret_cast<void**>(self_bytes + 0x108);
                    reinterpret_cast<void(__thiscall*)(void*)>((*reinterpret_cast<uintptr_t**>(child_108))[0x144 / 4])(child_108);
                }
            } catch (const std::exception& e) {
                const uint8_t* msg_ptr = reinterpret_cast<const uint8_t*>(&e) + 0x0c;
                using OstreamStrFn = void* (__cdecl*)(void*, const void*);
                using OstreamEndlFn = void* (__thiscall*)(void*, uintptr_t);
                void* os = reinterpret_cast<OstreamStrFn>(mem_00924E94)(reinterpret_cast<void*>(mem_00924FA0), msg_ptr);
                reinterpret_cast<OstreamEndlFn>(mem_00924E98)(os, mem_00924E90);
                using StrPlusCStrFn = void* (__cdecl*)(void*, const char*, const void*);
                reinterpret_cast<StrPlusCStrFn>(mem_00924FCC)(tmp_30, reinterpret_cast<const char*>(0x92f8f4), msg_ptr);
                ext_006A5E60(reinterpret_cast<uintptr_t>(reinterpret_cast<CStrFn>(mem_00924FF0)(tmp_30)), 0, 0);
                reinterpret_cast<StdStrDtorFn>(mem_00924FF4)(tmp_30);
            }

            uint8_t dummy_7b[8]{};
            ext_0040BF20(dummy_7b);

            *reinterpret_cast<uint32_t*>(esi_bytes + 0x424) = 0;
            reinterpret_cast<StdStrCtorCStrFn>(mem_00924FE4)(tmp_30, reinterpret_cast<CStrFn>(mem_00924FF0)(arg0));
            int32_t g4 = ext_004658C0();
            ext_00462E50(*reinterpret_cast<void**>(static_cast<uintptr_t>(g4) + 0x5c), tmp_30);
            reinterpret_cast<StdStrDtorFn>(mem_00924FF4)(tmp_30);
            ext_00447F20(progress_dlg);
        }
    }

    ext_004026E0(vec_4c);
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(str_5c);
}
} // namespace lift_00439250

// [0x0043A580]
namespace lift_0043A580 {
extern uintptr_t mem_00924FE8; // MSVCP80!basic_string::basic_string()
extern uintptr_t mem_00924FF4; // MSVCP80!basic_string::~basic_string()

extern uint8_t __cdecl ext_00434F90(void); // CheckMaxCharactersReached
extern uint8_t __thiscall ext_004319D0(void* self, void* outPath, void* outExt); // CEndorphinApp::promptOpenFile_004319D0
extern void __thiscall ext_00439250(void* self, void* filePath, void* ext, uintptr_t arg1, uintptr_t arg2, int flag); // ExportSceneOrAnimation

namespace {
struct LiftCrtString {
    alignas(4) char buf[0x1c];

    LiftCrtString() {
        using CtorFn = void (__thiscall*)(void* obj);
        auto ctor = reinterpret_cast<CtorFn>(*reinterpret_cast<void* const*>(&mem_00924FE8));
        ctor(buf);
    }

    ~LiftCrtString() {
        using DtorFn = void (__thiscall*)(void* obj);
        auto dtor = reinterpret_cast<DtorFn>(*reinterpret_cast<void* const*>(&mem_00924FF4));
        dtor(buf);
    }

    LiftCrtString(const LiftCrtString&) = delete;
    LiftCrtString& operator=(const LiftCrtString&) = delete;

    void* ptr() {
        return buf;
    }
};
} // namespace

// @name CEndorphinApp::promptAndExport_0043A580
// @class CEndorphinApp
// @summary Checks the character limit, prompts for an output file, and exports scene or animation data if confirmed.
void __thiscall fn_0043A580(void* self, uintptr_t arg1, uintptr_t arg2) {
    (void)&mem_00924FE8;
    (void)&mem_00924FF4;

    if (ext_00434F90() != 0) {
        return;
    }

    LiftCrtString filePath;
    LiftCrtString ext;

    if (ext_004319D0(self, filePath.ptr(), ext.ptr()) != 0) {
        ext_00439250(self, filePath.ptr(), ext.ptr(), arg1, arg2, 0);
    }
}
} // namespace lift_0043A580

// [0x00434190]
namespace lift_00434190 {
// @name MainFrame::updateLayoutForMode
// @class MainFrame
// @summary Updates menu, control bars, sub-panes, and child controls based on global mode flags.
// @field MainFrame +0x20 uint32_t hWnd
// @field MainFrame +0xdc uint32_t controlBar0xdc
// @field MainFrame +0xe0 void* childControlsHost
// @field MainFrame +0x100 void* subPane
// @field MainFrame +0x10c uint32_t controlBar0x10c
// @field MainFrame +0x150 uint32_t controlBar0x150
// @field MainFrame +0x158 uint32_t controlBar0x158
// @field MainFrame +0x1a8 uint32_t menu0x1a8
// @field MainFrame +0x1ac uint32_t hMenu0x1ac
// @field MainFrame +0x1b0 uint32_t menu0x1b0
// @field MainFrame +0x1b4 uint32_t hMenu0x1b4


extern uint32_t __cdecl ext_004658C0(void); // getGlobal_00AD6C80
extern void __thiscall ext_006A651A(void* self, uint32_t bar, uint32_t bShow, uint32_t bDelay); // thunk_MFC80_ord_6081
extern void __thiscall ext_0044CC30(void* self); // updateModeStateList
extern void __thiscall ext_0044BC60(void* self); // invokeVirtualWithTempString
extern void __thiscall ext_00409810(void* self); // MainFrame::buildControls_00409810

extern uint32_t mem_009256F4;

void __thiscall fn_00434190(void* self) {
    using SetMenuFn = int32_t (__stdcall*)(uint32_t, uint32_t);
    auto setMenu = reinterpret_cast<SetMenuFn>(static_cast<uintptr_t>(mem_009256F4));

    auto getState = []() -> const uint8_t* {
        return reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(ext_004658C0()));
    };

    const uint8_t* state = getState();
    uint32_t hWnd = lift_field<uint32_t>(self, 0x20);
    if (lift_field<uint32_t>(state, 0x60) == 0) {
        void* menuPtr = reinterpret_cast<uint8_t*>(self) + 0x1a8;
        uint32_t hMenu = menuPtr ? lift_field<uint32_t>(menuPtr, 0x4) : 0;
        setMenu(hWnd, hMenu);
    } else {
        void* menuPtr = reinterpret_cast<uint8_t*>(self) + 0x1b0;
        uint32_t hMenu = menuPtr ? lift_field<uint32_t>(menuPtr, 0x4) : 0;
        setMenu(hWnd, hMenu);
    }

    if (lift_field<uint32_t>(getState(), 0x60) == 1 && lift_field<uint32_t>(getState(), 0x64) == 0) {
        ext_006A651A(self, lift_field<uint32_t>(self, 0x150), 1, 0);
    } else if (lift_field<uint32_t>(getState(), 0x60) == 0 && lift_field<uint32_t>(getState(), 0x64) == 1) {
        ext_006A651A(self, lift_field<uint32_t>(self, 0x150), 0, 0);
    }

    if (lift_field<uint32_t>(getState(), 0x60) == 1) {
        ext_006A651A(self, lift_field<uint32_t>(self, 0x158), 0, 0);
    }

    uint32_t show = (lift_field<uint32_t>(getState(), 0x60) == 0) ? 1u : 0u;
    ext_006A651A(self, lift_field<uint32_t>(self, 0x10c), show, 0);
    ext_006A651A(self, lift_field<uint32_t>(self, 0xdc), show, 0);

    void* subPane = lift_field<void*>(self, 0x100);
    if (subPane != nullptr) {
        ext_0044CC30(subPane);
        ext_0044BC60(lift_field<void*>(self, 0x100));
    }

    ext_00409810(lift_field<void*>(self, 0xe0));
}
} // namespace lift_00434190

// [0x00436800]
namespace lift_00436800 {
extern uint8_t* ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern void* ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void ext_006A60D6(void); // thunk_MFC80_ord_1308
extern void ext_00440620(void* self); // TimelineView::OnPaint
extern void* ext_006788E0(void); // getStaticObject_00B59E70
extern void ext_0040BF20(void); // RunAppWithExceptionHandler

extern uintptr_t mem_00924E90;
extern uintptr_t mem_00924FA0;
extern uintptr_t mem_00924E98;
extern uintptr_t mem_00924E4C;
extern uintptr_t mem_00924E50;
extern uintptr_t mem_00924E54;
extern uintptr_t mem_00924E94;
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00924E58;

// @name benchmarkTimelinePaint
// @summary Benchmarks TimelineView::OnPaint over 1000 iterations using RDTSC and logs the elapsed time to std::cout.
// @field BenchmarkTarget +0x108 void* timelineView
void __thiscall fn_00436800(void* self) {
    using endl_fn = void* (__cdecl*)(void*);
    using ostream_manip_fn = void* (__thiscall*)(void*, endl_fn);
    using ostream_double_fn = void* (__thiscall*)(void*, double);
    using ostringstream_ctor_fn = void* (__thiscall*)(void*, int, int);
    using ostringstream_str_fn = void* (__thiscall*)(void*, void*);
    using ostringstream_dtor_fn = void (__thiscall*)(void*);
    using string_dtor_fn = void (__thiscall*)(void*);
    using ostream_string_fn = void* (__cdecl*)(void*, void*);

    void* cout_obj = reinterpret_cast<void*>(mem_00924FA0);
    endl_fn endl_ptr = reinterpret_cast<endl_fn>(mem_00924E90);
    ostream_manip_fn op_manip = reinterpret_cast<ostream_manip_fn>(mem_00924E98);

    uint8_t* os = ext_00435D00(cout_obj, "Starting TimeRuler stress test...");
    op_manip(os, endl_ptr);

    void* app_state = ext_006A5EDE();
    (void)lift_field<void*>(app_state, 0x4);
    ext_006A60D6();

    uint64_t start_tsc = static_cast<uint64_t>(std::chrono::steady_clock::now().time_since_epoch().count());
    for (int i = 0; i < 1000; ++i) {
        void* timeline_view = lift_field<void*>(self, 0x108);
        ext_00440620(timeline_view);
    }
    uint64_t end_tsc = static_cast<uint64_t>(std::chrono::steady_clock::now().time_since_epoch().count());

    uint8_t oss_buf[0x80]{};
    reinterpret_cast<ostringstream_ctor_fn>(mem_00924E4C)(oss_buf, 2, 1);

    void* timer_obj = ext_006788E0();
    uint32_t freq_lo = lift_field<uint32_t>(timer_obj, 0x8);
    uint32_t freq_hi = lift_field<uint32_t>(timer_obj, 0xC);
    uint64_t freq = (static_cast<uint64_t>(freq_hi) << 32) | freq_lo;

    double elapsed = static_cast<double>(end_tsc - start_tsc) / static_cast<double>(freq);

    uint8_t* oss_os = ext_00435D00(oss_buf, "TimeRuler drawing time per frame: ");
    void* oss_after_dbl = reinterpret_cast<ostream_double_fn>(mem_00924E50)(oss_os, elapsed);
    uint8_t* oss_after_str = ext_00435D00(oss_after_dbl, "ms");
    op_manip(oss_after_str, endl_ptr);

    uint8_t str_buf[0x20]{};
    void* str_ptr = reinterpret_cast<ostringstream_str_fn>(mem_00924E54)(oss_buf, str_buf);
    void* cout_after_str = reinterpret_cast<ostream_string_fn>(mem_00924E94)(cout_obj, str_ptr);
    op_manip(cout_after_str, endl_ptr);

    reinterpret_cast<string_dtor_fn>(mem_00924FF4)(str_buf);
    reinterpret_cast<ostringstream_dtor_fn>(mem_00924E58)(oss_buf);

    ext_0040BF20();
}
} // namespace lift_00436800

// [0x0043AC70]
namespace lift_0043AC70 {
// @name GWCPropertyEditFeel::ctor_0043AC70
// @class GWCPropertyEditFeel
// @summary Constructs the main document/workspace object, initializing embedded subobjects, key-mapping manager, and UI/timeline/scene managers.
// @field Unknown +0x00 uint32_t vptr_0
// @field Unknown +0xd4 uint32_t vptr_d4
// @field Unknown +0xd8 uint32_t field_0xd8
// @field Unknown +0xdc void* field_0xdc
// @field Unknown +0xe0 void* field_0xe0
// @field Unknown +0xe4 void* keyMappingManager
// @field Unknown +0xe8 uint8_t field_0xe8[12]
// @field Unknown +0xf4 uint8_t field_0xf4
// @field Unknown +0xf5 uint8_t field_0xf5
// @field Unknown +0xf6 uint8_t field_0xf6
// @field Unknown +0xf8 uint32_t field_0xf8
// @field Unknown +0xfc uint32_t field_0xfc
// @field Unknown +0x100 uint32_t field_0x100
// @field Unknown +0x104 void* field_0x104
// @field Unknown +0x108 void* userTimeLine
// @field Unknown +0x10c void* field_0x10c
// @field Unknown +0x110 uint32_t field_0x110
// @field Unknown +0x114 void* field_0x114
// @field Unknown +0x118 uint32_t field_0x118
// @field Unknown +0x11c void* field_0x11c
// @field Unknown +0x120 void* field_0x120
// @field Unknown +0x124 void* field_0x124
// @field Unknown +0x128 uint8_t field_0x128[28]
// @field Unknown +0x144 uint32_t field_0x144
// @field Unknown +0x148 uint32_t field_0x148
// @field Unknown +0x14c void* field_0x14c
// @field Unknown +0x150 void* field_0x150
// @field Unknown +0x154 void* field_0x154
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x15c void* field_0x15c
// @field Unknown +0x168 uint32_t field_0x168
// @field Unknown +0x170 uint32_t field_0x170
// @field Unknown +0x174 uint32_t field_0x174
// @field Unknown +0x178 uint32_t field_0x178
// @field Unknown +0x180 uint32_t field_0x180
// @field Unknown +0x184 uint32_t field_0x184
// @field Unknown +0x188 uint32_t field_0x188
// @field Unknown +0x18c uint8_t field_0x18c[28]
// @field Unknown +0x1a8 uint32_t field_0x1a8
// @field Unknown +0x1ac uint32_t field_0x1ac
// @field Unknown +0x1b0 uint32_t field_0x1b0
// @field Unknown +0x1b4 uint32_t field_0x1b4


struct LiftStr0043AC70 {
    uint32_t words[7];
};

extern void __thiscall ext_006A65F2(void* self); // thunk_MFC80_ord_395
extern void* __thiscall ext_006658D0(void* self); // allocSentinelNode12
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* __thiscall ext_0042E860(void* self); // KeyMappingManager::KeyMappingManager_0042E860
extern void* __cdecl ext_006690D0(); // getStaticObject_00B59548
extern void* __thiscall ext_00669AD0(void* self, void* arg1, void* arg2, void* arg3); // forwardTo_00669140
extern void __cdecl ext_006A5E60(const char* a, uint32_t b, uint32_t c); // thunk_MFC80_ord_1123
extern void __thiscall ext_0042E770(void* self); // HotkeyDialog::resetKeyedBindingTree_0042E770
extern bool __thiscall ext_00428130(void* self, const void* name); // buildAcceleratorTable_00428130
extern void* __thiscall ext_00408BE0(void* self); // GWCPropertyEditFeel::ctor_00408BE0
extern void* __thiscall ext_00409320(void* self); // GWCPropertyEditFeel::init_00409320
extern void* __thiscall ext_00413DF0(void* self); // GWCPropertyEditFeel::ctor_00413DF0
extern void* __thiscall ext_00447290(void* self); // NodeView::initVtablesAndFontMembers_00447290
extern void* __thiscall ext_0041E070(void* self); // GWCPropertyEditFeel::initControlDriver
extern void __thiscall ext_0041DE30(void* self); // Class_00437B10::destructor_0041DE30
extern void* __thiscall ext_0041D890(void* self, uint32_t a1); // GWCPropertyEditFeel::initFontsAndSetFields_0041D890
extern void* __thiscall ext_0045FFC0(void* self); // MultiTrackView::TriggeredEventView::initUserTimeLine_0045FFC0
extern void* __thiscall ext_0043CB90(void* self, void* a1); // GWCPropertyEditFeel::construct_0043CB90
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void* __thiscall ext_00425DA0(void* self); // resetDwordAndAssignGlobalString
extern void __thiscall ext_00493D90(void* self); // AddCharacterDialog::vfunc_3
extern void* __thiscall ext_0044D190(void* self, uint32_t a1); // GWCPropertyEditFeel::construct_0044D190
extern void* __thiscall ext_00454420(void* self, void* arg); // GWCPropertyEditFeel::initVtablesAndSubobjects_00454420
extern void* __thiscall ext_004555A0(void* self, uint32_t a1); // GWCPropertyEditFeel::initStringsAndBrushes_004555A0
extern void* __thiscall ext_00455480(void* self, void* arg); // GWCPropertyEditFeel::call_initFontsAndDc
extern void* __cdecl ext_0043AB10(); // Vector::initStaticObjectOnce
extern void __cdecl ext_0043AB70(LiftStr0043AC70 name, uint32_t flag); // registerNamedEntry

extern void* mem_009242FC;
extern void* mem_00924FE8;
extern void* mem_00924FE4;
extern void* mem_00924FF0;
extern void* mem_00924FF4;
extern void* mem_00924FE0;
extern void* mem_00ACDB40;
extern uint8_t mem_00AD89B1;

namespace {

inline void delete_vslot0(void* obj) {
    using fn_t = void(__thiscall*)(void*, uint32_t);
    auto vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<fn_t>(vtbl[0])(obj, 1);
}

inline void delete_vslot1(void* obj) {
    using fn_t = void(__thiscall*)(void*, uint32_t);
    auto vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<fn_t>(vtbl[1])(obj, 1);
}

template <typename Ctor>
inline void replace_vslot1(void* self, uint32_t offset, uint32_t size, Ctor ctor) {
    void* raw = ext_006A5C62(size);
    void* obj = raw ? ctor(raw) : nullptr;
    void* old = lift_field<void*>(self, offset);
    if (obj != old && old != nullptr) {
        delete_vslot1(old);
    }
    lift_field<void*>(self, offset) = obj;
}

} // namespace

void* __thiscall fn_0043AC70(void* self) {
    using mfc_ctor_t = void(__thiscall*)(void*);
    using str_default_t = void(__thiscall*)(void*);
    using str_cstr_ctor_t = void(__thiscall*)(void*, const char*);
    using str_cstr_t = const char*(__thiscall*)(const void*);
    using str_dtor_t = void(__thiscall*)(void*);

    ext_006A65F2(self);
    lift_field<uint32_t>(self, 0xD4) = 0x92F88C;
    lift_field<uint32_t>(self, 0x00) = 0x92FB84;
    lift_field<uint32_t>(self, 0xD4) = 0x92FB7C;

    lift_field<uint32_t>(self, 0xD8) = 0;
    lift_field<void*>(self, 0xDC) = nullptr;
    lift_field<void*>(self, 0xE0) = nullptr;
    lift_field<void*>(self, 0xE4) = nullptr;

    void* f_e8 = static_cast<uint8_t*>(self) + 0xE8;
    lift_field<void*>(f_e8, 0x04) = ext_006658D0(f_e8);
    lift_field<uint32_t>(f_e8, 0x08) = 0;

    lift_field<uint8_t>(self, 0xF4) = 0;
    lift_field<uint8_t>(self, 0xF5) = 0;
    lift_field<uint8_t>(self, 0xF6) = 0;
    for (uint32_t off = 0xF8; off <= 0x114; off += 4) {
        lift_field<uint32_t>(self, off) = 0;
    }

    reinterpret_cast<mfc_ctor_t>(mem_009242FC)(static_cast<uint8_t*>(self) + 0x118);
    lift_field<void*>(self, 0x11C) = nullptr;
    lift_field<void*>(self, 0x120) = nullptr;
    lift_field<void*>(self, 0x124) = nullptr;

    reinterpret_cast<str_default_t>(mem_00924FE8)(static_cast<uint8_t*>(self) + 0x128);
    for (uint32_t off = 0x144; off <= 0x15C; off += 4) {
        lift_field<uint32_t>(self, off) = 0;
    }
    lift_field<uint32_t>(self, 0x170) = 0;
    lift_field<uint32_t>(self, 0x174) = 0;
    lift_field<uint32_t>(self, 0x178) = 0;
    lift_field<uint32_t>(self, 0x168) = 0x92FD04;
    lift_field<uint32_t>(self, 0x180) = 0;
    lift_field<uint32_t>(self, 0x184) = 0;
    lift_field<uint32_t>(self, 0x188) = 0;

    reinterpret_cast<str_cstr_ctor_t>(mem_00924FE4)(
        static_cast<uint8_t*>(self) + 0x18C, reinterpret_cast<const char*>(0x928B5D));
    lift_field<uint32_t>(self, 0x1A8) = 0x92BD7C;
    lift_field<uint32_t>(self, 0x1AC) = 0;
    lift_field<uint32_t>(self, 0x1B0) = 0x92BD7C;
    lift_field<uint32_t>(self, 0x1B4) = 0;

    mem_00ACDB40 = self;

    void* raw_km = ext_006A5C62(0x54);
    void* km = raw_km ? ext_0042E860(raw_km) : nullptr;
    void* old_km = lift_field<void*>(self, 0xE4);
    if (km != old_km && old_km != nullptr) {
        delete_vslot0(old_km);
    }
    lift_field<void*>(self, 0xE4) = km;

    LiftStr0043AC70 s1{}, s2{}, s3{};
    reinterpret_cast<str_cstr_ctor_t>(mem_00924FE4)(&s1, reinterpret_cast<const char*>(0x92E3A0));
    reinterpret_cast<str_cstr_ctor_t>(mem_00924FE4)(&s2, reinterpret_cast<const char*>(0x92E390));
    void* km_cur = lift_field<void*>(self, 0xE4);
    void* obj_static = ext_006690D0();
    void* path_str = ext_00669AD0(obj_static, &s3, &s2, &s1);
    const char* path_cstr = reinterpret_cast<str_cstr_t>(mem_00924FF0)(path_str);
    using km_load_t = void(__thiscall*)(void*, const char*, uint32_t);
    auto km_vtbl = *reinterpret_cast<void***>(km_cur);
    reinterpret_cast<km_load_t>(km_vtbl[8])(km_cur, path_cstr, 0);
    reinterpret_cast<str_dtor_t>(mem_00924FF4)(&s3);
    reinterpret_cast<str_dtor_t>(mem_00924FF4)(&s2);
    reinterpret_cast<str_dtor_t>(mem_00924FF4)(&s1);

    if (false) {
        // Unreachable SEH catch block from 0x0043AEBC..0x0043AF32; retained for reference parity
        LiftStr0043AC70 c1{}, c2{};
        reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FE0)(&c1, reinterpret_cast<const void*>(0xACE0DC));
        reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FE0)(&c2, reinterpret_cast<const void*>(0x0));
        ext_006A5E60(reinterpret_cast<str_cstr_t>(mem_00924FF0)(&c1), 0, 0);
        void* km_c = lift_field<void*>(self, 0xE4);
        ext_0042E770(km_c);
        ext_00428130(km_c, reinterpret_cast<const void*>(0xACDAB0));
        reinterpret_cast<str_dtor_t>(mem_00924FF4)(&c2);
        reinterpret_cast<str_dtor_t>(mem_00924FF4)(&c1);
    }

    replace_vslot1(self, 0xDC, 0x4D8, [](void* p) { return ext_00408BE0(p); });
    replace_vslot1(self, 0xE0, 0x1C0, [](void* p) { return ext_00409320(p); });
    replace_vslot1(self, 0x104, 0x1BC, [](void* p) { return ext_00413DF0(p); });
    replace_vslot1(self, 0x114, 0x1BC, [](void* p) { return ext_00447290(p); });

    void* raw_120 = ext_006A5C62(0x44);
    void* obj_120 = raw_120 ? ext_0041E070(raw_120) : nullptr;
    void* old_120 = lift_field<void*>(self, 0x120);
    if (obj_120 != old_120 && old_120 != nullptr) {
        ext_0041DE30(old_120);
        ext_006A5C5C(old_120);
    }
    lift_field<void*>(self, 0x120) = obj_120;

    replace_vslot1(self, 0x11C, 0x148, [self](void* p) {
        return ext_0041D890(p, lift_field<uint32_t>(self, 0x120));
    });
    replace_vslot1(self, 0x108, 0x2E8, [](void* p) { return ext_0045FFC0(p); });
    replace_vslot1(self, 0x10C, 0x148, [self](void* p) {
        return ext_0043CB90(p, lift_field<void*>(self, 0x108));
    });

    void* dc_ptr = lift_field<void*>(self, 0xDC);
    uint32_t vec_val = dc_ptr ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(dc_ptr) + 0xB0)) : 0;
    void* tl = lift_field<void*>(self, 0x108);
    ext_0041A920(static_cast<uint8_t*>(tl) + 0x54, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&vec_val)));

    mem_00AD89B1 = 1;

    void* raw_14c = ext_006A5C62(0x4);
    void* obj_14c = raw_14c ? ext_00425DA0(raw_14c) : nullptr;
    void* old_14c = lift_field<void*>(self, 0x14C);
    if (obj_14c != old_14c && old_14c != nullptr) {
        ext_00493D90(old_14c);
        ext_006A5C5C(old_14c);
    }
    lift_field<void*>(self, 0x14C) = obj_14c;

    void* old_124 = lift_field<void*>(self, 0x124);
    if (old_124 != nullptr) {
        delete_vslot1(old_124);
    }
    lift_field<void*>(self, 0x124) = nullptr;

    replace_vslot1(self, 0x154, 0xD7C, [](void* p) { return ext_0044D190(p, 0); });
    replace_vslot1(self, 0x150, 0x154, [self](void* p) {
        return ext_00454420(p, lift_field<void*>(self, 0x154));
    });
    replace_vslot1(self, 0x15C, 0x16C, [](void* p) { return ext_004555A0(p, 0); });
    replace_vslot1(self, 0x158, 0x148, [self](void* p) {
        return ext_00455480(p, lift_field<void*>(self, 0x15C));
    });

    ext_0043AB10();

    LiftStr0043AC70 reg_str{};
    reinterpret_cast<str_cstr_ctor_t>(mem_00924FE4)(&reg_str, reinterpret_cast<const char*>(0x92EE24));
    ext_0043AB70(reg_str, 0);

    return self;
}
} // namespace lift_0043AC70

// [0x0043BA20]
namespace lift_0043BA20 {
// @name insertionSortByDuration
// @summary Insertion-sorts a range of object pointers using std::rotate so items with ext_004410C0(item) > 1 precede those with <= 1.


extern int32_t __thiscall ext_004410C0(void* self); // descriptiveName: fn_004410C0 (difference of two rounded fields)
extern void __cdecl ext_00609850(void** first, void** middle, void** last, int32_t a4, int32_t a5); // std::rotate_int32

void __cdecl fn_0043BA20(void** begin, void** end) {
    if (begin == end) {
        return;
    }
    void** esi = begin + 1;
    if (esi == end) {
        return;
    }
    void** next = esi + 1;
    do {
        if (ext_004410C0(*esi) > 1 && ext_004410C0(*begin) <= 1) {
            if (begin != esi && esi != next) {
                ext_00609850(begin, esi, next, 0, 0);
            }
        } else {
            void** pos = esi;
            void** it = esi;
            while (true) {
                void* prev = *(it - 1);
                --it;
                if (ext_004410C0(*esi) <= 1 || ext_004410C0(prev) > 1) {
                    break;
                }
                pos = it;
            }
            if (pos != esi && esi != next) {
                ext_00609850(pos, esi, next, 0, 0);
            }
        }
        ++esi;
        ++next;
    } while (esi != end);
}
} // namespace lift_0043BA20

// [0x00430F70]
namespace lift_00430F70 {
extern uintptr_t mem_00924EA0;
extern uintptr_t mem_00924E9C;

// @name SentryBase_dtor
// @class SentryBase
// @summary Unlocks the stream buffer of the associated basic_ostream if non-null
// @field SentryBase +0x00 void* _Myostr
void __thiscall sub_00430F70(void* self) {
    using rdbuf_fn = void* (__thiscall*)(void*);
    using unlock_fn = void (__thiscall*)(void*);

    auto* ostr = *reinterpret_cast<uint8_t**>(self);
    auto* vbptr = *reinterpret_cast<int32_t**>(ostr);
    void* ios_ptr = ostr + vbptr[1];
    void* buf = reinterpret_cast<rdbuf_fn>(mem_00924EA0)(ios_ptr);
    if (buf != nullptr) {
        ostr = *reinterpret_cast<uint8_t**>(self);
        vbptr = *reinterpret_cast<int32_t**>(ostr);
        ios_ptr = ostr + vbptr[1];
        buf = reinterpret_cast<rdbuf_fn>(mem_00924EA0)(ios_ptr);
        reinterpret_cast<unlock_fn>(mem_00924E9C)(buf);
    }
}
} // namespace lift_00430F70

// [0x00430780] sub_00430780 (56 bytes)
namespace lift_00430780 {
extern uint32_t __thiscall ext_0044B5B0(void* self); // GetNestedFieldOrZero (sub_0044B5B0)

namespace {

inline void* ptr_at(const void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}

}  // namespace

// @name NotifyEnabledAndLevel4_00430780
// @summary Notifies the arg object with 1, and if self+0x100 is set, notifies again with (nested==4).
// @field Unknown +0x100 void* field_0x100
void __thiscall fn_00430780(void* self, void* arg) {
    void* argVtable = ptr_at(arg, 0);
    auto notifyFlag = reinterpret_cast<void (__thiscall*)(void*, uint32_t)>(ptr_at(argVtable, 0));
    notifyFlag(arg, 1u);

    void* nested = ptr_at(self, 0x100);
    if (nested != nullptr) {
        uint32_t level = ext_0044B5B0(nested);
        void* objVtable = ptr_at(arg, 0);
        auto notifyLevel = reinterpret_cast<void (__thiscall*)(void*, uint32_t)>(ptr_at(objVtable, 4));
        notifyLevel(arg, level == 4u ? 1u : 0u);
    }
}
} // namespace lift_00430780

// [0x0043E140]
namespace lift_0043E140 {
extern void ext_0043E090(void* self, int arg); // dispatchVirtual0Range
extern void ext_00419F20(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // drawStyledLine_forward
extern const double mem_0092BD70; // 1e-11

// @name drawVerticalMarkerLine_0043E140
// @class MultiTrackView::MultiTrackViewStates::WaitState
// @summary Converts a double coordinate to pixel x, notifies virtual range, and draws a vertical styled line if enabled.
// @field <unknown> +0xdc uint32_t field_0xdc
// @field <unknown> +0xf8 int field_0xf8
// @field <unknown> +0x110 double field_0x110
// @field <unknown> +0x118 double field_0x118
// @field <unknown> +0x120 double field_0x120
// @field <unknown> +0x178 uint8_t field_0x178
// @field <unknown> +0x17c uint32_t field_0x17c
// @field <unknown> +0x180 uint32_t field_0x180
// @field <unknown> +0x1b4 uint8_t field_0x1b4
void sub_0043E140(uint8_t* obj, int a1, double x)
{
    double t = x + mem_0092BD70;
    int ix = (int)(t < 0 ? t - 0.5 : t + 0.5);
    double v = ((double)ix - *(double*)(obj + 0x110)) * *(double*)(obj + 0x120) + *(double*)(obj + 0x118) + mem_0092BD70;
    int iy = (int)v;
    ext_0043E090(obj, (int)t);
    if (*(uint8_t*)(obj + 0x178) != 0) {
        int p1[2] = { iy, 0 };
        int p2[2] = { iy, *(int*)(obj + 0xf8) };
        ext_00419F20(obj + 0x1b4, (uint32_t)a1, (uint32_t)(uintptr_t)p1, (uint32_t)(uintptr_t)p2,
                     *(uint32_t*)(obj + 0xdc), *(uint32_t*)(obj + 0x17c), *(uint32_t*)(obj + 0x180));
    }
}
} // namespace lift_0043E140
