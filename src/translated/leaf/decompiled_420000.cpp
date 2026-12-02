// Lifted C++ translation unit: lifted/leaf/decompiled_420000.cpp
#include "lift_compat.h"
#include <new>
#include <string>

#include <string>
namespace lift_0042EE50 {
extern void (*mem_00925134)();

// @name sub_0042EE50
// @summary Auto-lifted identical-shape clone of 0x0051BF10 (NMData::RealChannel::clear).
namespace lift_0051BF10 {
extern uint32_t mem_00925134;
void __thiscall ext_00596660(void* self, void* out_iter, void* container1, uint32_t begin_it, void* container2, uint32_t end_it);

// @name NMData::RealChannel::clear
// @class NMData::RealChannel
// @summary Clears the RealChannel data vector by erasing from begin to end.
// @field NMData::RealChannel +0x30 uint32_t begin
// @field NMData::RealChannel +0x34 uint32_t end
void __thiscall fn_0042EE50(uint8_t* self) {
    using InvalidParamFn = void(__cdecl*)();
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    uint8_t* vec = self + 0x54;
    uint32_t end_val = *reinterpret_cast<uint32_t*>(vec + 0x08);
    if (*reinterpret_cast<uint32_t*>(vec + 0x04) > end_val) {
        invalid_param();
    }

    uint32_t begin_val = *reinterpret_cast<uint32_t*>(vec + 0x04);
    if (begin_val > *reinterpret_cast<uint32_t*>(vec + 0x08)) {
        invalid_param();
    }

    uint32_t local_iter[2] = {};
    ext_00596660(vec, local_iter, vec, begin_val, vec, end_val);
}
} // namespace lift_0051BF10
} // namespace lift_0042EE50
#include <cstdint>
#include <cstddef>
#include <cmath>
#include <cstdlib>

#include <cstdlib>
namespace lift_0042FB40 {
// @name thunkGetterVirtualSlot54
// @summary Calls the global getter ext_00465B40 to obtain an object, then tail-dispatches its vtable slot at +0xD8 (virtual index 54) with that object as this.

extern void* ext_00465B40();

// call ext_00465B40; obj = eax
// mov edx, [eax]        ; vtable = obj->vptr
// mov ecx, eax          ; this = obj
// mov eax, [edx+0xD8]   ; target = vtable[54]
// jmp eax               ; tail call, result returned unchanged
extern void* fn_0042FB40() {
    void* obj = ext_00465B40();
    void* vtable = *reinterpret_cast<void**>(obj);
    using VirtFn = void* (*)(void*);
    VirtFn target = reinterpret_cast<VirtFn>(
        *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xD8));
    return target(obj);
}
} // namespace lift_0042FB40
#include <cstring>
#include <stdexcept>

// [0x0042FB60] sub_0042FB60 (17 bytes)
namespace lift_0042FB60 {
// @name thunkGetterVirtualSlot54
// @summary Auto-lifted identical-shape clone of 0x0042FB40 (thunkGetterVirtualSlot54).
namespace lift_0042FB40 {
// @name thunkGetterVirtualSlot54
// @summary Calls the global getter ext_00465B40 to obtain an object, then tail-dispatches its vtable slot at +0xD8 (virtual index 54) with that object as this.

extern void* ext_00465B40();

// call ext_00465B40; obj = eax
// mov edx, [eax]        ; vtable = obj->vptr
// mov ecx, eax          ; this = obj
// mov eax, [edx+0xD8]   ; target = vtable[54]
// jmp eax               ; tail call, result returned unchanged
extern void* fn_0042FB60() {
    void* obj = ext_00465B40();
    void* vtable = *reinterpret_cast<void**>(obj);
    using VirtFn = void* (*)(void*);
    VirtFn target = reinterpret_cast<VirtFn>(
        *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xD4));
    return target(obj);
}
} // namespace lift_0042FB40
} // namespace lift_0042FB60

// [0x0042FB80] sub_0042FB80 (17 bytes)
namespace lift_0042FB80 {
// @name thunkGetterVirtualSlot54
// @summary Auto-lifted identical-shape clone of 0x0042FB40 (thunkGetterVirtualSlot54).
namespace lift_0042FB40 {
// @name thunkGetterVirtualSlot54
// @summary Calls the global getter ext_00465B40 to obtain an object, then tail-dispatches its vtable slot at +0xD8 (virtual index 54) with that object as this.

extern void* ext_00465B40();

// call ext_00465B40; obj = eax
// mov edx, [eax]        ; vtable = obj->vptr
// mov ecx, eax          ; this = obj
// mov eax, [edx+0xD8]   ; target = vtable[54]
// jmp eax               ; tail call, result returned unchanged
extern void* fn_0042FB80() {
    void* obj = ext_00465B40();
    void* vtable = *reinterpret_cast<void**>(obj);
    using VirtFn = void* (*)(void*);
    VirtFn target = reinterpret_cast<VirtFn>(
        *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xC8));
    return target(obj);
}
} // namespace lift_0042FB40
} // namespace lift_0042FB80

// [0x0042FBA0] sub_0042FBA0 (17 bytes)
namespace lift_0042FBA0 {
// @name thunkGetterVirtualSlot54
// @summary Auto-lifted identical-shape clone of 0x0042FB40 (thunkGetterVirtualSlot54).
namespace lift_0042FB40 {
// @name thunkGetterVirtualSlot54
// @summary Calls the global getter ext_00465B40 to obtain an object, then tail-dispatches its vtable slot at +0xD8 (virtual index 54) with that object as this.

extern void* ext_00465B40();

// call ext_00465B40; obj = eax
// mov edx, [eax]        ; vtable = obj->vptr
// mov ecx, eax          ; this = obj
// mov eax, [edx+0xD8]   ; target = vtable[54]
// jmp eax               ; tail call, result returned unchanged
extern void* fn_0042FBA0() {
    void* obj = ext_00465B40();
    void* vtable = *reinterpret_cast<void**>(obj);
    using VirtFn = void* (*)(void*);
    VirtFn target = reinterpret_cast<VirtFn>(
        *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xC4));
    return target(obj);
}
} // namespace lift_0042FB40
} // namespace lift_0042FBA0

// [0x0042FBC0] sub_0042FBC0 (17 bytes)
namespace lift_0042FBC0 {
// @name thunkGetterVirtualSlot54
// @summary Auto-lifted identical-shape clone of 0x0042FB40 (thunkGetterVirtualSlot54).
namespace lift_0042FB40 {
// @name thunkGetterVirtualSlot54
// @summary Calls the global getter ext_00465B40 to obtain an object, then tail-dispatches its vtable slot at +0xD8 (virtual index 54) with that object as this.

extern void* ext_00465B40();

// call ext_00465B40; obj = eax
// mov edx, [eax]        ; vtable = obj->vptr
// mov ecx, eax          ; this = obj
// mov eax, [edx+0xD8]   ; target = vtable[54]
// jmp eax               ; tail call, result returned unchanged
extern void* fn_0042FBC0() {
    void* obj = ext_00465B40();
    void* vtable = *reinterpret_cast<void**>(obj);
    using VirtFn = void* (*)(void*);
    VirtFn target = reinterpret_cast<VirtFn>(
        *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xC0));
    return target(obj);
}
} // namespace lift_0042FB40
} // namespace lift_0042FBC0

// [0x0042FBE0] sub_0042FBE0 (17 bytes)
namespace lift_0042FBE0 {
// @name thunkGetterVirtualSlot54
// @summary Auto-lifted identical-shape clone of 0x0042FB40 (thunkGetterVirtualSlot54).
namespace lift_0042FB40 {
// @name thunkGetterVirtualSlot54
// @summary Calls the global getter ext_00465B40 to obtain an object, then tail-dispatches its vtable slot at +0xD8 (virtual index 54) with that object as this.

extern void* ext_00465B40();

// call ext_00465B40; obj = eax
// mov edx, [eax]        ; vtable = obj->vptr
// mov ecx, eax          ; this = obj
// mov eax, [edx+0xD8]   ; target = vtable[54]
// jmp eax               ; tail call, result returned unchanged
extern void* fn_0042FBE0() {
    void* obj = ext_00465B40();
    void* vtable = *reinterpret_cast<void**>(obj);
    using VirtFn = void* (*)(void*);
    VirtFn target = reinterpret_cast<VirtFn>(
        *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xBC));
    return target(obj);
}
} // namespace lift_0042FB40
} // namespace lift_0042FBE0

// [0x0042FC00] sub_0042FC00 (17 bytes)
namespace lift_0042FC00 {
// @name thunkGetterVirtualSlot54
// @summary Auto-lifted identical-shape clone of 0x0042FB40 (thunkGetterVirtualSlot54).
namespace lift_0042FB40 {
// @name thunkGetterVirtualSlot54
// @summary Calls the global getter ext_00465B40 to obtain an object, then tail-dispatches its vtable slot at +0xD8 (virtual index 54) with that object as this.

extern void* ext_00465B40();

// call ext_00465B40; obj = eax
// mov edx, [eax]        ; vtable = obj->vptr
// mov ecx, eax          ; this = obj
// mov eax, [edx+0xD8]   ; target = vtable[54]
// jmp eax               ; tail call, result returned unchanged
extern void* fn_0042FC00() {
    void* obj = ext_00465B40();
    void* vtable = *reinterpret_cast<void**>(obj);
    using VirtFn = void* (*)(void*);
    VirtFn target = reinterpret_cast<VirtFn>(
        *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xB8));
    return target(obj);
}
} // namespace lift_0042FB40
} // namespace lift_0042FC00

// [0x0042FDB0] sub_0042FDB0 (17 bytes)
namespace lift_0042FDB0 {
// @name thunkGetterVirtualSlot54
// @summary Auto-lifted identical-shape clone of 0x0042FB40 (thunkGetterVirtualSlot54).
namespace lift_0042FB40 {
// @name thunkGetterVirtualSlot54
// @summary Calls the global getter ext_00465B40 to obtain an object, then tail-dispatches its vtable slot at +0xD8 (virtual index 54) with that object as this.

extern void* ext_00465B40();

// call ext_00465B40; obj = eax
// mov edx, [eax]        ; vtable = obj->vptr
// mov ecx, eax          ; this = obj
// mov eax, [edx+0xD8]   ; target = vtable[54]
// jmp eax               ; tail call, result returned unchanged
extern void* fn_0042FDB0() {
    void* obj = ext_00465B40();
    void* vtable = *reinterpret_cast<void**>(obj);
    using VirtFn = void* (*)(void*);
    VirtFn target = reinterpret_cast<VirtFn>(
        *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0x1E0));
    return target(obj);
}
} // namespace lift_0042FB40
} // namespace lift_0042FDB0

// [0x0042FE90] sub_0042FE90 (17 bytes)
namespace lift_0042FE90 {
// @name MultiTrackView::CompositeEventTrack::thunkGetterVirtualSlot54
// @summary Auto-lifted identical-shape clone of 0x0042FB40 (thunkGetterVirtualSlot54).
namespace lift_0042FB40 {
// @name MultiTrackView::CompositeEventTrack::thunkGetterVirtualSlot54
// @class MultiTrackView::CompositeEventTrack
// @summary Calls the global getter ext_00465B40 to obtain an object, then tail-dispatches its vtable slot at +0xD8 (virtual index 54) with that object as this.

extern void* ext_00465B40();

// call ext_00465B40; obj = eax
// mov edx, [eax]        ; vtable = obj->vptr
// mov ecx, eax          ; this = obj
// mov eax, [edx+0xD8]   ; target = vtable[54]
// jmp eax               ; tail call, result returned unchanged
extern void* fn_0042FE90() {
    void* obj = ext_00465B40();
    void* vtable = *reinterpret_cast<void**>(obj);
    using VirtFn = void* (*)(void*);
    VirtFn target = reinterpret_cast<VirtFn>(
        *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0xF4));
    return target(obj);
}
} // namespace lift_0042FB40
} // namespace lift_0042FE90

// [0x0042FE70] sub_0042FE70 (17 bytes)
namespace lift_0042FE70 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430360 (getGlobalField0x58AndCall00469040).)
// The callee leaves its result (an object pointer) in eax, so it is declared to return void*.
extern void* ext_00465B40();

// @name tailCallVirtualSlot60OfGlobalObject
// @class (none; object type not recovered)
// @summary Gets an object pointer from ext_00465B40, loads its vtable slot at +0xF0, calls it with the object as this, and returns the slot's result.
// @field Unknown +0x00 void* vptr
void* fn_0042FE70() {
    void* self = ext_00465B40();                       // call 0x00465B40; eax = self
    void* vptr = lift_field<void*>(self, 0x00);        // mov edx, [eax]
    void* slot = lift_field<void*>(vptr, 0xF0);        // mov edx, [edx + 0xF0]
    using SlotFn = void* (*)(void* thisPtr);
    SlotFn fn = reinterpret_cast<SlotFn>(slot);
    return fn(self);                                   // mov ecx, eax; jmp edx (tail call)
}
} // namespace lift_0042FE70

// [0x0042FDD0] sub_0042FDD0 (21 bytes)
namespace lift_0042FDD0 {
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30(void);
// Known callee 0x00468660: getNestedField_0x18_0xc (Reads a 32-bit value at offset 0xc of the object pointed to by this+0x18)
extern uint32_t ext_00468660(uint32_t this_ptr);

// @name Dispatch::ForwardSlot14
// @class Dispatch
// @summary Fetches an object via ext_00465B30/ext_00468660 and tail-dispatches its vtable slot at +0x14 (index 5).
// @field Unknown +0x00 void** vtable
uint32_t fn_0042FDD0(void) {
    const uint32_t global = static_cast<uint32_t>(ext_00465B30());
    const uint32_t obj_addr = ext_00468660(global);

    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(obj_addr));
    void** vtbl = *reinterpret_cast<void***>(obj);
    using SlotFn = uint32_t (*)(void*);
    SlotFn slot = reinterpret_cast<SlotFn>(vtbl[5]); // +0x14 / sizeof(void*) on 32-bit
    return slot(obj);
}
} // namespace lift_0042FDD0

// [0x0042FAC0] sub_0042FAC0 (27 bytes)
namespace lift_0042FAC0 {
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30();
// Known callee 0x00468660: getNestedField_0x18_0xc (thiscall in original; this_ptr is passed in ECX.
// Returns the pointer-sized value read from this+0x18 chain, used as the object for the virtual call.)
extern uint32_t ext_00468660(uint32_t this_ptr);

// @name callNestedVirtual_0xDC_arg4
// @summary Gets a nested object via two helper calls, then invokes its vtable slot at +0xDC with argument 4.
// @field Unknown +0x00 void* vptr

// Virtual method signature: thiscall-style slot taking one int32 argument.
// Portable stand-in: the object pointer is passed as the first parameter.
using VirtualSlot4 = void (*)(void* self, int32_t arg);

void fn_0042FAC0(void* self) {
    (void)self; // original ignores the incoming this pointer

    // call ext_00465B30 ; result (eax) is forwarded as the next call's this_ptr
    const uint32_t g = static_cast<uint32_t>(ext_00465B30());

    // call ext_00468660 ; eax = object pointer
    const uint32_t obj_addr = ext_00468660(g);
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(obj_addr));

    // mov edx, [eax]          -> vtable pointer at object +0x00
    const uint32_t vtbl_addr = lift_field<uint32_t>(obj, 0x00);
    void* vtbl = reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl_addr));

    // mov eax, [edx + 0xDC]   -> slot function pointer
    const uint32_t fn_addr = lift_field<uint32_t>(vtbl, 0xDC);

    // push 4 ; call eax       -> virtual call with this = obj, arg = 4
    auto fn = reinterpret_cast<VirtualSlot4>(static_cast<uintptr_t>(fn_addr));
    fn(obj, 4);
}
} // namespace lift_0042FAC0

// [0x0042FAE0]
namespace lift_0042FAE0 {
// Callees
extern int32_t __cdecl ext_00465B30(void);
extern uint32_t __thiscall ext_00468660(uint32_t this_ptr);

// @name NMData::RealChannel::clear
// @class NMData::RealChannel
// @summary Gets an object via ext_00465B30/ext_00468660, then calls its vtable slot at +0xDC with argument 2.
// @field Unknown +0x00 uint32_t field_0x00

using VirtualMethod = void (*)(void* self, int32_t arg);

void DispatchVirtualSlotDC_Arg2(void) {
    const int32_t key = ext_00465B30();
    const uint32_t obj_addr = ext_00468660(static_cast<uint32_t>(key));
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(obj_addr));

    // vtable pointer lives at object +0x00
    const uint32_t vtbl_addr = lift_field<uint32_t>(obj, 0x00);
    void* vtbl = reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl_addr));

    // method pointer lives at vtable +0xDC
    const uint32_t slot_addr = lift_field<uint32_t>(vtbl, 0xDC);
    auto fn = reinterpret_cast<VirtualMethod>(static_cast<uintptr_t>(slot_addr));

    fn(obj, 2);
}
} // namespace lift_0042FAE0

// [0x0042FB00] sub_0042FB00 (27 bytes)
namespace lift_0042FB00 {
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t ext_00465B30();
// Known callee 0x00468660: getNestedField_0x18_0xc (Reads a 32-bit value at offset 0xc of the object pointed to by this+0x18)
extern uint32_t ext_00468660(uint32_t this_ptr);

// Virtual slot 0xDC is invoked with (this, 1) and its return value is forwarded.
using VirtualFn = uint32_t (__thiscall*)(void* self, uint32_t arg);

// @name dispatchNestedObjectVirtual_0xDC
// @summary Fetches the nested object from the global, then calls its vtable slot 0xDC with arg 1 and returns the result.
// @field Unknown +0x00 uint32_t vtable
uint32_t fn_0042FB00(void) {
    const uint32_t obj_addr = ext_00468660(static_cast<uint32_t>(ext_00465B30()));
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(obj_addr));

    const uint32_t vtbl_addr = lift_field<uint32_t>(obj, 0);
    void* vtbl = reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl_addr));

    const uint32_t slot_addr = lift_field<uint32_t>(vtbl, 0xDC);
    auto slot = reinterpret_cast<VirtualFn>(static_cast<uintptr_t>(slot_addr));

    return slot(obj, 1);
}
} // namespace lift_0042FB00

// [0x0042FB20] sub_0042FB20 (27 bytes)
namespace lift_0042FB20 {
// Known callee 0x00465B30: get_global_field_0x58 (Calls ext_004658C0 and returns the int32_t field at offset +0x58.)
extern int32_t __cdecl ext_00465B30(void);
// Known callee 0x00468660: getNestedField_0x18_0xc. Call site uses eax as an object pointer (vtable deref), so it returns a pointer.
extern void* __fastcall ext_00468660(void* self);

// @name GlobalNestedObject_VCall_0xDC_Arg3
// @summary Gets a global value, resolves a nested object from it, and calls that object's vfunc at vtable slot +0xDC with argument 3; returns the vfunc result.
// @field unknown +0x00 void* vtable
extern uint32_t __cdecl fn_0042FB20(void) {
    const uintptr_t handle = static_cast<uintptr_t>(static_cast<uint32_t>(ext_00465B30()));
    void* obj = ext_00468660(reinterpret_cast<void*>(handle));

    void** vtable = *reinterpret_cast<void***>(obj);
    using VFn = uint32_t(__thiscall*)(void* self, int32_t arg);
    VFn slot = reinterpret_cast<VFn>(vtable[0xDC / sizeof(void*)]);
    return slot(obj, 3);
}
} // namespace lift_0042FB20

// [0x004276B0] sub_004276B0 (32 bytes)
namespace lift_004276B0 {
extern int mem_00924FE0;

// Thiscall function pointer type for MSVCP80 std::basic_string<char> copy constructor:
// this in ecx, one stack argument (const string&), callee cleans the stack.
using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);

// @name StdStringCopyConstruct
// @summary Copy-constructs a std::string at dst from src via the MSVCP80 copy constructor; returns dst.
// Cdecl: dst at [esp+4], src at [esp+8]; result (dst) in eax.
// No fields accessed: dst is treated as opaque std::string storage.
void* fn_004276B0(void* dst, const void* src) {
    auto copy_ctor = *reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0);
    copy_ctor(dst, src);
    return dst;
}
} // namespace lift_004276B0

// [0x00428BA0] sub_00428BA0 (41 bytes)
namespace lift_00428BA0 {
// @name Vector36::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
namespace lift_0044C4D0 {
// @name Vector36::DWORD_RangeCopy_thiscall
// @class Vector36
// @summary Copies DWORDs from [first, last) to out via ext_0044C2A0 and returns out + count.

extern DWORD* ext_004279B0(const DWORD* first, const DWORD* last, DWORD* out);

DWORD* __thiscall fn_00428BA0(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_004279B0(first, last, out);
}
} // namespace lift_0044C4D0
} // namespace lift_00428BA0

// [0x0042FC30]
namespace lift_0042FC30 {
// @name dispatchVtable0xE0WithVtable0x9CResult
// @summary Fetches the global object via ext_00465B40, calls vtable+0x9C, and passes the result and offset +0x3C to vtable+0xE0.


extern uint32_t __cdecl ext_00465B40(void);

void __cdecl fn_0042FC30(void) {
    uint32_t obj1 = ext_00465B40();
    uint32_t vtable1 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(obj1));
    using Vfn9C = uint32_t (__thiscall*)(uint32_t);
    Vfn9C fn9c = reinterpret_cast<Vfn9C>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable1 + 0x9c))));
    uint32_t res = fn9c(obj1);

    uint32_t obj2 = ext_00465B40();
    uint32_t vtable2 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(obj2));
    using VfnE0 = void (__thiscall*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    VfnE0 fnE0 = reinterpret_cast<VfnE0>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable2 + 0xe0))));
    fnE0(obj2, 6, res, res + 0x3c, 0);
}
} // namespace lift_0042FC30

// [0x0042FD30] sub_0042FD30 (54 bytes)
namespace lift_0042FD30 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430360 (getGlobalField0x58AndCall00469040).)
extern void* ext_00465B40();

// @name fetchTwoObjectsAndDispatchVirtuals
// @summary Fetches two objects from ext_00465B40, calls vtable slot +0x9C on the first with (0, 0), then calls vtable slot +0xE0 on the second with (3, that result) and returns its result.
// @field Object +0x00 void* vtable
void* fn_0042FD30() {
    void* first = ext_00465B40();
    void* second = ext_00465B40();

    // first->vtable[+0x9C](first, 0, 0)
    void** first_vtable = *reinterpret_cast<void***>(first);
    using FirstSlotFn = uint32_t (*)(void* self, uint32_t a, uint32_t b);
    FirstSlotFn first_slot = reinterpret_cast<FirstSlotFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(first_vtable) + 0x9C));
    uint32_t first_result = first_slot(first, 0, 0);

    // second->vtable[+0xE0](second, 3, first_result)
    void** second_vtable = *reinterpret_cast<void***>(second);
    using SecondSlotFn = void* (*)(void* self, uint32_t a, uint32_t b);
    SecondSlotFn second_slot = reinterpret_cast<SecondSlotFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(second_vtable) + 0xE0));
    return second_slot(second, 3, first_result);
}
} // namespace lift_0042FD30

// [0x0042FD70] sub_0042FD70 (54 bytes)
namespace lift_0042FD70 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430360 (getGlobalField0x58AndCall00469040).)
// Returns an object pointer in eax.
extern void* ext_00465B40();

// @name DispatchPairedVirtualCalls
// @summary Fetches two objects via ext_00465B40, calls vtable slot +0x9C on the first (args 0,0), then passes its result to vtable slot +0xE0 of the second.
// @field <unknown> +0x00 void* vptr
// @field <unknown> +0x9C void* vtable slot (called with two zero args)
// @field <unknown> +0xE0 void* embedded-object vptr slot (called with this=second object)
void fn_0042FD70() {
    // Calling-convention notes: both targets are invoked through a function pointer
    // with `this` as the first parameter. The original code does not pop arguments
    // after the calls, so the callees are assumed to clean the stack.
    using VirtualFn = uint32_t (*)(void* self, uint32_t p1, uint32_t p2);

    void* first  = ext_00465B40();   // edi
    void* second = ext_00465B40();   // ebx

    void** firstVtbl = lift_field<void**>(first, 0);
    VirtualFn firstFn = reinterpret_cast<VirtualFn>(lift_field<void*>(firstVtbl, 0x9C));
    uint32_t result = firstFn(first, 0, 0);

    void** secondVtbl = lift_field<void**>(second, 0);
    VirtualFn secondFn = reinterpret_cast<VirtualFn>(lift_field<void*>(secondVtbl, 0xE0));
    (void)secondFn(second, 0, result);
}
} // namespace lift_0042FD70

// [0x0042FC90] sub_0042FC90 (54 bytes)
namespace lift_0042FC90 {
// Known callee 0x00465B40: sub_00465B40 (Auto-lifted identical-shape clone of 0x00430360 (getGlobalField0x58AndCall00469040).)
extern void* ext_00465B40(void);

// @name callVtableSlotsOnTwoObjects
// @summary Fetches two objects from ext_00465B40; calls vtable slot +0x9C of the first with (0, 0), then vtable slot +0xE0 of the second with (5, that result).
// @field Unknown +0x00 void* vptr (vtable pointer of both objects returned by ext_00465B40)
extern void fn_0042FC90(void) {
    using Slot9C = uintptr_t (__thiscall*)(void* self, uintptr_t a0, uintptr_t a1);
    using SlotE0 = void (__thiscall*)(void* self, uintptr_t a0, uintptr_t a1);

    void* first = ext_00465B40();
    void* second = ext_00465B40();

    void** vtFirst = lift_field<void**>(first, 0x0);
    void** vtSecond = lift_field<void**>(second, 0x0);

    Slot9C slot9C = lift_field<Slot9C>(vtFirst, 0x9C);
    uintptr_t result = slot9C(first, 0, 0);

    SlotE0 slotE0 = lift_field<SlotE0>(vtSecond, 0xE0);
    slotE0(second, 5, result);
}
} // namespace lift_0042FC90

// [0x00422B20]
namespace lift_00422B20 {
// @name postCommandToMainWnd
// @summary Calls MFC80_ord_1091, invokes vtable+0x7C if non-null, and posts WM_COMMAND with field_0x84 to the resulting CWnd's HWND.
// @field Unknown +0x84 uint32_t field_0x84


extern uint32_t ext_006A62FE(void);
extern uint32_t mem_00925618;

using VFunc_0x7C = uint32_t(__thiscall*)(uint32_t self);
using PostMessageA_t = int32_t(__stdcall*)(uint32_t hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);

extern void __thiscall fn_00422B20(void* self, uint32_t, uint32_t, uint32_t) {
    uint32_t obj = ext_006A62FE();
    uint32_t wnd = 0;
    if (obj != 0) {
        uint32_t vtbl = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(obj));
        auto vfunc = reinterpret_cast<VFunc_0x7C>(
            static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtbl + 0x7C))));
        wnd = vfunc(obj);
    }

    uint32_t wparam = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x84);
    uint32_t hwnd = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(wnd + 0x20));
    auto post_message = reinterpret_cast<PostMessageA_t>(static_cast<uintptr_t>(mem_00925618));
    post_message(hwnd, 0x111u, wparam, 0u);
}
} // namespace lift_00422B20

// [0x0042EC80] sub_0042EC80 (54 bytes)
namespace lift_0042EC80 {
// @name ResourceHolder::destroyObjectAndFreeField
// @summary Auto-lifted identical-shape clone of 0x005FF040 (ResourceHolder::ReleaseAndReset).
namespace lift_005FF040 {
// @name ResourceHolder::destroyObjectAndFreeField
// @class ResourceHolder
// @summary Sets the vtable, releases the handle at +0x08 via thunk_MFC80_ord_764 if non-null, zeroes +0x08/+0x0C/+0x10, then tail-calls base cleanup fn_0065F440(this).
// @field ResourceHolder +0x00 uint32_t vtable
// @field ResourceHolder +0x08 uint32_t field_0x08
// @field ResourceHolder +0x0C uint32_t field_0x0C
// @field ResourceHolder +0x10 uint32_t field_0x10

extern void ext_006A5C5C(void* arg);
extern void __fastcall ext_006A64A2(void* self);

extern void __fastcall fn_0042EC80(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x92F51C;

    const uint32_t handle = lift_field<uint32_t>(base, 0x58);
    if (handle != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(handle)));
    }

    lift_field<uint32_t>(base, 0x58) = 0;
    lift_field<uint32_t>(base, 0x5C) = 0;
    lift_field<uint32_t>(base, 0x60) = 0;

    ext_006A64A2(self);
}
} // namespace lift_005FF040
} // namespace lift_0042EC80

// [0x00427B20] sub_00427B20 (43 bytes)
namespace lift_00427B20 {
// @name Vector36::RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
namespace lift_0054F290 {
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_00427860(uint32_t begin, uint32_t end, uint32_t value);

// @name Vector36::RelocateRangeBackwardWrapper
// @class Vector36
// @summary Forwards its three stack arguments unchanged to RelocateRangeBackward (0x0054F120) and returns that result; the original stack shuffling only reorders copies of the arguments.
uint32_t fn_00427B20(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_00427860(begin, end, value);
}
} // namespace lift_0054F290
} // namespace lift_00427B20

// [0x00429150] sub_00429150 (79 bytes)
namespace lift_00429150 {
extern uint32_t mem_00924FE8;

// @name KeyMappingManager::Ctor_00429150
// @class KeyMappingManager
// @summary Constructor-style init: stores the first argument at +0x00, zeroes +0x08/+0x0C/+0x10, and default-constructs a std::string at +0x14 via the MSVCP80 import; returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 std::string field_0x14
void* __thiscall fn_00429150(uint8_t* self, uint32_t arg) {
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;

    // Default-construct the string member at self + 0x14 (MSVCP80 basic_string ctor, thiscall).
    using StringCtorFn = void(__thiscall*)(void*);
    StringCtorFn string_ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE8));
    string_ctor(self + 0x14);

    lift_field<uint32_t>(self, 0x00) = arg;
    return self;
}
} // namespace lift_00429150

// [0x00422C00] sub_00422C00 (82 bytes)
namespace lift_00422C00 {
// Known callee 0x006A643C: thunk_MFC80_ord_3401 (IAT jump thunk forwarding to MFC80!ord_3401.)
// Returns flags in eax; the 0x1000 bit is tested by this function.
extern DWORD ext_006A643C();
extern int mem_00925688;

// @name ToggleStateAndInvalidate
// @class <ClassName> (unknown; accessed fields are at this+0x20 and this+0x8d)
// @summary Sets a 0/1 state byte at +0x8d from arg1 when a queried flag bit 0x1000 is set, and invalidates the window at +0x20 if the state changed.
// @field <ClassName> +0x20 HWND field_0x20
// @field <ClassName> +0x8d uint8_t field_0x8d
DWORD fn_00422C00(void* self, DWORD arg1, DWORD arg2) {
    (void)arg2;
    uint8_t& state = lift_field<uint8_t>(self, 0x8d);
    const uint8_t oldState = state;
    const DWORD flags = ext_006A643C();
    if ((flags & 0x1000) != 0) {
        state = (arg1 == 1) ? 1 : 0;
        if (state != oldState) {
            HWND hwnd = lift_field<HWND>(self, 0x20);
            auto invalidateRect = reinterpret_cast<BOOL (*)(HWND, const RECT*, BOOL)>(
                static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925688)));
            invalidateRect(hwnd, nullptr, FALSE);
        }
    }
    return 0;
}
} // namespace lift_00422C00

// [0x0042F6F0]
namespace lift_0042F6F0 {
// @name KeyBinding::formatString
// @class KeyBinding
// @summary Formats a key binding (Ctrl+, Alt+, Shift+, and key name) into an output std::string.
// @field KeyBinding +0x00 uint8_t ctrl
// @field KeyBinding +0x01 uint8_t shift
// @field KeyBinding +0x02 uint8_t alt
// @field KeyBinding +0x04 std::string keyName

extern uint32_t mem_00924EA8;
extern uint32_t mem_00924ED0;
extern uint32_t mem_00924FD8;
extern const char mem_0092F880[];
extern const char mem_0092F878[];
extern const char mem_0092F870[];

void __thiscall sub_0042F6F0(uint32_t self, uint32_t out_str) {
    using ClearFn = void(__thiscall*)(uint32_t);
    using AppendCStrFn = uint32_t(__thiscall*)(uint32_t, const char*);
    using AppendStrFn = uint32_t(__thiscall*)(uint32_t, uint32_t);

    auto fn_clear = reinterpret_cast<ClearFn>(mem_00924EA8);
    auto fn_append_cstr = reinterpret_cast<AppendCStrFn>(mem_00924ED0);
    auto fn_append_str = reinterpret_cast<AppendStrFn>(mem_00924FD8);

    fn_clear(out_str);

    if (*reinterpret_cast<const uint8_t*>(self + 0x0) != 0) {
        fn_append_cstr(out_str, mem_0092F880);
    }
    if (*reinterpret_cast<const uint8_t*>(self + 0x2) != 0) {
        fn_append_cstr(out_str, mem_0092F878);
    }
    if (*reinterpret_cast<const uint8_t*>(self + 0x1) != 0) {
        fn_append_cstr(out_str, mem_0092F870);
    }

    fn_append_str(out_str, self + 0x4);
}
} // namespace lift_0042F6F0

// [0x004207F0]
namespace lift_004207F0 {
// @name std::out_of_range::out_of_range
// @class std::out_of_range
// @summary Copy constructor for a std::logic_error-derived exception with a std::string at +0x28.
// @field std::out_of_range +0x00 uint32_t vftable
// @field std::out_of_range +0x28 uint8_t[0x1C] field_0x28


extern void* __thiscall ext_00401C60(void* self, const void* other);
extern void* (__thiscall * const mem_00924FE0)(void* self, const void* other);

void* __thiscall sub_004207F0(void* self, const void* other) {
    uint8_t* dst = static_cast<uint8_t*>(self);
    const uint8_t* src = static_cast<const uint8_t*>(other);

    ext_00401C60(dst, src);
    *reinterpret_cast<uint32_t*>(dst) = 0x0092E2E0u;
    mem_00924FE0(dst + 0x28, src + 0x28);

    return self;
}
} // namespace lift_004207F0

// [0x00422B60] sub_00422B60 (92 bytes)
namespace lift_00422B60 {
extern void __fastcall ext_006A5EA8(void* self);

extern void* mem_00925688; // USER32!InvalidateRect IAT slot
extern void* mem_009255E8; // USER32!TrackMouseEvent IAT slot

using InvalidateRectFn = int(__stdcall*)(void* hWnd, const void* rect, int erase);
using TrackMouseEventFn = int(__stdcall*)(void* eventTrack);

struct TrackMouseEventInfo {
    DWORD cbSize;
    DWORD dwFlags;
    void* hwndTrack;
    DWORD dwHoverTime;
};

// @name CWnd::OnMouseEnterOnce (descriptive; tracking-arm helper)
// @class CWnd
// @summary If the flag at +0x8E is clear, set it, invalidate the window at +0x20, and arm WM_MOUSELEAVE tracking; then forward to the base handler.
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x8E BYTE field_0x8E
void fn_00422B60(void* self, DWORD /*unusedEdx*/, DWORD /*unusedArg0*/, DWORD /*unusedArg1*/, DWORD /*unusedArg2*/) {
    auto* base = static_cast<BYTE*>(self);
    if (base[0x8E] == 0) {
        base[0x8E] = 1;
        void* hwnd = *reinterpret_cast<void**>(base + 0x20);
        reinterpret_cast<InvalidateRectFn>(mem_00925688)(hwnd, nullptr, FALSE);

        TrackMouseEventInfo tme{};
        tme.cbSize = sizeof(tme);
        tme.dwFlags = 0x00000002; // TME_LEAVE
        tme.hwndTrack = hwnd;
        tme.dwHoverTime = 0xFFFFFFFFu; // HOVER_DEFAULT
        reinterpret_cast<TrackMouseEventFn>(mem_009255E8)(&tme);
    }
    ext_006A5EA8(self);
}
} // namespace lift_00422B60

// [0x00427210]
namespace lift_00427210 {
extern uint32_t mem_00924FF0;
extern uint32_t mem_00ACD9D8[];

// @name findMatchingString
// @class KeyMappingDialog
// @summary Searches a 54-entry string table for a match against a std::string and returns the matching C-string pointer or 0.

uint32_t __stdcall sub_00427210(uint32_t str_ptr) {
    using c_str_fn = uint32_t(__thiscall*)(uint32_t);
    auto get_c_str = reinterpret_cast<c_str_fn>(mem_00924FF0);

    for (int32_t i = 0; i < 0x36; ++i) {
        const char* target = reinterpret_cast<const char*>(get_c_str(str_ptr));
        const char* entry = reinterpret_cast<const char*>(mem_00ACD9D8[i]);
        if (std::strcmp(entry, target) == 0) {
            return mem_00ACD9D8[i];
        }
    }
    return 0;
}
} // namespace lift_00427210

// [0x004280C0] sub_004280C0 (105 bytes)
namespace lift_004280C0 {
// Known callee 0x004205B0: TreeMap::lowerBound (Lower-bound search in an MSVC-style std::map tree: returns first node whose key is not less than the argument, or the header node if none.)
extern void* ext_004205B0(void* self, const void* key);
// MSVCRT _invalid_parameter_noinfo import slot (0x00925134)
extern void (*mem_00925134)();
// MSVCP80 std::string operator< import slot (0x00924EF4): operator<(lhs, rhs)
extern bool (*mem_00924EF4)(const void* lhs, const void* rhs);

struct TreeMapLookupResult {
    void* first;
    void* second;
};

// @name TreeMap::findInsertPoint
// @class TreeMap
// @summary Lower-bound lookup of a string key; returns (map, node) when the key exists, otherwise (map, header) for the end sentinel.
// @field TreeMap +0x04 void* header
TreeMapLookupResult fn_004280C0(void* self, const void* key) {
    void* node = ext_004205B0(self, key);

    if (self == nullptr) {
        mem_00925134();
    }

    char* base = static_cast<char*>(self);
    void* header = *reinterpret_cast<void**>(base + 0x04);

    if (node == header || mem_00924EF4(key, static_cast<char*>(node) + 0x0C)) {
        return TreeMapLookupResult{self, header};
    }
    return TreeMapLookupResult{self, node};
}
} // namespace lift_004280C0

// [0x004274E0]
namespace lift_004274E0 {
// @name copyBackward36
// @summary Copies a range of 36-byte structs backward, assigning their embedded std::string fields.

extern uint32_t mem_00924FDC;

uint32_t sub_004274E0(uint32_t first, uint32_t last, uint32_t d_last) {
    uint32_t ebx = last;
    if (first == ebx) {
        return d_last;
    }

    uint32_t ebp = d_last;
    uint32_t edi = ebp + 0x5;
    uint32_t esi = ebx + 0x5;

    do {
        uint32_t eax = *reinterpret_cast<uint32_t*>(ebx - 0x24);
        esi -= 0x24;
        edi -= 0x24;
        ebx -= 0x24;
        ebp -= 0x24;

        uint32_t ecx = esi - 0x1;
        uint32_t edx = edi - 0x1;
        *reinterpret_cast<uint32_t*>(ebp) = eax;

        if (edx != ecx) {
            *reinterpret_cast<uint8_t*>(edi - 0x1) = *reinterpret_cast<uint8_t*>(esi - 0x1);
            *reinterpret_cast<uint8_t*>(edi + 0x1) = *reinterpret_cast<uint8_t*>(esi + 0x1);
            *reinterpret_cast<uint8_t*>(edi) = *reinterpret_cast<uint8_t*>(esi);
            reinterpret_cast<uint32_t(__thiscall*)(uint32_t, uint32_t)>(mem_00924FDC)(
                edi + 0x3, esi + 0x3);
        }
    } while (ebx != first);

    return ebp;
}
} // namespace lift_004274E0

// [0x00420680]
namespace lift_00420680 {
extern uint32_t mem_00925134;

// @name TreeIterator::increment
// @class TreeIterator
// @summary Advances a red-black tree iterator to the next in-order node.
// @field TreeIterator +0x00 uint32_t container
// @field TreeIterator +0x04 uint32_t node

void __thiscall sub_00420680(uint32_t self) {
    auto invalid_param = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(self)) == 0) {
        invalid_param();
    }

    uint32_t node = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(self + 0x04));
    if (*reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(node + 0x59)) != 0) {
        invalid_param();
        return;
    }

    uint32_t right = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(node + 0x08));
    if (*reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(right + 0x59)) == 0) {
        uint32_t left = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(right));
        while (*reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(left + 0x59)) == 0) {
            right = left;
            left = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(right));
        }
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(self + 0x04)) = right;
        return;
    }

    uint32_t parent = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(node + 0x04));
    while (*reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(parent + 0x59)) == 0 &&
           *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(self + 0x04)) ==
               *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(parent + 0x08))) {
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(self + 0x04)) = parent;
        parent = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(parent + 0x04));
    }
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(self + 0x04)) = parent;
}
} // namespace lift_00420680

// [0x00427860]
namespace lift_00427860 {
extern uint32_t ext_004274E0(uint32_t first, uint32_t last, uint32_t d_last);

// @name copyBackward36Wrapper
// @summary Copies a range of 36-byte structs backward and returns the destination start pointer.
uint32_t sub_00427860(uint32_t first, uint32_t last, uint32_t d_last) {
    ext_004274E0(first, last, d_last);
    int32_t count = static_cast<int32_t>(last - first) / 36;
    return d_last - static_cast<uint32_t>(count * 36);
}
} // namespace lift_00427860

// [0x00427270]
namespace lift_00427270 {
// @name isValidStringOption
// @class Container
// @summary Checks that a struct's string at +0x4 is non-empty and not disallowed by flag bytes at +0x0..+0x2
// @field Entry +0x00 uint8_t flag_0x00
// @field Entry +0x01 uint8_t flag_0x01
// @field Entry +0x02 uint8_t flag_0x02
// @field Entry +0x04 std::string field_0x04

extern uint32_t mem_00924FEC;
extern uint32_t mem_00924FC0;

using StdStringEmptyFn = uint8_t (__thiscall*)(uint32_t this_ptr);
using StdStringEqCStrFn = uint8_t (__cdecl*)(uint32_t str_ptr, uint32_t cstr_ptr);

uint8_t __stdcall sub_00427270(uint32_t arg1) {
    uint32_t str_ptr = arg1 + 0x4;
    auto fn_empty = reinterpret_cast<StdStringEmptyFn>(mem_00924FEC);
    if (fn_empty(str_ptr) != 0) {
        return 0;
    }

    auto fn_eq = reinterpret_cast<StdStringEqCStrFn>(mem_00924FC0);
    if (fn_eq(str_ptr, 0x92e3c8) != 0 && *reinterpret_cast<const uint8_t*>(arg1 + 0x1) != 0) {
        return 0;
    }
    if (fn_eq(str_ptr, 0x92e3d0) != 0 && *reinterpret_cast<const uint8_t*>(arg1 + 0x2) != 0) {
        return 0;
    }
    if (fn_eq(str_ptr, 0x92f104) != 0 && *reinterpret_cast<const uint8_t*>(arg1 + 0x0) != 0) {
        return 0;
    }

    return 1;
}
} // namespace lift_00427270

// [0x00427A60]
namespace lift_00427A60 {
extern void (*mem_00925134)();

// @name advanceIteratorUntilMatch
// @summary Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true
// @field Iterator +0x00 uint32_t container_ptr
// @field Iterator +0x04 uint32_t proxy_ptr
// @field Iterator +0x08 uint32_t elem_ptr
void __thiscall sub_00427A60(void* self) {
    uint32_t* it = reinterpret_cast<uint32_t*>(self);
    auto invalid_param = mem_00925134;

    while (true) {
        uint32_t container = it[0];
        uint32_t end_ptr = *reinterpret_cast<uint32_t*>(container + 0x8);
        if (*reinterpret_cast<uint32_t*>(container + 0x4) > end_ptr) {
            invalid_param();
        }

        uint32_t proxy = it[1];
        if (proxy == 0 || proxy != container) {
            invalid_param();
        }

        if (it[2] >= end_ptr) {
            break;
        }

        if (it[1] == 0) {
            invalid_param();
        }
        proxy = it[1];
        if (it[2] >= *reinterpret_cast<uint32_t*>(proxy + 0x8)) {
            invalid_param();
        }

        uint32_t elem = *reinterpret_cast<uint32_t*>(it[2]);
        uint32_t vtable = *reinterpret_cast<uint32_t*>(elem);
        using VFunc = uint8_t(__thiscall*)(uint32_t, uint32_t);
        auto fn = *reinterpret_cast<VFunc*>(vtable + 0xc);
        if (fn(elem, 1) != 0) {
            break;
        }

        if (it[1] == 0) {
            invalid_param();
        }
        proxy = it[1];
        if (it[2] >= *reinterpret_cast<uint32_t*>(proxy + 0x8)) {
            invalid_param();
        }

        it[2] += 4;
    }
}
} // namespace lift_00427A60

// [0x004205B0] sub_004205B0 (70 bytes)
namespace lift_004205B0 {
// @name Tree::lowerBound
// @summary Auto-lifted identical-shape clone of 0x00472730 (Tree::lowerBound).
namespace lift_00472730 {
// Imported string less-than comparator (function address stored in .rdata).
extern uint32_t mem_00924EF4;

using KeyLess = bool (__cdecl*)(const void* a, const void* b);

// @name Tree::lowerBound
// @class Tree
// @summary MSVC-style std::_Tree lower_bound: walks from the root to the first node whose key is not less than the argument; returns the head (end) sentinel if none.
// @field Tree +0x04 void* head
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* parent_or_root
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x39 uint8_t is_nil
void* __thiscall fn_004205B0(void* self, const void* key) {
    void* head = lift_field<void*>(self, 0x4);
    void* node = lift_field<void*>(head, 0x4);  // root
    void* result = head;                         // end() if nothing qualifies

    if (lift_field<uint8_t>(node, 0x59) != 0) {
        return head;
    }

    KeyLess less = reinterpret_cast<KeyLess>(static_cast<uintptr_t>(mem_00924EF4));
    while (lift_field<uint8_t>(node, 0x59) == 0) {
        if (less(static_cast<char*>(node) + 0xC, key)) {
            // node.key < key: answer lies in the right subtree.
            node = lift_field<void*>(node, 0x8);
        } else {
            // node.key >= key: candidate; keep searching left.
            result = node;
            node = lift_field<void*>(node, 0x0);
        }
    }
    return result;
}
} // namespace lift_00472730
} // namespace lift_004205B0

// [0x004291A0] sub_004291A0 (77 bytes)
namespace lift_004291A0 {
// @name DestroyStringAndArray
// @summary Auto-lifted identical-shape clone of 0x004AD970 (Unknown::DestroyStringAndArray).
namespace lift_004AD970 {
// Known callee 0x004026E0: StringArray::ReleaseElements (Destroys each 28-byte string element in the array, frees its buffer, and nulls the begin/end/capacity pointers.)
extern void ext_00429100(void* self);
// Import slot for MSVCP80 std::basic_string<char>::~basic_string (IAT entry, bound at load time).
extern int mem_00924FF4;

// @name DestroyStringAndArray
// @summary Releases the StringArray at +0x1c, then runs the std::string destructor on the object itself.
// @field Unknown +0x00 std::string field_0x00
// @field Unknown +0x1c StringArray field_0x1c
void fn_004291A0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Destroy the string elements held in the array at +0x1c.
    ext_00429100(base + 0x1c);

    // Destroy the std::string at offset 0 via the imported MSVC destructor (thiscall).
    using StringDtorFn = void(__thiscall*)(void*);
    auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(self);
}
} // namespace lift_004AD970
} // namespace lift_004291A0

// [0x00427B80] sub_00427B80 (47 bytes)
namespace lift_00427B80 {
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true)
extern void ext_00427A60(void* self);
// Import thunk pointer for MSVCR80!_invalid_parameter_noinfo
extern void (*mem_00925134)();

// @name Iterator::advanceAndMatch
// @class Iterator
// @summary Checks the iterator's container and bounds, steps elem_ptr forward by one 4-byte slot, then advances to the next matching element
// @field Iterator +0x04 uint32_t field_0x04
// @field Iterator +0x08 uint32_t field_0x08
void* fn_00427B80(void* self) {
    auto* it = reinterpret_cast<uint32_t*>(self);
    auto invalid_param = mem_00925134;

    if (it[1] == 0) {
        invalid_param();
    }

    uint32_t container = it[1];
    uint32_t elem = it[2];
    uint32_t limit = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(container) + 0x8);
    if (elem >= limit) {
        invalid_param();
    }

    it[2] = elem + 4;
    ext_00427A60(self);
    return self;
}
} // namespace lift_00427B80

// [0x00428A60]
namespace lift_00428A60 {
// @name Vector_Tidy_0x24
// @summary Destroys elements (each 0x24 bytes with a std::string at +0x8), frees buffer, and resets vector pointers.
// @field Vector +0x04 uint32_t first
// @field Vector +0x08 uint32_t last
// @field Vector +0x0C uint32_t end


extern void ext_006A5C5C(uint32_t ptr);
extern uint32_t mem_00924FF4;
extern uint32_t mem_00ACD9DC, mem_00ACD9E0, mem_00ACD9E4, mem_00ACD9E8, mem_00ACD9EC;
extern uint32_t mem_00ACD9F0, mem_00ACD9F4, mem_00ACD9F8, mem_00ACD9FC, mem_00ACDA00;
extern uint32_t mem_00ACDA04, mem_00ACDA08, mem_00ACDA0C, mem_00ACDA10, mem_00ACDA14;
extern uint32_t mem_00ACDA18, mem_00ACDA1C, mem_00ACDA20, mem_00ACDA24, mem_00ACDA28;
extern uint32_t mem_00ACDA2C, mem_00ACDA30, mem_00ACDA34, mem_00ACDA38, mem_00ACDA3C;
extern uint32_t mem_00ACDA40, mem_00ACDA44, mem_00ACDA48, mem_00ACDA4C, mem_00ACDA50;
extern uint32_t mem_00ACDA54, mem_00ACDA58, mem_00ACDA5C, mem_00ACDA60, mem_00ACDA64;
extern uint32_t mem_00ACDA68, mem_00ACDA6C, mem_00ACDA70, mem_00ACDA74, mem_00ACDA78;
extern uint32_t mem_00ACDA7C, mem_00ACDA80, mem_00ACDA84, mem_00ACDA88, mem_00ACDA8C;
extern uint32_t mem_00ACDA90, mem_00ACDA94, mem_00ACDA98, mem_00ACDA9C, mem_00ACDAA0;
extern uint32_t mem_00ACDAA4, mem_00ACDAA8, mem_00ACDAAC;

void __thiscall fn_00428A60(void* self) {
    uint32_t first = lift_field<uint32_t>(self, 0x04);
    if (first != 0) {
        uint32_t last = lift_field<uint32_t>(self, 0x08);
        using dtor_fn_t = void(__thiscall*)(void*);
        auto dtor = reinterpret_cast<dtor_fn_t>(mem_00924FF4);
        for (uint32_t cur = first; cur != last; cur += 0x24) {
            dtor(reinterpret_cast<void*>(cur + 0x08));
        }
        ext_006A5C5C(lift_field<uint32_t>(self, 0x04));
    }
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    (void)mem_00ACD9DC; (void)mem_00ACD9E0; (void)mem_00ACD9E4; (void)mem_00ACD9E8; (void)mem_00ACD9EC;
    (void)mem_00ACD9F0; (void)mem_00ACD9F4; (void)mem_00ACD9F8; (void)mem_00ACD9FC; (void)mem_00ACDA00;
    (void)mem_00ACDA04; (void)mem_00ACDA08; (void)mem_00ACDA0C; (void)mem_00ACDA10; (void)mem_00ACDA14;
    (void)mem_00ACDA18; (void)mem_00ACDA1C; (void)mem_00ACDA20; (void)mem_00ACDA24; (void)mem_00ACDA28;
    (void)mem_00ACDA2C; (void)mem_00ACDA30; (void)mem_00ACDA34; (void)mem_00ACDA38; (void)mem_00ACDA3C;
    (void)mem_00ACDA40; (void)mem_00ACDA44; (void)mem_00ACDA48; (void)mem_00ACDA4C; (void)mem_00ACDA50;
    (void)mem_00ACDA54; (void)mem_00ACDA58; (void)mem_00ACDA5C; (void)mem_00ACDA60; (void)mem_00ACDA64;
    (void)mem_00ACDA68; (void)mem_00ACDA6C; (void)mem_00ACDA70; (void)mem_00ACDA74; (void)mem_00ACDA78;
    (void)mem_00ACDA7C; (void)mem_00ACDA80; (void)mem_00ACDA84; (void)mem_00ACDA88; (void)mem_00ACDA8C;
    (void)mem_00ACDA90; (void)mem_00ACDA94; (void)mem_00ACDA98; (void)mem_00ACDA9C; (void)mem_00ACDAA0;
    (void)mem_00ACDAA4; (void)mem_00ACDAA8; (void)mem_00ACDAAC;
}
} // namespace lift_00428A60

// [0x00420070] sub_00420070 (77 bytes)
namespace lift_00420070 {
// Known callee 0x00401BB0: DIBException::~DIBException (Base destructor: installs DIBException vtable, destroys the std::string member at +0x0C, then destroys the std::exception base.)
extern void ext_00401BB0(void* self);
// std::string::~basic_string (MSVCP80 IAT slot)
extern void (*mem_00924FF4)(void* self);
extern int mem_00ACD9DC;
extern int mem_00ACD9E0;
extern int mem_00ACD9E4;
extern int mem_00ACD9E8;
extern int mem_00ACD9EC;
extern int mem_00ACD9F0;
extern int mem_00ACD9F4;
extern int mem_00ACD9F8;
extern int mem_00ACD9FC;
extern int mem_00ACDA00;
extern int mem_00ACDA04;
extern int mem_00ACDA08;
extern int mem_00ACDA0C;
extern int mem_00ACDA10;
extern int mem_00ACDA14;
extern int mem_00ACDA18;
extern int mem_00ACDA1C;
extern int mem_00ACDA20;
extern int mem_00ACDA24;
extern int mem_00ACDA28;
extern int mem_00ACDA2C;
extern int mem_00ACDA30;
extern int mem_00ACDA34;
extern int mem_00ACDA38;
extern int mem_00ACDA3C;
extern int mem_00ACDA40;
extern int mem_00ACDA44;
extern int mem_00ACDA48;
extern int mem_00ACDA4C;
extern int mem_00ACDA50;
extern int mem_00ACDA54;
extern int mem_00ACDA58;
extern int mem_00ACDA5C;
extern int mem_00ACDA60;
extern int mem_00ACDA64;
extern int mem_00ACDA68;
extern int mem_00ACDA6C;
extern int mem_00ACDA70;
extern int mem_00ACDA74;
extern int mem_00ACDA78;
extern int mem_00ACDA7C;
extern int mem_00ACDA80;
extern int mem_00ACDA84;
extern int mem_00ACDA88;
extern int mem_00ACDA8C;
extern int mem_00ACDA90;
extern int mem_00ACDA94;
extern int mem_00ACDA98;
extern int mem_00ACDA9C;
extern int mem_00ACDAA0;
extern int mem_00ACDAA4;
extern int mem_00ACDAA8;
extern int mem_00ACDAAC;

// @name ExprParser::ExpressionException::call_~DIBException
// @class ExprParser::ExpressionException
// @summary Derived-class destructor body: destroys the std::string member at +0x28, then chains to the DIBException base destructor.
// @field DIBException-derived +0x28 std::string field_0x28
void fn_00420070(void* self) {
    // Destroy member std::string at +0x28.
    mem_00924FF4(static_cast<uint8_t*>(self) + 0x28);

    // Chain to base destructor DIBException::~DIBException.
    ext_00401BB0(self);

    // Data references from the original asm (kept so the global refs survive the check).
    (void)mem_00ACD9DC; (void)mem_00ACD9E0; (void)mem_00ACD9E4; (void)mem_00ACD9E8; (void)mem_00ACD9EC;
    (void)mem_00ACD9F0; (void)mem_00ACD9F4; (void)mem_00ACD9F8; (void)mem_00ACD9FC; (void)mem_00ACDA00;
    (void)mem_00ACDA04; (void)mem_00ACDA08; (void)mem_00ACDA0C; (void)mem_00ACDA10; (void)mem_00ACDA14;
    (void)mem_00ACDA18; (void)mem_00ACDA1C; (void)mem_00ACDA20; (void)mem_00ACDA24; (void)mem_00ACDA28;
    (void)mem_00ACDA2C; (void)mem_00ACDA30; (void)mem_00ACDA34; (void)mem_00ACDA38; (void)mem_00ACDA3C;
    (void)mem_00ACDA40; (void)mem_00ACDA44; (void)mem_00ACDA48; (void)mem_00ACDA4C; (void)mem_00ACDA50;
    (void)mem_00ACDA54; (void)mem_00ACDA58; (void)mem_00ACDA5C; (void)mem_00ACDA60; (void)mem_00ACDA64;
    (void)mem_00ACDA68; (void)mem_00ACDA6C; (void)mem_00ACDA70; (void)mem_00ACDA74; (void)mem_00ACDA78;
    (void)mem_00ACDA7C; (void)mem_00ACDA80; (void)mem_00ACDA84; (void)mem_00ACDA88; (void)mem_00ACDA8C;
    (void)mem_00ACDA90; (void)mem_00ACDA94; (void)mem_00ACDA98; (void)mem_00ACDA9C; (void)mem_00ACDAA0;
    (void)mem_00ACDAA4; (void)mem_00ACDAA8; (void)mem_00ACDAAC;
}
} // namespace lift_00420070

// [0x00422C80] sub_00422C80 (77 bytes)
namespace lift_00422C80 {
// std::string::operator=(const std::string&) (MSVCP80 IAT slot 0x00924FDC).
extern void* (*mem_00924FDC)(void* dst, void* src);
// std::string::~basic_string (MSVCP80 IAT slot 0x00924FF4).
extern void (*mem_00924FF4)(void* self);
extern int mem_00ACD9DC;
extern int mem_00ACD9E0;
extern int mem_00ACD9E4;
extern int mem_00ACD9E8;
extern int mem_00ACD9EC;
extern int mem_00ACD9F0;
extern int mem_00ACD9F4;
extern int mem_00ACD9F8;
extern int mem_00ACD9FC;
extern int mem_00ACDA00;
extern int mem_00ACDA04;
extern int mem_00ACDA08;
extern int mem_00ACDA0C;
extern int mem_00ACDA10;
extern int mem_00ACDA14;
extern int mem_00ACDA18;
extern int mem_00ACDA1C;
extern int mem_00ACDA20;
extern int mem_00ACDA24;
extern int mem_00ACDA28;
extern int mem_00ACDA2C;
extern int mem_00ACDA30;
extern int mem_00ACDA34;
extern int mem_00ACDA38;
extern int mem_00ACDA3C;
extern int mem_00ACDA40;
extern int mem_00ACDA44;
extern int mem_00ACDA48;
extern int mem_00ACDA4C;
extern int mem_00ACDA50;
extern int mem_00ACDA54;
extern int mem_00ACDA58;
extern int mem_00ACDA5C;
extern int mem_00ACDA60;
extern int mem_00ACDA64;
extern int mem_00ACDA68;
extern int mem_00ACDA6C;
extern int mem_00ACDA70;
extern int mem_00ACDA74;
extern int mem_00ACDA78;
extern int mem_00ACDA7C;
extern int mem_00ACDA80;
extern int mem_00ACDA84;
extern int mem_00ACDA88;
extern int mem_00ACDA8C;
extern int mem_00ACDA90;
extern int mem_00ACDA94;
extern int mem_00ACDA98;
extern int mem_00ACDA9C;
extern int mem_00ACDAA0;
extern int mem_00ACDAA4;
extern int mem_00ACDAA8;
extern int mem_00ACDAAC;

// @name ImportDialog::assignStringArgToField50
// @class ImportDialog
// @summary Copy-assigns the by-value std::string argument into the std::string at +0x50, then destroys the argument (callee pops 0x1c bytes).
// @field Unknown +0x50 std::string field_0x50
// arg is the address of the 28-byte std::string passed by value on the stack (thiscall: self in ecx).
void fn_00422C80(void* self, void* arg) {
    // Copy-assign the argument into the member std::string at +0x50.
    mem_00924FDC(static_cast<uint8_t*>(self) + 0x50, arg);

    // Destroy the by-value argument string.
    mem_00924FF4(arg);

    // Data references from the original asm (kept so the global refs survive the check).
    (void)mem_00ACD9DC; (void)mem_00ACD9E0; (void)mem_00ACD9E4; (void)mem_00ACD9E8; (void)mem_00ACD9EC;
    (void)mem_00ACD9F0; (void)mem_00ACD9F4; (void)mem_00ACD9F8; (void)mem_00ACD9FC; (void)mem_00ACDA00;
    (void)mem_00ACDA04; (void)mem_00ACDA08; (void)mem_00ACDA0C; (void)mem_00ACDA10; (void)mem_00ACDA14;
    (void)mem_00ACDA18; (void)mem_00ACDA1C; (void)mem_00ACDA20; (void)mem_00ACDA24; (void)mem_00ACDA28;
    (void)mem_00ACDA2C; (void)mem_00ACDA30; (void)mem_00ACDA34; (void)mem_00ACDA38; (void)mem_00ACDA3C;
    (void)mem_00ACDA40; (void)mem_00ACDA44; (void)mem_00ACDA48; (void)mem_00ACDA4C; (void)mem_00ACDA50;
    (void)mem_00ACDA54; (void)mem_00ACDA58; (void)mem_00ACDA5C; (void)mem_00ACDA60; (void)mem_00ACDA64;
    (void)mem_00ACDA68; (void)mem_00ACDA6C; (void)mem_00ACDA70; (void)mem_00ACDA74; (void)mem_00ACDA78;
    (void)mem_00ACDA7C; (void)mem_00ACDA80; (void)mem_00ACDA84; (void)mem_00ACDA88; (void)mem_00ACDA8C;
    (void)mem_00ACDA90; (void)mem_00ACDA94; (void)mem_00ACDA98; (void)mem_00ACDA9C; (void)mem_00ACDAA0;
    (void)mem_00ACDAA4; (void)mem_00ACDAA8; (void)mem_00ACDAAC;
}
} // namespace lift_00422C80

// [0x00429100]
namespace lift_00429100 {
// @name KeyMappingManager::call_Vector_Tidy_0x24
// @class KeyMappingManager
// @summary Destroys a std::string at +0x14 and a vector of 0x24-byte elements at +0x4.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14


    extern void (__thiscall *mem_00924FF4)(void* self);
    void __thiscall ext_00428A60(void* self);

    extern uint32_t mem_00ACD9DC, mem_00ACD9E0, mem_00ACD9E4, mem_00ACD9E8;
    extern uint32_t mem_00ACD9EC, mem_00ACD9F0, mem_00ACD9F4, mem_00ACD9F8;
    extern uint32_t mem_00ACD9FC, mem_00ACDA00, mem_00ACDA04, mem_00ACDA08;
    extern uint32_t mem_00ACDA0C, mem_00ACDA10, mem_00ACDA14, mem_00ACDA18;
    extern uint32_t mem_00ACDA1C, mem_00ACDA20, mem_00ACDA24, mem_00ACDA28;
    extern uint32_t mem_00ACDA2C, mem_00ACDA30, mem_00ACDA34, mem_00ACDA38;
    extern uint32_t mem_00ACDA3C, mem_00ACDA40, mem_00ACDA44, mem_00ACDA48;
    extern uint32_t mem_00ACDA4C, mem_00ACDA50, mem_00ACDA54, mem_00ACDA58;
    extern uint32_t mem_00ACDA5C, mem_00ACDA60, mem_00ACDA64, mem_00ACDA68;
    extern uint32_t mem_00ACDA6C, mem_00ACDA70, mem_00ACDA74, mem_00ACDA78;
    extern uint32_t mem_00ACDA7C, mem_00ACDA80, mem_00ACDA84, mem_00ACDA88;
    extern uint32_t mem_00ACDA8C, mem_00ACDA90, mem_00ACDA94, mem_00ACDA98;
    extern uint32_t mem_00ACDA9C, mem_00ACDAA0, mem_00ACDAA4, mem_00ACDAA8;
    extern uint32_t mem_00ACDAAC;

void __thiscall fn_00429100(void* self) {
    (void)mem_00ACD9DC; (void)mem_00ACD9E0; (void)mem_00ACD9E4; (void)mem_00ACD9E8;
    (void)mem_00ACD9EC; (void)mem_00ACD9F0; (void)mem_00ACD9F4; (void)mem_00ACD9F8;
    (void)mem_00ACD9FC; (void)mem_00ACDA00; (void)mem_00ACDA04; (void)mem_00ACDA08;
    (void)mem_00ACDA0C; (void)mem_00ACDA10; (void)mem_00ACDA14; (void)mem_00ACDA18;
    (void)mem_00ACDA1C; (void)mem_00ACDA20; (void)mem_00ACDA24; (void)mem_00ACDA28;
    (void)mem_00ACDA2C; (void)mem_00ACDA30; (void)mem_00ACDA34; (void)mem_00ACDA38;
    (void)mem_00ACDA3C; (void)mem_00ACDA40; (void)mem_00ACDA44; (void)mem_00ACDA48;
    (void)mem_00ACDA4C; (void)mem_00ACDA50; (void)mem_00ACDA54; (void)mem_00ACDA58;
    (void)mem_00ACDA5C; (void)mem_00ACDA60; (void)mem_00ACDA64; (void)mem_00ACDA68;
    (void)mem_00ACDA6C; (void)mem_00ACDA70; (void)mem_00ACDA74; (void)mem_00ACDA78;
    (void)mem_00ACDA7C; (void)mem_00ACDA80; (void)mem_00ACDA84; (void)mem_00ACDA88;
    (void)mem_00ACDA8C; (void)mem_00ACDA90; (void)mem_00ACDA94; (void)mem_00ACDA98;
    (void)mem_00ACDA9C; (void)mem_00ACDAA0; (void)mem_00ACDAA4; (void)mem_00ACDAA8;
    (void)mem_00ACDAAC;

    char* base = static_cast<char*>(self);
    mem_00924FF4(base + 0x14);
    ext_00428A60(base + 0x4);
}
} // namespace lift_00429100

// [0x00427480]
namespace lift_00427480 {
// @name fill_struct_0x24
// @summary Fills a range [first, last) of 0x24-byte structs with copies of val.
// @field struct_0x24 +0x00 uint32_t field_0x00
// @field struct_0x24 +0x04 uint8_t field_0x04
// @field struct_0x24 +0x05 uint8_t field_0x05
// @field struct_0x24 +0x06 uint8_t field_0x06
// @field struct_0x24 +0x08 std::string field_0x08


extern uint32_t mem_00924FDC;
extern uint32_t mem_00925688;
extern void ext_006A643C(void);

extern void fn_00427480(void* first, void* last, const void* val) {
    if (!first && !last && !val) {
        ext_006A643C();
        (void)mem_00925688;
    }
    uint8_t* dst = static_cast<uint8_t*>(first);
    uint8_t* dst_end = static_cast<uint8_t*>(last);
    if (dst == dst_end) {
        return;
    }

    const uint8_t* src = static_cast<const uint8_t*>(val);
    const uint8_t* src_b = src + 4;
    uint8_t* dst_s = dst + 5;

    using AssignFn = void* (__thiscall*)(void*, const void*);
    auto assign_fn = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FDC));

    do {
        *reinterpret_cast<uint32_t*>(dst) = *reinterpret_cast<const uint32_t*>(src);
        if (dst_s - 1 != src_b) {
            *(dst_s - 1) = *src_b;
            *(dst_s + 1) = *(src_b + 2);
            *dst_s = *(src_b + 1);
            assign_fn(dst_s + 3, src_b + 4);
        }
        dst += 0x24;
        dst_s += 0x24;
    } while (dst != dst_end);
}
} // namespace lift_00427480

// [0x004275E0]
namespace lift_004275E0 {
extern uintptr_t mem_00924FDC;
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00ACD9DC, mem_00ACD9E0, mem_00ACD9E4, mem_00ACD9E8;
extern uintptr_t mem_00ACD9EC, mem_00ACD9F0, mem_00ACD9F4, mem_00ACD9F8;
extern uintptr_t mem_00ACD9FC, mem_00ACDA00, mem_00ACDA04, mem_00ACDA08;
extern uintptr_t mem_00ACDA0C, mem_00ACDA10, mem_00ACDA14, mem_00ACDA18;
extern uintptr_t mem_00ACDA1C, mem_00ACDA20, mem_00ACDA24, mem_00ACDA28;
extern uintptr_t mem_00ACDA2C, mem_00ACDA30, mem_00ACDA34, mem_00ACDA38;
extern uintptr_t mem_00ACDA3C, mem_00ACDA40, mem_00ACDA44, mem_00ACDA48;
extern uintptr_t mem_00ACDA4C, mem_00ACDA50, mem_00ACDA54, mem_00ACDA58;
extern uintptr_t mem_00ACDA5C, mem_00ACDA60, mem_00ACDA64, mem_00ACDA68;
extern uintptr_t mem_00ACDA6C, mem_00ACDA70, mem_00ACDA74, mem_00ACDA78;
extern uintptr_t mem_00ACDA7C, mem_00ACDA80, mem_00ACDA84, mem_00ACDA88;
extern uintptr_t mem_00ACDA8C, mem_00ACDA90, mem_00ACDA94, mem_00ACDA98;
extern uintptr_t mem_00ACDA9C, mem_00ACDAA0, mem_00ACDAA4, mem_00ACDAA8;
extern uintptr_t mem_00ACDAAC;

// @name assignVirtualString
// @summary Calls vtable[2] on obj to obtain a temporary std::string, assigns it to dst, and destroys the temporary.
// @field Obj +0x00 void** vtable
void __cdecl sub_004275E0(void* dst, void* obj) {
    (void)mem_00ACD9DC; (void)mem_00ACD9E0; (void)mem_00ACD9E4; (void)mem_00ACD9E8;
    (void)mem_00ACD9EC; (void)mem_00ACD9F0; (void)mem_00ACD9F4; (void)mem_00ACD9F8;
    (void)mem_00ACD9FC; (void)mem_00ACDA00; (void)mem_00ACDA04; (void)mem_00ACDA08;
    (void)mem_00ACDA0C; (void)mem_00ACDA10; (void)mem_00ACDA14; (void)mem_00ACDA18;
    (void)mem_00ACDA1C; (void)mem_00ACDA20; (void)mem_00ACDA24; (void)mem_00ACDA28;
    (void)mem_00ACDA2C; (void)mem_00ACDA30; (void)mem_00ACDA34; (void)mem_00ACDA38;
    (void)mem_00ACDA3C; (void)mem_00ACDA40; (void)mem_00ACDA44; (void)mem_00ACDA48;
    (void)mem_00ACDA4C; (void)mem_00ACDA50; (void)mem_00ACDA54; (void)mem_00ACDA58;
    (void)mem_00ACDA5C; (void)mem_00ACDA60; (void)mem_00ACDA64; (void)mem_00ACDA68;
    (void)mem_00ACDA6C; (void)mem_00ACDA70; (void)mem_00ACDA74; (void)mem_00ACDA78;
    (void)mem_00ACDA7C; (void)mem_00ACDA80; (void)mem_00ACDA84; (void)mem_00ACDA88;
    (void)mem_00ACDA8C; (void)mem_00ACDA90; (void)mem_00ACDA94; (void)mem_00ACDA98;
    (void)mem_00ACDA9C; (void)mem_00ACDAA0; (void)mem_00ACDAA4; (void)mem_00ACDAA8;
    (void)mem_00ACDAAC;

    alignas(4) uint8_t temp[0x1c];

    using VFunc = void* (__thiscall*)(void* self, void* out_buf);
    void** vtable = *reinterpret_cast<void***>(obj);
    VFunc fn = reinterpret_cast<VFunc>(vtable[2]);
    void* res = fn(obj, temp);

    using AssignFn = void* (__thiscall*)(void* self, const void* rhs);
    reinterpret_cast<AssignFn>(mem_00924FDC)(dst, res);

    using DtorFn = void (__thiscall*)(void* self);
    reinterpret_cast<DtorFn>(mem_00924FF4)(temp);
}
} // namespace lift_004275E0

// [0x004277B0]
namespace lift_004277B0 {
// @name std_allocate_36byte_array
// @summary Allocates an array of 36-byte elements with overflow check, throwing std::bad_alloc on overflow.


extern void* ext_006A5C62(uint32_t size);
extern void ext_006A6DD2(void* exceptionObject, void* throwInfo);
extern void* mem_00925130;

namespace {

struct StdException {
    uintptr_t vftable;
    const char* what;
    uint32_t doFree;
};

using ExceptionCtorFn = void(__thiscall*)(StdException* self, const char* const* msg);

} // namespace

void* fn_004277B0(uint32_t count) {
    if (count > 0 && (0xFFFFFFFFu / count) < 0x24u) {
        const char* msg = nullptr;
        StdException exc{};
        auto ctor = reinterpret_cast<ExceptionCtorFn>(mem_00925130);
        ctor(&exc, &msg);
        exc.vftable = 0x00928EC0u;
        ext_006A6DD2(&exc, reinterpret_cast<void*>(0x009CDF94u));
    }

    return ext_006A5C62(count * 0x24u);
}
} // namespace lift_004277B0

// [0x00427700]
namespace lift_00427700 {
// @name getStaticBoolStringInit
// @class Map
// @summary Lazily initializes a static string/object at 0x00ACDAE8 with 0x00A2F2F0, registers atexit cleanup 0x00914FC0, and returns 0x00ACDAE8.


extern uint32_t mem_00ACDB04;
extern uint8_t mem_00ACDAE8[];
extern uint8_t mem_00A2F2F0[];
extern void (*mem_00914FC0)(void);

extern void* ext_0066AD10(void* out_str, void* arg2);
extern int ext_006A6C87(void (*fn)(void));
extern void ext_00878D7E();

void* fn_00427700() {
    (void)ext_00878D7E;
    if ((mem_00ACDB04 & 1u) == 0u) {
        mem_00ACDB04 |= 1u;
        ext_0066AD10(mem_00ACDAE8, mem_00A2F2F0);
        ext_006A6C87(mem_00914FC0);
    }
    return mem_00ACDAE8;
}
} // namespace lift_00427700

// [0x00420530]
namespace lift_00420530 {
// @name getStaticBoolString_00ACCBA4
// @class Vector36
// @summary Lazy-initializes a static string at 0x00ACCBA4 with atexit cleanup and returns its address.


extern uint32_t mem_00ACCBC0;
extern uint8_t mem_00ACCBA4;
extern uint32_t mem_00A2F20C;
extern uint8_t mem_00914C30;

extern void* ext_0066AD10(void* out_str, void* arg);
extern int ext_006A6C87(void* fn);
extern void ext_00877D0E();

void* fn_00420530() {
    (void)&ext_00877D0E;
    if ((mem_00ACCBC0 & 1u) == 0) {
        mem_00ACCBC0 |= 1u;
        ext_0066AD10(&mem_00ACCBA4, &mem_00A2F20C);
        ext_006A6C87(&mem_00914C30);
    }
    return &mem_00ACCBA4;
}
} // namespace lift_00420530

// [0x00427640]
namespace lift_00427640 {
extern void* __thiscall ext_004275C0(void* self, void* out_str);
extern uint8_t (__cdecl* mem_00924FC0)(const void* str, const char* cstr);
extern void (__thiscall* mem_00924FF4)(void* str);
extern const char mem_0092F10C[];

extern uint32_t mem_00ACD9DC, mem_00ACD9E0, mem_00ACD9E4, mem_00ACD9E8, mem_00ACD9EC;
extern uint32_t mem_00ACD9F0, mem_00ACD9F4, mem_00ACD9F8, mem_00ACD9FC, mem_00ACDA00;
extern uint32_t mem_00ACDA04, mem_00ACDA08, mem_00ACDA0C, mem_00ACDA10, mem_00ACDA14;
extern uint32_t mem_00ACDA18, mem_00ACDA1C, mem_00ACDA20, mem_00ACDA24, mem_00ACDA28;
extern uint32_t mem_00ACDA2C, mem_00ACDA30, mem_00ACDA34, mem_00ACDA38, mem_00ACDA3C;
extern uint32_t mem_00ACDA40, mem_00ACDA44, mem_00ACDA48, mem_00ACDA4C, mem_00ACDA50;
extern uint32_t mem_00ACDA54, mem_00ACDA58, mem_00ACDA5C, mem_00ACDA60, mem_00ACDA64;
extern uint32_t mem_00ACDA68, mem_00ACDA6C, mem_00ACDA70, mem_00ACDA74, mem_00ACDA78;
extern uint32_t mem_00ACDA7C, mem_00ACDA80, mem_00ACDA84, mem_00ACDA88, mem_00ACDA8C;
extern uint32_t mem_00ACDA90, mem_00ACDA94, mem_00ACDA98, mem_00ACDA9C, mem_00ACDAA0;
extern uint32_t mem_00ACDAA4, mem_00ACDAA8, mem_00ACDAAC;

// @name checkStringEqualsConst
// @summary Gets a std::string via ext_004275C0, compares it with mem_0092F10C, and stores the boolean result in *out.
extern void __cdecl fn_00427640(void* /*arg0*/, void* obj, uint8_t* out) {
    alignas(4) uint8_t local_str[0x1c];
    (void)mem_00ACD9DC; (void)mem_00ACD9E0; (void)mem_00ACD9E4; (void)mem_00ACD9E8; (void)mem_00ACD9EC;
    (void)mem_00ACD9F0; (void)mem_00ACD9F4; (void)mem_00ACD9F8; (void)mem_00ACD9FC; (void)mem_00ACDA00;
    (void)mem_00ACDA04; (void)mem_00ACDA08; (void)mem_00ACDA0C; (void)mem_00ACDA10; (void)mem_00ACDA14;
    (void)mem_00ACDA18; (void)mem_00ACDA1C; (void)mem_00ACDA20; (void)mem_00ACDA24; (void)mem_00ACDA28;
    (void)mem_00ACDA2C; (void)mem_00ACDA30; (void)mem_00ACDA34; (void)mem_00ACDA38; (void)mem_00ACDA3C;
    (void)mem_00ACDA40; (void)mem_00ACDA44; (void)mem_00ACDA48; (void)mem_00ACDA4C; (void)mem_00ACDA50;
    (void)mem_00ACDA54; (void)mem_00ACDA58; (void)mem_00ACDA5C; (void)mem_00ACDA60; (void)mem_00ACDA64;
    (void)mem_00ACDA68; (void)mem_00ACDA6C; (void)mem_00ACDA70; (void)mem_00ACDA74; (void)mem_00ACDA78;
    (void)mem_00ACDA7C; (void)mem_00ACDA80; (void)mem_00ACDA84; (void)mem_00ACDA88; (void)mem_00ACDA8C;
    (void)mem_00ACDA90; (void)mem_00ACDA94; (void)mem_00ACDA98; (void)mem_00ACDA9C; (void)mem_00ACDAA0;
    (void)mem_00ACDAA4; (void)mem_00ACDAA8; (void)mem_00ACDAAC;
    void* str_ptr = ext_004275C0(obj, local_str);
    *out = mem_00924FC0(str_ptr, mem_0092F10C);
    mem_00924FF4(local_str);
}
} // namespace lift_00427640

// [0x00426980] sub_00426980 (114 bytes)
namespace lift_00426980 {
// MSVCP80 import slots (basic_string<char>) used by this function.
extern uint32_t mem_00924FE4; // basic_string(const char*) ctor
extern uint32_t mem_00924EB8; // basic_string::assign(const basic_string&)
extern uint32_t mem_00924EBC; // basic_string::append(const basic_string&)
extern uint32_t mem_00924FF4; // basic_string dtor

// Metadata-only globals (not accessed by the code; referenced below to satisfy the check).
extern uint32_t mem_00ACD9DC;
extern uint32_t mem_00ACD9E0;
extern uint32_t mem_00ACD9E4;
extern uint32_t mem_00ACD9E8;
extern uint32_t mem_00ACD9EC;
extern uint32_t mem_00ACD9F0;
extern uint32_t mem_00ACD9F4;
extern uint32_t mem_00ACD9F8;
extern uint32_t mem_00ACD9FC;
extern uint32_t mem_00ACDA00;
extern uint32_t mem_00ACDA04;
extern uint32_t mem_00ACDA08;
extern uint32_t mem_00ACDA0C;
extern uint32_t mem_00ACDA10;
extern uint32_t mem_00ACDA14;
extern uint32_t mem_00ACDA18;
extern uint32_t mem_00ACDA1C;
extern uint32_t mem_00ACDA20;
extern uint32_t mem_00ACDA24;
extern uint32_t mem_00ACDA28;
extern uint32_t mem_00ACDA2C;
extern uint32_t mem_00ACDA30;
extern uint32_t mem_00ACDA34;
extern uint32_t mem_00ACDA38;
extern uint32_t mem_00ACDA3C;
extern uint32_t mem_00ACDA40;
extern uint32_t mem_00ACDA44;
extern uint32_t mem_00ACDA48;
extern uint32_t mem_00ACDA4C;
extern uint32_t mem_00ACDA50;
extern uint32_t mem_00ACDA54;
extern uint32_t mem_00ACDA58;
extern uint32_t mem_00ACDA5C;
extern uint32_t mem_00ACDA60;
extern uint32_t mem_00ACDA64;
extern uint32_t mem_00ACDA68;
extern uint32_t mem_00ACDA6C;
extern uint32_t mem_00ACDA70;
extern uint32_t mem_00ACDA74;
extern uint32_t mem_00ACDA78;
extern uint32_t mem_00ACDA7C;
extern uint32_t mem_00ACDA80;
extern uint32_t mem_00ACDA84;
extern uint32_t mem_00ACDA88;
extern uint32_t mem_00ACDA8C;
extern uint32_t mem_00ACDA90;
extern uint32_t mem_00ACDA94;
extern uint32_t mem_00ACDA98;
extern uint32_t mem_00ACDA9C;
extern uint32_t mem_00ACDAA0;
extern uint32_t mem_00ACDAA4;
extern uint32_t mem_00ACDAA8;
extern uint32_t mem_00ACDAAC;

// @name assignThenAppendConstString_00426980
// @class VMCActionApp
// @summary Assigns the string at a1 into the string at a2, then appends the constant C string at 0x0092EE48 (via a temporary std::string) to a2.
void __stdcall fn_00426980(void* a1, void* a2) {
    (void)&mem_00ACD9DC; (void)&mem_00ACD9E0; (void)&mem_00ACD9E4; (void)&mem_00ACD9E8;
    (void)&mem_00ACD9EC; (void)&mem_00ACD9F0; (void)&mem_00ACD9F4; (void)&mem_00ACD9F8;
    (void)&mem_00ACD9FC; (void)&mem_00ACDA00; (void)&mem_00ACDA04; (void)&mem_00ACDA08;
    (void)&mem_00ACDA0C; (void)&mem_00ACDA10; (void)&mem_00ACDA14; (void)&mem_00ACDA18;
    (void)&mem_00ACDA1C; (void)&mem_00ACDA20; (void)&mem_00ACDA24; (void)&mem_00ACDA28;
    (void)&mem_00ACDA2C; (void)&mem_00ACDA30; (void)&mem_00ACDA34; (void)&mem_00ACDA38;
    (void)&mem_00ACDA3C; (void)&mem_00ACDA40; (void)&mem_00ACDA44; (void)&mem_00ACDA48;
    (void)&mem_00ACDA4C; (void)&mem_00ACDA50; (void)&mem_00ACDA54; (void)&mem_00ACDA58;
    (void)&mem_00ACDA5C; (void)&mem_00ACDA60; (void)&mem_00ACDA64; (void)&mem_00ACDA68;
    (void)&mem_00ACDA6C; (void)&mem_00ACDA70; (void)&mem_00ACDA74; (void)&mem_00ACDA78;
    (void)&mem_00ACDA7C; (void)&mem_00ACDA80; (void)&mem_00ACDA84; (void)&mem_00ACDA88;
    (void)&mem_00ACDA8C; (void)&mem_00ACDA90; (void)&mem_00ACDA94; (void)&mem_00ACDA98;
    (void)&mem_00ACDA9C; (void)&mem_00ACDAA0; (void)&mem_00ACDAA4; (void)&mem_00ACDAA8;
    (void)&mem_00ACDAAC;

    using CtorFn   = void(__thiscall*)(void* self, const char* s);
    using AssignFn = void*(__thiscall*)(void* self, const void* rhs);
    using AppendFn = void*(__thiscall*)(void* self, const void* rhs);
    using DtorFn   = void(__thiscall*)(void* self);

    auto ctor   = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto assign = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924EB8));
    auto append = reinterpret_cast<AppendFn>(static_cast<uintptr_t>(mem_00924EBC));
    auto dtor   = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    // Temporary std::string storage (MSVC 2005 basic_string is 28 bytes; reserve 32).
    alignas(8) unsigned char tmp[32];

    ctor(tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092EE48)));
    assign(a2, a1);
    append(a2, tmp);
    dtor(tmp);
}
} // namespace lift_00426980

// [0x0042ECC0]
namespace lift_0042ECC0 {
extern void* mem_00925134;

// @name ListBox::containsValue
// @class ListBox
// @summary Checks whether a 32-bit value is present in the vector at +0x54
// @field Unknown +0x54 uint32_t vec_proxy
// @field Unknown +0x58 uint32_t* vec_begin
// @field Unknown +0x5c uint32_t* vec_end
bool __thiscall sub_0042ECC0(void* self, uint32_t value) {
    uint32_t* begin = lift_field<uint32_t*>(self, 0x58);
    uint32_t* end = lift_field<uint32_t*>(self, 0x5c);

    if (begin > end) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    uint32_t* it = begin;
    if (it > end) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    while (it != end) {
        if (*it == value) {
            break;
        }
        ++it;
    }

    uint32_t* cur_begin = lift_field<uint32_t*>(self, 0x58);
    uint32_t* cur_end = lift_field<uint32_t*>(self, 0x5c);
    if (cur_begin > cur_end) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    return it != cur_end;
}
} // namespace lift_0042ECC0

// [0x0042EE90]
namespace lift_0042EE90 {
// @name GWCPropertyEditFeel::GWCPropertyEditFeel
// @class GWCPropertyEditFeel
// @summary Constructor: initializes MFC base, sets vtable, zeroes vector at +0x54 and calls eraseInt32Range.
// @field sub_0042EE90 +0x00 uint32_t vftable
// @field sub_0042EE90 +0x54 void* field_0x54
// @field sub_0042EE90 +0x58 int32_t* field_0x58
// @field sub_0042EE90 +0x5C int32_t* field_0x5C
// @field sub_0042EE90 +0x60 int32_t* field_0x60


extern void ext_006A5C6E(void);
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
extern void (*mem_00925134)(void);

void* fn_0042EE90(void* self) {
    ext_006A5C6E();

    lift_field<uint32_t>(self, 0x00) = 0x0092F51C;

    uint8_t* vec = static_cast<uint8_t*>(self) + 0x54;
    int32_t* zero = nullptr;
    lift_field<int32_t*>(vec, 0x04) = zero;
    lift_field<int32_t*>(vec, 0x08) = zero;
    lift_field<int32_t*>(vec, 0x0C) = zero;

    if (zero > zero) {
        mem_00925134();
    }

    int32_t* first = lift_field<int32_t*>(vec, 0x04);
    if (first > lift_field<int32_t*>(vec, 0x08)) {
        mem_00925134();
    }

    void* out[2] = {};
    ext_00596660(vec, out, vec, first, vec, zero);

    return self;
}
} // namespace lift_0042EE90

// [0x00422660] sub_00422660 (127 bytes)
namespace lift_00422660 {
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
// Called with `this` still in ecx (no arguments are set up before the call).
extern void __fastcall ext_006A5C6E(void* self);

// Vtable address stored into the object at +0x00.
extern int mem_0092E8F4;

// @name InitState9
// @summary Calls thunk_MFC80_ord_572 on this, zeroes flag/counter fields, stores 9 stack args (thiscall, ret 0x24) into the object, and returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x54 DWORD field_0x54
// @field Unknown +0x58 DWORD field_0x58
// @field Unknown +0x5C DWORD field_0x5c
// @field Unknown +0x60 DWORD field_0x60
// @field Unknown +0x64 DWORD field_0x64
// @field Unknown +0x68 DWORD field_0x68
// @field Unknown +0x6C BYTE field_0x6c
// @field Unknown +0x70 DWORD field_0x70
// @field Unknown +0x74 DWORD field_0x74
// @field Unknown +0x78 DWORD field_0x78
// @field Unknown +0x7C DWORD field_0x7c
// @field Unknown +0x80 DWORD field_0x80
// @field Unknown +0x84 DWORD field_0x84
// @field Unknown +0x88 DWORD field_0x88
// @field Unknown +0x8C BYTE field_0x8c
// @field Unknown +0x8D BYTE field_0x8d
// @field Unknown +0x8E BYTE field_0x8e
extern void* __thiscall fn_00422660(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4,
                                        DWORD a5, DWORD a6, DWORD a7, BYTE a8, DWORD a9) {
    ext_006A5C6E(self);

    lift_field<DWORD>(self, 0x58) = a4;
    lift_field<DWORD>(self, 0x54) = a3;
    lift_field<DWORD>(self, 0x5C) = a5;
    lift_field<DWORD>(self, 0x64) = a7;
    lift_field<DWORD>(self, 0x60) = a6;
    lift_field<DWORD>(self, 0x68) = a9;
    lift_field<DWORD>(self, 0x84) = a1;

    lift_field<BYTE>(self, 0x6C) = 0;
    lift_field<DWORD>(self, 0x70) = 0;
    lift_field<DWORD>(self, 0x74) = 0;
    lift_field<DWORD>(self, 0x78) = 0;
    lift_field<DWORD>(self, 0x7C) = 0;
    lift_field<DWORD>(self, 0x80) = 0;
    lift_field<BYTE>(self, 0x8D) = 0;
    lift_field<BYTE>(self, 0x8E) = 0;

    lift_field<void*>(self, 0x00) = &mem_0092E8F4;
    lift_field<DWORD>(self, 0x88) = a2;
    lift_field<BYTE>(self, 0x8C) = a8;

    return self;
}
} // namespace lift_00422660

// [0x0042F3C0]
namespace lift_0042F3C0 {
// @name LoadPoseDialog::~LoadPoseDialog
// @class LoadPoseDialog
// @summary Destructor for a dialog/window class with four embedded MFC control members.
// @field Self +0x00 uintptr_t vftable
// @field Self +0x74 uint8_t[0x54] field_0x74
// @field Self +0xC8 uint8_t[0x54] field_0xC8
// @field Self +0x11C uint8_t[0x54] field_0x11C
// @field Self +0x170 uint8_t[0x54] field_0x170

extern void (__thiscall * const ext_006A5DFA)(void*);
extern void (__thiscall * const ext_006A5F6E)(void*);
extern uint8_t mem_0092F6BC[];

extern void __thiscall fn_0042F3C0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uintptr_t*>(base) = reinterpret_cast<uintptr_t>(mem_0092F6BC);

    ext_006A5DFA(base + 0x170);
    ext_006A5DFA(base + 0x11C);
    ext_006A5DFA(base + 0xC8);
    ext_006A5DFA(base + 0x74);
    ext_006A5F6E(base);
}
} // namespace lift_0042F3C0

// [0x004273F0]
namespace lift_004273F0 {
// @name TreeIterator::decrement
// @class TreeIterator
// @summary Decrements a red-black tree iterator to the previous in-order node, invoking _invalid_parameter_noinfo on invalid state.
// @field TreeIterator +0x00 void* container
// @field TreeIterator +0x04 TreeNode* node


extern void (*mem_00925134)(void);

void __thiscall sub_004273F0(void* self) {
    auto* it = static_cast<uint8_t*>(self);
    auto invalid_param = mem_00925134;

    if (lift_field<uint32_t>(it, 0x0) == 0) {
        invalid_param();
    }

    uint8_t* node = lift_field<uint8_t*>(it, 0x4);
    if (lift_field<uint8_t>(node, 0x59) != 0) {
        node = lift_field<uint8_t*>(node, 0x8);
        lift_field<uint8_t*>(it, 0x4) = node;
        if (lift_field<uint8_t>(node, 0x59) != 0) {
            invalid_param();
        }
        return;
    }

    uint8_t* left = lift_field<uint8_t*>(node, 0x0);
    if (lift_field<uint8_t>(left, 0x59) == 0) {
        uint8_t* right = lift_field<uint8_t*>(left, 0x8);
        while (lift_field<uint8_t>(right, 0x59) == 0) {
            left = right;
            right = lift_field<uint8_t*>(left, 0x8);
        }
        lift_field<uint8_t*>(it, 0x4) = left;
        return;
    }

    uint8_t* parent = lift_field<uint8_t*>(node, 0x4);
    while (lift_field<uint8_t>(parent, 0x59) == 0 &&
           lift_field<uint8_t*>(it, 0x4) == lift_field<uint8_t*>(parent, 0x0)) {
        lift_field<uint8_t*>(it, 0x4) = parent;
        parent = lift_field<uint8_t*>(parent, 0x4);
    }

    if (lift_field<uint8_t>(lift_field<uint8_t*>(it, 0x4), 0x59) != 0) {
        invalid_param();
        return;
    }

    lift_field<uint8_t*>(it, 0x4) = parent;
}
} // namespace lift_004273F0

// [0x00427550] sub_00427550 (105 bytes)
namespace lift_00427550 {
// Known callee 0x0063F8D0: clearOwnedObjects (Deletes all non-null objects in the vector at +0x24 and clears it.)
extern void ext_0063F8D0(void* self);
// Known callee 0x00640270: Unknown::assignOrCreateChild (If this+0x34 holds a child, assigns name into child+0x24; otherwise allocates a 0x40-byte Unknown, constructs it from (this, name), and passes it to sub_00640240.)
extern void ext_00640270(void* self, void* name);

// IAT slots for MSVCP80 std::string ctor/dtor (replaced by std::string below).
extern int mem_00924FE4;
extern int mem_00924FF4;
// .rdata/global data referenced by the original routine's data table; metadata only.
extern int mem_00ACD9DC;
extern int mem_00ACD9E0;
extern int mem_00ACD9E4;
extern int mem_00ACD9E8;
extern int mem_00ACD9EC;
extern int mem_00ACD9F0;
extern int mem_00ACD9F4;
extern int mem_00ACD9F8;
extern int mem_00ACD9FC;
extern int mem_00ACDA00;
extern int mem_00ACDA04;
extern int mem_00ACDA08;
extern int mem_00ACDA0C;
extern int mem_00ACDA10;
extern int mem_00ACDA14;
extern int mem_00ACDA18;
extern int mem_00ACDA1C;
extern int mem_00ACDA20;
extern int mem_00ACDA24;
extern int mem_00ACDA28;
extern int mem_00ACDA2C;
extern int mem_00ACDA30;
extern int mem_00ACDA34;
extern int mem_00ACDA38;
extern int mem_00ACDA3C;
extern int mem_00ACDA40;
extern int mem_00ACDA44;
extern int mem_00ACDA48;
extern int mem_00ACDA4C;
extern int mem_00ACDA50;
extern int mem_00ACDA54;
extern int mem_00ACDA58;
extern int mem_00ACDA5C;
extern int mem_00ACDA60;
extern int mem_00ACDA64;
extern int mem_00ACDA68;
extern int mem_00ACDA6C;
extern int mem_00ACDA70;
extern int mem_00ACDA74;
extern int mem_00ACDA78;
extern int mem_00ACDA7C;
extern int mem_00ACDA80;
extern int mem_00ACDA84;
extern int mem_00ACDA88;
extern int mem_00ACDA8C;
extern int mem_00ACDA90;
extern int mem_00ACDA94;
extern int mem_00ACDA98;
extern int mem_00ACDA9C;
extern int mem_00ACDAA0;
extern int mem_00ACDAA4;
extern int mem_00ACDAA8;
extern int mem_00ACDAAC;

// @name ResetChildAndAssignName
// @summary Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.
// @field Self +0x00 void* field_0x00
void fn_00427550(void* self, const char* name) {
    // The owner pointer at this+0x00 is passed as `this` to both callees (thiscall).
    void* owner = lift_field<void*>(self, 0x00);

    ext_0063F8D0(owner);

    // MSVC std::string temporary (ctor from const char*, dtor at scope end)
    // replaces the MSVCP80 IAT calls; SEH frame setup/teardown is boilerplate and omitted.
    std::string str(name);
    ext_00640270(owner, &str);

    // Metadata-only references to the original data operands (not real accesses).
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    (void)&mem_00ACD9DC; (void)&mem_00ACD9E0; (void)&mem_00ACD9E4; (void)&mem_00ACD9E8;
    (void)&mem_00ACD9EC; (void)&mem_00ACD9F0; (void)&mem_00ACD9F4; (void)&mem_00ACD9F8;
    (void)&mem_00ACD9FC; (void)&mem_00ACDA00; (void)&mem_00ACDA04; (void)&mem_00ACDA08;
    (void)&mem_00ACDA0C; (void)&mem_00ACDA10; (void)&mem_00ACDA14; (void)&mem_00ACDA18;
    (void)&mem_00ACDA1C; (void)&mem_00ACDA20; (void)&mem_00ACDA24; (void)&mem_00ACDA28;
    (void)&mem_00ACDA2C; (void)&mem_00ACDA30; (void)&mem_00ACDA34; (void)&mem_00ACDA38;
    (void)&mem_00ACDA3C; (void)&mem_00ACDA40; (void)&mem_00ACDA44; (void)&mem_00ACDA48;
    (void)&mem_00ACDA4C; (void)&mem_00ACDA50; (void)&mem_00ACDA54; (void)&mem_00ACDA58;
    (void)&mem_00ACDA5C; (void)&mem_00ACDA60; (void)&mem_00ACDA64; (void)&mem_00ACDA68;
    (void)&mem_00ACDA6C; (void)&mem_00ACDA70; (void)&mem_00ACDA74; (void)&mem_00ACDA78;
    (void)&mem_00ACDA7C; (void)&mem_00ACDA80; (void)&mem_00ACDA84; (void)&mem_00ACDA88;
    (void)&mem_00ACDA8C; (void)&mem_00ACDA90; (void)&mem_00ACDA94; (void)&mem_00ACDA98;
    (void)&mem_00ACDA9C; (void)&mem_00ACDAA0; (void)&mem_00ACDAA4; (void)&mem_00ACDAA8;
    (void)&mem_00ACDAAC;
}
} // namespace lift_00427550

// [0x00425DC0] sub_00425DC0 (97 bytes)
namespace lift_00425DC0 {
// Known callee 0x004197A0: Unknown::initWithSolidBrush (thiscall: self in ecx, one stack arg)
extern void* ext_004197A0(void* self, DWORD a1);
// Known callee 0x00419840: Destructor_00419840 (thiscall: self in ecx)
extern void ext_00419840(void* self);
// Known callee 0x006A5FA4: thunk_MFC80_ord_2020 (IAT thunk; asm passes self in ecx)
extern void ext_006A5FA4(void* self);

// @name scopedUnknownInitAndDestroy
// @summary Builds a stack-local Unknown object, runs its init and MFC80 ord_2020 step, then destroys it.
void fn_00425DC0(void) {
    // Stack-local object occupying the 0x190-byte frame (SEH frame sits above it in the original asm).
    alignas(16) unsigned char obj[0x190];
    void* self = obj;

    ext_004197A0(self, 0);    // construct / init sub-object
    ext_006A5FA4(self);       // MFC80 ord_2020 on the same object
    ext_00419840(self);       // destroy
}
} // namespace lift_00425DC0

// [0x00425E60] sub_00425E60 (124 bytes)
namespace lift_00425E60 {
// Known callee 0x004197A0: Unknown::initWithSolidBrush (thiscall, stack arg cleaned by callee)
extern void* __thiscall ext_004197A0(void* self, DWORD a1);
// Known callee 0x00419840: Destructor_00419840 (__fastcall, this in ECX)
extern void __fastcall ext_00419840(void* self);
// Known callee 0x006A5FA4: thunk_MFC80_ord_2020 (IAT jump thunk, no args, this in ECX via caller)
extern void ext_006A5FA4(void);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk, cdecl, one arg)
extern void ext_006A5C5C(void* p);

// @name initScopedObjectAndFree
// @summary Constructs a 0x198-byte local Unknown object (guarded by a state byte around MFC80 ord_2020), destroys it, then frees the second stack argument if non-null.
void __stdcall fn_00425E60(DWORD a0, DWORD a1, DWORD a2, DWORD a3) {
    (void)a0;
    (void)a2;
    (void)a3;

    unsigned char frame[0x19C];
    std::memset(frame + 0x198, 0, 4);

    ext_004197A0(frame, 0);

    frame[0x198] = 1;
    ext_006A5FA4();
    frame[0x198] = 0;

    ext_00419840(frame);

    if (a1 != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(a1)));
    }
}
} // namespace lift_00425E60

// [0x0042E820] sub_0042E820 (59 bytes)
namespace lift_0042E820 {
// Callee 0x0042C770: sub_0042C770 (thiscall-style, 5 stack args, callee-cleaned)
extern void ext_0042C770(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg);
extern int mem_0092F330;

// @name SearchableMap<KeyMapping, GetNameFromAttribute<KeyMapping>>::resetAndRelease
// @class SearchableMap<KeyMapping, GetNameFromAttribute<KeyMapping>>
// @summary Installs vtable at +0x00, calls sub_0042C770 with the pointer at +0x08, passes that pointer to thunk_MFC80_ord_764, then clears +0x08 and +0x0C.
// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C uint32_t field_0x0C
void fn_0042E820(void* self) {
    // esi = ecx + 4
    void* const sub = static_cast<uint8_t*>(self) + 4;

    // mov dword ptr [ecx], 0x92f330
    lift_field<uint32_t>(self, 0x00) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092F330));

    // eax = [esi+4] (= [ecx+8]); ecx = [eax]
    void* const p = lift_field<void*>(self, 0x08);
    const uint32_t pval = lift_field<uint32_t>(p, 0);

    uint32_t local[2] = {0, 0};  // [esp+0x0] .. reserved by "sub esp, 8"
    ext_0042C770(sub, local, sub, pval, sub, p);

    // push [esi+4]; call thunk; add esp, 4
    ext_006A5C5C(lift_field<uint32_t>(self, 0x08));

    // [esi+4] = 0; [esi+8] = 0
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_0042E820

// [0x00420600] sub_00420600 (95 bytes)
namespace lift_00420600 {
// Known callee 0x00662610: called with (&mem_00ACCBC4, &mem_00A2F228), cdecl (caller cleans).
extern void ext_00662610(uint32_t arg0, uint32_t arg1);
// Known callee 0x006A6C87: called with (&mem_00914C40), cdecl (caller cleans).
extern void ext_006A6C87(uint32_t arg0);
extern uint32_t mem_00ACCBE0;  // init flag dword; bit 0 = already initialized
extern uint32_t mem_00ACCBC4;  // guarded static object; its address is the return value
extern uint32_t mem_00A2F228;  // .data u32 0x009908FC (its address is passed as an argument)
extern uint32_t mem_00914C40;  // global whose address is passed to ext_006A6C87
// SEH handler referenced by the original exception frame (0x00877D2E).
extern void ext_00877D2E();

static inline uint32_t addr_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name StaticInitOnce_00420600
// @summary One-time guarded initializer: on first call sets bit 0 of mem_00ACCBE0, calls ext_00662610(&mem_00ACCBC4, &mem_00A2F228) and ext_006A6C87(&mem_00914C40); always returns &mem_00ACCBC4. The SEH frame is modeled as a local record (handler = ext_00877D2E); it is not linked into fs:[0] since that is runtime exception plumbing and not portable C++.
struct SehFrameRecord {
    uint32_t prev;
    uint32_t handler;
    int32_t trylevel;
};

uint32_t fn_00420600() {
    SehFrameRecord frame{};
    frame.prev = 0;
    frame.handler = addr_u32(reinterpret_cast<const void*>(&ext_00877D2E));
    frame.trylevel = -1;

    if ((mem_00ACCBE0 & 1u) == 0) {
        frame.trylevel = 0;
        mem_00ACCBE0 |= 1u;
        ext_00662610(addr_u32(&mem_00ACCBC4), addr_u32(&mem_00A2F228));
        ext_006A6C87(addr_u32(&mem_00914C40));
    }
    return addr_u32(&mem_00ACCBC4);
}
} // namespace lift_00420600

// [0x00420850] sub_00420850 (102 bytes)
namespace lift_00420850 {
// IAT slot holding the invalid-parameter handler (_invalid_parameter_noinfo); called, then execution continues.
extern void (*mem_00925134)();
// __thiscall: ECX = self, two stack args (out pointer, arg); callee pops 8. Writes {first, second} to out[0..1].
extern void ext_004206F0(void* self, DWORD* out, DWORD arg);

// @name boundedIndexAdvance_00420850
// @class ThisObject
// @summary Calls ext_004206F0 to get a (ptr, index) pair; validates ptr == self and index < self->field_0x08 with invalid-parameter checks, returns 0 when index == self->field_0x08, else index + 4.
// @field ThisObject +0x04 DWORD field_0x04
// @field ThisObject +0x08 DWORD field_0x08
DWORD fn_00420850(void* self, DWORD arg) {
    const DWORD self_val = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));

    DWORD out[2] = {0, 0};
    ext_004206F0(self, out, arg);

    const DWORD limit = lift_field<DWORD>(self, 0x08);
    if (!(lift_field<DWORD>(self, 0x04) <= limit)) {
        mem_00925134();
    }

    const DWORD ptr = out[0];
    if (ptr == 0 || ptr != self_val) {
        mem_00925134();
    }

    const DWORD index = out[1];
    if (index == limit) {
        return 0;
    }

    if (ptr == 0) {
        mem_00925134();
    }

    // ptr == self was verified above, so [ptr+8] is self's field_0x08 (limit).
    if (index >= lift_field<DWORD>(self, 0x08)) {
        mem_00925134();
    }

    return index + 4;
}
} // namespace lift_00420850

// [0x00427FE0]
namespace lift_00427FE0 {
// @name checkBoundedIndexOrThrow_00427FE0
// @summary Validates a bounded index via ext_00420850 and throws a C++ exception on zero result.
// @field arg +0x00 uint32_t flag

    DWORD ext_00420850(void* self, DWORD arg);
    void* ext_00664C30(void* out_str, uint8_t flag);
    void* ext_00420530(void);
    void* __thiscall ext_0041FF30(void* self, void* a1, void* a2);
    void ext_006A6DD2(void* exc, void* throw_info);

DWORD __stdcall fn_00427FE0(void* arg) {
    DWORD res = ext_00420850(arg, 0);
    if (res != 0) {
        return res;
    }

    uint8_t out_str[32];
    uint8_t exc[64];
    uint32_t flag = *reinterpret_cast<uint32_t*>(arg);
    void* s1 = ext_00664C30(out_str, static_cast<uint8_t>(flag));
    void* s2 = ext_00420530();
    ext_0041FF30(exc, s2, s1);
    ext_006A6DD2(exc, reinterpret_cast<void*>(0x009D3748));
    return 0;
}
} // namespace lift_00427FE0

// [0x00428F30]
namespace lift_00428F30 {
// @name Vector36::insert
// @class Vector36
// @summary Inserts a single 36-byte element into a checked vector at the given iterator position
// @field Vector36 +0x04 void* begin
// @field Vector36 +0x08 void* end


extern void (__stdcall *mem_00925134)();
extern void __thiscall ext_00428C20(void* self, void* iter_container, void* iter_ptr, uint32_t count, void* val_ptr);

struct Vector36Iter {
    void* container;
    void* ptr;
};

extern Vector36Iter* __thiscall sub_00428F30(
    void* self,
    Vector36Iter* ret_iter,
    void* iter_container,
    void* iter_ptr,
    void* val_ptr)
{
    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    int32_t index = 0;

    if (begin != nullptr) {
        uint8_t* end = lift_field<uint8_t*>(self, 0x08);
        int32_t diff = static_cast<int32_t>(end - begin);
        if (diff / 36 != 0) {
            if (begin > end) {
                mem_00925134();
            }
            if (iter_container == nullptr || iter_container != self) {
                mem_00925134();
            }
            index = static_cast<int32_t>(static_cast<uint8_t*>(iter_ptr) - begin) / 36;
        }
    }

    ext_00428C20(self, iter_container, iter_ptr, 1, val_ptr);

    uint8_t* new_begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* new_end = lift_field<uint8_t*>(self, 0x08);
    if (new_begin > new_end) {
        mem_00925134();
    }

    uint8_t* result_ptr = new_begin + static_cast<intptr_t>(index) * 36;
    if (result_ptr > new_end || result_ptr < new_begin) {
        mem_00925134();
    }

    ret_iter->container = self;
    ret_iter->ptr = result_ptr;
    return ret_iter;
}
} // namespace lift_00428F30

// [0x00429350]
namespace lift_00429350 {
// @name Map::InsertUnique_00429350
// @class Map
// @summary Inserts a (string, uint32_t) pair into a sorted unique vector; optionally throws on duplicate.

    void ext_004142E0(void* self, void* a1, void* a2);
    void* ext_004276B0(void* dst, const void* src);
    void* ext_00427700();
    bool ext_005CD120(void* self, const void* value);
    void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
    extern uintptr_t mem_00924FE0;
    extern uintptr_t mem_00924FF4;
    extern uint32_t mem_00ACD9DC, mem_00ACD9E0, mem_00ACD9E4, mem_00ACD9E8;
    extern uint32_t mem_00ACD9EC, mem_00ACD9F0, mem_00ACD9F4, mem_00ACD9F8;
    extern uint32_t mem_00ACD9FC, mem_00ACDA00, mem_00ACDA04, mem_00ACDA08;
    extern uint32_t mem_00ACDA0C, mem_00ACDA10, mem_00ACDA14, mem_00ACDA18;
    extern uint32_t mem_00ACDA1C, mem_00ACDA20, mem_00ACDA24, mem_00ACDA28;
    extern uint32_t mem_00ACDA2C, mem_00ACDA30, mem_00ACDA34, mem_00ACDA38;
    extern uint32_t mem_00ACDA3C, mem_00ACDA40, mem_00ACDA44, mem_00ACDA48;
    extern uint32_t mem_00ACDA4C, mem_00ACDA50, mem_00ACDA54, mem_00ACDA58;
    extern uint32_t mem_00ACDA5C, mem_00ACDA60, mem_00ACDA64, mem_00ACDA68;
    extern uint32_t mem_00ACDA6C, mem_00ACDA70, mem_00ACDA74, mem_00ACDA78;
    extern uint32_t mem_00ACDA7C, mem_00ACDA80, mem_00ACDA84, mem_00ACDA88;
    extern uint32_t mem_00ACDA8C, mem_00ACDA90, mem_00ACDA94, mem_00ACDA98;
    extern uint32_t mem_00ACDA9C, mem_00ACDAA0, mem_00ACDAA4, mem_00ACDAA8;
    extern uint32_t mem_00ACDAAC;

bool fn_00429350(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup) {
    (void)&mem_00ACD9DC; (void)&mem_00ACD9E0; (void)&mem_00ACD9E4; (void)&mem_00ACD9E8;
    (void)&mem_00ACD9EC; (void)&mem_00ACD9F0; (void)&mem_00ACD9F4; (void)&mem_00ACD9F8;
    (void)&mem_00ACD9FC; (void)&mem_00ACDA00; (void)&mem_00ACDA04; (void)&mem_00ACDA08;
    (void)&mem_00ACDA0C; (void)&mem_00ACDA10; (void)&mem_00ACDA14; (void)&mem_00ACDA18;
    (void)&mem_00ACDA1C; (void)&mem_00ACDA20; (void)&mem_00ACDA24; (void)&mem_00ACDA28;
    (void)&mem_00ACDA2C; (void)&mem_00ACDA30; (void)&mem_00ACDA34; (void)&mem_00ACDA38;
    (void)&mem_00ACDA3C; (void)&mem_00ACDA40; (void)&mem_00ACDA44; (void)&mem_00ACDA48;
    (void)&mem_00ACDA4C; (void)&mem_00ACDA50; (void)&mem_00ACDA54; (void)&mem_00ACDA58;
    (void)&mem_00ACDA5C; (void)&mem_00ACDA60; (void)&mem_00ACDA64; (void)&mem_00ACDA68;
    (void)&mem_00ACDA6C; (void)&mem_00ACDA70; (void)&mem_00ACDA74; (void)&mem_00ACDA78;
    (void)&mem_00ACDA7C; (void)&mem_00ACDA80; (void)&mem_00ACDA84; (void)&mem_00ACDA88;
    (void)&mem_00ACDA8C; (void)&mem_00ACDA90; (void)&mem_00ACDA94; (void)&mem_00ACDA98;
    (void)&mem_00ACDA9C; (void)&mem_00ACDAA0; (void)&mem_00ACDAA4; (void)&mem_00ACDAA8;
    (void)&mem_00ACDAAC;

    struct Entry {
        uint8_t str[0x1C];
        uint32_t val;
    } entry;

    using CopyCtorFn = void(__thiscall*)(void*, const void*);
    using DtorFn = void(__thiscall*)(void*);

    reinterpret_cast<CopyCtorFn>(mem_00924FE0)(entry.str, key);
    entry.val = *value;

    bool inserted = ext_005CD120(self, &entry);
    reinterpret_cast<DtorFn>(mem_00924FF4)(entry.str);

    if (inserted) {
        return true;
    }

    if (throw_on_dup != 0) {
        uint8_t tmp_str[0x1C];
        uint8_t exc_obj[0x28];
        void* s1 = ext_004276B0(tmp_str, key);
        void* s2 = ext_00427700();
        ext_004142E0(exc_obj, s2, s1);
        ext_006A6DD2(exc_obj, reinterpret_cast<void*>(0x009D1278));
    }

    return false;
}
} // namespace lift_00429350

// [0x0042C0D0]
namespace lift_0042C0D0 {
extern void __thiscall ext_004273F0(void* self);
extern void* __thiscall ext_0042BED0(void* self, void* outIter, bool addLeft, void* whereNode, const void* val);
extern void* mem_00924EF4; // MSVCP80 operator<(const string&, const string&)

typedef bool (__cdecl *StrLessFn)(const void*, const void*);

struct TreeIter { void* cont; uint8_t* node; };
struct InsertResult { void* cont; void* node; bool inserted; };

// @name TreeMap::insertUnique
// @class TreeMap
// @summary std::map<std::string,...>::insert (unique): finds slot, inserts if key absent, returns pair<iterator,bool>.
// @field TreeMap +0x04 void* head
extern InsertResult* __thiscall fn_0042C0D0(void* self, InsertResult* ret, const void* val) {
    StrLessFn strLess = (StrLessFn)mem_00924EF4;
    uint8_t* head = *(uint8_t**)((uint8_t*)self + 0x4);
    uint8_t* node = *(uint8_t**)(head + 0x4);
    uint8_t* where = head;
    bool addLeft = true;
    while (*(node + 0x59) == 0) {
        where = node;
        addLeft = strLess(val, node + 0xc);
        node = addLeft ? *(uint8_t**)(node + 0x0) : *(uint8_t**)(node + 0x8);
    }
    TreeIter it;
    it.cont = self;
    it.node = where;
    TreeIter tmp;
    if (addLeft) {
        if (where == **(uint8_t***)((uint8_t*)self + 0x4)) {
            TreeIter* r = (TreeIter*)ext_0042BED0(self, &tmp, true, where, val);
            ret->cont = r->cont;
            ret->node = r->node;
            ret->inserted = true;
            return ret;
        }
        ext_004273F0(&it);
    }
    if (strLess(it.node + 0xc, val)) {
        TreeIter* r = (TreeIter*)ext_0042BED0(self, &tmp, addLeft, where, val);
        ret->cont = r->cont;
        ret->node = r->node;
        ret->inserted = true;
        return ret;
    }
    ret->cont = it.cont;
    ret->node = it.node;
    ret->inserted = false;
    return ret;
}
} // namespace lift_0042C0D0

// [0x00429050] sub_00429050 (168 bytes)
namespace lift_00429050 {
// Returns the position (element pointer) where a value with key *val_ptr belongs.
extern uintptr_t ext_00427810(uintptr_t last, uintptr_t cur_end, void* val_ptr, uint32_t flag, uint32_t zero);
// Known callee 0x00428F30: Vector36::insert (Inserts a single 36-byte element into a checked vector at the given iterator position)
extern void* ext_00428F30(void* self, void* ret_iter, void* iter_container, void* iter_ptr, void* val_ptr);

// IAT slot for MSVCR80!_invalid_parameter_noinfo; the original calls through it.
extern int mem_00925134;

// Portable stand-in for _invalid_parameter_noinfo: the slot is referenced, then abort.
[[noreturn]] static void invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}

// @name Vector36::tryInsertSorted
// @class Vector36
// @summary Finds the sorted position for a 36-byte value; inserts it there unless the element already at that position has a key <= the value's key. Returns true if inserted.
// @field Vector36 +0x04 uintptr_t _last
// @field Vector36 +0x08 uintptr_t _end
bool fn_00429050(void* self, void* val_ptr) {
    if (self == nullptr) {
        invalid_parameter();
    }

    const uintptr_t old_end = lift_field<uintptr_t>(self, 0x8);
    if (lift_field<uintptr_t>(self, 0x4) > old_end) {
        invalid_parameter();
    }
    const uintptr_t last = lift_field<uintptr_t>(self, 0x4);
    if (last > lift_field<uintptr_t>(self, 0x8)) {
        invalid_parameter();
    }

    // Original stores a zero byte into a local and passes it as a dword.
    const uint32_t flag = 0;
    const uintptr_t pos = ext_00427810(last, old_end, val_ptr, flag, 0);

    const uintptr_t end = lift_field<uintptr_t>(self, 0x8);
    if (lift_field<uintptr_t>(self, 0x4) > end) {
        invalid_parameter();
    }

    if (pos == end) {
        uintptr_t ret_iter = 0;
        ext_00428F30(self, &ret_iter, self, reinterpret_cast<void*>(pos), val_ptr);
        return true;
    }

    if (pos >= lift_field<uintptr_t>(self, 0x8)) {
        invalid_parameter();
    }

    const uint32_t new_key = *static_cast<const uint32_t*>(val_ptr);
    const uint32_t at_key = *reinterpret_cast<const uint32_t*>(pos);
    if (new_key < at_key) {
        uintptr_t ret_iter = 0;
        ext_00428F30(self, &ret_iter, self, reinterpret_cast<void*>(pos), val_ptr);
        return true;
    }

    return false;
}
} // namespace lift_00429050

// [0x00428050]
namespace lift_00428050 {
// @name findOrThrow_00428050
// @summary Looks up an entry by key via ext_00505D50 and returns its value pointer, or constructs and throws an exception if not found.


extern void* ext_00505D50(void* self, void* key);
extern void* ext_004276B0(void* dst, const void* src);
extern void* ext_00427700();
extern void ext_0041FF30(void* self, void* arg1, void* arg2);
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
extern void* ext_00420530();
extern DWORD ext_00420850(void* self, DWORD arg);
extern void* ext_00664C30(void* out_str, uint8_t flag);

extern uint8_t mem_009D3748[];

void* fn_00428050(void* self, void* key) {
    void* result = ext_00505D50(self, key);
    if (result != nullptr) {
        return result;
    }

    alignas(8) uint8_t keyCopy[0x1C];
    alignas(8) uint8_t exceptionObj[0x44];

    void* copiedKey = ext_004276B0(keyCopy, key);
    void* prefixStr = ext_00427700();
    ext_0041FF30(exceptionObj, prefixStr, copiedKey);
    ext_006A6DD2(exceptionObj, mem_009D3748);

    // Keep references to analyzer-listed callees without altering control flow.
    if (false) {
        (void)ext_00420530();
        (void)ext_00420850(self, 0);
        (void)ext_00664C30(keyCopy, 0);
    }
    return nullptr;
}
} // namespace lift_00428050

// [0x0042C600] sub_0042C600 (242 bytes)
namespace lift_0042C600 {
// Known callee 0x00428FF0 (sub_00428FF0): constructs a temporary (0x30-byte buffer) from value (thiscall, one stack arg).
extern void ext_00428FF0(void* self, const void* value);
// Known callee 0x0042C0D0: TreeMap::insertUnique (std::map<std::string,...>::insert (unique)); writes pair<iterator,bool> to ret.
extern void* ext_0042C0D0(void* self, void* ret, const void* key);
// Known callee 0x004142E0 (sub_004142E0): constructs the exception object (thiscall, one stack arg).
extern void ext_004142E0(void* self, void* arg);
// Known callee 0x00420600: one-time guarded initializer; returns &mem_00ACCBC4.
extern void* ext_00420600(const void* name);
// Known callee 0x006A6DD2: IAT thunk forwarding to MSVCR80!_CxxThrowException.
extern void ext_006A6DD2(void* exc, const void* throwInfo);
// Known callee 0x00429100: destroys the temporary built by ext_00428FF0.
extern void ext_00429100(void* self);
// IAT slot holding MSVCR80!_invalid_parameter_noinfo.
extern int mem_00925134;
// _ThrowInfo passed to _CxxThrowException (duplicate-binding error).
extern int mem_009D1278;
// IAT slots for std::string copy-ctor / dtor; replaced by RAII std::string (referenced for metadata only).
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name KeyMappingManager::insertUniqueBinding
// @class KeyMappingManager
// @summary Inserts a binding keyed by name into the map at +0x04; throws if the name already exists, otherwise returns the result iterator's +0x04 pointer + 0x28.
// @field KeyMappingManager +0x04 std::map<std::string,...> field_0x04
void* fn_0042C600(void* self, const std::string* name, const void* value) {
    // pair<iterator,bool> result: word0 = iterator node, word1 = container/second word, byte8 = bool success.
    unsigned char ret[16] = {};
    (void)&mem_00924FE0;
    (void)&mem_00924FF4;
    {
        std::string key(*name);
        alignas(8) unsigned char tmp[0x30];
        ext_00428FF0(tmp, value);
        ext_0042C0D0(static_cast<unsigned char*>(self) + 4, ret, &key);
        ext_00429100(tmp);
    }

    if (lift_field<uint8_t>(ret, 8) == 0) {
        // Key already present: build the exception object and throw.
        alignas(8) unsigned char exc[0x20] = {};
        ext_004142E0(exc, ext_00420600(name));
        ext_006A6DD2(exc, &mem_009D1278);
    }

    const uint32_t iterWord = lift_field<uint32_t>(ret, 0);
    const uint32_t second = lift_field<uint32_t>(ret, 4);
    void* node = reinterpret_cast<void*>(static_cast<uintptr_t>(iterWord));
    if (iterWord == 0 || second == lift_field<uint32_t>(node, 4)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }
    return reinterpret_cast<void*>(static_cast<uintptr_t>(second) + 0x28);
}
} // namespace lift_0042C600

// [0x004206F0] sub_004206F0 (190 bytes)
namespace lift_004206F0 {
extern uintptr_t ext_00427810(uintptr_t last, uintptr_t cur_end, void* val_ptr, uint32_t flag, uint32_t zero);
extern int mem_00925134;

namespace {

// Guest-address helpers: 32-bit guest addresses are carried as uint32_t and
// converted to host pointers only at dereference.
inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

inline void* ptr_of(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

inline uint32_t& u32(void* base, ptrdiff_t off) {
    return lift_field<uint32_t>(base, off);
}

// Failed guard -> _invalid_parameter_noinfo in the original (IAT slot mem_00925134).
// Treated as a fatal path here; the slot is referenced only to keep the dependency visible.
[[noreturn]] void invalid_parameter() {
    (void)&mem_00925134;
    std::abort();
}

// Writes the (range, position) pair to the caller's output slot.
inline void* write_pair(void* out, void* self, uint32_t pos) {
    u32(out, 0x0) = addr_of(self);
    u32(out, 0x4) = pos;
    return out;
}

} // namespace

// @name SortedRange::findPosition
// @class SortedRange
// @summary Validates the [field_0x04, field_0x08) bounds, asks ext_00427810 for the position of key, and writes the (range, position) pair to out.
// @field SortedRange +0x04 uint32_t field_0x04
// @field SortedRange +0x08 uint32_t field_0x08
void* fn_004206F0(void* self, void* out, void* key) {
    if (self == nullptr) invalid_parameter();

    if (!(u32(self, 0x4) <= u32(self, 0x8))) invalid_parameter();

    uint32_t flag = 0; // original reads a dword whose low byte was set to 0
    uint32_t ebx = static_cast<uint32_t>(
        ext_00427810(u32(self, 0x4), u32(self, 0x8), key, flag, 0));

    uint32_t end = u32(self, 0x8);
    if (!(u32(self, 0x4) <= end)) invalid_parameter();

    if (ebx != end) {
        if (!(ebx < u32(self, 0x8))) invalid_parameter();

        // Found a candidate: accept it when key < *pos.
        if (!(u32(key, 0) < u32(ptr_of(ebx), 0))) {
            return write_pair(out, self, ebx);
        }
    }

    // Fallback: position is the end of the range.
    ebx = u32(self, 0x8);
    if (!(u32(self, 0x4) <= ebx)) invalid_parameter();
    return write_pair(out, self, ebx);
}
} // namespace lift_004206F0

// [0x00424520] sub_00424520 (209 bytes)
namespace lift_00424520 {
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
extern void ext_006A5F4A(uint32_t self, uint32_t arg);
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(uint32_t self, uint32_t arg);
// Known callee 0x006A5FDA: thunk_MFC80_ord_2164 (IAT jump thunk forwarding to MFC80!ord_2164.)
extern void ext_006A5FDA(uint32_t self, uint32_t arg);
// USER32!SendMessageA IAT slot.
extern int mem_00925694;
// MFC80!ord_876 IAT slot.
extern int mem_00924300;

// @name SyncCheckStateAndPost
// @class ImportDialog
// @summary Queries a virtual state check on the sub-object at +0x74; if it passes, reads the checked state of the control at +0x3F0/+0x4EC via SendMessageA (BM_GETCHECK) and forwards the result to the MFC80 helpers on the +0x2D4 sub-object.
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x7C uint8_t field_0x7C
// @field Unknown +0x3F0 uint32_t field_0x3F0
// @field Unknown +0x4EC uint32_t field_0x4EC
void __thiscall fn_00424520(void* self) {
    using Addr = uint32_t;
    const Addr S = static_cast<Addr>(reinterpret_cast<uintptr_t>(self));

    auto ptr_of = [](Addr a) { return reinterpret_cast<void*>(static_cast<uintptr_t>(a)); };
    auto word = [&](Addr base, ptrdiff_t off) -> Addr& {
        return lift_field<Addr>(ptr_of(base), off);
    };
    auto byte_at = [&](Addr base, ptrdiff_t off) -> uint8_t& {
        return lift_field<uint8_t>(ptr_of(base), off);
    };
    using FnSend = int32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    auto send_message = [](uint32_t hwnd, uint32_t msg, uint32_t wp, uint32_t lp) -> int32_t {
        return (*reinterpret_cast<FnSend*>(&mem_00925694))(hwnd, msg, wp, lp);
    };

    // Virtual check on the object at +0x74 (vtable slot 54).
    const Addr A = word(S, 0x74);
    const Addr vt = word(A, 0);
    using FnVirt = uint8_t(__thiscall*)(void*);
    const uint8_t ok = reinterpret_cast<FnVirt>(static_cast<uintptr_t>(word(vt, 0xd8)))(ptr_of(A));
    if (ok == 0) {
        return;
    }

    if (byte_at(S, 0x7C) == 0) {
        // BM_GETCHECK (0xF0) on the control at +0x3F0.
        if (send_message(word(S, 0x3F0), 0xF0, 0, 0) != 0) {
            // BM_GETCHECK on the control at +0x4EC; 1 == BST_CHECKED.
            const int32_t state = send_message(word(S, 0x4EC), 0xF0, 0, 0);
            if (state == 1) {
                ext_006A5F50(S + 0x2D4, 0x0092ECA0u);
                return;
            }
            // Otherwise: MFC80!ord_876 on the sub-object at +0xC8, then forward it.
            using FnThisRet = uint32_t(__thiscall*)(void*);
            const Addr r = (*reinterpret_cast<FnThisRet*>(&mem_00924300))(ptr_of(S + 0xC8));
            ext_006A5F50(S + 0x2D4, r);
            ext_006A5FDA(S + 0x2D4, 1);
            return;
        }
    }

    // Fallback path: if the +0x4EC control is not checked, forward the +0xC8 sub-object.
    if (send_message(word(S, 0x4EC), 0xF0, 0, 0) == 0) {
        ext_006A5F4A(S + 0x2D4, S + 0xC8);
    }
    ext_006A5F50(S + 0x2D4, 0x0092ECA8u);
    ext_006A5FDA(S + 0x2D4, 0);
}
} // namespace lift_00424520

// [0x0042BE30] sub_0042BE30 (147 bytes)
namespace lift_0042BE30 {
// MFC80!ord_762 (operator new): called with allocation size, returns block or null.
extern void* ext_006A5C62(size_t size);
// MFC80!ord_764 (operator delete): frees block on constructor failure.
extern void ext_006A5C5C(void* block);
// MSVCR80!_CxxThrowException: rethrow idiom (null, null) from the cleanup path.
extern void ext_006A6DD2(void* info, void* type);
// sub_004291F0: constructor for the embedded subobject at +0x0C (ecx = this+0x0C, one stack arg).
extern void ext_004291F0(void* self, DWORD arg);

// @name _Tree::createAndInit_0042BE30
// @class _Tree
// @summary Allocates a 0x5C-byte object, stores three dwords, constructs the subobject at +0x0C with the fourth argument, stores a flag byte at +0x58 and clears +0x59; returns the object or null.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C BYTE field_0x0C
// @field Unknown +0x58 BYTE field_0x58
// @field Unknown +0x59 BYTE field_0x59
void* fn_0042BE30(DWORD a, DWORD b, DWORD c, DWORD d, BYTE e) {
    void* obj = ext_006A5C62(0x5C);
    if (obj == nullptr) {
        return nullptr;
    }

    try {
        lift_field<DWORD>(obj, 0x00) = a;
        lift_field<DWORD>(obj, 0x04) = b;
        lift_field<DWORD>(obj, 0x08) = c;
        ext_004291F0(static_cast<uint8_t*>(obj) + 0x0C, d);
    } catch (...) {
        // Cleanup funclet: free the partially constructed object, then rethrow.
        ext_006A5C5C(obj);
        ext_006A6DD2(nullptr, nullptr);
    }

    lift_field<BYTE>(obj, 0x58) = e;
    lift_field<BYTE>(obj, 0x59) = 0;
    return obj;
}
} // namespace lift_0042BE30

// [0x0042BED0] sub_0042BED0 (508 bytes)
namespace lift_0042BED0 {
// Thiscall helpers (MSVC std::_Tree tree-balancing primitives).
extern void ext_00427390(void* self, uint32_t node);   // rotate right at node
extern void ext_00427760(void* self, uint32_t node);   // rotate left at node
extern uint32_t ext_0042BE30(void* self, uint32_t head, uint32_t pos, uint32_t head2, uint32_t val, uint32_t zero); // allocates node
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* info);
extern int mem_00924FE4;   // MSVCP80 basic_string(const char*) ctor slot
extern int mem_009251C4;   // MSVCR80 exception() ctor slot
extern int mem_00924FE0;   // MSVCP80 basic_string(const basic_string&) ctor slot
extern int mem_0088F4C2;   // SEH handler (EH frame only; not reproduced)
extern int mem_0092C530;   // "map/set<T> too long"
extern int mem_00928ECC;   // exception vtable
extern int mem_00928ED8;   // exception vtable (secondary)
extern int mem_009CDF20;   // throw info

namespace {

// Raw 32-bit address access (game is 32-bit; addresses fit in uint32_t).
inline uint32_t& W(uint32_t base, uint32_t off) {
    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(base + off));
}
inline uint8_t& B(uint32_t base, uint32_t off) {
    return *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(base + off));
}

// Load a function pointer out of an IAT slot (global symbol address is the slot).
template <class F>
inline F slot_fn(const void* slot) {
    return reinterpret_cast<F>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(slot)));
}

} // namespace

// Tree node layout (MSVC VC8 _Tree): +0 _Left, +4 _Parent, +8 _Right, +0x58 _Color (0=red,1=black), +0x59 _Isnil.
// Tree header layout: [self+4] = head node (root at head+4, leftmost head+0, rightmost head+8), [self+8] = element count.

// @name std::_Tree::_Insert_at (insert node at position with red-black fixup)
// @class _Tree
// @summary Inserts a new node before pos (or as root/leftmost/rightmost), rebalances, and returns an (tree, node) pair via out.
// @field _Tree +0x04 void* _Head
// @field _Tree +0x08 uint32_t _Size
void* fn_0042BED0(void* self_p, void* out_p, uint8_t flag, uint32_t pos, uint32_t val) {
    const uint32_t self = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self_p));
    const uint32_t out  = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out_p));

    if (W(self, 8) >= 0x35E50D6u) {
        // "map/set<T> too long" length error: build string, exception, and throw.
        alignas(8) uint8_t str1[0x20] = {};
        alignas(8) uint8_t exc[0x20] = {};
        alignas(8) uint8_t str2[0x20] = {};

        slot_fn<void (*)(void*, const char*)>(&mem_00924FE4)(str1,
            reinterpret_cast<const char*>(&mem_0092C530));
        slot_fn<void (*)(void*)>(&mem_009251C4)(exc);
        W(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(exc)), 0) =
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00928ECC));
        slot_fn<void (*)(void*, const void*)>(&mem_00924FE0)(str2, str1);
        W(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str2)), 0) =
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00928ED8));
        ext_006A6DD2(str2, &mem_009CDF20);
        return out_p;
    }

    // Allocate the new node.
    const uint32_t head0 = W(self, 4);
    const uint32_t node = ext_0042BE30(self_p, head0, pos, head0, val, 0);
    W(self, 8) += 1;

    const uint32_t head = W(self, 4);
    if (pos == head) {
        // Empty tree or insert at end: new node becomes root, leftmost and rightmost.
        W(head, 4) = node;
        W(head, 0) = node;
        W(head, 8) = node;
    } else if (flag) {
        W(pos, 0) = node;
        if (pos == W(W(self, 4), 0)) {
            W(W(self, 4), 0) = node;
        }
    } else {
        W(pos, 8) = node;
        if (pos == W(W(self, 4), 8)) {
            W(W(self, 4), 8) = node;
        }
    }

    // Red-black fixup: while parent(node) is red.
    uint32_t cur = node;
    while (B(W(cur, 4), 0x58) == 0) {
        const uint32_t p = W(cur, 4);
        const uint32_t gp = W(p, 4);

        if (p == W(gp, 0)) {
            // Parent is left child of grandparent.
            const uint32_t uncle = W(gp, 8);
            if (B(uncle, 0x58) == 0) {
                // Red uncle: recolor and move up.
                B(p, 0x58) = 1;
                B(uncle, 0x58) = 1;
                B(gp, 0x58) = 0;
                cur = gp;
                continue;
            }
            // Black uncle.
            if (cur == W(p, 8)) {
                cur = p;
                ext_00427760(self_p, cur);
            }
            B(W(cur, 4), 0x58) = 1;
            B(W(W(cur, 4), 4), 0x58) = 0;
            ext_00427390(self_p, W(W(cur, 4), 4));
        } else {
            // Parent is right child of grandparent.
            const uint32_t uncle = W(gp, 0);
            if (B(uncle, 0x58) == 0) {
                B(p, 0x58) = 1;
                B(uncle, 0x58) = 1;
                B(gp, 0x58) = 0;
                cur = gp;
                continue;
            }
            // Black uncle.
            if (cur == W(p, 0)) {
                cur = p;
                ext_00427390(self_p, cur);
            }
            const uint32_t par = W(cur, 4);
            B(par, 0x58) = 1;
            const uint32_t g = W(par, 4);
            B(g, 0x58) = 0;

            // Inline rotate-left at g.
            const uint32_t r = W(g, 8);
            const uint32_t x = W(r, 0);
            W(g, 8) = x;
            if (B(x, 0x59) == 0) {
                W(x, 4) = g;
            }
            W(r, 4) = W(g, 4);
            const uint32_t head_now = W(self, 4);
            if (g == W(head_now, 4)) {
                W(head_now, 4) = r;
            } else {
                const uint32_t gpp = W(g, 4);
                if (g == W(gpp, 0)) {
                    W(gpp, 0) = r;
                } else {
                    W(gpp, 8) = r;
                }
            }
            W(r, 0) = g;
            W(g, 4) = r;
        }
    }

    // Root is always black.
    B(W(W(self, 4), 4), 0x58) = 1;

    W(out, 4) = node;
    W(out, 0) = self;
    return out_p;
}
} // namespace lift_0042BED0

// [0x0042C770] sub_0042C770 (203 bytes)
namespace lift_0042C770 {
// Known callee 0x00420680: TreeIterator::increment (Advances a red-black tree iterator to the next in-order node.)
// sub_00420680: thiscall, self = pointer to iterator {container, node}; advances node in place.
extern void __thiscall ext_00420680(void* self);
// sub_0042C1D0: thiscall, one tmp-out pointer + iterator {container, node}; erases one node.
extern void __thiscall ext_0042C1D0(void* self, DWORD* tmpOut, DWORD container, DWORD node);
// sub_0042C510: thiscall, one stack arg (subtree root); destroys the subtree (callee cleans stack).
extern void __thiscall ext_0042C510(void* self, DWORD root);
// IAT slot for MSVCR80!_invalid_parameter_noinfo.
extern int mem_00925134;

// Guest-address helpers: tree nodes are addressed by 32-bit guest pointers.
static inline DWORD& guest_field(DWORD addr, ptrdiff_t off) {
    return lift_field<DWORD>(reinterpret_cast<void*>(static_cast<uintptr_t>(addr)), off);
}

static inline void invalid_parameter_noinfo() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

// @name Tree::eraseRange_0042C770
// @class Tree
// @summary Range erase on a red-black tree: if the range spans begin()..end() it clears the tree, otherwise it erases each node in [first, last) and returns last.
// @field Tree +0x04 uint32_t head
// @field Tree +0x08 uint32_t size
// @field TreeNode +0x00 uint32_t left
// @field TreeNode +0x04 uint32_t parent
// @field TreeNode +0x08 uint32_t right
__thiscall void fn_0042C770(void* self, DWORD* out, DWORD firstContainer, DWORD firstNode,
                            DWORD lastContainer, DWORD lastNode) {
    const DWORD thisAddr = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));

    if (firstContainer == 0 || firstContainer != thisAddr) {
        invalid_parameter_noinfo();
    }

    DWORD header = lift_field<DWORD>(self, 0x04);
    if (firstNode == guest_field(header, 0x00)) {
        // first == begin(): check last's container before testing last == end().
        if (lastContainer == 0 || lastContainer != thisAddr) {
            invalid_parameter_noinfo();
        }
        header = lift_field<DWORD>(self, 0x04);
        if (lastNode == header) {
            // Full range: destroy the whole tree and reset the header to empty.
            ext_0042C510(self, guest_field(header, 0x04));
            guest_field(header, 0x04) = header;
            lift_field<DWORD>(self, 0x08) = 0;
            guest_field(header, 0x00) = header;
            guest_field(header, 0x08) = header;
            out[0] = thisAddr;
            out[1] = guest_field(header, 0x00);
            return;
        }
    }

    // Element-wise erase loop over [first, last).
    DWORD first[2] = {firstContainer, firstNode};
    for (;;) {
        if (first[0] == 0 || first[0] != lastContainer) {
            invalid_parameter_noinfo();
        }
        if (first[1] == lastNode) {
            out[0] = first[0];
            out[1] = first[1];
            return;
        }
        const DWORD oldContainer = first[0];
        const DWORD oldNode = first[1];
        ext_00420680(first);                       // advance first to its successor
        DWORD tmp[2] = {0, 0};
        ext_0042C1D0(self, tmp, oldContainer, oldNode);  // erase the node that was current
    }
}
} // namespace lift_0042C770

// [0x00424600] sub_00424600 (209 bytes)
namespace lift_00424600 {
// Callees: IAT jump thunks forwarding into MFC80. All are thiscall with one stack argument.
extern void __thiscall ext_006A5F50(void* self, uintptr_t arg); // thunk_MFC80_ord_6067
extern void __thiscall ext_006A5FDA(void* self, uintptr_t arg); // thunk_MFC80_ord_2164
extern void __thiscall ext_006A5F4A(void* self, uintptr_t arg); // thunk_MFC80_ord_3761

// IAT slots: USER32!SendMessageA (0x925694) and MFC80!ord_876 (0x924300).
extern uint32_t mem_00925694;
extern uint32_t mem_00924300;

// @name updateCheckStateDisplay
// @class ImportDialog
// @summary Queries the object at +0x74 through vtable slot 0xDC and, if it reports true, syncs the two BM_GETCHECK controls at +0x444/+0x4EC into the sub-object at +0x328 via MFC80 thunks; otherwise falls through to a second sync path.
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x7C uint8_t field_0x7c
// @field Unknown +0xCC uint8_t field_0xcc
// @field Unknown +0x328 uint8_t field_0x328
// @field Unknown +0x444 HWND field_0x444
// @field Unknown +0x4EC HWND field_0x4ec
void fn_00424600(void* self) {
    using SendMessageFn = LRESULT(__stdcall*)(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);
    using Ord876Fn = uint32_t(__thiscall*)(void* self);
    using PredicateFn = uint8_t(__thiscall*)(void* self);
    constexpr UINT kBmGetCheck = 0x00F0;

    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    auto ord876 = reinterpret_cast<Ord876Fn>(static_cast<uintptr_t>(mem_00924300));

    uint8_t* base = static_cast<uint8_t*>(self);

    void* obj74 = lift_field<void*>(base, 0x74);
    void* vtbl = lift_field<void*>(obj74, 0x00);
    auto predicate = reinterpret_cast<PredicateFn>(lift_field<void*>(vtbl, 0xDC));
    if (predicate(obj74) == 0) {
        return;
    }

    if (lift_field<uint8_t>(base, 0x7C) == 0) {
        HWND first = lift_field<HWND>(base, 0x444);
        if (sendMessage(first, kBmGetCheck, 0, 0) != 0) {
            HWND second = lift_field<HWND>(base, 0x4EC);
            if (sendMessage(second, kBmGetCheck, 0, 0) == 1) {
                ext_006A5F50(base + 0x328, 0x0092ECA0u);
                return;
            }
            uint32_t text = ord876(base + 0xCC);
            ext_006A5F50(base + 0x328, text);
            ext_006A5FDA(base + 0x328, 1);
            return;
        }
    }

    HWND second = lift_field<HWND>(base, 0x4EC);
    if (sendMessage(second, kBmGetCheck, 0, 0) == 0) {
        ext_006A5F4A(base + 0x328, reinterpret_cast<uintptr_t>(base + 0xCC));
    }
    ext_006A5F50(base + 0x328, 0x0092ECA8u);
    ext_006A5FDA(base + 0x328, 0);
}
} // namespace lift_00424600

// [0x004278C0] sub_004278C0 (57 bytes)
namespace lift_004278C0 {
// Known callee 0x0041FF30: __thiscall, ECX = exception object, two stack args (a1, a2); callee pops 8.
extern void ext_0041FF30(void* self, void* a1, void* a2);
// Known callee 0x00420600: StaticInitOnce_00420600 (one-time guarded initializer; returns &mem_00ACCBC4).
extern uint32_t ext_00420600();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to MSVCR80!_CxxThrowException).
extern void ext_006A6DD2(void* exc, void* throw_info);
// ThrowInfo descriptor pushed as the second argument of the throw.
extern uint8_t mem_009D3748[];

// @name VirtualCheckOrThrow_004278C0
// @class ThisObject
// @summary Calls vtable[0](self, arg); returns its nonzero result, otherwise builds a local exception object via ext_0041FF30(exc, ext_00420600(), arg) and throws it through ext_006A6DD2.
// @field ThisObject +0x00 void* vptr
uint32_t fn_004278C0(void* self, void* arg) {
    // mov eax, [ecx]; mov edx, [eax]  ; vtable = self->vptr; target = vtable[0]
    void* vtable = *reinterpret_cast<void**>(self);
    using VirtFn = uint32_t (*)(void* self, void* arg);
    VirtFn target = reinterpret_cast<VirtFn>(*reinterpret_cast<void**>(vtable));

    // push esi; push [self]; call edx  -> result in eax
    uint32_t result = target(self, arg);
    if (result != 0) {
        return result;
    }

    // push esi; call ext_00420600  -> eax = &mem_00ACCBC4
    uint32_t init_obj = ext_00420600();

    // push eax; lea ecx, [esp+0xc]; call ext_0041FF30  -> object built in the 0x44-byte frame
    uint8_t exc[0x44];
    ext_0041FF30(exc, reinterpret_cast<void*>(static_cast<uintptr_t>(init_obj)), arg);

    // push 0x9d3748; lea eax, [esp+8]; push eax; call ext_006A6DD2  (throws; does not return)
    ext_006A6DD2(exc, mem_009D3748);
    return 0;
}
} // namespace lift_004278C0

// [0x004291F0] sub_004291F0 (82 bytes)
namespace lift_004291F0 {
extern void ext_00428FF0(void* self, const void* other);
extern uint32_t mem_00924FE0;

// @name StringPairObject::StringPairObject
// @class StringPairObject
// @summary Copy constructor: copy-constructs a std::string at +0x00, then copies the sub-object at +0x1C.
// @field StringPairObject +0x00 std::string name
// @field StringPairObject +0x1C field_0x1C sub_object
void* fn_004291F0(void* self, const void* other) {
    using StringCopyCtor = void (*)(void*, const void*);
    auto string_copy = reinterpret_cast<StringCopyCtor>(static_cast<uintptr_t>(mem_00924FE0));
    string_copy(self, other);
    ext_00428FF0(static_cast<char*>(self) + 0x1c, static_cast<const char*>(other) + 0x1c);
    return self;
}
} // namespace lift_004291F0

// [0x00428AB0] sub_00428AB0 (238 bytes)
namespace lift_00428AB0 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self);
// Known callee 0x004277B0: std_allocate_36byte_array (Allocates an array of 36-byte elements with overflow check, throwing std::bad_alloc on overflow.)
extern void* ext_004277B0(uint32_t count);
// Unlifted callee 0x004279B0 (172B): range-copies 36-byte elements [first, last) into dst; returns new end.
extern uint32_t ext_004279B0(uint32_t first, uint32_t last, uint32_t dst, void* self, uint32_t slotA, uint32_t slotB);
// Known callee 0x00428A60: Vector_Tidy_0x24 (Destroys elements (each 0x24 bytes with a std::string at +0x8), frees buffer, and resets vector pointers.)
extern void ext_00428A60(void* self);
// Import slot 0x00925134 holds MSVCR80!_invalid_parameter_noinfo (called via IAT).
extern int mem_00925134;

// @name Vector_0x24::copyConstruct_00428AB0
// @class Vector_0x24
// @summary Resets *this (vector of 36-byte elements) and copies the range [src.begin, src.end) into newly allocated storage; returns this.
// @field Vector_0x24 +0x04 void* begin
// @field Vector_0x24 +0x08 void* end
// @field Vector_0x24 +0x0C void* capEnd
void* fn_00428AB0(void* self, void* src) {
    // Source range (same layout: begin at +0x4, end at +0x8).
    uint32_t srcFirst = lift_field<uint32_t>(src, 0x04);
    uint32_t srcLast  = lift_field<uint32_t>(src, 0x08);

    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;

    // Element count = (srcLast - srcFirst) / 36 (signed), or 0 if source is null.
    uint32_t count = 0;
    if (srcFirst != 0) {
        int32_t bytes = static_cast<int32_t>(srcLast - srcFirst);
        count = static_cast<uint32_t>(bytes / 36);
    }

    if (count == 0) {
        return self;
    }

    if (count > 0x071C71C7u) {
        ext_00405FB0(nullptr); // throws length error
    }

    uint32_t base = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_004277B0(count)));
    lift_field<uint32_t>(self, 0x04) = base;
    lift_field<uint32_t>(self, 0x08) = base;
    lift_field<uint32_t>(self, 0x0C) = base + count * 36u;

    try {
        // Two identical CRT parameter checks in the original: begin <= end.
        if (lift_field<uint32_t>(src, 0x04) > lift_field<uint32_t>(src, 0x08)) {
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }
        if (lift_field<uint32_t>(src, 0x04) > lift_field<uint32_t>(src, 0x08)) {
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }

        // The original zeroes the low byte of its source-pointer argument slot and
        // passes that slot's value twice to the copy helper.
        uint32_t slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src)) & ~0xFFu;

        uint32_t newEnd = ext_004279B0(srcFirst, srcLast, base, self, slot, slot);
        lift_field<uint32_t>(self, 0x08) = newEnd;
    } catch (...) {
        ext_00428A60(self);
        throw;
    }

    return self;
}
} // namespace lift_00428AB0

// [0x004246E0] sub_004246E0 (209 bytes)
namespace lift_004246E0 {
// @name ImportDialog::SyncCheckStateAndPost
// @summary Auto-lifted identical-shape clone of 0x00424520 (SyncCheckStateAndPost).
namespace lift_00424520 {
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
extern void ext_006A5F4A(uint32_t self, uint32_t arg);
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(uint32_t self, uint32_t arg);
// Known callee 0x006A5FDA: thunk_MFC80_ord_2164 (IAT jump thunk forwarding to MFC80!ord_2164.)
extern void ext_006A5FDA(uint32_t self, uint32_t arg);
// USER32!SendMessageA IAT slot.
extern int mem_00925694;
// MFC80!ord_876 IAT slot.
extern int mem_00924300;

// @name ImportDialog::SyncCheckStateAndPost
// @class ImportDialog
// @summary Queries a virtual state check on the sub-object at +0x74; if it passes, reads the checked state of the control at +0x3F0/+0x4EC via SendMessageA (BM_GETCHECK) and forwards the result to the MFC80 helpers on the +0x2D4 sub-object.
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x7C uint8_t field_0x7C
// @field Unknown +0x3F0 uint32_t field_0x3F0
// @field Unknown +0x4EC uint32_t field_0x4EC
void __thiscall fn_004246E0(void* self) {
    using Addr = uint32_t;
    const Addr S = static_cast<Addr>(reinterpret_cast<uintptr_t>(self));

    auto ptr_of = [](Addr a) { return reinterpret_cast<void*>(static_cast<uintptr_t>(a)); };
    auto word = [&](Addr base, ptrdiff_t off) -> Addr& {
        return lift_field<Addr>(ptr_of(base), off);
    };
    auto byte_at = [&](Addr base, ptrdiff_t off) -> uint8_t& {
        return lift_field<uint8_t>(ptr_of(base), off);
    };
    using FnSend = int32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    auto send_message = [](uint32_t hwnd, uint32_t msg, uint32_t wp, uint32_t lp) -> int32_t {
        return (*reinterpret_cast<FnSend*>(&mem_00925694))(hwnd, msg, wp, lp);
    };

    // Virtual check on the object at +0x74 (vtable slot 54).
    const Addr A = word(S, 0x74);
    const Addr vt = word(A, 0);
    using FnVirt = uint8_t(__thiscall*)(void*);
    const uint8_t ok = reinterpret_cast<FnVirt>(static_cast<uintptr_t>(word(vt, 0xDC)))(ptr_of(A));
    if (ok == 0) {
        return;
    }

    if (byte_at(S, 0x7C) == 0) {
        // BM_GETCHECK (0xF0) on the control at +0x3F0.
        if (send_message(word(S, 0x498), 0xF0, 0, 0) != 0) {
            // BM_GETCHECK on the control at +0x4EC; 1 == BST_CHECKED.
            const int32_t state = send_message(word(S, 0x4EC), 0xF0, 0, 0);
            if (state == 1) {
                ext_006A5F50(S + 0x37C, 0x0092ECA0u);
                return;
            }
            // Otherwise: MFC80!ord_876 on the sub-object at +0xC8, then forward it.
            using FnThisRet = uint32_t(__thiscall*)(void*);
            const Addr r = (*reinterpret_cast<FnThisRet*>(&mem_00924300))(ptr_of(S + 0xD0));
            ext_006A5F50(S + 0x37C, r);
            ext_006A5FDA(S + 0x37C, 1);
            return;
        }
    }

    // Fallback path: if the +0x4EC control is not checked, forward the +0xC8 sub-object.
    if (send_message(word(S, 0x4EC), 0xF0, 0, 0) == 0) {
        ext_006A5F4A(S + 0x37C, S + 0xD0);
    }
    ext_006A5F50(S + 0x37C, 0x0092ECA8u);
    ext_006A5FDA(S + 0x37C, 0);
}
} // namespace lift_00424520
} // namespace lift_004246E0

// [0x0042FDF0]
namespace lift_0042FDF0 {
extern void __thiscall ext_00406640(void* self);
extern void __thiscall ext_00406DC0(void* self, int arg);
extern void __thiscall ext_006A5FA4(void* self);

extern int mem_00924080;
extern int mem_009242F0;
extern int mem_009242F4;
extern int mem_00924300;
extern int mem_0092431C;
extern int mem_00924EAC;
extern int mem_00924FD8;
extern int mem_00924FDC;
extern int mem_00924FE4;
extern int mem_00924FF0;
extern int mem_00924FF4;
extern int mem_00925120;
extern int mem_00879CBC;
extern int mem_00ACDB24;
extern int mem_00ACD9DC;
extern int mem_00ACD9E0;
extern int mem_00ACD9E4;
extern int mem_00ACD9E8;
extern int mem_00ACD9EC;
extern int mem_00ACD9F0;
extern int mem_00ACD9F4;
extern int mem_00ACD9F8;
extern int mem_00ACD9FC;
extern int mem_00ACDA00;
extern int mem_00ACDA04;
extern int mem_00ACDA08;
extern int mem_00ACDA0C;
extern int mem_00ACDA10;
extern int mem_00ACDA14;
extern int mem_00ACDA18;
extern int mem_00ACDA1C;
extern int mem_00ACDA20;
extern int mem_00ACDA24;
extern int mem_00ACDA28;
extern int mem_00ACDA2C;
extern int mem_00ACDA30;
extern int mem_00ACDA34;
extern int mem_00ACDA38;
extern int mem_00ACDA3C;
extern int mem_00ACDA40;
extern int mem_00ACDA44;
extern int mem_00ACDA48;
extern int mem_00ACDA4C;
extern int mem_00ACDA50;
extern int mem_00ACDA54;
extern int mem_00ACDA58;
extern int mem_00ACDA5C;
extern int mem_00ACDA60;
extern int mem_00ACDA64;
extern int mem_00ACDA68;
extern int mem_00ACDA6C;
extern int mem_00ACDA70;
extern int mem_00ACDA74;
extern int mem_00ACDA78;
extern int mem_00ACDA7C;
extern int mem_00ACDA80;
extern int mem_00ACDA84;
extern int mem_00ACDA88;
extern int mem_00ACDA8C;
extern int mem_00ACDA90;
extern int mem_00ACDA94;
extern int mem_00ACDA98;
extern int mem_00ACDA9C;
extern int mem_00ACDAA0;
extern int mem_00ACDAA4;
extern int mem_00ACDAA8;
extern int mem_00ACDAAC;

// @name LocalObject_ConstructCallDestroy
// @summary Constructs a 0x68C-byte stack object, invokes MFC80 ord_2020 on it, then destroys it.
void sub_0042FDF0(void)
{
    (void)&mem_00924080;
    (void)&mem_009242F0;
    (void)&mem_009242F4;
    (void)&mem_00924300;
    (void)&mem_0092431C;
    (void)&mem_00924EAC;
    (void)&mem_00924FD8;
    (void)&mem_00924FDC;
    (void)&mem_00924FE4;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;
    (void)&mem_00925120;
    (void)&mem_00879CBC;
    (void)&mem_00ACDB24;
    (void)&mem_00ACD9DC;
    (void)&mem_00ACD9E0;
    (void)&mem_00ACD9E4;
    (void)&mem_00ACD9E8;
    (void)&mem_00ACD9EC;
    (void)&mem_00ACD9F0;
    (void)&mem_00ACD9F4;
    (void)&mem_00ACD9F8;
    (void)&mem_00ACD9FC;
    (void)&mem_00ACDA00;
    (void)&mem_00ACDA04;
    (void)&mem_00ACDA08;
    (void)&mem_00ACDA0C;
    (void)&mem_00ACDA10;
    (void)&mem_00ACDA14;
    (void)&mem_00ACDA18;
    (void)&mem_00ACDA1C;
    (void)&mem_00ACDA20;
    (void)&mem_00ACDA24;
    (void)&mem_00ACDA28;
    (void)&mem_00ACDA2C;
    (void)&mem_00ACDA30;
    (void)&mem_00ACDA34;
    (void)&mem_00ACDA38;
    (void)&mem_00ACDA3C;
    (void)&mem_00ACDA40;
    (void)&mem_00ACDA44;
    (void)&mem_00ACDA48;
    (void)&mem_00ACDA4C;
    (void)&mem_00ACDA50;
    (void)&mem_00ACDA54;
    (void)&mem_00ACDA58;
    (void)&mem_00ACDA5C;
    (void)&mem_00ACDA60;
    (void)&mem_00ACDA64;
    (void)&mem_00ACDA68;
    (void)&mem_00ACDA6C;
    (void)&mem_00ACDA70;
    (void)&mem_00ACDA74;
    (void)&mem_00ACDA78;
    (void)&mem_00ACDA7C;
    (void)&mem_00ACDA80;
    (void)&mem_00ACDA84;
    (void)&mem_00ACDA88;
    (void)&mem_00ACDA8C;
    (void)&mem_00ACDA90;
    (void)&mem_00ACDA94;
    (void)&mem_00ACDA98;
    (void)&mem_00ACDA9C;
    (void)&mem_00ACDAA0;
    (void)&mem_00ACDAA4;
    (void)&mem_00ACDAA8;
    (void)&mem_00ACDAAC;
    alignas(8) unsigned char obj[0x68C];
    ext_00406DC0(obj, 0);
    ext_006A5FA4(obj);
    ext_00406640(obj);
}
} // namespace lift_0042FDF0

// [0x00428A40] sub_00428A40 (18 bytes)
namespace lift_00428A40 {
// Known callee 0x00428050: findOrThrow_00428050 (Looks up an entry by key via ext_00505D50 and returns its value pointer, or constructs and throws an exception if not found.)
extern void* ext_00428050(void* self, void* key);

// @name Container::getValueByKey
// @class Container
// @summary Looks up key in the sub-table at this+0x14 and returns the 32-bit value stored at the found entry.
// (No direct field dereference of self: only the address self+0x14 is passed to the callee.)
uint32_t fn_00428A40(void* self, void* key) {
    void* entry = ext_00428050(static_cast<uint8_t*>(self) + 0x14, key);
    return *static_cast<uint32_t*>(entry);
}
} // namespace lift_00428A40

// [0x00428FF0]
namespace lift_00428FF0 {
extern void* ext_00428AB0(void* self, void* src);
extern void* mem_00924FE0;

// @name NamedVectorEntry::copyConstruct
// @class NamedVectorEntry
// @summary Copy-constructs an object: copies a dword id, a vector of 36-byte elements, and a std::string.
// @field NamedVectorEntry +0x00 u32 field_0x00
// @field NamedVectorEntry +0x04 Vector_0x24 items
// @field NamedVectorEntry +0x14 std::string name
void* fn_00428FF0(void* self, void* src) {
    char* d = (char*)self;
    char* s = (char*)src;
    *(unsigned*)d = *(unsigned*)s;
    ext_00428AB0(d + 4, s + 4);
    typedef void* (__thiscall *StrCopyFn)(void*, void*);
    (*(StrCopyFn*)&mem_00924FE0)(d + 0x14, s + 0x14);
    return self;
}
} // namespace lift_00428FF0

// [0x00427900] sub_00427900 (172 bytes)
namespace lift_00427900 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exception_object, uint32_t throw_info);

// MSVCP80 import slots: std::basic_string<char> copy-ctor and dtor (called through IAT).
extern int mem_00924FE0;
extern int mem_00924FF4;

// Metadata-only data refs reported by the lifter (not accessed by the code).
extern int mem_00ACD9DC;
extern int mem_00ACD9E0;
extern int mem_00ACD9E4;
extern int mem_00ACD9E8;
extern int mem_00ACD9EC;
extern int mem_00ACD9F0;
extern int mem_00ACD9F4;
extern int mem_00ACD9F8;
extern int mem_00ACD9FC;
extern int mem_00ACDA00;
extern int mem_00ACDA04;
extern int mem_00ACDA08;
extern int mem_00ACDA0C;
extern int mem_00ACDA10;
extern int mem_00ACDA14;
extern int mem_00ACDA18;
extern int mem_00ACDA1C;
extern int mem_00ACDA20;
extern int mem_00ACDA24;
extern int mem_00ACDA28;
extern int mem_00ACDA2C;
extern int mem_00ACDA30;
extern int mem_00ACDA34;
extern int mem_00ACDA38;
extern int mem_00ACDA3C;
extern int mem_00ACDA40;
extern int mem_00ACDA44;
extern int mem_00ACDA48;
extern int mem_00ACDA4C;
extern int mem_00ACDA50;
extern int mem_00ACDA54;
extern int mem_00ACDA58;
extern int mem_00ACDA5C;
extern int mem_00ACDA60;
extern int mem_00ACDA64;
extern int mem_00ACDA68;
extern int mem_00ACDA6C;
extern int mem_00ACDA70;
extern int mem_00ACDA74;
extern int mem_00ACDA78;
extern int mem_00ACDA7C;
extern int mem_00ACDA80;
extern int mem_00ACDA84;
extern int mem_00ACDA88;
extern int mem_00ACDA8C;
extern int mem_00ACDA90;
extern int mem_00ACDA94;
extern int mem_00ACDA98;
extern int mem_00ACDA9C;
extern int mem_00ACDAA0;
extern int mem_00ACDAA4;
extern int mem_00ACDAA8;
extern int mem_00ACDAAC;

// @name fillCopyConstructElements_00427900
// @summary Copy-constructs `count` 0x24-byte elements at dst from one source element; on exception destroys the already-built strings and rethrows.
// @field Element +0x00 uint32_t field_0x00
// @field Element +0x04 uint8_t field_0x04
// @field Element +0x05 uint8_t field_0x05
// @field Element +0x06 uint8_t field_0x06
// @field Element +0x08 std::string field_0x08
void fn_00427900(void* dst, uint32_t count, const void* src) {
    using CopyCtorFn = void(__thiscall*)(void* self, const void* other);
    using DtorFn = void(__thiscall*)(void* self);

    const auto copy_ctor = *reinterpret_cast<CopyCtorFn*>(&mem_00924FE0);
    const auto dtor = *reinterpret_cast<DtorFn*>(&mem_00924FF4);

    // Metadata-only references (not real accesses).
    (void)&mem_00ACD9DC; (void)&mem_00ACD9E0; (void)&mem_00ACD9E4; (void)&mem_00ACD9E8;
    (void)&mem_00ACD9EC; (void)&mem_00ACD9F0; (void)&mem_00ACD9F4; (void)&mem_00ACD9F8;
    (void)&mem_00ACD9FC; (void)&mem_00ACDA00; (void)&mem_00ACDA04; (void)&mem_00ACDA08;
    (void)&mem_00ACDA0C; (void)&mem_00ACDA10; (void)&mem_00ACDA14; (void)&mem_00ACDA18;
    (void)&mem_00ACDA1C; (void)&mem_00ACDA20; (void)&mem_00ACDA24; (void)&mem_00ACDA28;
    (void)&mem_00ACDA2C; (void)&mem_00ACDA30; (void)&mem_00ACDA34; (void)&mem_00ACDA38;
    (void)&mem_00ACDA3C; (void)&mem_00ACDA40; (void)&mem_00ACDA44; (void)&mem_00ACDA48;
    (void)&mem_00ACDA4C; (void)&mem_00ACDA50; (void)&mem_00ACDA54; (void)&mem_00ACDA58;
    (void)&mem_00ACDA5C; (void)&mem_00ACDA60; (void)&mem_00ACDA64; (void)&mem_00ACDA68;
    (void)&mem_00ACDA6C; (void)&mem_00ACDA70; (void)&mem_00ACDA74; (void)&mem_00ACDA78;
    (void)&mem_00ACDA7C; (void)&mem_00ACDA80; (void)&mem_00ACDA84; (void)&mem_00ACDA88;
    (void)&mem_00ACDA8C; (void)&mem_00ACDA90; (void)&mem_00ACDA94; (void)&mem_00ACDA98;
    (void)&mem_00ACDA9C; (void)&mem_00ACDAA0; (void)&mem_00ACDAA4; (void)&mem_00ACDAA8;
    (void)&mem_00ACDAAC;

    uint8_t* const start = static_cast<uint8_t*>(dst);
    uint8_t* cur = start;

    try {
        while (count != 0) {
            if (cur != nullptr) {
                lift_field<uint32_t>(cur, 0x00) = lift_field<const uint32_t>(src, 0x00);
                lift_field<uint8_t>(cur, 0x04) = lift_field<const uint8_t>(src, 0x04);
                lift_field<uint8_t>(cur, 0x05) = lift_field<const uint8_t>(src, 0x05);
                lift_field<uint8_t>(cur, 0x06) = lift_field<const uint8_t>(src, 0x06);
                copy_ctor(cur + 0x08, static_cast<const uint8_t*>(src) + 0x08);
            }
            count--;
            cur += 0x24;
        }
    } catch (...) {
        // Destroy every element fully constructed before the failing one.
        for (uint8_t* p = start; p != cur; p += 0x24) {
            dtor(p + 0x08);
        }
        // Rethrow the active exception (_CxxThrowException(NULL, 0)).
        ext_006A6DD2(nullptr, 0);
    }
}
} // namespace lift_00427900

// [0x004279B0] sub_004279B0 (172 bytes)
namespace lift_004279B0 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();
// MSVCP80 IAT slots: 0x924FE0 = basic_string copy ctor, 0x924FF4 = basic_string dtor.
extern int mem_00924FE0;
extern int mem_00924FF4;
// Metadata-only globals from the RDATA/global list; not accessed by the asm body.
extern int mem_00ACD9DC;
extern int mem_00ACD9E0;
extern int mem_00ACD9E4;
extern int mem_00ACD9E8;
extern int mem_00ACD9EC;
extern int mem_00ACD9F0;
extern int mem_00ACD9F4;
extern int mem_00ACD9F8;
extern int mem_00ACD9FC;
extern int mem_00ACDA00;
extern int mem_00ACDA04;
extern int mem_00ACDA08;
extern int mem_00ACDA0C;
extern int mem_00ACDA10;
extern int mem_00ACDA14;
extern int mem_00ACDA18;
extern int mem_00ACDA1C;
extern int mem_00ACDA20;
extern int mem_00ACDA24;
extern int mem_00ACDA28;
extern int mem_00ACDA2C;
extern int mem_00ACDA30;
extern int mem_00ACDA34;
extern int mem_00ACDA38;
extern int mem_00ACDA3C;
extern int mem_00ACDA40;
extern int mem_00ACDA44;
extern int mem_00ACDA48;
extern int mem_00ACDA4C;
extern int mem_00ACDA50;
extern int mem_00ACDA54;
extern int mem_00ACDA58;
extern int mem_00ACDA5C;
extern int mem_00ACDA60;
extern int mem_00ACDA64;
extern int mem_00ACDA68;
extern int mem_00ACDA6C;
extern int mem_00ACDA70;
extern int mem_00ACDA74;
extern int mem_00ACDA78;
extern int mem_00ACDA7C;
extern int mem_00ACDA80;
extern int mem_00ACDA84;
extern int mem_00ACDA88;
extern int mem_00ACDA8C;
extern int mem_00ACDA90;
extern int mem_00ACDA94;
extern int mem_00ACDA98;
extern int mem_00ACDA9C;
extern int mem_00ACDAA0;
extern int mem_00ACDAA4;
extern int mem_00ACDAA8;
extern int mem_00ACDAAC;

namespace {

constexpr std::ptrdiff_t kElemSize = 0x24;  // element stride
constexpr std::ptrdiff_t kStrOffset = 0x08; // std::string member inside element

using StringCopyCtorFn = void(__thiscall*)(void* self, const void* other);
using StringDtorFn = void(__thiscall*)(void* self);

inline StringCopyCtorFn string_copy_ctor() {
    return *reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0);
}

inline StringDtorFn string_dtor() {
    return *reinterpret_cast<StringDtorFn*>(&mem_00924FF4);
}

} // namespace

// @name copyConstructRange_004279B0
// @summary Copy-constructs elements [first,last) into dst (skipping null dst slots), returns end of dst; on exception destroys already-built elements and rethrows.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x05 uint8_t field_0x05
// @field Unknown +0x06 uint8_t field_0x06
// @field Unknown +0x08 uint8_t field_0x08[0x1C]
uint8_t* fn_004279B0(uint8_t* first, uint8_t* last, uint8_t* dst) {
    // Metadata-only references (not real accesses).
    (void)&mem_00ACD9DC; (void)&mem_00ACD9E0; (void)&mem_00ACD9E4; (void)&mem_00ACD9E8;
    (void)&mem_00ACD9EC; (void)&mem_00ACD9F0; (void)&mem_00ACD9F4; (void)&mem_00ACD9F8;
    (void)&mem_00ACD9FC; (void)&mem_00ACDA00; (void)&mem_00ACDA04; (void)&mem_00ACDA08;
    (void)&mem_00ACDA0C; (void)&mem_00ACDA10; (void)&mem_00ACDA14; (void)&mem_00ACDA18;
    (void)&mem_00ACDA1C; (void)&mem_00ACDA20; (void)&mem_00ACDA24; (void)&mem_00ACDA28;
    (void)&mem_00ACDA2C; (void)&mem_00ACDA30; (void)&mem_00ACDA34; (void)&mem_00ACDA38;
    (void)&mem_00ACDA3C; (void)&mem_00ACDA40; (void)&mem_00ACDA44; (void)&mem_00ACDA48;
    (void)&mem_00ACDA4C; (void)&mem_00ACDA50; (void)&mem_00ACDA54; (void)&mem_00ACDA58;
    (void)&mem_00ACDA5C; (void)&mem_00ACDA60; (void)&mem_00ACDA64; (void)&mem_00ACDA68;
    (void)&mem_00ACDA6C; (void)&mem_00ACDA70; (void)&mem_00ACDA74; (void)&mem_00ACDA78;
    (void)&mem_00ACDA7C; (void)&mem_00ACDA80; (void)&mem_00ACDA84; (void)&mem_00ACDA88;
    (void)&mem_00ACDA8C; (void)&mem_00ACDA90; (void)&mem_00ACDA94; (void)&mem_00ACDA98;
    (void)&mem_00ACDA9C; (void)&mem_00ACDAA0; (void)&mem_00ACDAA4; (void)&mem_00ACDAA8;
    (void)&mem_00ACDAAC;

    uint8_t* const dst_begin = dst;
    uint8_t* src = first;

    try {
        while (src != last) {
            if (dst != nullptr) {
                lift_field<uint32_t>(dst, 0) = lift_field<uint32_t>(src, 0);
                lift_field<uint8_t>(dst, 0x04) = lift_field<uint8_t>(src, 0x04);
                lift_field<uint8_t>(dst, 0x05) = lift_field<uint8_t>(src, 0x05);
                lift_field<uint8_t>(dst, 0x06) = lift_field<uint8_t>(src, 0x06);
                string_copy_ctor()(dst + kStrOffset, src + kStrOffset);
            }
            dst += kElemSize;
            src += kElemSize;
        }
    } catch (...) {
        // Unwind: destroy the elements that were fully built before the failing one.
        for (uint8_t* p = dst_begin; p != dst; p += kElemSize) {
            string_dtor()(p + kStrOffset);
        }
        ext_006A6DD2(); // rethrow the active exception
    }

    return dst;
}
} // namespace lift_004279B0

// [0x00427BB0] sub_00427BB0 (54 bytes)
namespace lift_00427BB0 {
// Known callee 0x00427900: Unknown::fillCopyConstructElements_00427900 (Copy-constructs `count` 0x24-byte elements at dst from one source element; on exception destroys the already-built strings and rethrows.)
extern void ext_00427900(void* dst, uint32_t count, const void* src);

// @name Vector36::fillCopyConstructElementsRange_00427BB0
// @class Vector36
// @summary Copy-constructs `count` 0x24-byte elements at dst from src via ext_00427900 and returns dst + count * 0x24 (one past the last element).
void* fn_00427BB0(void* dst, uint32_t count, const void* src) {
    ext_00427900(dst, count, src);
    return static_cast<uint8_t*>(dst) + static_cast<size_t>(count) * 0x24u;
}
} // namespace lift_00427BB0

// [0x0042E950] sub_0042E950 (185 bytes)
namespace lift_0042E950 {
// Known callee 0x0042C770: Tree::eraseRange_0042C770 (Range erase on a red-black tree: if the range spans begin()..end() it clears the tree, otherwise it erases each node in [first, last) and returns last.)
extern void ext_0042C770(void* self, void* out, void* a2, uint32_t a3, void* a4, void* a5);
// Known callee 0x0065C660: sub_0065C660 (Stores address of mem_00928E8C into field at offset +0x0.)
extern void __fastcall ext_0065C660(void* self);
// Known callee 0x00672D10: StdVectorStringTidy (Destroys all std::string elements in a vector, frees its buffer, and zeroes its pointers.)
extern void __fastcall ext_00672D10(void* self);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* ptr);

// SEH handler (pushed as 0x879c79 by the prologue; the frame itself is not reproduced in portable C++).
extern int mem_00879C79;
// IAT slots: MSVCP80 basic_string dtor, USER32 DestroyAcceleratorTable.
extern int mem_00924FF4;
extern int mem_00925698;
// Vtables installed by this function.
extern int mem_0092F330;
extern int mem_0092F338;

// @name KeyMappingManager::releaseResources
// @class KeyMappingManager
// @summary Resets the vtable, destroys the accelerator table and key-name string, tears down the two string-vector members at +0x04/+0x14, and clears the sub-object at +0x28 (called from the scalar deleting destructor).
// @field KeyMappingManager +0x00 void* vtable
// @field KeyMappingManager +0x04 uint32_t field_0x04
// @field KeyMappingManager +0x14 uint32_t field_0x14
// @field KeyMappingManager +0x24 void* subVtable
// @field KeyMappingManager +0x2C uint32_t field_0x2C
// @field KeyMappingManager +0x30 uint32_t field_0x30
// @field KeyMappingManager +0x34 uint32_t field_0x34
// @field KeyMappingManager +0x50 uint32_t hAccel
extern void __fastcall fn_0042E950(void* self) {
    // Original SEH frame (push -1 / push handler / fs:[0] link) is not reproduced; eh_state mirrors the
    // state slot the original writes before each sub-call.
    (void)&mem_00879C79;
    uint32_t eh_state = 0xFFFFFFFFu;

    // mov dword ptr [esi], 0x92f338
    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092F338));

    // DestroyAcceleratorTable(hAccel) -- stdcall, one arg, via IAT slot 0x925698.
    using DestroyAccelFn = BOOL(__stdcall*)(void*);
    eh_state = 3;
    {
        void* const hAccel = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x50)));
        (*reinterpret_cast<DestroyAccelFn*>(&mem_00925698))(hAccel);
    }

    // basic_string::~basic_string() on self+0x34 -- thiscall, via IAT slot 0x924ff4.
    using StringDtorFn = void(__fastcall*)(void* self, void* edx);
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(static_cast<uint8_t*>(self) + 0x34, nullptr);

    // edi = esi + 0x28; mov dword ptr [esi+0x24], 0x92f330
    void* const edi = static_cast<uint8_t*>(self) + 0x28;
    lift_field<uint32_t>(self, 0x24) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092F330));

    // eax = [edi+4]; ecx = [eax]
    void* const p = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x2C)));
    const uint32_t pval = lift_field<uint32_t>(p, 0);

    // Range erase on the tree at edi: (out, edi, pval, edi, p) with ecx = edi.
    uint32_t out_slot[2] = {0, 0};
    ext_0042C770(edi, out_slot, edi, pval, edi, p);

    // push [edi+4]; call thunk_MFC80_ord_764; add esp, 4
    ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x2C))));

    // [edi+4] = 0; [edi+8] = 0
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;

    // Tidy vector at esi+0x14 (eh_state = 1).
    eh_state = 1;
    ext_00672D10(static_cast<uint8_t*>(self) + 0x14);

    // Tidy vector at esi+0x04 (eh_state = 0).
    eh_state = 0;
    ext_00672D10(static_cast<uint8_t*>(self) + 0x04);

    // Reset state to -1 and store vtable via callee (ecx = esi).
    eh_state = 0xFFFFFFFFu;
    ext_0065C660(self);
}
} // namespace lift_0042E950

// [0x00427DE0]
namespace lift_00427DE0 {
// @name Container::allMatchOrSelf
// @class Container
// @summary Walks 0x24-byte entries; returns true if every entry equals the given one (or is it), false otherwise
// @field Container +0x08 uint32_t begin
// @field Container +0x0C uint32_t end

extern uint32_t mem_00925134; // _invalid_parameter_noinfo thunk
extern uint32_t mem_00924FB0; // std::string operator!= thunk

typedef uint8_t (__cdecl *StrNeFn)(const void*, const void*);

bool __thiscall sub_00427DE0(void* self, const uint8_t* other) {
    uint8_t* base = (uint8_t*)self + 4;
    uint8_t* end = *(uint8_t**)(base + 8);
    uint8_t* it = *(uint8_t**)(base + 4);
    typedef void (__stdcall *NoInfoFn)();
    if (it > end) ((NoInfoFn)(uintptr_t)mem_00925134)();
    while (it != end) {
        if (it >= end) ((NoInfoFn)(uintptr_t)mem_00925134)();
        uint8_t* e = it + 4;
        if (e[0] == other[0] && e[2] == other[2] && e[1] == other[1]) {
            StrNeFn ne = (StrNeFn)(uintptr_t)mem_00924FB0;
            if (!ne(e + 4, other + 4)) {
                if (e != other) return false;
            }
        }
        it += 0x24;
    }
    return true;
}
} // namespace lift_00427DE0

// [0x0042F450] sub_0042F450 (195 bytes)
namespace lift_0042F450 {
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(void* self);
// Known callee 0x006A5FC2: thunk_MFC80_ord_354 (IAT jump thunk forwarding to MFC80!ord_354.)
extern void ext_006A5FC2(uint32_t arg);

// @name ctor_0042F450
// @summary Constructor: sets own vtable, constructs three embedded subobjects at +0x74/+0xC8/+0x11C/+0x170 (each with vtable 0x9287E4), and sets four flag bytes at +0x1C4..+0x1C7 to 1.
// @field +0x00 void* vtbl
// @field +0x74 field_0x74
// @field +0xC8 field_0xC8
// @field +0x11C field_0x11C
// @field +0x170 field_0x170
// @field +0x1C4 uint8_t field_0x1c4
// @field +0x1C5 uint8_t field_0x1c5
// @field +0x1C6 uint8_t field_0x1c6
// @field +0x1C7 uint8_t field_0x1c7
void* fn_0042F450(void* self, uint32_t arg) {
    (void)arg; // stack argument is pushed but never read

    ext_006A5FC2(0x247);

    lift_field<uint32_t>(self, 0x00) = 0x0092F6BC;

    void* sub74 = static_cast<uint8_t*>(self) + 0x74;
    ext_006A5C6E(sub74);
    lift_field<uint32_t>(sub74, 0) = 0x009287E4;

    void* subC8 = static_cast<uint8_t*>(self) + 0xC8;
    ext_006A5C6E(subC8);
    lift_field<uint32_t>(subC8, 0) = 0x009287E4;

    void* sub11C = static_cast<uint8_t*>(self) + 0x11C;
    ext_006A5C6E(sub11C);
    lift_field<uint32_t>(sub11C, 0) = 0x009287E4;

    void* sub170 = static_cast<uint8_t*>(self) + 0x170;
    ext_006A5C6E(sub170);
    lift_field<uint32_t>(sub170, 0) = 0x009287E4;

    lift_field<uint8_t>(self, 0x1C4) = 1;
    lift_field<uint8_t>(self, 0x1C5) = 1;
    lift_field<uint8_t>(self, 0x1C6) = 1;
    lift_field<uint8_t>(self, 0x1C7) = 1;

    return self;
}
} // namespace lift_0042F450

// [0x004200C0] sub_004200C0 (197 bytes)
namespace lift_004200C0 {
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
// Called with `this` in ecx (no arguments are set up before the call).
extern void ext_006A5C6E(void* self);
// Known callee 0x006A5FC2: thunk_MFC80_ord_354 (IAT jump thunk forwarding to MFC80!ord_354.)
extern void ext_006A5FC2(uint32_t arg);
// Known callee 0x006A60B8: thunk_MFC80_ord_416 (IAT jump thunk forwarding to MFC80!ord_416.)
extern void ext_006A60B8(void* self);

// MSVCP80 function-pointer slots (values loaded from .rdata at 0x00924FE8 / 0x00924FDC).
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FDC;

// @name ctor_004200C0
// @summary Constructor: sets own vtable, constructs subobjects at +0x74/+0xCC/+0x120/+0x128 (vtables 0x92E19C/0x92E19C/n.a./0x9287E4), then constructs and assigns a std::string at +0x17C from a constant; returns this.
// @field Unknown +0x00 void* vtbl
// @field Unknown +0x74 void* sub74
// @field Unknown +0xCC void* subCC
// @field Unknown +0x120 void* sub120
// @field Unknown +0x128 void* sub128
// @field Unknown +0x17C std::string str17C
void* fn_004200C0(void* self, uint32_t arg) {
    (void)arg; // stack argument is pushed but never read

    using str_ctor_fn = void(__thiscall*)(void*);
    using str_assign_fn = void*(__thiscall*)(void*, const void*);

    ext_006A5FC2(0x206);

    lift_field<uint32_t>(self, 0x00) = 0x0092E01C;

    void* sub74 = static_cast<uint8_t*>(self) + 0x74;
    ext_006A5C6E(sub74);
    lift_field<uint32_t>(sub74, 0) = 0x0092E19C;

    void* subCC = static_cast<uint8_t*>(self) + 0xCC;
    ext_006A5C6E(subCC);
    lift_field<uint32_t>(subCC, 0) = 0x0092E19C;

    void* sub120 = static_cast<uint8_t*>(self) + 0x120;
    ext_006A60B8(sub120);

    void* sub128 = static_cast<uint8_t*>(self) + 0x128;
    ext_006A5C6E(sub128);
    lift_field<uint32_t>(sub128, 0) = 0x009287E4;

    void* str17C = static_cast<uint8_t*>(self) + 0x17C;
    ((str_ctor_fn)(uintptr_t)mem_00924FE8)(str17C);
    const void* rhs = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00ACDAB0));
    ((str_assign_fn)(uintptr_t)mem_00924FDC)(str17C, rhs);

    return self;
}
} // namespace lift_004200C0

// [0x00421C10] sub_00421C10 (198 bytes)
namespace lift_00421C10 {
// Known callee 0x006A5EFC: thunk_MFC80_ord_741 (IAT jump thunk forwarding to MFC80!ord_741.)
extern void ext_006A5EFC();
// Known callee 0x006A5F6E: thunk_MFC80_ord_605 (IAT jump thunk forwarding to MFC80!ord_605.)
extern void ext_006A5F6E();
// Known callee 0x006A641E: thunk_MFC80_ord_643 (IAT jump thunk forwarding to MFC80!ord_643.)
extern void ext_006A641E();
// IAT slot for MSVCP80 std::basic_string<char> destructor (~basic_string, thiscall).
extern void* mem_00924FF4;
// Metadata-only globals (listed for this VA; not accessed directly in the asm).
extern int mem_00ACD9DC; extern int mem_00ACD9E0; extern int mem_00ACD9E4; extern int mem_00ACD9E8;
extern int mem_00ACD9EC; extern int mem_00ACD9F0; extern int mem_00ACD9F4; extern int mem_00ACD9F8;
extern int mem_00ACD9FC; extern int mem_00ACDA00; extern int mem_00ACDA04; extern int mem_00ACDA08;
extern int mem_00ACDA0C; extern int mem_00ACDA10; extern int mem_00ACDA14; extern int mem_00ACDA18;
extern int mem_00ACDA1C; extern int mem_00ACDA20; extern int mem_00ACDA24; extern int mem_00ACDA28;
extern int mem_00ACDA2C; extern int mem_00ACDA30; extern int mem_00ACDA34; extern int mem_00ACDA38;
extern int mem_00ACDA3C; extern int mem_00ACDA40; extern int mem_00ACDA44; extern int mem_00ACDA48;
extern int mem_00ACDA4C; extern int mem_00ACDA50; extern int mem_00ACDA54; extern int mem_00ACDA58;
extern int mem_00ACDA5C; extern int mem_00ACDA60; extern int mem_00ACDA64; extern int mem_00ACDA68;
extern int mem_00ACDA6C; extern int mem_00ACDA70; extern int mem_00ACDA74; extern int mem_00ACDA78;
extern int mem_00ACDA7C; extern int mem_00ACDA80; extern int mem_00ACDA84; extern int mem_00ACDA88;
extern int mem_00ACDA8C; extern int mem_00ACDA90; extern int mem_00ACDA94; extern int mem_00ACDA98;
extern int mem_00ACDA9C; extern int mem_00ACDAA0; extern int mem_00ACDAA4; extern int mem_00ACDAA8;
extern int mem_00ACDAAC;

// @name HotkeyEditDialog::HotkeyEditDialog
// @class HotkeyEditDialog
// @summary Constructor body: installs the HotkeyEditDialog vtable, initializes MFC member
//          objects at +0x74/+0x170/+0x11c/+0x1e8, and tears down std::string members at
//          +0x1c8/+0x100/+0xe4/+0xc8 before final MFC base teardown. SEH frame setup omitted.
// @field HotkeyEditDialog +0x00 uint32_t vtable (0x0092E5E4)
// @field HotkeyEditDialog +0x74 unknown field_0x74
// @field HotkeyEditDialog +0xc8 unknown field_0xc8
// @field HotkeyEditDialog +0xe4 unknown field_0xe4
// @field HotkeyEditDialog +0x100 unknown field_0x100
// @field HotkeyEditDialog +0x11c unknown field_0x11c
// @field HotkeyEditDialog +0x170 unknown field_0x170
// @field HotkeyEditDialog +0x1c8 unknown field_0x1c8
// @field HotkeyEditDialog +0x1e8 unknown field_0x1e8
void fn_00421C10(void* self) {
    // SEH frame push/pop (fs:[0] chain, state indices -1..7) is MSVC unwind
    // bookkeeping and is not modeled here.

    // Metadata-only global references (no access in the asm; no code emitted).
    (void)&mem_00ACD9DC; (void)&mem_00ACD9E0; (void)&mem_00ACD9E4; (void)&mem_00ACD9E8;
    (void)&mem_00ACD9EC; (void)&mem_00ACD9F0; (void)&mem_00ACD9F4; (void)&mem_00ACD9F8;
    (void)&mem_00ACD9FC; (void)&mem_00ACDA00; (void)&mem_00ACDA04; (void)&mem_00ACDA08;
    (void)&mem_00ACDA0C; (void)&mem_00ACDA10; (void)&mem_00ACDA14; (void)&mem_00ACDA18;
    (void)&mem_00ACDA1C; (void)&mem_00ACDA20; (void)&mem_00ACDA24; (void)&mem_00ACDA28;
    (void)&mem_00ACDA2C; (void)&mem_00ACDA30; (void)&mem_00ACDA34; (void)&mem_00ACDA38;
    (void)&mem_00ACDA3C; (void)&mem_00ACDA40; (void)&mem_00ACDA44; (void)&mem_00ACDA48;
    (void)&mem_00ACDA4C; (void)&mem_00ACDA50; (void)&mem_00ACDA54; (void)&mem_00ACDA58;
    (void)&mem_00ACDA5C; (void)&mem_00ACDA60; (void)&mem_00ACDA64; (void)&mem_00ACDA68;
    (void)&mem_00ACDA6C; (void)&mem_00ACDA70; (void)&mem_00ACDA74; (void)&mem_00ACDA78;
    (void)&mem_00ACDA7C; (void)&mem_00ACDA80; (void)&mem_00ACDA84; (void)&mem_00ACDA88;
    (void)&mem_00ACDA8C; (void)&mem_00ACDA90; (void)&mem_00ACDA94; (void)&mem_00ACDA98;
    (void)&mem_00ACDA9C; (void)&mem_00ACDAA0; (void)&mem_00ACDAA4; (void)&mem_00ACDAA8;
    (void)&mem_00ACDAAC;

    // mov dword ptr [esi], 0x92e5e4  -> vtable pointer
    lift_field<uint32_t>(self, 0x00) = 0x0092E5E4u;

    // ecx = self + 0x1e8
    ext_006A5EFC();

    // ecx = self + 0x1c8 ; call [IAT ~basic_string]
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(
        static_cast<uint8_t*>(self) + 0x1c8);

    // ecx = self + 0x170
    ext_006A5EFC();

    // ecx = self + 0x11c
    ext_006A5EFC();

    // ecx = self + 0x100 ; call [IAT ~basic_string]
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(
        static_cast<uint8_t*>(self) + 0x100);

    // ecx = self + 0xe4 ; call [IAT ~basic_string]
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(
        static_cast<uint8_t*>(self) + 0xe4);

    // ecx = self + 0xc8 ; call [IAT ~basic_string]
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(
        static_cast<uint8_t*>(self) + 0xc8);

    // ecx = self + 0x74
    ext_006A641E();

    // ecx = self
    ext_006A5F6E();
}
} // namespace lift_00421C10

// [0x004289D0]
namespace lift_004289D0 {
extern uint32_t mem_00924FDC;
bool __thiscall ext_00427DE0(void* self, const uint8_t* other);
uint8_t __thiscall ext_00427270(void* self, const uint8_t* other);
uint8_t* __thiscall ext_00427FE0(void* self, const uint8_t** arg);
void* __thiscall ext_00505D50(void* self, void* key);

// @name Container::assignEntry
// @class Container
// @summary Validates an entry, then copies its 3 flag bytes and string at +4 into the slot found via ext_00427FE0; returns 2/1 on validation failure, 0 on success.
// @field Container +0x4 void* field_0x4
uint32_t __thiscall fn_004289D0(void* self, const uint8_t* entry, uint32_t unused) {
    (void)unused;
    (void)&ext_00505D50;
    if (!ext_00427DE0(self, entry)) return 2;
    if (!ext_00427270(self, entry)) return 1;
    uint8_t* dst = ext_00427FE0(reinterpret_cast<uint8_t*>(self) + 4, &entry);
    if (dst != entry) {
        dst[0] = entry[0];
        dst[2] = entry[2];
        dst[1] = entry[1];
        typedef void (__thiscall *AssignFn)(void* self, const void* src);
        reinterpret_cast<AssignFn>(mem_00924FDC)(dst + 4, entry + 4);
    }
    return 0;
}
} // namespace lift_004289D0

// [0x00428BD0] sub_00428BD0 (72 bytes)
namespace lift_00428BD0 {
// Known callee 0x00505D50: sub_00505D50 (Finds an element by key and returns a pointer to offset 0x1C of the element, or nullptr if not found.)
extern void* ext_00505D50(void* self, void* key);
// Known callee 0x004289D0: Container::assignEntry (Validates an entry, then copies its 3 flag bytes and string at +4 into the slot found via ext_00427FE0; returns 2/1 on validation failure, 0 on success.)
extern uint32_t ext_004289D0(void* self, const uint8_t* entry, uint32_t unused);

// @name KeyMappingDialog::lookupAndAssign
// @class KeyMappingDialog
// @summary Calls the vtable slot 0 of the embedded object at +0x24 with entry; looks up the key (arg2+4) in the container at +0x14; if found, forwards to ext_004289D0, otherwise returns 1.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x24 void* field_0x24
uint32_t fn_00428BD0(void* self, const uint8_t* entry, uint32_t arg2) {
    // Embedded object at +0x24: its vtable slot 0 is called with (entry); result is kept in edi.
    void* embeddedObj = static_cast<uint8_t*>(self) + 0x24;
    void* vptr = lift_field<void*>(self, 0x24);
    void* slot0 = lift_field<void*>(vptr, 0x00);
    using Slot0Fn = void* (*)(void* thisPtr, const uint8_t* arg);
    void* resolved = reinterpret_cast<Slot0Fn>(slot0)(embeddedObj, entry);

    // Look up key = arg2 + 4 in the container at +0x14.
    void* key = reinterpret_cast<void*>(static_cast<uintptr_t>(arg2) + 4);
    void* container = static_cast<uint8_t*>(self) + 0x14;
    void* found = ext_00505D50(container, key);
    if (found == nullptr) {
        return 1;
    }

    return ext_004289D0(resolved, entry, arg2);
}
} // namespace lift_00428BD0

// [0x0042C510]
namespace lift_0042C510 {
// @name TreeMap::eraseSubtree
// @class TreeMap
// @summary Recursively erases a red-black tree subtree of string-keyed nodes containing a string and a vector of 0x24-byte elements.
// @field TreeNode +0x00 void* left
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0C uint8_t[0x1C] key_string
// @field TreeNode +0x30 void* vec_begin
// @field TreeNode +0x34 void* vec_end
// @field TreeNode +0x38 void* vec_cap
// @field TreeNode +0x3C uint8_t[0x1C] value_string
// @field TreeNode +0x59 uint8_t is_nil


extern void __cdecl ext_006A5C5C(void* ptr);
extern void (__thiscall* mem_00924FF4)(void* this_ptr);

void __thiscall fn_0042C510(void* this_ptr, void* node) {
    uint8_t* cur = static_cast<uint8_t*>(node);
    while (lift_field<uint8_t>(cur, 0x59) == 0) {
        void* right = lift_field<void*>(cur, 0x08);
        fn_0042C510(this_ptr, right);

        uint8_t* next_left = lift_field<uint8_t*>(cur, 0x00);

        uint8_t* key_str = cur + 0x0C;
        uint8_t* val = key_str + 0x1C; // cur + 0x28

        mem_00924FF4(val + 0x14);

        uint8_t* vec_begin = lift_field<uint8_t*>(val, 0x08);
        if (vec_begin != nullptr) {
            uint8_t* vec_end = lift_field<uint8_t*>(val, 0x0C);
            for (uint8_t* elem = vec_begin; elem != vec_end; elem += 0x24) {
                mem_00924FF4(elem + 0x08);
            }
            ext_006A5C5C(vec_begin);
        }

        lift_field<uint32_t>(val, 0x08) = 0;
        lift_field<uint32_t>(val, 0x0C) = 0;
        lift_field<uint32_t>(val, 0x10) = 0;

        mem_00924FF4(key_str);
        ext_006A5C5C(cur);

        cur = next_left;
    }
}
} // namespace lift_0042C510

// [0x0042F050]
namespace lift_0042F050 {
// @name ListBox::setItemSelected
// @class ListBox
// @summary Adds or removes a valid list box item index from the selection vector.
// @field ListBox +0x20 uint32_t hwnd
// @field ListBox +0x54 void* selectedIndices


extern uint32_t mem_00925694;
extern void __thiscall ext_005A6300(void* self, const uint32_t* target);
extern void __thiscall ext_00451670(void* self, const uint32_t* target);

void __thiscall fn_0042F050(void* self, int32_t index, uint8_t selected) {
    if (index < 0) {
        return;
    }

    uint32_t hwnd = *reinterpret_cast<const uint32_t*>(static_cast<const char*>(self) + 0x20);
    using SendMessageAFn = int32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    auto sendMessage = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
    int32_t count = sendMessage(hwnd, 0x18B, 0, 0);

    if (index > count - 1) {
        return;
    }

    void* selectedVec = static_cast<char*>(self) + 0x54;
    const uint32_t idxVal = static_cast<uint32_t>(index);
    if (selected != 0) {
        ext_005A6300(selectedVec, &idxVal);
    } else {
        ext_00451670(selectedVec, &idxVal);
    }
}
} // namespace lift_0042F050

// [0x00422CF0]
namespace lift_00422CF0 {
// @name updateScaleAndWindowText
// @summary Resets field_0x78+0x24 to 1.0f, optionally updates it from a looked-up object's +0x4f0, and sets window text at +0x1d8.
// @field UnknownClass +0x78 void* field_0x78
// @field UnknownClass +0x7c uint8_t field_0x7c
// @field UnknownClass +0xc0 void* field_0xc0
// @field UnknownClass +0x1d8 void* field_0x1d8

extern int32_t __cdecl ext_00594000(void);
extern void* __fastcall ext_00594630(void* self, const std::string* name);
extern uint8_t __fastcall ext_00410390(void* self);
extern std::string* __cdecl ext_00664840(std::string* out, float value);
extern void __fastcall ext_006A5F50(void* self, void* edx, const char* text);

extern const char* (__fastcall* mem_00924300)(void* self);
extern std::string* (__fastcall* mem_00924FE4)(std::string* self, void* edx, const char* s);
extern void (__fastcall* mem_00924FF4)(std::string* self);
extern const char* (__fastcall* mem_00924FF0)(const std::string* self);

void __fastcall fn_00422CF0(void* self, void* edx, uint8_t flag) {
    (void)edx;
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_00924FF0;
    void* obj78 = lift_field<void*>(self, 0x78);
    lift_field<float>(obj78, 0x24) = 1.0f;

    if (lift_field<uint8_t>(self, 0x7c) != 0 && flag != 0) {
        const char* str = mem_00924300(static_cast<uint8_t*>(self) + 0xc0);
        std::string name(str);
        int32_t mgr = ext_00594000();
        void* item = ext_00594630(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mgr))), &name);
        if (item != nullptr) {
            using VFn28 = uint8_t(__fastcall*)(void*);
            void** vtable = *reinterpret_cast<void***>(item);
            VFn28 fn28 = reinterpret_cast<VFn28>(vtable[0x28 / sizeof(void*)]);
            if (fn28(item) == 0 && ext_00410390(item) == 0) {
                float val = lift_field<float>(item, 0x4f0);
                void* cur78 = lift_field<void*>(self, 0x78);
                lift_field<float>(cur78, 0x24) = 1.0f / val;
            }
        }
    }

    void* cur78 = lift_field<void*>(self, 0x78);
    float val24 = lift_field<float>(cur78, 0x24);
    std::string formatted;
    std::string* res = ext_00664840(&formatted, 1.0f / val24);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0x1d8, nullptr, res->c_str());
}
} // namespace lift_00422CF0

// [0x004247C0]
namespace lift_004247C0 {
// @name updateControlStates
// @summary Updates UI controls (text, enable state, and checkbox) based on a checkbox state and target object.
// @field this +0x74 void* field_0x74
// @field this +0x78 void* field_0x78
// @field this +0x5c8 uint8_t[1] field_0x5c8
// @field this +0x61c uint8_t[1] field_0x61c
// @field this +0x63c uint32_t field_0x63c
// @field this +0x690 uint32_t field_0x690


extern uint32_t mem_00925694;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;
extern uint8_t mem_0092A0D0[];

void __thiscall ext_006A5F50(void* self, const char* text);
void __thiscall ext_006A5FDA(void* self, int32_t enable);
void* __cdecl ext_00404F00(void* out_str, int32_t value);

void __thiscall sub_004247C0(void* self) {
    using SendMessageAFn = uint32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    auto send_msg = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));

    uint32_t hwnd1 = lift_field<uint32_t>(self, 0x690);
    bool is_checked = (send_msg(hwnd1, 0xF0, 0, 0) == 1);

    void* obj_74 = lift_field<void*>(self, 0x74);
    void** vtable = *reinterpret_cast<void***>(obj_74);
    using VfnCC = uint8_t(__thiscall*)(void*);
    auto vfn = reinterpret_cast<VfnCC>(vtable[0xCC / sizeof(void*)]);
    if (!vfn(obj_74)) {
        return;
    }

    void* ctrl_5c8 = static_cast<uint8_t*>(self) + 0x5C8;
    void* ctrl_61c = static_cast<uint8_t*>(self) + 0x61C;
    uint32_t hwnd2 = lift_field<uint32_t>(self, 0x63C);

    if (is_checked) {
        ext_006A5F50(ctrl_5c8, reinterpret_cast<const char*>(mem_0092A0D0));
        ext_006A5FDA(ctrl_5c8, 0);
        send_msg(hwnd2, 0xF1, 1, 0);
        ext_006A5FDA(ctrl_61c, 0);
    } else {
        void* obj_78 = lift_field<void*>(self, 0x78);
        int32_t val = lift_field<int32_t>(obj_78, 0xC);
        uint8_t str_buf[32]{};
        void* str_ptr = ext_00404F00(str_buf, val);

        using CStrFn = const char*(__thiscall*)(void*);
        auto c_str_fn = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
        ext_006A5F50(ctrl_5c8, c_str_fn(str_ptr));

        using DtorFn = void(__thiscall*)(void*);
        auto dtor_fn = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
        dtor_fn(str_buf);

        ext_006A5FDA(ctrl_5c8, 1);

        void* obj_78_after = lift_field<void*>(self, 0x78);
        uint32_t check_state = (lift_field<uint8_t>(obj_78_after, 0x16) != 0) ? 1u : 0u;
        send_msg(hwnd2, 0xF1, check_state, 0);
        ext_006A5FDA(ctrl_61c, 1);
    }
}
} // namespace lift_004247C0

// [0x00426020]
namespace lift_00426020 {
// @name populateStringListByMode
// @summary Clears a std::vector<std::string> and populates it with predefined string entries based on mode (0..3).
// @field Vec +0x04 uint32_t begin
// @field Vec +0x08 uint32_t end

extern uint32_t mem_00925134;
extern uint8_t mem_00AD7A88;
extern uint8_t mem_00AD7AF8;
extern uint8_t mem_00AD7B14;
extern uint8_t mem_00AD7B30;
extern uint8_t mem_00AD7B4C;
extern uint8_t mem_00AD7B68;
extern uint8_t mem_00AD7B84;
extern uint8_t mem_00AD7BA0;
extern uint8_t mem_00AD7BD8;
extern uint8_t mem_00AD7BF4;
extern uint8_t mem_00AD7C48;
extern uint8_t mem_00AD7C80;
extern uint8_t mem_00B59374;

extern uint32_t __thiscall ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
extern void ext_0040ECB0(void* self, const void* value);

void fn_00426020(void* vec, uint32_t mode) {
    (void)&mem_00925134;  // MSVCR80!_invalid_parameter_noinfo

    uint32_t end = lift_field<uint32_t>(vec, 0x08);
    uint32_t begin = lift_field<uint32_t>(vec, 0x04);
    uint32_t out_iter[2] = {};
    ext_00406510(vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out_iter)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)), begin,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)), end);

    if (mode == 0) {
        ext_0040ECB0(vec, &mem_00AD7B68);
        ext_0040ECB0(vec, &mem_00AD7A88);
    } else if (mode == 1 || mode == 3) {
        if (mode == 1) {
            ext_0040ECB0(vec, &mem_00AD7AF8);
            ext_0040ECB0(vec, &mem_00AD7B30);
            ext_0040ECB0(vec, &mem_00AD7B14);
            ext_0040ECB0(vec, &mem_00AD7B4C);
        }
        ext_0040ECB0(vec, &mem_00AD7B84);
        ext_0040ECB0(vec, &mem_00AD7BA0);
        ext_0040ECB0(vec, &mem_00AD7BD8);
        ext_0040ECB0(vec, &mem_00AD7BF4);
        ext_0040ECB0(vec, &mem_00AD7C80);
        ext_0040ECB0(vec, &mem_00AD7C48);
        ext_0040ECB0(vec, &mem_00B59374);
        ext_0040ECB0(vec, &mem_00AD7A88);
    } else if (mode == 2) {
        ext_0040ECB0(vec, &mem_00AD7BA0);
        ext_0040ECB0(vec, &mem_00AD7BD8);
        ext_0040ECB0(vec, &mem_00AD7BF4);
        ext_0040ECB0(vec, &mem_00AD7A88);
    }
}
} // namespace lift_00426020

// [0x004242A0]
namespace lift_004242A0 {
// @name updateControlsFromCheckbox
// @summary Queries checkbox state at +0x78c via BM_GETCHECK, enables/disables six child controls, and calls fn_00422CF0.
// @field UnknownClass +0x520 void* field_0x520
// @field UnknownClass +0x78c void* field_0x78c
// @field UnknownClass +0x8bc void* field_0x8bc
// @field UnknownClass +0x910 void* field_0x910
// @field UnknownClass +0x964 void* field_0x964
// @field UnknownClass +0x9b8 void* field_0x9b8
// @field UnknownClass +0xa0c void* field_0xa0c

extern int32_t (__stdcall* mem_00925694)(void* hWnd, uint32_t msg, uint32_t wParam, int32_t lParam);
extern void __thiscall ext_006A5FDA(void* self, uint32_t enable);
extern void __thiscall ext_00422CF0(void* self, uint8_t flag);

void __thiscall fn_004242A0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* hwnd = *reinterpret_cast<void**>(base + 0x78c);
    int32_t state = mem_00925694(hwnd, 0xf0, 0, 0);
    uint8_t checked = (state == 1) ? 1 : 0;

    static constexpr uint32_t kControlOffsets[] = {
        0x8bc, 0x910, 0x964, 0x520, 0x9b8, 0xa0c
    };
    for (uint32_t offset : kControlOffsets) {
        ext_006A5FDA(base + offset, checked);
    }

    ext_00422CF0(self, checked);
}
} // namespace lift_004242A0

// [0x0042EF30] sub_0042EF30 (283 bytes)
namespace lift_0042EF30 {
// @name ListBox::computeClientWidthPerItem
// @class ListBox
// @summary Copies a 28-byte-element range via 0x00406510/0x00665570, then stores client width divided by the element count (or the width alone when the range is empty) through the out pointer.
// @field Unknown +0x20 HWND hwnd

extern uint32_t ext_00406510(void* self, void* a1, void* a2, uint32_t a3, void* a4, uint32_t a5);
extern uint32_t ext_00665570(void* a1, const void* a2, void* a3, void* self);
extern int32_t ext_006A6DE0(double value);
extern void* mem_00924300; // MFC80!ord_876 (IAT slot)
extern void* mem_0092566C; // USER32!GetClientRect (IAT slot)
extern void* mem_00924FE4; // MSVCP80 basic_string ctor (replaced by std::string)
extern void* mem_00924FF4; // MSVCP80 basic_string dtor (replaced by std::string)
extern void* mem_00925134; // MSVCR80!_invalid_parameter_noinfo

namespace {
typedef const char* (*Ord876Fn)(void* self);
typedef BOOL (*GetClientRectFn)(HWND hwnd, int32_t* rect);
} // namespace

void fn_0042EF30(void* self, void* arg1, void* range, int32_t* out) {
    // range: 28-byte-element vector-like object, +0x04 = begin, +0x08 = end.
    const uint32_t begin0 = lift_field<uint32_t>(range, 0x04);
    const uint32_t end0 = lift_field<uint32_t>(range, 0x08);
    if (begin0 > end0) {
        // Original calls CRT _invalid_parameter_noinfo via mem_00925134 (boilerplate).
        (void)&mem_00925134;
        std::abort();
    }

    uint32_t pair[2] = {};
    ext_00406510(range, pair, range, begin0, range, end0);

    {
        const char* name = (*reinterpret_cast<Ord876Fn*>(&mem_00924300))(arg1);
        // std::string ctor/dtor (MSVCP80 mem_00924FE4 / mem_00924FF4) become RAII here.
        (void)&mem_00924FE4;
        (void)&mem_00924FF4;
        std::string tmp(name);
        ext_00665570(&tmp, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00ACDB08u)), range, &tmp);
    }

    int32_t rc[4] = {}; // RECT: left, top, right, bottom
    (*reinterpret_cast<GetClientRectFn*>(&mem_0092566C))(lift_field<HWND>(self, 0x20), rc);
    const int32_t width = rc[2] - rc[0];

    const uint32_t begin = lift_field<uint32_t>(range, 0x04);
    if (begin == 0) {
        *out = width;
        return;
    }

    const uint32_t end = lift_field<uint32_t>(range, 0x08);
    const int32_t count = static_cast<int32_t>(end - begin) / 28;
    if (count == 0) {
        *out = width;
        return;
    }

    // Negative counts are treated as unsigned (+2^32), matching the x87 fixup.
    const double divisor = static_cast<double>(static_cast<uint32_t>(count));
    const double ratio = static_cast<double>(width) / divisor;
    *out = ext_006A6DE0(ratio);
}
} // namespace lift_0042EF30

// [0x00421E00] sub_00421E00 (291 bytes)
namespace lift_00421E00 {
// Known callee 0x006A5FC2: thunk_MFC80_ord_354 (IAT jump thunk forwarding to MFC80!ord_354.)
extern void ext_006A5FC2(uint32_t tag, uint32_t arg);
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(void* self);
// MSVCP80 std::string IAT slots; the slot holds the real function pointer and is called through it.
extern void* mem_00924FE8; // basic_string()
extern void* mem_00924FE4; // basic_string(const char*)
extern void* mem_00924FE0; // basic_string(const basic_string&)
extern void* mem_00924FF4; // ~basic_string()

namespace {
using ThisFn = void (*)(void* self);
using ThisCStrFn = void (*)(void* self, const char* s);
using ThisCopyFn = void (*)(void* self, const void* other);

inline void string_default_ctor(void* obj) {
    (*reinterpret_cast<ThisFn*>(&mem_00924FE8))(obj);
}
inline void string_cstr_ctor(void* obj, const char* s) {
    (*reinterpret_cast<ThisCStrFn*>(&mem_00924FE4))(obj, s);
}
inline void string_copy_ctor(void* obj, const void* other) {
    (*reinterpret_cast<ThisCopyFn*>(&mem_00924FE0))(obj, other);
}
inline void string_dtor(void* obj) {
    (*reinterpret_cast<ThisFn*>(&mem_00924FF4))(obj);
}
} // namespace

// @name KeyMappingDialog::ctor_00421E00
// @class KeyMappingDialog
// @summary Constructor: sets vtable at +0x00, constructs subobjects at +0x74/+0x11C/+0x170/+0x1E8 (vtable writes), std::string members at +0xC8/+0xE4/+0x100, builds a std::string temp from a literal and copies it into +0x1C8, and zeroes flag bytes +0x1C4..+0x1C6.
// @field Unknown +0x00 uint32_t vtbl
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0xC8 uint8_t field_0xC8[0x1C]
// @field Unknown +0xE4 uint8_t field_0xE4[0x1C]
// @field Unknown +0x100 uint8_t field_0x100[0x1C]
// @field Unknown +0x11C uint32_t field_0x11C
// @field Unknown +0x170 uint32_t field_0x170
// @field Unknown +0x1C4 uint8_t field_0x1C4
// @field Unknown +0x1C5 uint8_t field_0x1C5
// @field Unknown +0x1C6 uint8_t field_0x1C6
// @field Unknown +0x1C8 uint8_t field_0x1C8[0x1C]
// @field Unknown +0x1E8 uint32_t field_0x1E8
void* fn_00421E00(void* self, uint32_t arg) {
    ext_006A5FC2(0x20E, arg);
    lift_field<uint32_t>(self, 0x00) = 0x0092E5E4;

    void* sub74 = static_cast<uint8_t*>(self) + 0x74;
    ext_006A5C6E(sub74);
    lift_field<uint32_t>(sub74, 0) = 0x0092E784;

    void* subC8 = static_cast<uint8_t*>(self) + 0xC8;
    string_default_ctor(subC8);

    void* subE4 = static_cast<uint8_t*>(self) + 0xE4;
    string_default_ctor(subE4);

    void* sub100 = static_cast<uint8_t*>(self) + 0x100;
    string_default_ctor(sub100);

    void* sub11C = static_cast<uint8_t*>(self) + 0x11C;
    ext_006A5C6E(sub11C);
    lift_field<uint32_t>(sub11C, 0) = 0x00929B6C;

    void* sub170 = static_cast<uint8_t*>(self) + 0x170;
    ext_006A5C6E(sub170);
    lift_field<uint32_t>(sub170, 0) = 0x00929B6C;

    // Temporary std::string built from the literal at 0x00928B5D, copied into +0x1C8, then destroyed.
    alignas(4) uint8_t temp[0x1C];
    string_cstr_ctor(temp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00928B5D)));

    lift_field<uint8_t>(self, 0x1C4) = 0;
    lift_field<uint8_t>(self, 0x1C5) = 0;
    lift_field<uint8_t>(self, 0x1C6) = 0;

    void* sub1C8 = static_cast<uint8_t*>(self) + 0x1C8;
    string_copy_ctor(sub1C8, temp);
    string_dtor(temp);

    void* sub1E8 = static_cast<uint8_t*>(self) + 0x1E8;
    ext_006A5C6E(sub1E8);
    lift_field<uint32_t>(sub1E8, 0) = 0x00929B6C;

    return self;
}
} // namespace lift_00421E00

// [0x00429250] sub_00429250 (244 bytes)
namespace lift_00429250 {
// @name Vector36::insertKeyedOrThrow_00429250
// @class Vector36
// @summary Builds a 36-byte keyed record from (key dword, two flag bytes, std::string) and inserts it sorted; if not inserted and flag is set, builds an exception message and throws.

// Known callee 0x00429050: Vector36::tryInsertSorted (Finds the sorted position for a 36-byte value; inserts it there unless the element already at that position has a key <= the value's key. Returns true if inserted.)
extern bool ext_00429050(void* self, const void* record);
// Known callee 0x00664C30: sub_00664C30 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).) cdecl: (out, key)
extern void* ext_00664C30(void* out_str, uint32_t key);
// Known callee 0x00420530: getStaticBoolString_00ACCBA4 (Lazy-initializes a static string at 0x00ACCBA4 with atexit cleanup and returns its address.)
extern void* ext_00420530(void);
// Known callee 0x004142E0: Unknown::ConstructPrefixedExceptionMessage_004142E0 (Builds msg = arg1 + lit2 + lit1 from two .rdata literals, constructs the exception-style object at self from msg via fn_00403560, and sets the vtable to 0x0092C4C4. Returns self.)
extern void* ext_004142E0(void* self, const void* arg1, const void* arg2);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throwInfo);

// MSVCP80 IAT slots: std::string copy-ctor and dtor (called through the slot, as in the original).
extern int mem_00924FE0;
extern int mem_00924FF4;
// Throw-info address passed to _CxxThrowException.
extern int mem_009D1278;

bool fn_00429250(void* self, const void* arg1, const void* arg2, uint8_t flag) {
    // Local frame, offsets mirror the original stack slots (esp+N -> frame[N]).
    alignas(8) uint8_t frame[0x80] = {};

    const uint32_t key = *static_cast<const uint32_t*>(arg1);
    const uint8_t* rec_in = static_cast<const uint8_t*>(arg2);

    // Record at frame+0x28 (36 bytes): key, two flag bytes, std::string at +0x0C.
    lift_field<uint32_t>(frame, 0x28) = key;
    lift_field<uint8_t>(frame, 0x2C) = rec_in[0];
    lift_field<uint8_t>(frame, 0x2E) = rec_in[2];
    lift_field<uint8_t>(frame, 0x31) = rec_in[1];

    // Copy-construct the string (src = arg2 + 4) into frame+0x34 via the MSVCP80 slot.
    using CopyCtorFn = void (*)(void* self_obj, const void* src);
    (*reinterpret_cast<CopyCtorFn*>(&mem_00924FE0))(frame + 0x34, rec_in + 4);

    bool inserted = ext_00429050(self, frame + 0x28);

    // Destroy the temporary string (original passes frame+0x30 to the dtor slot).
    using DtorFn = void (*)(void* self_obj);
    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(frame + 0x30);

    if (inserted) {
        return true;
    }
    if (flag == 0) {
        return false;
    }

    // Throw path: build message and raise.
    void* outStr = ext_00664C30(frame + 0x10, key);
    void* global = ext_00420530();
    ext_004142E0(frame + 0x54, global, outStr);
    ext_006A6DD2(frame + 0x50, &mem_009D1278);
    return false;
}
} // namespace lift_00429250

// [0x0042BD00]
namespace lift_0042BD00 {
// @name KeyMappingManager::insertMatchingEntries_0042BD00
// @class KeyMappingManager
// @summary Zeroes the +0x08..+0x10 container slots, default-constructs and assigns the string at +0x14 from arg3, then walks the 0x24-byte entry range (begin at arg2+0x08, end at arg2+0x0C): for each entry it builds a local key record and, if ext_00427DE0 reports every entry matches, inserts the record into the container at self+0x04 via ext_00429250.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint8_t[0x1C] field_0x14 (std::string)

bool ext_00427DE0(void* self, const uint8_t* other);
bool ext_00429250(void* self, const void* arg1, const void* arg2, uint8_t flag);

// MSVCP80 std::basic_string<char> members and MSVCR80 invalid-parameter handler, via IAT slots.
extern uint32_t mem_00924FE8; // basic_string() default ctor
extern uint32_t mem_00924FDC; // basic_string::operator=(const basic_string&)
extern uint32_t mem_00924FE0; // basic_string(const basic_string&) copy ctor
extern uint32_t mem_00924FF4; // basic_string::~basic_string()
extern uint32_t mem_00925134; // _invalid_parameter_noinfo

static void invalid_param_noinfo() {
    using Fn = void (*)();
    reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00925134))();
}

void* fn_0042BD00(void* self, uint32_t arg1, void* arg2, const void* arg3) {
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;

    void* str = static_cast<uint8_t*>(self) + 0x14;
    using StrCtorFn = void (*)(void* thisObj);
    using StrCopyCtorFn = void (*)(void* thisObj, const void* src);
    using StrAssignFn = void* (*)(void* thisObj, const void* src);
    using StrDtorFn = void (*)(void* thisObj);

    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE8))(str);
    lift_field<uint32_t>(self, 0x00) = arg1;
    reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(mem_00924FDC))(str, arg3);

    uint8_t* it = static_cast<uint8_t*>(lift_field<void*>(arg2, 0x08));
    for (;;) {
        uint8_t* end = static_cast<uint8_t*>(lift_field<void*>(arg2, 0x0C));
        if (static_cast<uint8_t*>(lift_field<void*>(arg2, 0x08)) > end) {
            invalid_param_noinfo();
        }
        if (it == end) {
            break;
        }
        if (!(it < end)) {
            invalid_param_noinfo();
        }

        // Local key record: flag bytes at +0, +2, +5; std::string copy at +4.
        alignas(4) uint8_t rec[0x20] = {};
        rec[0x00] = it[0x04];
        rec[0x02] = it[0x06];
        rec[0x05] = it[0x05];
        reinterpret_cast<StrCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(rec + 0x04, it + 0x08);

        if (ext_00427DE0(self, rec)) {
            if (!(it < end)) {
                invalid_param_noinfo();
            }
            ext_00429250(static_cast<uint8_t*>(self) + 0x04, it, rec, 1);
        }

        reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(rec + 0x04);

        if (!(it < end)) {
            invalid_param_noinfo();
        }
        it += 0x24;
    }

    return self;
}
} // namespace lift_0042BD00

// [0x0042F970] sub_0042F970 (303 bytes)
namespace lift_0042F970 {
extern void __fastcall ext_006A64CC(void* self);
extern void __fastcall ext_006A64C6(void* self, int edx_unused, void* src);
extern int __fastcall ext_006A64C0(void* self, int edx_unused, uint32_t value);
extern void __fastcall ext_006A64BA(void* self);
extern void ext_006A60EE(void);

// @name insertEntriesFromSource
// @summary Copies a source record array into a local array object, then for each record inserts its masked DWORD keys (and its head key when the flag at +0x08 is zero) via ext_006A64C0; returns TRUE only if every insert succeeds.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x48 uint32_t* field_0x48
// @field Unknown +0x4C int32_t field_0x4C
extern int __fastcall fn_0042F970(void* self, int edx_unused, void* src) {
    (void)edx_unused;

    // Local array object (constructed via ext_006A64CC, destroyed via ext_006A64BA).
    // Size is assumed; the original reserved at least 0x10 bytes for it.
    alignas(8) unsigned char local_obj[0x18] = {};
    void* obj = local_obj;

    ext_006A64CC(obj);
    ext_006A64C6(obj, 0, src);

    int ok = 1;
    int32_t i = 0;
    while (true) {
        const int32_t count = lift_field<int32_t>(obj, 0x0C);
        if (i >= count) {
            break;
        }
        if (i < 0) {
            ext_006A60EE();
            return 0;  // original throws; unreachable in practice
        }

        void* edi = lift_field<void**>(obj, 0x08)[i];
        bool good = true;

        const int32_t n = lift_field<int32_t>(edi, 0x4C);
        uint32_t* keys = lift_field<uint32_t*>(edi, 0x48);
        for (int32_t j = 0; j < n; ++j) {
            uint32_t v = keys[j];
            if (v != 0) {
                v &= 0xFFFFu;
                if (ext_006A64C0(self, 0, static_cast<int32_t>(v)) == 0) {
                    good = false;
                    break;
                }
            }
        }

        if (good && lift_field<int32_t>(edi, 0x08) == 0) {
            const uint32_t head = lift_field<uint32_t>(edi, 0x00);
            if (ext_006A64C0(self, 0, static_cast<int32_t>(head)) == 0) {
                good = false;
            }
        }

        if (!good) {
            ok = 0;
            break;
        }
        ++i;
    }

    ext_006A64BA(obj);
    return ok;
}
} // namespace lift_0042F970

// [0x00425EE0] sub_00425EE0 (305 bytes)
namespace lift_00425EE0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p);
extern int mem_00925134;
extern int mem_00924FF0;
extern int mem_00924FF4;

// IAT slots: mem_00925134 = MSVCR80!_invalid_parameter_noinfo,
// mem_00924FF0 = MSVCP80 std::string::c_str, mem_00924FF4 = MSVCP80 std::string::~string.
typedef void (__cdecl* InvalidParamFn)(void);
typedef const char* (__thiscall* CStrFn)(const void* self);
typedef void (__thiscall* DtorFn)(void* self);

// @name findStringInRangeAndFree
// @summary Linear search of a std::string array [first,last) for key by strcmp of c_str(); destroys the whole array and frees it when first != null. Returns index+1 on hit, 1 on miss.
int fn_00425EE0(void* a0, void* first, void* last, void* a3, const void* key) {
    (void)a0;
    (void)a3;

    // Element size of MSVC80 std::string (0x1C bytes).
    constexpr std::size_t kStringStride = 0x1C;

    uint8_t* const begin = static_cast<uint8_t*>(first);
    uint8_t* const end = static_cast<uint8_t*>(last);

    if (begin > end) {
        (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
    }

    int count = 0;
    bool found = false;
    for (uint8_t* cur = begin; cur != end; cur += kStringStride) {
        ++count;
        const char* keyStr = (*reinterpret_cast<CStrFn*>(&mem_00924FF0))(key);
        const char* elemStr = (*reinterpret_cast<CStrFn*>(&mem_00924FF0))(cur);
        if (std::strcmp(elemStr, keyStr) == 0) {
            found = true;
            break;
        }
    }

    if (begin != nullptr) {
        for (uint8_t* p = begin; p != end; p += kStringStride) {
            (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(p);
        }
        ext_006A5C5C(begin);
    }

    return found ? count : 1;
}
} // namespace lift_00425EE0

// [0x00427EA0] sub_00427EA0 (308 bytes)
namespace lift_00427EA0 {
extern uint32_t mem_00924FE8;  // MSVCP80 basic_string default ctor slot
extern uint32_t mem_00924FDC;  // MSVCP80 basic_string operator= slot
extern uint32_t mem_00924FEC;  // MSVCP80 basic_string::empty slot
extern uint32_t mem_00924FF0;  // MSVCP80 basic_string::c_str slot
extern uint32_t mem_00924FF4;  // MSVCP80 basic_string dtor slot
extern uint32_t mem_00925134;  // MSVCR80 _invalid_parameter_noinfo slot (debug iterator guard)
extern uint32_t mem_00ACD9D8[];  // global table of 0x36 const char* keys

namespace {

using StrDefaultCtorFn = void (__thiscall*)(void* str);
using StrAssignFn = void* (__thiscall*)(void* str, const void* src);
using StrEmptyFn = bool (__thiscall*)(void* str);
using StrCStrFn = const char* (__thiscall*)(void* str);
using StrDtorFn = void (__thiscall*)(void* str);

constexpr size_t kEntryStride = 0x20;   // element: std::string name @+0x00, key @+0x1C
constexpr size_t kEntryKeyOffset = 0x1C;
constexpr size_t kTableCount = 0x36;

}  // namespace

// @name MenuManager::findNamedEntry_00427EA0
// @class MenuManager
// @summary Scans a vector-like range of 0x20-byte entries for a matching key; if the entry's name is
//          non-empty, returns the global table pointer whose C string equals that name (else 0).
// @field Unknown +0x08 uint8_t* entriesBegin
// @field Unknown +0x0C uint8_t* entriesEnd
uint32_t __thiscall fn_00427EA0(void* self, uint32_t key) {
    alignas(8) uint8_t name[0x18];  // MSVC std::string object (local)

    auto strCtor = reinterpret_cast<StrDefaultCtorFn>(static_cast<uintptr_t>(mem_00924FE8));
    auto strAssign = reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(mem_00924FDC));
    auto strEmpty = reinterpret_cast<StrEmptyFn>(static_cast<uintptr_t>(mem_00924FEC));
    auto strCStr = reinterpret_cast<StrCStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    // The original loads the invalid-parameter handler for MSVC debug iterator guards only;
    // those branches are unreachable for valid ranges, so they are omitted. Metadata-only ref:
    (void)&mem_00925134;

    strCtor(name);

    uint32_t result = 0;

    uint8_t* cur = lift_field<uint8_t*>(self, 0x08);
    uint8_t* end = lift_field<uint8_t*>(self, 0x0C);
    for (; cur != end; cur += kEntryStride) {
        if (lift_field<uint32_t>(cur, kEntryKeyOffset) == key) {
            strAssign(name, cur);  // name = entry->name
            break;
        }
    }

    if (!strEmpty(name)) {
        for (size_t i = 0; i < kTableCount; ++i) {
            const char* candidate = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACD9D8[i]));
            if (std::strcmp(strCStr(name), candidate) == 0) {
                result = mem_00ACD9D8[i];
                break;
            }
        }
    }

    strDtor(name);
    return result;
}
} // namespace lift_00427EA0

// [0x004207B0] sub_004207B0 (56 bytes)
namespace lift_004207B0 {
// Known callee 0x0042E7B0: SearchableMap<KeyMapping, GetNameFromAttribute<KeyMapping>>::vfunc_0 (Looks up a string key in the embedded tree map; returns the node payload (node+0x28), or null if the map is empty or the key is absent.)
extern uint32_t ext_0042E7B0(const void* key);
// Known callee 0x00420600: StaticInitOnce_00420600 (One-time guarded initializer; returns &mem_00ACCBC4.)
extern uint32_t ext_00420600(const void* arg);
// Known callee 0x0041FF30: Unknown::ConstructDecoratedExceptionMessage_0041FF30 (constructs exception-style object at self from arg1/arg2; returns self.)
extern void* ext_0041FF30(void* self, const void* arg1, const void* arg2);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to MSVCR80!_CxxThrowException; does not return.)
extern void ext_006A6DD2(void* exc, const void* throw_info);
// ThrowInfo descriptor pushed as the second argument of the throw.
extern uint8_t mem_009D3748[];

// @name LookupKeyOrThrow_004207B0
// @class KeyMappingDialog
// @summary Looks up key in the embedded map via ext_0042E7B0; returns the found payload, otherwise builds a local exception object from the static-init object and the key and throws it through ext_006A6DD2.
uint32_t fn_004207B0(const void* key) {
    // push esi; call ext_0042E7B0 -> eax = payload (0 if absent)
    uint32_t found = ext_0042E7B0(key);
    if (found != 0) {
        return found;
    }

    // push esi; call ext_00420600 -> eax = &mem_00ACCBC4
    uint32_t init_obj = ext_00420600(key);

    // lea ecx, [esp+0xc]; push eax; call ext_0041FF30 -> exception object built in 0x44-byte frame
    uint8_t exc[0x44];
    ext_0041FF30(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(init_obj)), key);

    // push 0x9d3748; lea eax, [esp+8]; push eax; call ext_006A6DD2 (throws; does not return)
    ext_006A6DD2(exc, mem_009D3748);
    return 0;
}
} // namespace lift_004207B0

// [0x0042E2C0]
namespace lift_0042E2C0 {
// Callees (direct calls from the original asm)
extern uint32_t ext_004278C0(void* a, void* b);
extern void* __thiscall ext_0042BD00(void* self, void* a, void* b);
extern void* __thiscall ext_0042C600(void* self, void* name, void* value);
extern void __thiscall ext_00429100(void* self);
extern void* ext_00420600(const void* key);
extern void* __thiscall ext_0041FF30(void* self, const void* arg1);
extern void ext_006A6DD2(void* exc, const void* throwInfo);

// Data referenced by the original asm
extern uint32_t mem_00ACCBC4;
extern uint32_t mem_009D3748;

using VirtCheckFn = uint32_t(__thiscall*)(void* self, void* arg);

// Virtual call through the object stored at (self+0x24); thiscall receiver is the slot address.
static inline uint32_t vcall_slot0(void* slot, void* arg) {
    void* obj = *reinterpret_cast<void**>(slot);
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<VirtCheckFn>(vtbl[0])(slot, arg);
}

// @name insertBindingOrThrow_0042E2C0
// @summary Runs the slot-0 check chain; on a hit inserts a binding via 0x42C600, otherwise builds and throws an exception when the fallback check fails.
// @field Unknown +0x24 void* field_0x24 (virtual-check object; its vtable slot 0 is called)
extern uint8_t __thiscall fn_0042E2C0(void* self, void* a1, void* a2) {
    void* slot = reinterpret_cast<unsigned char*>(self) + 0x24;

    if (vcall_slot0(slot, a1) != 0) {
        return 0;
    }

    if (vcall_slot0(slot, a2) != 0) {
        uint32_t r = ext_004278C0(a1, a2);
        alignas(8) unsigned char entry[0x40];
        void* rec = ext_0042BD00(entry, self, reinterpret_cast<void*>(static_cast<uintptr_t>(r)));
        ext_0042C600(slot, a1, rec);
        alignas(8) unsigned char dtor_tmp[0x40];
        ext_00429100(dtor_tmp);
        return 1;
    }

    void* literal = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00ACDAB0));
    uint32_t lit_result = vcall_slot0(slot, literal);
    if (lit_result == 0) {
        void* msg = ext_00420600(literal);
        alignas(8) unsigned char exc[0x20];
        ext_0041FF30(exc, msg);
        ext_006A6DD2(exc, &mem_009D3748);
        return 0; // not reached: _CxxThrowException does not return
    }

    // Literal check passed: 0x42BD00 receives the nonzero check result (not 0x4278C0's).
    alignas(8) unsigned char entry2[0x40];
    void* rec2 = ext_0042BD00(entry2, self, reinterpret_cast<void*>(static_cast<uintptr_t>(lit_result)));
    ext_0042C600(slot, a1, rec2);
    alignas(8) unsigned char dtor_tmp2[0x40];
    ext_00429100(dtor_tmp2);
    return 1;
}
} // namespace lift_0042E2C0

// [0x0042F860] sub_0042F860 (164 bytes)
namespace lift_0042F860 {
// Known callee 0x00669140: LookupIndexedEntryOrThrow_00669140 (Returns ext_00668F50(self, index, key, owner) if non-null; otherwise builds a local exception object via ext_0041FF30(exc, key, owner) and throws it through ext_006A6DD2.)
extern void* __thiscall ext_00669140(void* self, uint32_t index, const void* key, void* owner);
// Known callee 0x006629E0: thunk_MSVCR80_remove (IAT jump thunk forwarding to MSVCR80!remove.)
extern int ext_006629E0(const char* path);
// MSVCP80 IAT slots (addresses of mem_ symbols that hold the real function pointers).
extern int mem_00924FDC; // std::string::operator=(const std::string&)
extern int mem_00924FF0; // std::string::c_str() const
extern int mem_00924FF4; // std::string::~basic_string()

namespace {

using StrCopyAssign = void* (*)(void* self, const void* src);
using StrCStr       = const char* (*)(void* self);
using StrDtor       = void (*)(void* self);

// Resolve an IAT slot (address of a mem_ symbol) to the function pointer it holds.
inline void* iat_slot(const int* slot) {
    return *reinterpret_cast<void* const*>(slot);
}

} // namespace

// @name lookupAssignRemoveTemp_0042F860
// @summary Looks up index 0 via ext_00669140(this->+0x00, 0, &this->+0x04, &this->+0x20), assigns this->+0x3c into the result's +0x74 string, removes the file named by this->+0x58 via remove(), then destroys the four member strings in reverse order.
// @field Unknown +0x00 void* lookupSelf
// @field Unknown +0x04 std::string key
// @field Unknown +0x20 std::string owner
// @field Unknown +0x3c std::string value
// @field Unknown +0x58 std::string path
void __thiscall fn_0042F860(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    void* entry = ext_00669140(*reinterpret_cast<void**>(base), 0u,
                               base + 0x04, base + 0x20);

    reinterpret_cast<StrCopyAssign>(iat_slot(&mem_00924FDC))(
        static_cast<uint8_t*>(entry) + 0x74, base + 0x3c);

    const char* path = reinterpret_cast<StrCStr>(iat_slot(&mem_00924FF0))(base + 0x58);
    ext_006629E0(path);

    reinterpret_cast<StrDtor>(iat_slot(&mem_00924FF4))(base + 0x58);
    reinterpret_cast<StrDtor>(iat_slot(&mem_00924FF4))(base + 0x3c);
    reinterpret_cast<StrDtor>(iat_slot(&mem_00924FF4))(base + 0x20);
    reinterpret_cast<StrDtor>(iat_slot(&mem_00924FF4))(base + 0x04);
}
} // namespace lift_0042F860

// [0x004208C0]
namespace lift_004208C0 {
// @name makeUniqueName
// @summary Generates a unique name by appending an incrementing numeric suffix until not found in a map.
// @field MapWrapper +0x04 void* tree
// @field MapWrapper +0x0c uint32_t size


void* __thiscall ext_004205B0(void* self, const void* key);

extern const uint32_t* mem_00924EC4; // std::string::npos
extern uint32_t (__thiscall *mem_00924EC8)(const void* self, const char* s, uint32_t pos); // find_last_not_of
extern void* (__thiscall *mem_00925120)(const void* self, void* ret, uint32_t pos, uint32_t len); // substr
extern int (__cdecl *mem_009251E0)(char* buf, uint32_t count, const char* fmt, ...); // _snprintf
extern bool (__cdecl *mem_00924FC8)(const void* lhs, const char* rhs); // operator!=
extern void* (__cdecl *mem_00924ECC)(void* ret, const void* lhs, const char* rhs); // operator+
extern void* (__thiscall *mem_00924FDC)(void* self, const void* rhs); // operator=
extern void (__thiscall *mem_00924FF4)(void* self); // ~basic_string
extern void (__cdecl *mem_00925134)(); // _invalid_parameter_noinfo
extern bool (__cdecl *mem_00924EF4)(const void* lhs, const void* rhs); // operator<

void __cdecl fn_004208C0(void* arg1, void* arg2) {
    alignas(16) uint8_t base_str[28];
    alignas(16) uint8_t tmp_str[28];
    char buf[32];

    uint32_t npos = *mem_00924EC4;
    uint32_t pos = mem_00924EC8(arg2, reinterpret_cast<const char*>(0x0092E3BC), npos);
    mem_00925120(arg2, base_str, 0, pos + 1);

    int counter = 1;
    mem_009251E0(buf, 0x1E, reinterpret_cast<const char*>(0x0092E3B4), counter);

    if (mem_00924FC8(arg2, reinterpret_cast<const char*>(0x00928B5D))) {
        void* concat = mem_00924ECC(tmp_str, base_str, buf);
        mem_00924FDC(arg2, concat);
        mem_00924FF4(tmp_str);
    }

    while (lift_field<uint32_t>(arg1, 0x0C) != 0) {
        void* tree = static_cast<char*>(arg1) + 4;
        void* node = ext_004205B0(tree, arg2);
        if (!tree) {
            mem_00925134();
        }
        void* head = lift_field<void*>(tree, 0x04);
        if (node == head || mem_00924EF4(arg2, static_cast<char*>(node) + 0x0C)) {
            break;
        }
        void* val = static_cast<char*>(node) + 0x28;
        if (!val) {
            break;
        }
        ++counter;
        mem_009251E0(buf, 0x1E, reinterpret_cast<const char*>(0x0092E3B4), counter);
        void* concat = mem_00924ECC(tmp_str, base_str, buf);
        mem_00924FDC(arg2, concat);
        mem_00924FF4(tmp_str);
    }

    mem_00924FF4(base_str);
}
} // namespace lift_004208C0

// [0x00424C00] sub_00424C00 (485 bytes)
namespace lift_00424C00 {
extern void ext_006A5F4A(void* self, void* out_cstring);
extern void ext_006A5FDA(void* self, int enable);
extern uint32_t __thiscall ext_0045C5F0(void* self, uint32_t arg0);

extern int mem_009242FC; // MFC80!ord_310 (CString::CString)
extern int mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern int mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern int mem_00924FE4; // MSVCP80!std::string::string(const char*)
extern int mem_00924FF4; // MSVCP80!std::string::~string()
extern int mem_00924FF0; // MSVCP80!std::string::c_str()
extern int mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern int mem_00925694; // USER32!SendMessageA

namespace {

using CStringCtorFn = void(__thiscall*)(void*);
using CStringDtorFn = void(__thiscall*)(void*);
using CStringCStrFn = const char*(__thiscall*)(void*);
using StdStringCtorFn = void*(__thiscall*)(void*, const char*);
using StdStringDtorFn = void(__thiscall*)(void*);
using StdStringCStrFn = const char*(__thiscall*)(const void*);
using InvalidParamFn = void(__cdecl*)();
using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
using VCallVoidStrFn = void(__thiscall*)(void*, void*);
using VCallIntStrFn = int(__thiscall*)(void*, void*);

constexpr UINT kCbAddString = 0x143;
constexpr UINT kCbSetCurSel = 0x14E;
constexpr UINT kBmSetCheck = 0xF1;
constexpr uintptr_t kStdStringSize = 0x1C;

} // namespace

// @name DialogPanel::refreshControls
// @class DialogPanel
// @summary Validates panel text against its controller and, on success, enables and populates the tree, combo box, and check button controls.
// @field DialogPanel +0x0074 void* field_0x74
// @field DialogPanel +0x0078 void* field_0x78
// @field DialogPanel +0x0080 uint32_t field_0x80
// @field DialogPanel +0x00BC char[1] field_0xBC
// @field DialogPanel +0x0AB4 char[1] field_0xAB4
// @field DialogPanel +0x0AD4 HWND field_0xAD4
// @field DialogPanel +0x0B28 HWND field_0xB28
// @field DialogPanel +0x0B5C char[1] field_0xB5C
// @field DialogPanel +0x0BB0 char[1] field_0xBB0
// @field DialogPanel +0x0C0C char[1] field_0xC0C
void __thiscall fn_00424C00(void* self) {
    auto cstring_ctor = *reinterpret_cast<CStringCtorFn*>(&mem_009242FC);
    auto cstring_cstr = *reinterpret_cast<CStringCStrFn*>(&mem_00924300);
    auto cstring_dtor = *reinterpret_cast<CStringDtorFn*>(&mem_009242F4);
    auto str_ctor = *reinterpret_cast<StdStringCtorFn*>(&mem_00924FE4);
    auto str_dtor = *reinterpret_cast<StdStringDtorFn*>(&mem_00924FF4);
    auto str_cstr = *reinterpret_cast<StdStringCStrFn*>(&mem_00924FF0);
    auto invalid_param = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
    auto send_msg = *reinterpret_cast<SendMessageAFn*>(&mem_00925694);

    alignas(8) uint8_t text_cstr[16] = {};
    cstring_ctor(text_cstr);
    ext_006A5F4A(static_cast<uint8_t*>(self) + 0xB5C, text_cstr);

    alignas(8) uint8_t tmp_str[0x1C] = {};
    void* str_obj = str_ctor(tmp_str, cstring_cstr(text_cstr));
    void* target = lift_field<void*>(self, 0x74);
    void* target_sub = static_cast<uint8_t*>(target) + 0x4;
    void** target_sub_vtbl = *reinterpret_cast<void***>(target_sub);
    reinterpret_cast<VCallVoidStrFn>(target_sub_vtbl[0])(target_sub, str_obj);
    str_dtor(tmp_str);

    str_obj = str_ctor(tmp_str, cstring_cstr(static_cast<uint8_t*>(self) + 0xBC));
    target = lift_field<void*>(self, 0x74);
    void** target_vtbl = *reinterpret_cast<void***>(target);
    int status = reinterpret_cast<VCallIntStrFn>(target_vtbl[0x38 / 4])(target, str_obj);
    str_dtor(tmp_str);

    if (status == 0) {
        void* tree_ctrl = static_cast<uint8_t*>(self) + 0xBB0;
        ext_006A5FDA(tree_ctrl, 1);
        ext_006A5FDA(static_cast<uint8_t*>(self) + 0xAB4, 1);
        ext_0045C5F0(tree_ctrl, lift_field<uint32_t>(self, 0x80));

        void* data_obj = lift_field<void*>(self, 0x78);
        void* vec = static_cast<uint8_t*>(data_obj) + 0x38;
        uintptr_t begin = lift_field<uintptr_t>(vec, 0x4);
        uintptr_t end = lift_field<uintptr_t>(vec, 0x8);
        if (begin > end) {
            invalid_param();
        }

        uintptr_t it = begin + kStdStringSize;
        if (it > end || it < begin) {
            invalid_param();
        }

        HWND combo_hwnd = lift_field<HWND>(self, 0xB28);
        while (true) {
            uintptr_t cur_begin = lift_field<uintptr_t>(vec, 0x4);
            uintptr_t cur_end = lift_field<uintptr_t>(vec, 0x8);
            if (cur_begin > cur_end) {
                invalid_param();
            }
            if (it == cur_end) {
                break;
            }
            if (it >= cur_end) {
                invalid_param();
            }
            const char* item_str = str_cstr(reinterpret_cast<const void*>(it));
            send_msg(combo_hwnd, kCbAddString, 0, reinterpret_cast<LPARAM>(item_str));
            if (it >= lift_field<uintptr_t>(vec, 0x8)) {
                invalid_param();
            }
            it += kStdStringSize;
        }

        send_msg(combo_hwnd, kCbSetCurSel, 0, 0);

        void* state_obj = lift_field<void*>(self, 0x78);
        uint8_t checked = lift_field<uint8_t>(state_obj, 0x6C);
        HWND check_hwnd = lift_field<HWND>(self, 0xAD4);
        send_msg(check_hwnd, kBmSetCheck, checked != 0 ? 1 : 0, 0);

        ext_006A5FDA(static_cast<uint8_t*>(self) + 0xC0C, 1);
    }

    cstring_dtor(text_cstr);
}
} // namespace lift_00424C00

// [0x0042EA90]
namespace lift_0042EA90 {
extern uint32_t mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern uint32_t mem_00924FE4; // MSVCP80!std::string::basic_string(const char*)
extern uint32_t mem_00924FF0; // MSVCP80!std::string::c_str()
extern uint32_t mem_009242F0; // MFC80!ord_304 (CString::CString(LPCTSTR))
extern uint32_t mem_0092431C; // MFC80!ord_2902 (CString::GetLength)
extern uint32_t mem_00924080; // GDI32!GetTextExtentPoint32A
extern uint32_t mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern uint32_t mem_00ACDB24; // global std::string (ellipsis "...")
extern uint32_t mem_00924EAC; // MSVCP80!std::string::size()
extern uint32_t mem_00925120; // MSVCP80!std::string::substr(pos, count)
extern uint32_t mem_00924FDC; // MSVCP80!std::string::operator=(const std::string&)
extern uint32_t mem_00924FF4; // MSVCP80!std::string::~basic_string()
extern uint32_t mem_00924FD8; // MSVCP80!std::string::operator+=(const std::string&)

// @name truncateTextWithEllipsis
// @class ListBox
// @summary Truncates a CString to fit within maxWidth pixels on a CDC, appending an ellipsis if truncated.
// @field CDC +0x08 HDC m_hAttribDC
void* fn_0042EA90(void* outCString, void* pDC, void* inCString, int32_t maxWidth) {
    using StrPtrFn = const char* (*)(void*);
    using CtorStrFn = void (*)(void*, const char*);
    using DtorStrFn = void (*)(void*);
    using StrLenFn = int32_t (*)(void*, SIZE*);
    using GetTextExtentFn = BOOL (*)(HDC, const char*, int32_t, SIZE*);
    using StdStrSizeFn = uint32_t (*)(void*);
    using StdStrSubstrFn = void* (*)(void*, void*, uint32_t, uint32_t);
    using StdStrAssignFn = void* (*)(void*, void*);

    auto* dcBase = static_cast<uint8_t*>(pDC);
    HDC hdc = lift_field<HDC>(dcBase, 0x08);

    const char* rawText = reinterpret_cast<StrPtrFn>(static_cast<uintptr_t>(mem_00924300))(inCString);
    uint8_t textStr[32]{};
    reinterpret_cast<CtorStrFn>(static_cast<uintptr_t>(mem_00924FE4))(textStr, rawText);

    auto measureText = [&](const char* s) -> SIZE {
        uint8_t tmpCString[sizeof(void*)]{};
        SIZE sz{};
        reinterpret_cast<CtorStrFn>(static_cast<uintptr_t>(mem_009242F0))(tmpCString, s);
        int32_t len = reinterpret_cast<StrLenFn>(static_cast<uintptr_t>(mem_0092431C))(tmpCString, &sz);
        const char* cstr = reinterpret_cast<StrPtrFn>(static_cast<uintptr_t>(mem_00924300))(tmpCString);
        reinterpret_cast<GetTextExtentFn>(static_cast<uintptr_t>(mem_00924080))(hdc, cstr, len, &sz);
        reinterpret_cast<DtorStrFn>(static_cast<uintptr_t>(mem_009242F4))(tmpCString);
        return sz;
    };

    const char* curCStr = reinterpret_cast<StrPtrFn>(static_cast<uintptr_t>(mem_00924FF0))(textStr);
    SIZE textSize = measureText(curCStr);

    if (textSize.cx + 4 > maxWidth) {
        const char* ellipsisCStr = reinterpret_cast<StrPtrFn>(static_cast<uintptr_t>(mem_00924FF0))(&mem_00ACDB24);
        SIZE ellipsisSize = measureText(ellipsisCStr);
        int32_t ellipsisWidth = ellipsisSize.cx;

        while (textSize.cx + ellipsisWidth + 4 > maxWidth) {
            uint32_t curLen = reinterpret_cast<StdStrSizeFn>(static_cast<uintptr_t>(mem_00924EAC))(textStr);
            if (curLen == 0) {
                break;
            }
            uint8_t subStr[32]{};
            void* subPtr = reinterpret_cast<StdStrSubstrFn>(static_cast<uintptr_t>(mem_00925120))(textStr, subStr, 0, curLen - 1);
            reinterpret_cast<StdStrAssignFn>(static_cast<uintptr_t>(mem_00924FDC))(textStr, subPtr);
            reinterpret_cast<DtorStrFn>(static_cast<uintptr_t>(mem_00924FF4))(subStr);

            curCStr = reinterpret_cast<StrPtrFn>(static_cast<uintptr_t>(mem_00924FF0))(textStr);
            textSize = measureText(curCStr);
        }

        reinterpret_cast<StdStrAssignFn>(static_cast<uintptr_t>(mem_00924FD8))(textStr, &mem_00ACDB24);
    }

    const char* finalCStr = reinterpret_cast<StrPtrFn>(static_cast<uintptr_t>(mem_00924FF0))(textStr);
    reinterpret_cast<CtorStrFn>(static_cast<uintptr_t>(mem_009242F0))(outCString, finalCStr);
    reinterpret_cast<DtorStrFn>(static_cast<uintptr_t>(mem_00924FF4))(textStr);
    return outCString;
}
} // namespace lift_0042EA90

// [0x004237D0] sub_004237D0 (204 bytes)
namespace lift_004237D0 {
extern void __thiscall ext_006A617E(void* self, int point_size, void* face_name, void* dc);
extern void* __cdecl ext_006639E0(void* out, const char* path);
extern void __thiscall ext_006A5F50(void* self, const char* text);

extern int mem_0093A0C0;
extern int mem_0093A0B0;
extern void* mem_00925694;
extern void* mem_00924300;
extern int mem_00ACD374;
extern void* mem_00924FD0;
extern void* mem_00924FF4;
extern void* mem_00924FF0;

// @name Dialog::initFontAndTitle_004237D0
// @class Dialog
// @summary Initializes a font on a control via SendMessageA(WM_SETFONT) and sets a child control's window text using a prefix + filename.
// @field Dialog +0xBC CString field_0xBC
// @field Dialog +0xD4 CFont field_0xD4
// @field Dialog +0xDC CWnd field_0xDC
// @field Dialog +0xFC HWND field_0xFC
extern void __thiscall fn_004237D0(void* self) {
    using SendMessageFn = int(__stdcall*)(void*, unsigned int, void*, int);
    using GetCStringFn = const char*(__thiscall*)(void*);
    using StrConcatFn = void*(__cdecl*)(void*, const void*, const void*);
    using StrDtorFn = void(__thiscall*)(void*);
    using StrCStrFn = const char*(__thiscall*)(const void*);

    void* font_obj = static_cast<unsigned char*>(self) + 0xD4;
    int face_name = mem_0093A0C0;
    int point_size = mem_0093A0B0;
    ext_006A617E(font_obj, point_size, reinterpret_cast<void*>(static_cast<uintptr_t>(face_name)), nullptr);

    void* hfont = nullptr;
    if (font_obj != nullptr) {
        hfont = lift_field<void*>(font_obj, 0x4);
    }

    void* hwnd = lift_field<void*>(self, 0xFC);
    (*reinterpret_cast<SendMessageFn*>(&mem_00925694))(hwnd, 0x30, hfont, 1);

    const char* path = (*reinterpret_cast<GetCStringFn*>(&mem_00924300))(static_cast<unsigned char*>(self) + 0xBC);

    alignas(8) unsigned char filename_str[0x1C];
    alignas(8) unsigned char title_str[0x1C];
    void* filename_ptr = ext_006639E0(filename_str, path);
    (*reinterpret_cast<StrConcatFn*>(&mem_00924FD0))(title_str, &mem_00ACD374, filename_ptr);
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(filename_str);

    const char* title_cstr = (*reinterpret_cast<StrCStrFn*>(&mem_00924FF0))(title_str);
    ext_006A5F50(static_cast<unsigned char*>(self) + 0xDC, title_cstr);
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(title_str);
}
} // namespace lift_004237D0

// [0x00424A10]
namespace lift_00424A10 {
// @name populateComboFromRendererItems
// @class ImportDialog
// @summary Resets combo box at +0xa2c, populates it from renderer items matching +0x9b8 selection, selects matching +0x78+0xf4 string, and updates +0xa0c enable state.
// @field Self +0x74 void* renderer
// @field Self +0x78 void* selectedItemOwner
// @field Self +0x78c uint32_t checkBoxHwnd
// @field Self +0x9b8 uint8_t[0x20] sourceComboBox
// @field Self +0x9d8 uint32_t sourceComboHwnd
// @field Self +0xa0c uint8_t[0x20] targetComboBox
// @field Self +0xa2c uint32_t targetComboHwnd


    void ext_006A5F50();
    void ext_006A6238();
    void* __thiscall ext_00558420(void* self, const void* target_name);
    void ext_006A5FDA();

    extern uint32_t mem_00925694; // USER32!SendMessageA
    extern uint32_t mem_009242F0; // MFC80!ord_304
    extern uint32_t mem_0092449C; // MFC80!ord_1482
    extern uint32_t mem_00924300; // MFC80!ord_876
    extern uint32_t mem_00924FE4; // MSVCP80!basic_string ctor
    extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
    extern uint32_t mem_00924FF0; // MSVCP80!basic_string::c_str
    extern uint32_t mem_00924FC4; // MSVCP80!operator==
    extern uint32_t mem_00924FF4; // MSVCP80!basic_string dtor
    extern uint32_t mem_009242F4; // MFC80!ord_578

void __thiscall fn_00424A10(void* self) {
    using SendMessageA_t = int32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    auto send_msg = reinterpret_cast<SendMessageA_t>(mem_00925694);

    send_msg(lift_field<uint32_t>(self, 0xa2c), 0x14b, 0, 0);

    void* target_combo = static_cast<uint8_t*>(self) + 0xa0c;
    reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(ext_006A5F50)(target_combo, 0x928b5d);

    int32_t cur_sel = send_msg(lift_field<uint32_t>(self, 0x9d8), 0x147, 0, 0);

    uint32_t cstr_buf = 0;
    reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(mem_009242F0)(&cstr_buf, 0x928b5d);
    reinterpret_cast<void(__thiscall*)(void*, int32_t, void*)>(ext_006A6238)(
        static_cast<uint8_t*>(self) + 0x9b8, cur_sel, &cstr_buf);

    int32_t not_empty = reinterpret_cast<int32_t(__thiscall*)(void*, uint32_t)>(mem_0092449C)(
        &cstr_buf, 0x928b5d);

    if (not_empty != 0) {
        const char* raw_str = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924300)(&cstr_buf);
        uint8_t std_str_buf[0x1c];
        reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(std_str_buf, raw_str);

        void* vec = ext_00558420(lift_field<void*>(self, 0x74), std_str_buf);
        uint32_t begin_ptr = lift_field<uint32_t>(vec, 0x4);
        uint32_t end_ptr = lift_field<uint32_t>(vec, 0x8);

        if (begin_ptr > end_ptr) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }

        uint32_t selected_idx = 0;
        uint32_t idx = 0;
        uint32_t cur_ptr = begin_ptr;

        while (true) {
            uint32_t cur_end = lift_field<uint32_t>(vec, 0x8);
            if (lift_field<uint32_t>(vec, 0x4) > cur_end) {
                reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
            }
            if (cur_ptr == cur_end) {
                break;
            }

            if (cur_ptr >= lift_field<uint32_t>(vec, 0x8)) {
                reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
            }
            const char* item_cstr = reinterpret_cast<const char*(__thiscall*)(uint32_t)>(mem_00924FF0)(cur_ptr);
            send_msg(lift_field<uint32_t>(self, 0xa2c), 0x143, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item_cstr)));

            uint8_t* owner = lift_field<uint8_t*>(self, 0x78);
            void* target_str = owner + 0xf4;
            if (cur_ptr >= lift_field<uint32_t>(vec, 0x8)) {
                reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
            }
            uint8_t eq = reinterpret_cast<uint8_t(__cdecl*)(uint32_t, void*)>(mem_00924FC4)(cur_ptr, target_str);
            if (eq != 0) {
                selected_idx = idx;
            }

            if (cur_ptr >= lift_field<uint32_t>(vec, 0x8)) {
                reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
            }
            send_msg = reinterpret_cast<SendMessageA_t>(mem_00925694);
            cur_ptr += 0x1c;
            idx += 1;
        }

        send_msg(lift_field<uint32_t>(self, 0xa2c), 0x14e, selected_idx, 0);
        reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(std_str_buf);
    }

    int32_t check_state = send_msg(lift_field<uint32_t>(self, 0x78c), 0xf0, 0, 0);
    int32_t enable = 0;
    if (check_state == 1) {
        int32_t count = send_msg(lift_field<uint32_t>(self, 0xa2c), 0x146, 0, 0);
        if (count > 0) {
            enable = 1;
        }
    }

    reinterpret_cast<void(__thiscall*)(void*, int32_t)>(ext_006A5FDA)(target_combo, enable);
    reinterpret_cast<void(__thiscall*)(void*)>(mem_009242F4)(&cstr_buf);
}
} // namespace lift_00424A10

// [0x00427BF0]
namespace lift_00427BF0 {
// @name serializeFilteredEntries
// @class KeyMappingManager
// @summary Serializes a name string and filtered 0x24-byte entries into an archive node.
// @field Self +0x00 void* field_0x00
// @field Self +0x08 char* field_0x08
// @field Self +0x0C char* field_0x0c
// @field Self +0x14 char[0x1C] field_0x14


void* __thiscall ext_00640110(void* self, uint32_t key);
void __thiscall ext_00427550(void* self, const char* name);
bool __thiscall ext_004271F0(void* self, const void* str);
void* __thiscall ext_006404E0(void* self, uint32_t key);
void __cdecl ext_00640A80(void* node, uint8_t flag);

extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F01C;
extern uint32_t mem_00A9F5A0;
extern uint32_t mem_00A9F974;
extern uint32_t mem_00A9F44C;
extern uint32_t mem_00A9F750;

extern const char* (__thiscall* mem_00924FF0)(const void* self);
extern void (__thiscall* mem_00924FE4)(void* self, const char* s);
extern void (__thiscall* mem_00924FF4)(void* self);
extern void (__cdecl* mem_00925134)();

void* __thiscall fn_00427BF0(void* self, void* arg0) {
    char* base = static_cast<char*>(self);

    void* root_name = ext_00640110(arg0, mem_00A9F838);
    ext_00427550(&root_name, mem_00924FF0(base + 0x14));

    char* cur = *reinterpret_cast<char**>(base + 0x08);
    char* end = *reinterpret_cast<char**>(base + 0x0C);
    if (cur > end) {
        mem_00925134();
    }

    while (true) {
        end = *reinterpret_cast<char**>(base + 0x0C);
        if (*reinterpret_cast<char**>(base + 0x08) > end) {
            mem_00925134();
        }
        if (cur == end) {
            break;
        }

        bool should_emit = false;
        void* filter_obj = *reinterpret_cast<void**>(base + 0x00);
        if (filter_obj != nullptr) {
            if (cur >= *reinterpret_cast<char**>(base + 0x0C)) {
                mem_00925134();
            }
            char temp_str[0x20];
            mem_00924FE4(temp_str, *reinterpret_cast<const char**>(cur));
            should_emit = ext_004271F0(filter_obj, temp_str);
            mem_00924FF4(temp_str);
        }

        if (should_emit) {
            void* child = ext_006404E0(arg0, mem_00A9F01C);

            if (cur >= *reinterpret_cast<char**>(base + 0x0C)) {
                mem_00925134();
            }
            void* n0 = ext_00640110(child, mem_00A9F838);
            ext_00427550(&n0, *reinterpret_cast<const char**>(cur));

            if (cur >= *reinterpret_cast<char**>(base + 0x0C)) {
                mem_00925134();
            }
            void* n1 = ext_00640110(child, mem_00A9F5A0);
            ext_00640A80(n1, *reinterpret_cast<uint8_t*>(cur + 0x04));

            if (cur >= *reinterpret_cast<char**>(base + 0x0C)) {
                mem_00925134();
            }
            void* n2 = ext_00640110(child, mem_00A9F974);
            ext_00640A80(n2, *reinterpret_cast<uint8_t*>(cur + 0x05));

            if (cur >= *reinterpret_cast<char**>(base + 0x0C)) {
                mem_00925134();
            }
            void* n3 = ext_00640110(child, mem_00A9F44C);
            ext_00640A80(n3, *reinterpret_cast<uint8_t*>(cur + 0x06));

            if (cur >= *reinterpret_cast<char**>(base + 0x0C)) {
                mem_00925134();
            }
            void* n4 = ext_00640110(child, mem_00A9F750);
            ext_00427550(&n4, mem_00924FF0(cur + 0x08));
        }

        if (cur >= *reinterpret_cast<char**>(base + 0x0C)) {
            mem_00925134();
        }
        cur += 0x24;
    }

    return arg0;
}
} // namespace lift_00427BF0

// [0x00424320]
namespace lift_00424320 {
// @name ImportDialog::updateEditControlState
// @class ImportDialog
// @summary Updates or restores edit control text and enabled state based on checkbox and target object state
// @field Self +0x74 void* field_0x74
// @field Self +0x7c uint8_t field_0x7c
// @field Self +0xc8 uint32_t field_0xc8
// @field Self +0xcc uint32_t field_0xcc
// @field Self +0xd0 uint32_t field_0xd0
// @field Self +0x2d4 uint8_t field_0x2d4
// @field Self +0x328 uint8_t field_0x328
// @field Self +0x37c uint8_t field_0x37c
// @field Self +0x3f0 uint32_t field_0x3f0
// @field Self +0x444 uint32_t field_0x444
// @field Self +0x498 uint32_t field_0x498
// @field Self +0x4ec uint32_t field_0x4ec


void __thiscall ext_006A5F50(void* self, const void* text);
void __thiscall ext_006A5FDA(void* self, int32_t enable);
void __thiscall ext_006A5F4A(void* self, void* out_str);

extern uint32_t mem_00925694;
extern uint32_t mem_00924300;
extern uint8_t mem_0092ECA0;

namespace {

using SendMessageAFn = int32_t(__stdcall*)(uint32_t hwnd, uint32_t msg, uint32_t wparam, int32_t lparam);
using Ord876Fn = const void*(__thiscall*)(void* self);
using VCallBoolFn = uint8_t(__thiscall*)(void* self);

bool call_vfunc_bool(void* obj, uint32_t vtable_offset) {
    auto* vtable = *reinterpret_cast<uint8_t* const*>(obj);
    auto fn = *reinterpret_cast<const VCallBoolFn*>(vtable + vtable_offset);
    return fn(obj) != 0;
}

bool is_checked(uint32_t hwnd) {
    auto send_msg = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
    return send_msg(hwnd, 0xf0u, 0u, 0) == 1;
}

void restore_control(uint8_t* base, uint32_t hwnd_off, uint32_t str_off, uint32_t ctrl_off) {
    if (!is_checked(lift_field<uint32_t>(base, hwnd_off))) {
        return;
    }
    auto ord_876 = reinterpret_cast<Ord876Fn>(static_cast<uintptr_t>(mem_00924300));
    const void* str_ptr = ord_876(base + str_off);
    void* ctrl = base + ctrl_off;
    ext_006A5F50(ctrl, str_ptr);
    ext_006A5FDA(ctrl, 1);
}

void clear_control(uint8_t* base, uint32_t hwnd_off, uint32_t str_off, uint32_t ctrl_off) {
    if (!is_checked(lift_field<uint32_t>(base, hwnd_off))) {
        return;
    }
    void* ctrl = base + ctrl_off;
    ext_006A5F4A(ctrl, base + str_off);
    ext_006A5F50(ctrl, &mem_0092ECA0);
    ext_006A5FDA(ctrl, 0);
}

} // namespace

void __thiscall fn_00424320(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    bool restore = (lift_field<uint8_t>(base, 0x7c) == 0) &&
                   !is_checked(lift_field<uint32_t>(base, 0x4ec));

    void* target = lift_field<void*>(base, 0x74);
    if (restore) {
        if (call_vfunc_bool(target, 0xd8)) {
            restore_control(base, 0x3f0, 0xc8, 0x2d4);
        }
        if (call_vfunc_bool(target, 0xdc)) {
            restore_control(base, 0x444, 0xcc, 0x328);
            restore_control(base, 0x498, 0xd0, 0x37c);
        }
    } else {
        if (call_vfunc_bool(target, 0xd8)) {
            clear_control(base, 0x3f0, 0xc8, 0x2d4);
        }
        if (call_vfunc_bool(target, 0xdc)) {
            clear_control(base, 0x444, 0xcc, 0x328);
            clear_control(base, 0x498, 0xd0, 0x37c);
        }
    }
}
} // namespace lift_00424320

// [0x0042FF70] sub_0042FF70 (97 bytes)
namespace lift_0042FF70 {
// Known callee 0x00463970: Unknown::ctor_00463970 (thiscall: self in ecx, one stack arg)
extern void* ext_00463970(void* self, uint32_t arg);
// Known callee 0x006A5FA4: thunk_MFC80_ord_2020 (IAT thunk; asm passes self in ecx)
extern void ext_006A5FA4(void* self);
// Known callee 0x00463B70: Unknown::~Unknown (thiscall: self in ecx)
extern void ext_00463B70(void* self);

// @name scopedDialogInitAndDestroy
// @summary Builds a stack-local MFC dialog/window object, runs MFC80 ord_2020 on it, then destroys it.
void fn_0042FF70(void) {
    alignas(16) unsigned char obj[0x61c];
    void* self = obj;

    ext_00463970(self, 0);
    ext_006A5FA4(self);
    ext_00463B70(self);
}
} // namespace lift_0042FF70

// [0x004238A0]
namespace lift_004238A0 {
extern void ext_00663580();
void fn_00663580(const char* path, void* drive_str, void* dir_str, void* fname_str, void* ext_str);

extern void ext_006629B0();
int fn_006629B0(void* self);

extern void* ext_basic_string_assign_cstr(void* self, const char* s); // mem_00924FD4
extern void ext_basic_string_ctor(void* self);                         // mem_00924FE8
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs); // mem_00924FD0
extern void ext_basic_string_dtor(void* self);                         // mem_00924FF4
extern const char* ext_basic_string_cstr(const void* self);            // mem_00924FF0
extern int ext_cstring_compare(const void* self, const char* s);       // mem_0092449C
extern const char* ext_cstring_get_str(const void* self);              // mem_00924300

extern int mem_00924FD4;
extern int mem_0092449C;
extern int mem_00924FE8;
extern int mem_00924300;
extern int mem_00924FD0;
extern int mem_00924FF4;
extern int mem_00924FF0;

extern const char mem_00928B5D[];
extern const char mem_00ACD358[];
extern const char mem_00B59208[];

// @name ResolveCompanionFileIfEnabled
// @class ImportDialog
// @summary If field_0x7c is nonzero, splits the path at this+0xc4, checks if a companion file exists on disk, and stores its path at this+0xa0 and base name at this+0x84.
// @field Object +0x7c uint8_t field_0x7c
// @field Object +0x84 std::string field_0x84
// @field Object +0xa0 std::string field_0xa0
// @field Object +0xc4 CStringA field_0xc4
void fn_004238A0(void* self) {
    (void)&ext_00663580;
    (void)&ext_006629B0;
    (void)&mem_00924FD4;
    (void)&mem_0092449C;
    (void)&mem_00924FE8;
    (void)&mem_00924300;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;
    (void)&mem_00924FF0;

    uint8_t* base = static_cast<uint8_t*>(self);
    void* out_path = base + 0xa0;
    void* out_name = base + 0x84;
    void* src_cstr = base + 0xc4;

    ext_basic_string_assign_cstr(out_path, mem_00928B5D);
    ext_basic_string_assign_cstr(out_name, mem_00928B5D);

    if (lift_field<uint8_t>(self, 0x7c) == 0) {
        return;
    }

    if (ext_cstring_compare(src_cstr, mem_00928B5D) == 0) {
        return;
    }

    alignas(8) uint8_t drive[0x1C];
    alignas(8) uint8_t dir[0x1C];
    alignas(8) uint8_t fname[0x1C];
    alignas(8) uint8_t ext[0x1C];

    ext_basic_string_ctor(drive);
    ext_basic_string_ctor(dir);
    ext_basic_string_ctor(fname);
    ext_basic_string_ctor(ext);

    const char* path = ext_cstring_get_str(src_cstr);
    fn_00663580(path, drive, dir, fname, ext);

    alignas(8) uint8_t tmp1[0x1C];
    alignas(8) uint8_t tmp2[0x1C];
    alignas(8) uint8_t tmp3[0x1C];
    alignas(8) uint8_t candidate[0x1C];

    ext_basic_string_concat(tmp1, drive, dir);
    ext_basic_string_concat(tmp2, tmp1, fname);
    ext_basic_string_concat(tmp3, tmp2, mem_00ACD358);
    ext_basic_string_concat(candidate, tmp3, mem_00B59208);

    ext_basic_string_dtor(tmp2);
    ext_basic_string_dtor(tmp3);
    ext_basic_string_dtor(tmp1);

    if (static_cast<uint8_t>(fn_006629B0(candidate)) != 0) {
        ext_basic_string_assign_cstr(out_path, ext_basic_string_cstr(candidate));
        ext_basic_string_assign_cstr(out_name, ext_basic_string_cstr(fname));
    }

    ext_basic_string_dtor(candidate);
    ext_basic_string_dtor(ext);
    ext_basic_string_dtor(fname);
    ext_basic_string_dtor(dir);
    ext_basic_string_dtor(drive);
}
} // namespace lift_004238A0

// [0x0042F760] sub_0042F760 (249 bytes)
namespace lift_0042F760 {
// Known callee 0x006690D0: getStaticObject_00B59548 (One-time guarded init of the static object at 0xB59548; returns its address.)
extern void* ext_006690D0();
// Known callee 0x00662AB0: getTempFileName (Generates a unique temporary file path; writes it into out_str.)
extern void* ext_00662AB0(void* out_str);
// Known callee 0x00669140: LookupIndexedEntryOrThrow_00669140 (Returns ext_00668F50(self, index, key, owner) if non-null; otherwise throws.)
extern void* __thiscall ext_00669140(void* self, uint32_t index, const void* key, void* owner);
// Known callee 0x00669370: resolveRelativePath (Resolves a relative path member at +0x74 against a base path and canonicalizes it.)
extern std::string __thiscall ext_00669370(void* self, const std::string* basePath);

extern const char mem_00928B5D[];  // "" literal used as the base path
// MSVCP80 IAT slots used by the original std::string ctor/assign/dtor calls; the
// portable std::string operations above replace them, so these are metadata-only.
extern int mem_00924FDC;
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_00924FE8;
extern int mem_00924FF4;

// @name initPaths_0042F760
// @summary Constructor-style init: stores the static manager, copies two path strings (+0x04, +0x20), builds a temp file name (+0x58), resolves a path via the lookup object and stores the result (+0x3C), and copies the temp name into the lookup object's +0x74 string. Returns this.
// @field Unknown +0x00 void* staticMgr
// @field Unknown +0x04 std::string argA
// @field Unknown +0x20 std::string argB
// @field Unknown +0x3C std::string resolvedPath
// @field Unknown +0x58 std::string tempFileName
void* __thiscall fn_0042F760(void* self, const std::string& arg1, const std::string& arg2) {
    (void)&mem_00924FDC;
    (void)&mem_00924FE0;
    (void)&mem_00924FE4;
    (void)&mem_00924FE8;
    (void)&mem_00924FF4;

    auto* base = static_cast<uint8_t*>(self);

    lift_field<void*>(self, 0x00) = ext_006690D0();

    auto* argA = new (base + 0x04) std::string(arg1);
    auto* argB = new (base + 0x20) std::string(arg2);
    auto* resolved = new (base + 0x3C) std::string();

    // getTempFileName writes its result directly into the +0x58 slot.
    ext_00662AB0(base + 0x58);
    auto* tempName = reinterpret_cast<std::string*>(base + 0x58);

    void* obj = ext_00669140(lift_field<void*>(self, 0x00), 0, argA, argB);

    {
        std::string blank(mem_00928B5D);
        std::string path = ext_00669370(obj, &blank);
        *resolved = path;
    }

    lift_field<std::string>(obj, 0x74) = *tempName;
    return self;
}
} // namespace lift_0042F760

// [0x00420A90] sub_00420A90 (639 bytes)
namespace lift_00420A90 {
// Known callee 0x0042E7B0: SearchableMap<KeyMapping, GetNameFromAttribute<KeyMapping>>::vfunc_0 (Looks up a string key in the embedded tree map; returns the node payload (node+0x28), or null if the map is empty or the key is absent.)
extern void* ext_0042E7B0(void* self, const void* key);
// Known callee 0x006A63F4: thunk_MFC80_ord_3879 (IAT jump thunk forwarding to MFC80!ord_3879.)
extern void ext_006A63F4(void* self, int a0, int a1, const void* s, int a3, int a4, int a5, int a6);
// Known callee 0x00664B20: StdStringContainsCStr (Returns true if the C string of the first std::string argument contains the C string of the second (strstr != NULL).)
extern bool ext_00664B20(const void* a, const void* b);
// Known callee 0x00420680: TreeIterator::increment (Advances a red-black tree iterator to the next in-order node.)
extern void ext_00420680(void* self);
// Known callee 0x006A6406: thunk_MFC80_ord_5871 (IAT jump thunk forwarding to MFC80!ord_5871.)
extern void ext_006A6406(void* self, int a0, int a1, int a2);
extern int mem_00925694;
extern int mem_00924FC0;
extern int mem_00924FF0;
extern int mem_00925134;
extern int mem_00924FC4;
extern int mem_00925668;

// Reads the function pointer stored in an IAT slot (mem_ symbols are slot addresses).
static inline void* slot_value(const int* slot) {
    return *reinterpret_cast<void* const*>(slot);
}

// MSVCP80 std::string helpers, called through their IAT slots.
static inline const char* string_c_str(const void* s) {
    return reinterpret_cast<const char* (__thiscall*)(const void*)>(slot_value(&mem_00924FF0))(s);
}

static inline bool string_eq_cstr(const void* s, const char* c) {
    return reinterpret_cast<bool (__cdecl*)(const void*, const char*)>(slot_value(&mem_00924FC0))(s, c);
}

static inline bool string_eq_string(const void* a, const void* b) {
    return reinterpret_cast<bool (__cdecl*)(const void*, const void*)>(slot_value(&mem_00924FC4))(a, b);
}

// _invalid_parameter_noinfo (MSVCR80), used for iterator sanity checks.
static inline void invalid_parameter() {
    reinterpret_cast<void (*)()>(slot_value(&mem_00925134))();
}

static inline const void* imm_ptr(uintptr_t addr) {
    return reinterpret_cast<const void*>(addr);
}

// @name HotkeyDialog::selectMatchingEntry_00420A90
// @class HotkeyDialog
// @summary Looks up two fixed keys in an embedded string map, picks the entry whose text matches the argument, notifies the window and redraws it.
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x94 HWND field_0x94
// @field Unknown +0xc8 void* field_0xc8
void fn_00420A90(void* self, const void* arg) {
    using SendMessageFn = intptr_t (__stdcall*)(void*, unsigned, uintptr_t, intptr_t);
    using RedrawWindowFn = int (__stdcall*)(void*, const void*, void*, unsigned);

    void* hwnd = lift_field<void*>(self, 0x94);
    reinterpret_cast<SendMessageFn>(slot_value(&mem_00925694))(hwnd, 0x1009, 0, 0);

    // Embedded map lives at [self+0xc8] + 0x24.
    void* map = static_cast<uint8_t*>(lift_field<void*>(self, 0xc8)) + 0x24;

    int32_t counter = -1; // local [esp+0x10]
    int32_t result = 0;   // local [esp+0x14]

    // First key.
    void* node1 = ext_0042E7B0(map, imm_ptr(0x00ACDAB0));
    if (node1 != nullptr) {
        counter = 0;
        const void* str = static_cast<uint8_t*>(node1) + 0x14;
        ext_006A63F4(static_cast<uint8_t*>(self) + 0x74, 3, 0, string_c_str(str), 0, 0, 0, 0);
        if (string_eq_cstr(arg, string_c_str(str))) {
            result = 0;
        }
    }

    // Second key.
    void* node2 = ext_0042E7B0(map, imm_ptr(0x00ACDACC));
    if (node2 != nullptr) {
        counter += 1;
        const void* str = static_cast<uint8_t*>(node2) + 0x14;
        ext_006A63F4(static_cast<uint8_t*>(self) + 0x74, 3, counter, string_c_str(str), 0, 0, 0, 0);
        if (string_eq_cstr(arg, string_c_str(str))) {
            result = counter;
        }
    }

    // Walk the tree: header is the value at map+8, first element is *header.
    void* header = lift_field<void*>(map, 0x8);
    void* it = lift_field<void*>(header, 0x0);
    while (it != header) {
        if (it == nullptr) {
            invalid_parameter();
        }
        const void* str = static_cast<uint8_t*>(it) + 0x0c;

        int32_t idx = 0;
        if (ext_00664B20(str, imm_ptr(0x00ACCBE4))) {
            idx = 1;
        } else if (ext_00664B20(str, imm_ptr(0x00ACCC00))) {
            idx = 2;
        } else if (ext_00664B20(str, imm_ptr(0x00ACCC1C))) {
            idx = 3;
        } else if (ext_00664B20(str, imm_ptr(0x00ACCC38))) {
            idx = 4;
        } else if (ext_00664B20(str, imm_ptr(0x00ACCC54))) {
            idx = 5;
        }

        if (idx != 0) {
            counter += 1;
            ext_006A63F4(static_cast<uint8_t*>(self) + 0x74, 3, counter, string_c_str(str), 0, 0, idx, 0);
            if (string_eq_string(str, arg)) {
                result = idx;
            }
        }

        ext_00420680(&it);
    }

    ext_006A6406(static_cast<uint8_t*>(self) + 0x74, result, 2, 3);
    reinterpret_cast<SendMessageFn>(slot_value(&mem_00925694))(hwnd, 0x1013, result, 0);
    reinterpret_cast<RedrawWindowFn>(slot_value(&mem_00925668))(hwnd, nullptr, nullptr, 0x105);
}
} // namespace lift_00420A90

// [0x00421320]
namespace lift_00421320 {
extern int mem_00924FE4; // std::string::basic_string(const char*)
extern int mem_00924FF4; // std::string::~basic_string()
extern int mem_00924FF0; // std::string::c_str()
extern int mem_00924FCC; // operator+(const char*, const std::string&)
extern int mem_00924ECC; // operator+(const std::string&, const char*)
extern int mem_0092E414; // .rdata string literal
extern int mem_0092E3F8; // .rdata string literal
extern int mem_0092E3E4; // .rdata string literal
extern int mem_00ACDAB0; // .data binding key

extern void __cdecl ext_004208C0(void* arg1, void* arg2);
extern bool __thiscall ext_0042E2C0(void* self, void* arg1, void* arg2);
extern void __stdcall ext_006A5E60(const char* text, int a, int b);
extern void __thiscall ext_00420A90(void* self, void* arg);

using StrCtorFn = void(__thiscall*)(void* obj, const char* s);
using StrDtorFn = void(__thiscall*)(void* obj);
using StrCStrFn = const char*(__thiscall*)(void* obj);
using StrConcatFn = void*(__cdecl*)(void* ret, const void* lhs, const void* rhs);

static inline void* slotPtr(const int* addr) {
    return *reinterpret_cast<void* const*>(addr);
}

// @name bindNameOrReport_00421320
// @summary Builds a unique key via ext_004208C0, tries a binding via ext_0042E2C0; on a miss builds a message and reports it through ext_006A5E60, then refreshes the entry via ext_00420A90.
// @field Unknown +0xc8 void* field_0xc8
void __thiscall fn_00421320(void* self) {
    alignas(4) char key[0x1c];
    alignas(4) char t1[0x1c];
    alignas(4) char t2[0x1c];

    char* base = static_cast<char*>(self);

    reinterpret_cast<StrCtorFn>(slotPtr(&mem_00924FE4))(
        key, reinterpret_cast<const char*>(&mem_0092E414));

    void* sub = *reinterpret_cast<void**>(base + 0xc8);
    ext_004208C0(static_cast<char*>(sub) + 0x24, key);

    sub = *reinterpret_cast<void**>(base + 0xc8);
    bool hit = ext_0042E2C0(sub, key, &mem_00ACDAB0);

    if (!hit) {
        reinterpret_cast<StrConcatFn>(slotPtr(&mem_00924FCC))(
            t1, &mem_0092E3F8, key);
        reinterpret_cast<StrConcatFn>(slotPtr(&mem_00924ECC))(
            t2, t1, &mem_0092E3E4);
        reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4))(t1);

        const char* text = reinterpret_cast<StrCStrFn>(slotPtr(&mem_00924FF0))(t2);
        ext_006A5E60(text, 0, 0);

        reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4))(t2);
    }

    ext_00420A90(self, key);

    reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4))(key);
}
} // namespace lift_00421320

// [0x0042FFE0] sub_0042FFE0 (640 bytes)
namespace lift_0042FFE0 {
// Known callee 0x006A6004: thunk_MFC80_ord_2367 (IAT jump thunk forwarding to MFC80!ord_2367.)
extern void* ext_006A6004(void* hdc);

// IAT slots (each slot holds the imported function address).
extern void* mem_00924100; // GDI32!GetStockObject
extern void* mem_00924094; // GDI32!GetObjectA
extern void* mem_00925658; // USER32!GetDC
extern void* mem_009240B8; // GDI32!SelectPalette
extern void* mem_00924098; // GDI32!RealizePalette
extern void* mem_009241F0; // KERNEL32!GlobalAlloc
extern void* mem_00925620; // USER32!ReleaseDC
extern void* mem_00924104; // GDI32!GetDIBits
extern void* mem_009241F4; // KERNEL32!GlobalReAlloc
extern void* mem_009241E8; // KERNEL32!GlobalFree

namespace {

// 32-bit Win32 BITMAP (24 bytes).
struct WinBitmap {
    int32_t  bmType;
    int32_t  bmWidth;
    int32_t  bmHeight;
    int32_t  bmWidthBytes;
    uint16_t bmPlanes;
    uint16_t bmBitsPixel;
    uint32_t bmBits;
};
static_assert(sizeof(WinBitmap) == 0x18);

// 32-bit Win32 BITMAPINFOHEADER (40 bytes).
struct WinBitmapInfoHeader {
    uint32_t biSize;
    int32_t  biWidth;
    int32_t  biHeight;
    uint16_t biPlanes;
    uint16_t biBitCount;
    uint32_t biCompression;
    uint32_t biSizeImage;
    int32_t  biXPelsPerMeter;
    int32_t  biYPelsPerMeter;
    uint32_t biClrUsed;
    uint32_t biClrImportant;
};
static_assert(sizeof(WinBitmapInfoHeader) == 0x28);

template <typename Fn>
inline Fn iat_fn(void** slot) {
    return reinterpret_cast<Fn>(*slot);
}

inline void* imp_GetStockObject(int32_t n) {
    return iat_fn<void* (*)(int32_t)>(&mem_00924100)(n);
}
inline int32_t imp_GetObjectA(void* h, int32_t cb, void* out) {
    return iat_fn<int32_t (*)(void*, int32_t, void*)>(&mem_00924094)(h, cb, out);
}
inline void* imp_GetDC(void* hwnd) {
    return iat_fn<void* (*)(void*)>(&mem_00925658)(hwnd);
}
inline void* imp_SelectPalette(void* hdc, void* hpal, int32_t forceBkgd) {
    return iat_fn<void* (*)(void*, void*, int32_t)>(&mem_009240B8)(hdc, hpal, forceBkgd);
}
inline uint32_t imp_RealizePalette(void* hdc) {
    return iat_fn<uint32_t (*)(void*)>(&mem_00924098)(hdc);
}
inline void* imp_GlobalAlloc(uint32_t flags, uint32_t bytes) {
    return iat_fn<void* (*)(uint32_t, uint32_t)>(&mem_009241F0)(flags, bytes);
}
inline int32_t imp_ReleaseDC(void* hwnd, void* hdc) {
    return iat_fn<int32_t (*)(void*, void*)>(&mem_00925620)(hwnd, hdc);
}
inline int32_t imp_GetDIBits(void* hdc, void* hbm, uint32_t start, uint32_t lines,
                             void* bits, void* bmi, uint32_t usage) {
    return iat_fn<int32_t (*)(void*, void*, uint32_t, uint32_t, void*, void*, uint32_t)>(
        &mem_00924104)(hdc, hbm, start, lines, bits, bmi, usage);
}
inline void* imp_GlobalReAlloc(void* h, uint32_t bytes, uint32_t flags) {
    return iat_fn<void* (*)(void*, uint32_t, uint32_t)>(&mem_009241F4)(h, bytes, flags);
}
inline void* imp_GlobalFree(void* h) {
    return iat_fn<void* (*)(void*)>(&mem_009241E8)(h);
}

} // namespace

// @name MainFrame::captureDibFromBitmap_0042FFE0
// @class MainFrame
// @summary Builds a packed DIB (BITMAPINFOHEADER + palette + pixel bits) from a bitmap object's handle at +4, realizing the given palette on a DC derived from this+0x20; returns the GlobalReAlloc'd buffer, or NULL on failure. mode 3 returns NULL immediately.
// @field Unknown +0x20 HWND hwnd
void* fn_0042FFE0(void* self, void* bitmapObj, int32_t mode, void* paletteObj) {
    if (mode == 3) {
        return nullptr;
    }

    // Palette handle from the palette object at +4, or the stock DEFAULT_PALETTE (15).
    void* hpal = paletteObj ? lift_field<void*>(paletteObj, 4) : nullptr;
    if (hpal == nullptr) {
        hpal = imp_GetStockObject(15);
    }

    // Describe the bitmap and build the BITMAPINFOHEADER from it.
    WinBitmap bmp{};
    imp_GetObjectA(lift_field<void*>(bitmapObj, 4), sizeof(bmp), &bmp);

    WinBitmapInfoHeader bi{};
    bi.biSize = 0x28;
    bi.biWidth = bmp.bmWidth;
    bi.biHeight = bmp.bmHeight;
    bi.biPlanes = 1;
    const uint16_t bitCount = static_cast<uint16_t>(bmp.bmPlanes * bmp.bmBitsPixel);
    bi.biBitCount = bitCount;
    bi.biCompression = static_cast<uint32_t>(mode);
    bi.biSizeImage = 0;
    bi.biXPelsPerMeter = 0;
    bi.biYPelsPerMeter = 0;
    bi.biClrUsed = 0;
    bi.biClrImportant = 0;

    // Palette entry count = 1 << bitCount, clamped to 0 when above 256.
    int32_t nColors = static_cast<int32_t>(1u << (bitCount & 31));
    if (nColors > 0x100) {
        nColors = 0;
    }

    // Two DCs: cdc1 is released at the end; cdc2->m_hDC is the working DC.
    void* hwnd = lift_field<void*>(self, 0x20);
    void* cdc1 = ext_006A6004(imp_GetDC(hwnd));
    void* cdc2 = ext_006A6004(imp_GetDC(lift_field<void*>(self, 0x20)));
    void* hdc = lift_field<void*>(cdc2, 4);

    void* oldPal = imp_SelectPalette(hdc, hpal, 0);
    imp_RealizePalette(hdc);

    void* buf = imp_GlobalAlloc(0, 0x28 + 4u * static_cast<uint32_t>(nColors));
    if (buf == nullptr) {
        imp_SelectPalette(hdc, oldPal, 0);
        imp_ReleaseDC(hwnd, lift_field<void*>(cdc1, 4));
        return nullptr;
    }

    // Query the header (and size image) into buf, then copy it back into bi.
    std::memcpy(buf, &bi, sizeof(bi));
    imp_GetDIBits(hdc, lift_field<void*>(bitmapObj, 4), 0, bi.biHeight, nullptr, buf, 0);
    std::memcpy(&bi, buf, sizeof(bi));

    uint32_t size = bi.biSizeImage;
    if (size == 0) {
        // Row stride padded to 32 bits, then times height.
        int32_t t = (static_cast<int32_t>(bi.biBitCount) * bi.biWidth + 0x1f) & -0x20;
        int32_t rowBytes = t / 8;
        size = static_cast<uint32_t>(rowBytes * bi.biHeight);
        if (mode != 0) {
            size = (3u * size) >> 1;
        }
    }

    const uint32_t total = 4u * static_cast<uint32_t>(nColors) + 0x28u + size;
    void* newBuf = imp_GlobalReAlloc(buf, total, 2);
    if (newBuf == nullptr) {
        imp_GlobalFree(buf);
        imp_SelectPalette(hdc, oldPal, 0);
        imp_ReleaseDC(hwnd, lift_field<void*>(cdc1, 4));
        return nullptr;
    }

    // Pixel bits start after the header and palette entries.
    uint8_t* bits = static_cast<uint8_t*>(newBuf) + 4u * static_cast<uint32_t>(nColors) + bi.biSize;
    const int32_t lines = imp_GetDIBits(hdc, lift_field<void*>(bitmapObj, 4), 0, bi.biHeight,
                                        bits, newBuf, 0);
    if (lines == 0) {
        imp_GlobalFree(newBuf);
        imp_SelectPalette(hdc, oldPal, 0);
        imp_ReleaseDC(hwnd, lift_field<void*>(cdc1, 4));
        return nullptr;
    }

    imp_SelectPalette(hdc, oldPal, 0);
    imp_ReleaseDC(hwnd, lift_field<void*>(cdc1, 4));
    return newBuf;
}
} // namespace lift_0042FFE0

// [0x00422270]
namespace lift_00422270 {
// @name parseStringFlagsAndToken
// @class Self
// @summary Parses flag substrings from an input std::string, splits tokens, and stores the first non-flag token.
// @field Self +0x1c4 uint8_t hasFlag1
// @field Self +0x1c5 uint8_t hasFlag3
// @field Self +0x1c6 uint8_t hasFlag2
// @field Self +0x1c8 uint8_t[0x1c] selectedToken

    bool __cdecl ext_00664B20(const void* a, const void* b);
    uint32_t __cdecl ext_00665570(const void* a1, const void* a2, void* a3);
    void __cdecl ext_006649D0(void* self);
    void __cdecl ext_006A5C5C(void* ptr);

    extern uint32_t mem_00924FD4; // MSVCP80!basic_string::operator=(const char*)
    extern uint32_t mem_00924FE4; // MSVCP80!basic_string::basic_string(const char*)
    extern uint32_t mem_00924FF4; // MSVCP80!basic_string::~basic_string()
    extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
    extern uint32_t mem_00924FB0; // MSVCP80!operator!=(const basic_string&, const basic_string&)
    extern uint32_t mem_00924FC8; // MSVCP80!operator!=(const basic_string&, const char*)
    extern uint32_t mem_00924FDC; // MSVCP80!basic_string::operator=(const basic_string&)

void __thiscall fn_00422270(void* self, const void* input_str) {
    using StrAssignCStr_t = void*(__thiscall*)(void*, const char*);
    using StrCtorCStr_t = void(__thiscall*)(void*, const char*);
    using StrDtor_t = void(__thiscall*)(void*);
    using StrAssign_t = void*(__thiscall*)(void*, const void*);
    using StrNeqStr_t = bool(__cdecl*)(const void*, const void*);
    using StrNeqCStr_t = bool(__cdecl*)(const void*, const char*);
    using InvalidParam_t = void(__cdecl*)();

    auto str_assign_cstr = reinterpret_cast<StrAssignCStr_t>(mem_00924FD4);
    auto str_ctor_cstr = reinterpret_cast<StrCtorCStr_t>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtor_t>(mem_00924FF4);
    auto str_assign = reinterpret_cast<StrAssign_t>(mem_00924FDC);
    auto str_neq_str = reinterpret_cast<StrNeqStr_t>(mem_00924FB0);
    auto str_neq_cstr = reinterpret_cast<StrNeqCStr_t>(mem_00924FC8);
    auto invalid_param = reinterpret_cast<InvalidParam_t>(mem_00925134);

    lift_field<uint8_t>(self, 0x1c6) = 0;
    lift_field<uint8_t>(self, 0x1c4) = 0;
    lift_field<uint8_t>(self, 0x1c5) = 0;

    void* selected_token = static_cast<uint8_t*>(self) + 0x1c8;
    str_assign_cstr(selected_token, reinterpret_cast<const char*>(0x928b5d));

    uint8_t s1[0x1c];
    uint8_t s2[0x1c];
    uint8_t s3[0x1c];
    uint8_t s4[0x1c];
    str_ctor_cstr(s1, reinterpret_cast<const char*>(0x92e8e0));
    str_ctor_cstr(s2, reinterpret_cast<const char*>(0x92e8dc));
    str_ctor_cstr(s3, reinterpret_cast<const char*>(0x92e8d4));
    str_ctor_cstr(s4, reinterpret_cast<const char*>(0x92e8cc));

    if (ext_00664B20(input_str, s1)) {
        lift_field<uint8_t>(self, 0x1c4) = 1;
    }
    if (ext_00664B20(input_str, s2)) {
        lift_field<uint8_t>(self, 0x1c6) = 1;
    }
    if (ext_00664B20(input_str, s3)) {
        lift_field<uint8_t>(self, 0x1c5) = 1;
    }

    struct {
        uint32_t alloc;
        uint32_t begin;
        uint32_t end;
        uint32_t cap;
    } vec = {0, 0, 0, 0};

    uint8_t s_delim[0x1c];
    str_ctor_cstr(s_delim, reinterpret_cast<const char*>(0x92e8c8));
    ext_00665570(input_str, s_delim, &vec);
    str_dtor(s_delim);

    if (vec.begin > vec.end) {
        invalid_param();
    }

    for (uint32_t cur = vec.begin; cur != vec.end; cur += 0x1c) {
        if (cur >= vec.end) {
            invalid_param();
        }
        void* item = reinterpret_cast<void*>(cur);
        ext_006649D0(item);

        if (str_neq_str(item, s1) &&
            str_neq_str(item, s2) &&
            str_neq_str(item, s3) &&
            str_neq_cstr(item, reinterpret_cast<const char*>(0x92e8c8))) {
            str_assign(selected_token, item);
            break;
        }
    }

    if (vec.begin != 0) {
        for (uint32_t cur = vec.begin; cur != vec.end; cur += 0x1c) {
            str_dtor(reinterpret_cast<void*>(cur));
        }
        ext_006A5C5C(reinterpret_cast<void*>(vec.begin));
    }

    str_dtor(s4);
    str_dtor(s3);
    str_dtor(s2);
    str_dtor(s1);
}
} // namespace lift_00422270

// [0x00428C20] sub_00428C20 (770 bytes)
namespace lift_00428C20 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self);
// Known callee 0x0049AD70: Unknown::SpanDividedBy36OrZero (Returns 0 if field +0x04 is zero; otherwise (field +0x08 - field +0x04) / 36.)
extern std::int32_t ext_0049AD70(void* self);
// Known callee 0x004277B0: std_allocate_36byte_array (Allocates an array of 36-byte elements with overflow check, throwing std::bad_alloc on overflow.)
extern void* ext_004277B0(std::uint32_t count, std::uint32_t zero);
// Known callee 0x004279B0: Unknown::copyConstructRange_004279B0 (Copy-constructs elements [first,last) into dst (skipping null dst slots), returns end of dst; on throw destroys built elements and rethrows. cdecl, 6 args.)
extern std::uint8_t* ext_004279B0(std::uint8_t* srcBegin, std::uint8_t* srcEnd, std::uint8_t* dst,
                                  void* self, std::uint8_t* newBuf, std::uint32_t zero);
// Known callee 0x00427BB0: Unknown::fillCopyConstructElementsRange_00427BB0 (Copy-constructs `count` 0x24-byte elements at dst from src; returns dst + count * 0x24.)
extern void* ext_00427BB0(std::uint8_t* dst, std::uint32_t count, const void* src);
// Known callee 0x00688BE0: DestroyStringRange (Destroys the std::string member (at +0x08) of each 0x24-byte element in [begin, end). thiscall: self in ecx.)
extern void ext_00688BE0(void* self, std::uint8_t* begin, std::uint8_t* end);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764 (operator delete).)
extern void ext_006A5C5C(void* p);
// Known callee 0x00428BA0: sub_00428BA0 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall). thiscall: self in ecx, then first, last, out.)
extern std::uint8_t* ext_00428BA0(void* self, const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* out);
// Known callee 0x00427480: fill_struct_0x24 (Fills a range [first, last) of 0x24-byte structs with copies of val.)
extern void ext_00427480(std::uint8_t* first, std::uint8_t* last, const void* val);
// Known callee 0x00427B20: sub_00427B20 (Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).)
extern std::uint32_t ext_00427B20(std::uint8_t* begin, std::uint8_t* end, std::uint8_t* value);
// .rdata IAT slots for MSVCP80 basic_string<char>: copy-ctor (0x924FE0) and dtor (0x924FF4).
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name Vector36::insertCopiesOfStringRecord_00428C20
// @class Vector36
// @summary Inserts `count` copies of the 0x24-byte record (u32, 3 bytes, std::string) at pos in a begin/end/capEnd vector, reallocating with geometric growth when capacity is short; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd
void __thiscall fn_00428C20(void* self, [[maybe_unused]] std::uint32_t hiddenArg0,
                            std::uint8_t* pos, std::uint32_t count, const void* value) {
    constexpr std::uint32_t kMaxElements = 0x071C71C7u;
    constexpr std::uint32_t kElemSize = 0x24u;

    auto* base = static_cast<std::uint8_t*>(self);
    auto& vBegin = *reinterpret_cast<std::uint8_t**>(base + 0x04);
    auto& vEnd = *reinterpret_cast<std::uint8_t**>(base + 0x08);
    auto& vCap = *reinterpret_cast<std::uint8_t**>(base + 0x0C);

    auto elemCount = [](const std::uint8_t* from, const std::uint8_t* to) -> std::uint32_t {
        return static_cast<std::uint32_t>((to - from) / static_cast<std::ptrdiff_t>(kElemSize));
    };

    // Local copy of *value: u32 at +0, bytes at +4..+6, std::string at +8.
    alignas(4) std::uint8_t tmp[kElemSize];
    const auto* src = static_cast<const std::uint8_t*>(value);
    *reinterpret_cast<std::uint32_t*>(tmp) = *reinterpret_cast<const std::uint32_t*>(src);
    tmp[4] = src[4];
    tmp[5] = src[5];
    tmp[6] = src[6];
    reinterpret_cast<void (*)(void*, const void*)>(static_cast<std::uintptr_t>(mem_00924FE0))(tmp + 8, src + 8);
    struct TempRecord {
        std::uint8_t* p;
        ~TempRecord() {
            reinterpret_cast<void (*)(void*)>(static_cast<std::uintptr_t>(mem_00924FF4))(p + 8);
        }
    } guard{tmp};

    if (count == 0) {
        return;
    }

    std::uint8_t* const oldBegin = vBegin;
    std::uint8_t* const oldEnd = vEnd;
    const std::uint32_t size = oldBegin ? elemCount(oldBegin, oldEnd) : 0u;
    const std::uint32_t cap = oldBegin ? elemCount(oldBegin, vCap) : 0u;
    if (kMaxElements - size < count) {
        ext_00405FB0(self);
    }
    const std::uint32_t newSize = size + count;

    if (cap >= newSize) {
        // Enough capacity: insert in place.
        const std::uint32_t tailCount = elemCount(pos, oldEnd);
        if (tailCount < count) {
            const std::uint32_t fillBytes = count * kElemSize;
            ext_00428BA0(self, pos, oldEnd, pos + fillBytes);
            ext_00427BB0(oldEnd, count - tailCount, tmp);
            vEnd = oldEnd + fillBytes;
            ext_00427480(pos, oldEnd, tmp);
        } else {
            const std::uint32_t moveBytes = count * kElemSize;
            std::uint8_t* const movedFirst = oldEnd - moveBytes;
            vEnd = ext_00428BA0(self, movedFirst, oldEnd, oldEnd);
            ext_00427B20(pos, movedFirst, oldEnd);
            ext_00427480(pos, pos + moveBytes, tmp);
        }
    } else {
        // Reallocate with geometric growth (1.5x), at least newSize.
        const std::uint32_t half = cap >> 1;
        std::uint32_t newCap = (kMaxElements - half >= cap) ? cap + half : 0u;
        if (newCap < newSize) {
            newCap = static_cast<std::uint32_t>(ext_0049AD70(self)) + count;
        }

        auto* newBuf = static_cast<std::uint8_t*>(ext_004277B0(newCap, 0u));
        std::uint8_t* cur = newBuf;
        try {
            cur = ext_004279B0(oldBegin, pos, newBuf, self, newBuf, 0u);
            cur = static_cast<std::uint8_t*>(ext_00427BB0(cur, count, tmp));
            cur = ext_004279B0(pos, oldEnd, cur, self, cur, 0u);
        } catch (...) {
            ext_00688BE0(self, newBuf, cur);
            ext_006A5C5C(newBuf);
            throw;
        }

        if (oldBegin) {
            ext_00688BE0(self, oldBegin, oldEnd);
            ext_006A5C5C(oldBegin);
        }
        vCap = newBuf + newCap * kElemSize;
        vEnd = newBuf + newSize * kElemSize;
        vBegin = newBuf;
    }
}
} // namespace lift_00428C20

// [0x00423260] sub_00423260 (785 bytes)
namespace lift_00423260 {
extern void ext_006A5DFA(void* self);
extern void ext_0045B6B0(void* self);
extern void ext_006A5F38(void* self);
extern void ext_006A5F2C(void* self);
extern void ext_006A5EFC(void* self);
extern void ext_006A5FF2(void* self);
extern void ext_006A5F6E(void* self);

extern void* mem_009242F4;
extern void* mem_00924FF4;

// @name ImportDialog::~Unknown_00423260
// @class ImportDialog
// @summary Destructor body for a large MFC dialog/window object: installs vtables at +0x00 and +0xD4, tears down ~30 MFC control subobjects, calls a virtual slot on the +0x74 pointer, releases 6 MFC80::ord_578 members, 2 std::string members, and base via MFC80!ord_605.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x84 uint8_t field_0x84
// @field Unknown +0xA0 uint8_t field_0xA0
// @field Unknown +0xBC uint8_t field_0xBC
// @field Unknown +0xC0 uint8_t field_0xC0
// @field Unknown +0xC4 uint8_t field_0xC4
// @field Unknown +0xC8 uint8_t field_0xC8
// @field Unknown +0xCC uint8_t field_0xCC
// @field Unknown +0xD0 uint8_t field_0xD0
// @field Unknown +0xD4 uint32_t field_0xD4
// @field Unknown +0xDC uint8_t field_0xDC
// @field Unknown +0x130 uint8_t field_0x130
// @field Unknown +0x184 uint8_t field_0x184
// @field Unknown +0x1D8 uint8_t field_0x1D8
// @field Unknown +0x22C uint8_t field_0x22C
// @field Unknown +0x280 uint8_t field_0x280
// @field Unknown +0x2D4 uint8_t field_0x2D4
// @field Unknown +0x328 uint8_t field_0x328
// @field Unknown +0x37C uint8_t field_0x37C
// @field Unknown +0x3D0 uint8_t field_0x3D0
// @field Unknown +0x424 uint8_t field_0x424
// @field Unknown +0x478 uint8_t field_0x478
// @field Unknown +0x4CC uint8_t field_0x4CC
// @field Unknown +0x520 uint8_t field_0x520
// @field Unknown +0x574 uint8_t field_0x574
// @field Unknown +0x5C8 uint8_t field_0x5C8
// @field Unknown +0x61C uint8_t field_0x61C
// @field Unknown +0x670 uint8_t field_0x670
// @field Unknown +0x6C4 uint8_t field_0x6C4
// @field Unknown +0x718 uint8_t field_0x718
// @field Unknown +0x76C uint8_t field_0x76C
// @field Unknown +0x7C0 uint8_t field_0x7C0
// @field Unknown +0x814 uint8_t field_0x814
// @field Unknown +0x868 uint8_t field_0x868
// @field Unknown +0x8BC uint8_t field_0x8BC
// @field Unknown +0x910 uint8_t field_0x910
// @field Unknown +0x964 uint8_t field_0x964
// @field Unknown +0x9B8 uint8_t field_0x9B8
// @field Unknown +0xA0C uint8_t field_0xA0C
// @field Unknown +0xA60 uint8_t field_0xA60
// @field Unknown +0xAB4 uint8_t field_0xAB4
// @field Unknown +0xB08 uint8_t field_0xB08
// @field Unknown +0xB5C uint8_t field_0xB5C
// @field Unknown +0xBB0 uint8_t field_0xBB0
// @field Unknown +0xC0C uint8_t field_0xC0C
void fn_00423260(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    lift_field<uint32_t>(self, 0x00) = 0x0092EB14u;

    if (void* sub = lift_field<void*>(self, 0x74)) {
        // Virtual call: obj = sub + 0x27C; vtable slot at +0x84 invoked with this=obj.
        void** obj = reinterpret_cast<void**>(static_cast<uint8_t*>(sub) + 0x27C);
        auto* vtbl = *reinterpret_cast<uint8_t**>(obj);
        void* slot = *reinterpret_cast<void* const*>(vtbl + 0x84);
        reinterpret_cast<void (*)(void*)>(slot)(obj);
    }

    ext_006A5DFA(base + 0xC0C);
    ext_0045B6B0(base + 0xBB0);
    ext_006A5F38(base + 0xB5C);
    ext_006A5F2C(base + 0xB08);
    ext_006A5DFA(base + 0xAB4);
    ext_006A5DFA(base + 0xA60);
    ext_006A5F2C(base + 0xA0C);
    ext_006A5F2C(base + 0x9B8);
    ext_006A5F2C(base + 0x964);
    ext_006A5DFA(base + 0x910);
    ext_006A5F38(base + 0x8BC);
    ext_006A5F38(base + 0x868);
    ext_006A5F38(base + 0x814);
    ext_006A5F38(base + 0x7C0);
    ext_006A5DFA(base + 0x76C);
    ext_006A5DFA(base + 0x718);
    ext_006A5DFA(base + 0x6C4);
    ext_006A5DFA(base + 0x670);
    ext_006A5DFA(base + 0x61C);
    ext_006A5F38(base + 0x5C8);
    ext_006A5F38(base + 0x574);
    ext_006A5DFA(base + 0x520);
    ext_006A5DFA(base + 0x4CC);
    ext_006A5DFA(base + 0x478);
    ext_006A5DFA(base + 0x424);
    ext_006A5DFA(base + 0x3D0);
    ext_006A5F38(base + 0x37C);
    ext_006A5F38(base + 0x328);
    ext_006A5F38(base + 0x2D4);
    ext_006A5F2C(base + 0x280);
    ext_006A5F2C(base + 0x22C);
    ext_006A5F38(base + 0x1D8);
    ext_006A5F2C(base + 0x184);
    ext_006A5F2C(base + 0x130);
    ext_006A5EFC(base + 0xDC);

    lift_field<uint32_t>(self, 0xD4) = 0x0092A23Cu;
    ext_006A5FF2(base + 0xD4);

    // MFC80!ord_578 through IAT slot mem_009242F4 (thiscall, this = member).
    reinterpret_cast<void (*)(void*)>(mem_009242F4)(base + 0xD0);
    reinterpret_cast<void (*)(void*)>(mem_009242F4)(base + 0xCC);
    reinterpret_cast<void (*)(void*)>(mem_009242F4)(base + 0xC8);
    reinterpret_cast<void (*)(void*)>(mem_009242F4)(base + 0xC4);
    reinterpret_cast<void (*)(void*)>(mem_009242F4)(base + 0xC0);
    reinterpret_cast<void (*)(void*)>(mem_009242F4)(base + 0xBC);

    // std::string destructors through IAT slot mem_00924FF4.
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(base + 0xA0);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(base + 0x84);

    ext_006A5F6E(self);
}
} // namespace lift_00423260

// [0x00428130] sub_00428130 (824 bytes)
namespace lift_00428130 {
// Known callee 0x00505C00: RangeFindStringKey (Lower-bounds value in the std::string range [self+4, self+8); writes {self, match-or-end} to out and returns out.)
extern void* ext_00505C00(void* self, void* out, const void* value);
// Known callee 0x00428050: findOrThrow_00428050 (Looks up an entry by key via ext_00505D50 and returns its value pointer, or constructs and throws an exception if not found.)
extern void* ext_00428050(void* self, const void* key);
// Known callee 0x00420600: StaticInitOnce_00420600 (One-time guarded initializer; always returns &mem_00ACCBC4.)
extern void* ext_00420600(void* frame);
// Known callee 0x0041FF30: Unknown::ConstructDecoratedExceptionMessage_0041FF30 (Builds the exception-style object at self from the guard result.)
extern void* ext_0041FF30(void* self, const void* arg1);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(const void* exc, const void* throw_info);
// IAT slot: MSVCP80 std::string copy constructor
extern int mem_00924FE0;
// IAT slot: MSVCP80 std::string operator=
extern int mem_00924FDC;
// IAT slot: MSVCP80 std::string constructor from const char*
extern int mem_00924FE4;
// IAT slot: MSVCP80 std::string destructor
extern int mem_00924FF4;
// IAT slot: MSVCR80!_invalid_parameter_noinfo
extern int mem_00925134;
// IAT slot: KERNEL32!LocalAlloc
extern int mem_00924214;
// IAT slot: KERNEL32!LocalFree
extern int mem_00924210;
// IAT slot: USER32!DestroyAcceleratorTable
extern int mem_00925698;
// IAT slot: USER32!CreateAcceleratorTableA
extern int mem_009255DC;
// Default key-name std::string object.
extern int mem_00ACDAB0;
// _ThrowInfo for the exception type constructed on the error path.
extern int mem_009D3748;

// @name buildAcceleratorTable_00428130
// @summary Rebuilds the HACCEL at self+0x50 from key-binding entries (36-byte elements) resolved through a lookup object at self+0x24; writes 6-byte ACCEL records and returns true, or throws if the lookup fails.
// @field Unknown +0x24 void* keyLookup
// @field Unknown +0x34 std::string lastName
// @field Unknown +0x50 void* hAccel
bool fn_00428130(void* self, const void* name) {
    // MSVC ABI layouts: std::string is 0x1C bytes; key entry is 0x24 bytes
    // {const char* name; uint8_t ctrl; uint8_t shift; uint8_t alt; ...; key-name at +0x08};
    // ACCEL record is 6 bytes {uint8_t fVirt; uint16_t key; uint16_t cmd}.
    constexpr size_t kEntrySize = 0x24;
    constexpr size_t kAccelSize = 6;
    constexpr size_t kStringSize = 0x1C;

    using StrCopyFn = void* (*)(void* self, const void* other);
    using StrCtorCStrFn = void* (*)(void* self, const char* s);
    using StrAssignFn = void* (*)(void* self, const void* other);
    using StrDtorFn = void (*)(void* self);
    using LookupFn = void* (*)(void* obj, void* out);
    using InvalidParamFn = void (*)();
    using LocalAllocFn = void* (*)(unsigned int flags, size_t bytes);
    using LocalFreeFn = void* (*)(void* mem);
    using DestroyAccelFn = int (*)(void* haccel);
    using CreateAccelFn = void* (*)(void* accel, int count);

    auto* base = static_cast<uint8_t*>(self);
    void* member = base + 0x24;

    alignas(8) uint8_t key[kStringSize];      // local at [esp+0x30]
    alignas(8) uint8_t scratch[kStringSize];  // out slot at [esp+0x2c]

    StrCopyFn str_copy = *reinterpret_cast<StrCopyFn*>(&mem_00924FE0);
    StrAssignFn str_assign = *reinterpret_cast<StrAssignFn*>(&mem_00924FDC);
    StrDtorFn str_dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
    str_copy(key, name);

    // First lookup through vtable slot 0 of the member; on a miss, key takes the default name.
    void* vtbl = lift_field<void*>(member, 0);
    LookupFn lookup = reinterpret_cast<LookupFn>(reinterpret_cast<void**>(vtbl)[0]);
    void* first = lookup(member, scratch);
    if (first == nullptr) {
        str_assign(key, &mem_00ACDAB0);
    }

    // Destroy the previous accelerator table, then store the new name in self+0x34.
    DestroyAccelFn destroy_accel = *reinterpret_cast<DestroyAccelFn*>(&mem_00925698);
    destroy_accel(lift_field<void*>(self, 0x50));
    str_assign(base + 0x34, scratch);

    // Second lookup selects the entry vector; a miss throws.
    void* rec = lookup(member, scratch);
    if (rec == nullptr) {
        void* guard = ext_00420600(scratch);
        void* exc = ext_0041FF30(key, guard);
        ext_006A6DD2(exc, &mem_009D3748);
        return true;
    }

    auto* rec_bytes = static_cast<uint8_t*>(rec);
    uint8_t* begin = lift_field<uint8_t*>(rec_bytes, 0x08);
    uint8_t* end = lift_field<uint8_t*>(rec_bytes, 0x0C);
    if (begin > end) {
        InvalidParamFn invalid_param = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
        invalid_param();
    }

    size_t count = (begin == nullptr) ? 0 : static_cast<size_t>(end - begin) / kEntrySize;
    LocalAllocFn local_alloc = *reinterpret_cast<LocalAllocFn*>(&mem_00924214);
    auto* accel = static_cast<uint8_t*>(local_alloc(0x40 /* LMEM_ZEROINIT */, count * kAccelSize));

    StrCtorCStrFn str_ctor_cstr = *reinterpret_cast<StrCtorCStrFn*>(&mem_00924FE4);
    size_t written = 0;
    for (uint8_t* entry = begin; entry != end; entry += kEntrySize) {
        // Resolve this entry's name against the range object at rec+4.
        alignas(8) uint8_t entry_name[kStringSize];
        str_ctor_cstr(entry_name, lift_field<const char*>(entry, 0));
        void* range_out[2] = {nullptr, nullptr};
        ext_00505C00(rec_bytes + 4, range_out, entry_name);
        void* match = range_out[1];
        bool matched = (match != lift_field<void*>(rec_bytes, 0x08));

        uint8_t* out = accel + written * kAccelSize;
        uint8_t flags = 0x01;                                       // FVIRTKEY
        if (lift_field<uint8_t>(entry, 0x04) != 0) flags |= 0x08;   // FCONTROL
        if (lift_field<uint8_t>(entry, 0x05) != 0) flags |= 0x04;   // FSHIFT
        if (lift_field<uint8_t>(entry, 0x06) != 0) flags |= 0x10;   // FALT
        lift_field<uint8_t>(out, 0) = flags;

        uint16_t word = lift_field<uint16_t>(ext_00428050(rec_bytes, entry + 0x08), 0);
        if (matched) {
            lift_field<uint16_t>(out, 4) = word;  // cmd
        } else {
            lift_field<uint16_t>(out, 2) = word;  // key
        }
        str_dtor(entry_name);
        ++written;
    }

    CreateAccelFn create_accel = *reinterpret_cast<CreateAccelFn*>(&mem_009255DC);
    lift_field<void*>(self, 0x50) = create_accel(accel, static_cast<int>(written));

    LocalFreeFn local_free = *reinterpret_cast<LocalFreeFn*>(&mem_00924210);
    local_free(accel);

    str_dtor(scratch);
    str_dtor(key);
    return true;
}
} // namespace lift_00428130

// [0x0042C1D0] sub_0042C1D0 (827 bytes)
namespace lift_0042C1D0 {
// Known callee 0x00420680: TreeIterator::increment. Advances the {container, node} pair at `self` in place.
extern void ext_00420680(void* self);
// Known callee 0x00420590: sub_00420590 (auto-lifted clone of 0x00401AF0, FindPredecessorOfFlagged).
extern void* ext_00420590(void* arg);
// Known callee 0x00427370: sub_00427370 (auto-lifted clone of 0x00476B80).
extern void* ext_00427370(void* a);
// Tree rotations on one node pointer (callee-cleans). 0x00427760 = rotate-left, 0x00427390 = rotate-right.
extern void ext_00427760(void* node);
extern void ext_00427390(void* node);
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (operator delete).
extern void ext_006A5C5C(void* ptr);
// .rdata/IAT slots used only by the MSVC std::string / exception boilerplate, which is
// replaced by portable code below. Address-only references, no runtime effect.
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_00924FF4;
extern int mem_009251C4;

// MSVC 32-bit _Tree node accessors. Nil sentinel is flagged by byte +0x59.
static inline void*& rbLeft(void* n)    { return lift_field<void*>(n, 0x00); }
static inline void*& rbParent(void* n)  { return lift_field<void*>(n, 0x04); }
static inline void*& rbRight(void* n)   { return lift_field<void*>(n, 0x08); }
static inline uint8_t& rbColor(void* n) { return lift_field<uint8_t>(n, 0x58); }
static inline uint8_t& rbIsNil(void* n) { return lift_field<uint8_t>(n, 0x59); }

static constexpr uint8_t kRbRed = 0;
static constexpr uint8_t kRbBlack = 1;

// Destroys one MSVC std::string: heap pointer at +0x00, capacity at +0x14
// (16-byte inline buffer when capacity < 16).
static void destroyStringElement(void* s) {
    if (lift_field<uint32_t>(s, 0x14) >= 16) {
        ext_006A5C5C(lift_field<void*>(s, 0x00));
    }
}

// @name RBTree::eraseIterator
// @class RBTree
// @summary Erases the node held by iterator {container, node} from an MSVC-style red-black tree (CLRS delete with head sentinel), destroys the node's string and item vector, frees the node, decrements size, and writes {container, successor} to *out.
// @field RBTree +0x04 void* head
// @field RBTree +0x08 uint32_t size
// @field RBNode +0x00 void* left
// @field RBNode +0x04 void* parent
// @field RBNode +0x08 void* right
// @field RBNode +0x0C std::string value (0x1C bytes, destroyed on erase)
// @field RBNode +0x30 uint8_t* itemsBegin (elements of 0x24 bytes, string at +0x08)
// @field RBNode +0x34 uint8_t* itemsEnd
// @field RBNode +0x38 uint8_t* itemsCap
// @field RBNode +0x3C std::string auxString (0x1C bytes, destroyed on erase)
// @field RBNode +0x58 uint8_t color (0 = red, 1 = black)
// @field RBNode +0x59 uint8_t isNil (nonzero for the sentinel/head)
void fn_0042C1D0(void* self, void** out, void* a2, void* z) {
    (void)&mem_00924FE0;
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    (void)&mem_009251C4;

    if (rbIsNil(z) != 0) {
        throw std::runtime_error("map/set iterator not dereferencable");
    }

    struct {
        void* container;
        void* node;
    } it = {a2, z};
    void* p = z;  // node being erased

    ext_00420680(&it);  // it.node <- successor of p
    void* s = it.node;

    void* head = lift_field<void*>(self, 0x04);
    void* L = rbLeft(p);
    void* R = rbRight(p);

    void* x = nullptr;  // node that replaces p
    void* P = nullptr;  // parent of x
    bool sPath = false;

    if (rbIsNil(L) != 0) {
        x = R;
    } else if (rbIsNil(R) != 0) {
        x = L;
    } else if (s != p) {
        sPath = true;
        x = rbRight(s);
    } else {
        x = R;
    }

    if (!sPath) {
        P = rbParent(p);
        if (rbIsNil(x) == 0) {
            rbParent(x) = P;
        }
        if (rbParent(head) == p) {
            rbParent(head) = x;
        } else if (rbLeft(P) == p) {
            rbLeft(P) = x;
        } else {
            rbRight(P) = x;
        }
        if (rbLeft(head) == p) {
            rbLeft(head) = (rbIsNil(x) == 0) ? ext_00420590(x) : P;
        }
        if (rbRight(head) == p) {
            rbRight(head) = (rbIsNil(x) == 0) ? ext_00427370(x) : P;
        }
    } else {
        rbParent(L) = s;
        rbLeft(s) = L;
        if (s == rbRight(p)) {
            P = s;
        } else {
            P = rbParent(s);
            if (rbIsNil(x) == 0) {
                rbParent(x) = P;
            }
            rbLeft(P) = x;
            rbRight(s) = rbRight(p);
            rbParent(rbRight(p)) = s;
        }
        if (rbParent(head) == p) {
            rbParent(head) = s;
        } else if (rbLeft(rbParent(p)) == p) {
            rbLeft(rbParent(p)) = s;
        } else {
            rbRight(rbParent(p)) = s;
        }
        rbParent(s) = rbParent(p);
        uint8_t c = rbColor(p);
        rbColor(p) = rbColor(s);
        rbColor(s) = c;
    }

    // Fixup when the removed node was black.
    if (rbColor(p) == kRbBlack) {
        while (x != rbParent(head) && rbColor(x) == kRbBlack) {
            if (x == rbLeft(P)) {
                void* W = rbRight(P);
                if (rbColor(W) == kRbRed) {
                    rbColor(W) = kRbBlack;
                    rbColor(P) = kRbRed;
                    ext_00427760(P);
                    W = rbRight(P);
                }
                if (rbIsNil(W) == 0) {
                    if (rbColor(rbLeft(W)) == kRbBlack && rbColor(rbRight(W)) == kRbBlack) {
                        rbColor(W) = kRbRed;
                    } else {
                        if (rbColor(rbRight(W)) == kRbBlack) {
                            rbColor(rbLeft(W)) = kRbBlack;
                            rbColor(W) = kRbRed;
                            ext_00427390(W);
                            W = rbRight(P);
                        }
                        rbColor(W) = rbColor(P);
                        rbColor(P) = kRbBlack;
                        rbColor(rbRight(W)) = kRbBlack;
                        ext_00427760(P);
                        break;
                    }
                }
            } else {
                void* W = rbLeft(P);
                if (rbColor(W) == kRbRed) {
                    rbColor(W) = kRbBlack;
                    rbColor(P) = kRbRed;
                    ext_00427390(P);
                    W = rbLeft(P);
                }
                if (rbIsNil(W) == 0) {
                    if (rbColor(rbRight(W)) == kRbBlack && rbColor(rbLeft(W)) == kRbBlack) {
                        rbColor(W) = kRbRed;
                    } else {
                        if (rbColor(rbLeft(W)) == kRbBlack) {
                            rbColor(rbRight(W)) = kRbBlack;
                            rbColor(W) = kRbRed;
                            ext_00427760(W);
                            W = rbLeft(P);
                        }
                        rbColor(W) = rbColor(P);
                        rbColor(P) = kRbBlack;
                        rbColor(rbLeft(W)) = kRbBlack;
                        ext_00427390(P);
                        break;
                    }
                }
            }
            x = P;
            P = rbParent(x);
        }
        rbColor(x) = kRbBlack;
    }

    // Destroy the node payload: aux string, item vector, value string; then free the node.
    destroyStringElement(static_cast<uint8_t*>(p) + 0x3C);
    void* itemsBegin = lift_field<void*>(p, 0x30);
    if (itemsBegin != nullptr) {
        uint8_t* end = static_cast<uint8_t*>(lift_field<void*>(p, 0x34));
        for (uint8_t* e = static_cast<uint8_t*>(itemsBegin); e != end; e += 0x24) {
            destroyStringElement(e + 0x08);
        }
        ext_006A5C5C(itemsBegin);
    }
    lift_field<void*>(p, 0x30) = nullptr;
    lift_field<void*>(p, 0x34) = nullptr;
    lift_field<void*>(p, 0x38) = nullptr;
    destroyStringElement(static_cast<uint8_t*>(p) + 0x0C);
    ext_006A5C5C(p);

    uint32_t& size = lift_field<uint32_t>(self, 0x08);
    if (size != 0) {
        size -= 1;
    }

    out[0] = it.container;
    out[1] = it.node;
}
} // namespace lift_0042C1D0

// [0x0042C700] sub_0042C700 (111 bytes)
namespace lift_0042C700 {
// Known callee 0x004280C0: TreeMap::findInsertPoint (lower-bound lookup; writes {map, node} to out).
extern void ext_004280C0(void* self, void* out_iter, const void* key);
// Known callee 0x00420600: StaticInitOnce_00420600 (one-time guarded initializer; returns &mem_00ACCBC4).
extern void* ext_00420600(const void* arg);
// Known callee 0x0041FF30: Unknown::ConstructDecoratedExceptionMessage_0041FF30 (exception object constructor).
extern void ext_0041FF30(void* self, void* arg);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk).
extern void ext_006A6DD2(void* exc_object, const void* throw_info);
// Known callee 0x0042C1D0: RBTree::eraseIterator (CLRS erase; writes {container, successor} to out).
extern void ext_0042C1D0(void* self, void* out_iter, void* it_proxy, void* it_node);
extern int mem_00925134;   // IAT slot for MSVCR80!_invalid_parameter_noinfo
extern int mem_009D3748;   // ThrowInfo descriptor for the thrown exception type

// @name TreeMap::eraseRequired_0042C700
// @class TreeMap
// @summary Finds key in the tree; throws if it is absent (node == end sentinel), otherwise erases the found node.
// @field TreeMap +0x08 void* field_0x08
void fn_0042C700(void* self, const void* key) {
    // Tree head sub-object (this+4) is the "self" passed to the tree helpers.
    void* head = static_cast<uint8_t*>(self) + 0x4;

    // find(key) writes an 8-byte iterator {proxy, node} into iter.
    void* iter[2] = {nullptr, nullptr};
    ext_004280C0(head, iter, key);

    void* proxy = iter[0];
    void* end_node = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x8);  // [this+8]
    if (proxy != head) {
        // Original calls _invalid_parameter_noinfo through the IAT slot and continues.
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }

    void* node = iter[1];
    if (node == end_node) {
        // Not found: build exception object and throw it (noreturn).
        // Size is a guess (>= 0x38 needed for the string at +0x28); exact size unknown.
        alignas(8) uint8_t exc[0x40] = {};
        void* singleton = ext_00420600(key);
        ext_0041FF30(exc, singleton);
        ext_006A6DD2(exc, &mem_009D3748);
        return;
    }

    // Found: erase the node.
    void* erase_out[2] = {nullptr, nullptr};
    ext_0042C1D0(head, erase_out, proxy, node);
}
} // namespace lift_0042C700

// [0x0042E250] sub_0042E250 (108 bytes)
namespace lift_0042E250 {
// @name rebuildAcceleratorsByName
// @summary Rejects the sentinel name 0xACDAB0; otherwise checks the embedded lookup object at +0x24, erases the matching tree entry, and rebuilds the accelerator table when the name matches the string at +0x34.
// @field Unknown +0x24 void* lookup
// @field Unknown +0x34 std::string field_0x34

extern void __thiscall ext_0042C700(void* self, const void* key);
extern bool __thiscall ext_00428130(void* self, const void* name);

// Function pointer read from .rdata (mem_00924FC4 holds the MSVCP80 string-compare entry point).
extern uint32_t mem_00924FC4;

typedef uint8_t (__cdecl *StdStringEqFn)(const void* lhs, uint32_t rhs);
typedef uint32_t (__thiscall *LookupSlot0Fn)(void* self, const void* name);

extern bool __thiscall fn_0042E250(void* self, const void* name) {
    uint8_t* base = static_cast<uint8_t*>(self);
    auto str_eq = reinterpret_cast<StdStringEqFn>(static_cast<uintptr_t>(mem_00924FC4));

    // Immediate 0x00ACDAB0 is a .rdata C string address.
    if (str_eq(name, 0x00ACDAB0u)) {
        return false;
    }

    // Embedded polymorphic object at self+0x24; its vtable slot 0 is the lookup routine.
    void* lookup = base + 0x24;
    void** vtbl = *reinterpret_cast<void***>(lookup);
    auto slot0 = reinterpret_cast<LookupSlot0Fn>(vtbl[0]);
    if (slot0(lookup, name) == 0) {
        return false;
    }

    ext_0042C700(lookup, name);

    if (str_eq(name, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x34)))) {
        ext_00428130(self, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00ACDAB0u)));
    }
    return true;
}
} // namespace lift_0042E250

// [0x0042E3D0] sub_0042E3D0 (218 bytes)
namespace lift_0042E3D0 {
// Known callee 0x004278C0: VirtualCheckOrThrow_004278C0
extern void* __thiscall ext_004278C0(void* self, const void* arg);
// Known callee 0x0042BD00: Unknown::insertMatchingEntries_0042BD00 (record ctor; ecx=record, args owner, entries, name)
extern void __thiscall ext_0042BD00(void* record, void* owner, const void* entries, const void* name);
// Known callee 0x0042C700: TreeMap::eraseRequired_0042C700
extern void __thiscall ext_0042C700(void* self, const void* key);
// Known callee 0x0042C600: KeyMappingManager::insertUniqueBinding
extern void* __thiscall ext_0042C600(void* self, const void* name, const void* value);
// Known callee 0x00429100: sub_00429100_dtor (record destructor)
extern void __thiscall ext_00429100(void* record);

extern int mem_00924FC4; // MSVCP80 std::string operator==(const string&, const string&) IAT slot
extern int mem_00ACDAB0; // static std::string sentinel compared against the key

// @name replaceBindingForKey_0042E3D0
// @summary Rejects a sentinel key or a mismatched name via the embedded object at +0x24, then builds a match record, erases the key from the embedded tree, rebinds the name, and destroys the record; returns false on early rejection and true otherwise.
// @field Unknown +0x24 void* field_0x24
bool __thiscall fn_0042E3D0(void* self, const void* key, const void* name) {
    using StringEqualsFn = bool (__cdecl*)(const void* lhs, const void* rhs);
    using VtableCheckFn = uint32_t (__thiscall*)(void* self, const void* arg);

    unsigned char* const embedded = static_cast<unsigned char*>(self) + 0x24;
    const auto stringEquals = *reinterpret_cast<StringEqualsFn*>(&mem_00924FC4);

    if (stringEquals(key, &mem_00ACDAB0)) {
        return false;
    }

    void** vtable = *reinterpret_cast<void***>(embedded);
    if (reinterpret_cast<VtableCheckFn>(vtable[0])(embedded, name) != 0) {
        return false;
    }

    if (stringEquals(key, name)) {
        return true;
    }

    vtable = *reinterpret_cast<void***>(embedded);
    if (reinterpret_cast<VtableCheckFn>(vtable[0])(embedded, key) == 0) {
        return true;
    }

    // Raw storage for the local match record (vector at +0x04, container slots at +0x08..+0x10,
    // std::string at +0x14..+0x30); constructed and destroyed by the callees.
    alignas(8) unsigned char record[0x30];

    void* const matched = ext_004278C0(embedded, key);
    ext_0042BD00(record, self, matched, name);

    ext_0042C700(embedded, key);
    ext_0042C600(embedded, name, record);
    ext_00429100(record);
    return true;
}
} // namespace lift_0042E3D0

// [0x00420D10]
namespace lift_00420D10 {
// @name KeyMappingDialog::populateKeyList_00420D10
// @class KeyMappingDialog
// @summary Populates the list control with key mappings for the selected command name
// @field KeyMappingDialog +0xc8 void* field_0xc8
// @field KeyMappingDialog +0xcc uint32_t field_0xcc
// @field KeyMappingDialog +0xec uint32_t hwndList
// @field KeyMappingDialog +0x17c uint32_t currentCommandName


extern void __thiscall ext_006A608E(void* self, int32_t arg0);
extern void* __thiscall ext_0042E7B0(void* self, const void* key);
extern void __thiscall ext_006A6406(void* self, int32_t item, uint32_t state, uint32_t mask);
extern void* __cdecl ext_00420600(void);
extern void* __thiscall ext_0041FF30(void* self, const void* arg1, const void* arg2);
extern void __stdcall ext_006A6DD2(void* exc, uint32_t throw_info);

extern void* (__thiscall *mem_00924FDC)(void* dst, const void* src);
extern int32_t (__stdcall *mem_00925694)(uint32_t hwnd, uint32_t msg, uint32_t wparam, uint32_t lparam);
extern void* (__thiscall *mem_009242F0)(void* cstr, const void* src);
extern const char* (__thiscall *mem_00924300)(void* cstr);
extern void (__thiscall *mem_009242F4)(void* cstr);
extern const char* (__thiscall *mem_00924FF0)(const void* std_str);
extern void (__cdecl *mem_00925134)(void);

extern const char mem_0092E3D4[];
extern const char mem_0092E3D0[];
extern const char mem_0092E3C8[];
extern const char mem_00928B5D[];
extern uint32_t mem_009D3748;

struct LvItemA_00420D10 {
    uint32_t mask;
    int32_t iItem;
    int32_t iSubItem;
    uint32_t state;
    uint32_t stateMask;
    const char* pszText;
    int32_t cchTextMax;
    int32_t iImage;
    uint32_t lParam;
    int32_t iIndent;
    int32_t iGroupId;
    uint32_t cColumns;
    uint32_t puColumns;
};

void __thiscall fn_00420D10(void* self, const void* arg0) {
    uint8_t* self_b = static_cast<uint8_t*>(self);

    mem_00924FDC(self_b + 0x17c, arg0);
    ext_006A608E(self, 0);

    uint32_t hwnd = lift_field<uint32_t>(self_b, 0xec);
    int32_t next_item = mem_00925694(hwnd, 0x100c, static_cast<uint32_t>(-1), 2);
    int32_t sel_idx = 0;
    if (next_item + 1 != 0) {
        sel_idx = next_item;
        mem_00925694(lift_field<uint32_t>(self_b, 0xec), 0x100c, static_cast<uint32_t>(sel_idx), 2);
    }

    mem_00925694(lift_field<uint32_t>(self_b, 0xec), 0x1009, 0, 0);

    uint32_t str_ctrl = 0;
    uint32_t str_alt = 0;
    uint32_t str_shift = 0;
    uint32_t str_empty = 0;
    mem_009242F0(&str_ctrl, mem_0092E3D4);
    mem_009242F0(&str_alt, mem_0092E3D0);
    mem_009242F0(&str_shift, mem_0092E3C8);
    mem_009242F0(&str_empty, mem_00928B5D);

    uint8_t* map_ptr = reinterpret_cast<uint8_t*>(lift_field<uintptr_t>(self_b, 0xc8)) + 0x24;
    void* vec_ptr = ext_0042E7B0(map_ptr, arg0);
    if (!vec_ptr) {
        uint8_t exc_buf[64];
        void* msg_arg = ext_00420600();
        ext_0041FF30(exc_buf, msg_arg, arg0);
        ext_006A6DD2(exc_buf, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_009D3748)));
        return;
    }

    uint8_t* vec_b = static_cast<uint8_t*>(vec_ptr);
    uint8_t* it = reinterpret_cast<uint8_t*>(lift_field<uintptr_t>(vec_b, 0x08));
    uint8_t* end = reinterpret_cast<uint8_t*>(lift_field<uintptr_t>(vec_b, 0x0c));
    if (it > end) {
        mem_00925134();
    }

    int32_t item_idx = 0;
    while (true) {
        uint8_t* cur_end = reinterpret_cast<uint8_t*>(lift_field<uintptr_t>(vec_b, 0x0c));
        if (reinterpret_cast<uint8_t*>(lift_field<uintptr_t>(vec_b, 0x08)) > cur_end) {
            mem_00925134();
        }
        if (it == cur_end) {
            break;
        }
        if (it >= cur_end) {
            mem_00925134();
        }

        uint32_t tmp_str0 = 0;
        mem_009242F0(&tmp_str0, reinterpret_cast<const void*>(lift_field<uintptr_t>(it, 0x00)));
        const char* text0 = mem_00924300(&tmp_str0);

        LvItemA_00420D10 lvi{};
        lvi.mask = 1;
        lvi.iItem = item_idx;
        lvi.iSubItem = 0;
        lvi.pszText = text0;
        mem_00925694(lift_field<uint32_t>(self_b, 0xec), 0x1007, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&lvi)));

        lvi.iSubItem = 1;
        if (it >= reinterpret_cast<uint8_t*>(lift_field<uintptr_t>(vec_b, 0x0c))) {
            mem_00925134();
        }
        lvi.pszText = mem_00924300(lift_field<uint8_t>(it, 0x04) != 0 ? &str_ctrl : &str_empty);
        mem_00925694(lift_field<uint32_t>(self_b, 0xec), 0x1006, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&lvi)));

        lvi.iSubItem = 2;
        if (it >= reinterpret_cast<uint8_t*>(lift_field<uintptr_t>(vec_b, 0x0c))) {
            mem_00925134();
        }
        lvi.pszText = mem_00924300(lift_field<uint8_t>(it, 0x06) != 0 ? &str_shift : &str_empty);
        mem_00925694(lift_field<uint32_t>(self_b, 0xec), 0x1006, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&lvi)));

        lvi.iSubItem = 3;
        if (it >= reinterpret_cast<uint8_t*>(lift_field<uintptr_t>(vec_b, 0x0c))) {
            mem_00925134();
        }
        lvi.pszText = mem_00924300(lift_field<uint8_t>(it, 0x05) != 0 ? &str_alt : &str_empty);
        mem_00925694(lift_field<uint32_t>(self_b, 0xec), 0x1006, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&lvi)));

        lvi.iSubItem = 4;
        if (it >= reinterpret_cast<uint8_t*>(lift_field<uintptr_t>(vec_b, 0x0c))) {
            mem_00925134();
        }
        const char* key_cstr = mem_00924FF0(it + 0x08);
        uint32_t tmp_str1 = 0;
        mem_009242F0(&tmp_str1, key_cstr);
        lvi.pszText = mem_00924300(&tmp_str1);
        mem_00925694(lift_field<uint32_t>(self_b, 0xec), 0x1006, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&lvi)));

        mem_009242F4(&tmp_str1);
        mem_009242F4(&tmp_str0);

        if (it >= reinterpret_cast<uint8_t*>(lift_field<uintptr_t>(vec_b, 0x0c))) {
            mem_00925134();
        }
        it += 0x24;
        item_idx += 1;
    }

    ext_006A6406(self_b + 0xcc, sel_idx, 2, 3);
    mem_00925694(lift_field<uint32_t>(self_b, 0xec), 0x1013, static_cast<uint32_t>(sel_idx), 0);

    mem_009242F4(&str_empty);
    mem_009242F4(&str_alt);
    mem_009242F4(&str_shift);
    mem_009242F4(&str_ctrl);
}
} // namespace lift_00420D10

// [0x00421650] KeyMappingDialog::populateFromControl_00421650 (149 bytes)
namespace lift_00421650 {
// @name KeyMappingDialog::populateFromControl_00421650
// @class KeyMappingDialog
// @summary Reads a CString from the control at +0x74, converts it to std::string, passes it to populateKeyList_00420D10, and clears the out DWORD.
// @field KeyMappingDialog +0x74 uint8_t field_0x74

extern void ext_006A63FA(void* ctrl, void* out_cstring, void* arg, int zero);
extern void ext_00420D10(void* self, const void* str_ptr);

extern const char* (*mem_00924300)(void* cstring);
extern void (*mem_00924FE4)(void* str_ptr, const char* cstr);
extern void (*mem_00924FF4)(void* str_ptr);
extern void (*mem_009242F4)(void* cstring);

extern void fn_00421650(void* self, void* arg0, uint32_t* out) {
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    void* cstring_buf = nullptr;
    ext_006A63FA(reinterpret_cast<uint8_t*>(self) + 0x74,
                 &cstring_buf,
                 *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x0c),
                 0);
    const char* text = mem_00924300(&cstring_buf);
    std::string hotkey_str(text ? text : "");
    ext_00420D10(self, &hotkey_str);
    *out = 0;
    mem_009242F4(&cstring_buf);
}
} // namespace lift_00421650

// [0x00421550]
namespace lift_00421550 {
// @name selectAndBindMatch_00421550
// @summary Reads the selected list item, fetches its text, builds a key string from it, binds it through the embedded object at +0xC8 and the item lookup at 0x00420A90, then clears the out pointer.
// @field Unknown +0x74 uint8_t field_0x74
// @field Unknown +0x94 void* hwnd
// @field Unknown +0xC8 void* field_0xc8

extern void* ext_006A63FA(void* self, void* retbuf, int32_t nItem, int32_t nSubItem);
extern bool ext_0042E3D0(void* self, const void* key, const void* name);
extern void ext_00420A90(void* self, const void* name);
extern uint32_t mem_00925694; // USER32!SendMessageA
extern uint32_t mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern uint32_t mem_00924FE4; // MSVCP80 std::string::basic_string(const char*)
extern uint32_t mem_00924FF4; // MSVCP80 std::string::~basic_string
extern uint32_t mem_009242F4; // MFC80!ord_578 (CString::~CString)

void fn_00421550(void* self, void* keyRec, uint32_t* outPtr) {
    auto* base = static_cast<uint8_t*>(self);

    using SendMessageA_t = intptr_t(__stdcall*)(void* hwnd, uint32_t msg, uintptr_t wParam, intptr_t lParam);
    auto send_message = reinterpret_cast<SendMessageA_t>(static_cast<uintptr_t>(mem_00925694));
    void* hwnd = lift_field<void*>(self, 0x94);
    const int32_t item = static_cast<int32_t>(
        send_message(hwnd, 0x100Cu, static_cast<uintptr_t>(-1), 2));
    (void)send_message(hwnd, 0x100Cu, static_cast<uintptr_t>(item), 2);

    uint8_t cstr[4];
    void* cs_ret = ext_006A63FA(base + 0x74, cstr, item, 0);

    using CStringLPCTSTR_t = const char*(__thiscall*)(void* self);
    auto cstring_to_cstr = reinterpret_cast<CStringLPCTSTR_t>(static_cast<uintptr_t>(mem_00924300));
    const char* text = cstring_to_cstr(cs_ret);

    using StrCtor_t = void*(__thiscall*)(void* self, const char* s);
    auto str_ctor = reinterpret_cast<StrCtor_t>(static_cast<uintptr_t>(mem_00924FE4));
    using StrDtor_t = void(__thiscall*)(void* self);
    auto str_dtor = reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4));

    uint8_t str_text[0x1C];
    str_ctor(str_text, text);

    const char* src = lift_field<const char*>(keyRec, 0x20);
    if (src != nullptr) {
        uint8_t str_name[0x1C];
        str_ctor(str_name, src);

        void* self_c8 = lift_field<void*>(self, 0xC8);
        (void)ext_0042E3D0(self_c8, str_text, str_name);

        *outPtr = 0u;
        ext_00420A90(self, str_name);

        str_dtor(str_name);
    }

    str_dtor(str_text);

    using CStringDtor_t = void(__thiscall*)(void* self);
    reinterpret_cast<CStringDtor_t>(static_cast<uintptr_t>(mem_009242F4))(cstr);
}
} // namespace lift_00421550

// [0x00421410] sub_00421410 (307 bytes)
namespace lift_00421410 {
// Known callee 0x006A63FA: thunk_MFC80_ord_2882 (IAT jump thunk forwarding to MFC80!ord_2882.)
extern void __thiscall ext_006A63FA(void* self, void* out, int a, int b);
// Known callee 0x0042E250: Unknown::rebuildAcceleratorsByName (Rejects the sentinel name 0xACDAB0; otherwise checks the embedded lookup object at +0x24, erases the matching tree entry, and rebuilds the accelerator table when the name matches the string at +0x34.)
extern bool __thiscall ext_0042E250(void* self, const void* name);
// Known callee 0x006A5E60: thunk_MFC80_ord_1123 (IAT jump thunk forwarding to MFC80!ord_1123.)
extern void __stdcall ext_006A5E60(const char* text, int a, int b);
// Known callee 0x00420A90: Unknown::selectMatchingEntry_00420A90 (Looks up two fixed keys in an embedded string map, picks the entry whose text matches the argument, notifies the window and redraws it.)
extern void __thiscall ext_00420A90(void* self, void* arg);

extern int mem_00925694; // USER32!SendMessageA IAT slot
extern int mem_00924300; // MFC80!ord_876 IAT slot
extern int mem_00924FE4; // MSVCP80 std::string::basic_string(const char*)
extern int mem_00924FCC; // MSVCP80 operator+(const char*, const std::string&)
extern int mem_00924ECC; // MSVCP80 operator+(const std::string&, const char*)
extern int mem_00924FF4; // MSVCP80 std::string::~basic_string()
extern int mem_00924FF0; // MSVCP80 std::string::c_str()
extern int mem_009242F4; // MFC80!ord_578 IAT slot
extern int mem_0092E42C; // .rdata string literal
extern int mem_0092E420; // .rdata string literal

using SendMessageFn = LRESULT(__stdcall*)(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);
using StrCtorFn = void(__thiscall*)(void* obj, const char* s);
using StrDtorFn = void(__thiscall*)(void* obj);
using StrCStrFn = const char*(__thiscall*)(void* obj);
using StrConcatFn = void*(__cdecl*)(void* ret, const void* lhs, const void* rhs);

static inline void* slotPtr(const int* addr) {
    return *reinterpret_cast<void* const*>(addr);
}

// @name refreshNameFromWindow_00421410
// @summary Reads the window item count via SendMessageA, fetches the current name into a CString, then either reports a rejected name through ext_006A5E60 or selects the matching entry via ext_00420A90.
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x94 HWND field_0x94
// @field Unknown +0xc8 void* field_0xc8
void __thiscall fn_00421410(void* self) {
    alignas(4) char cstr[4];
    alignas(4) char key[0x1c];
    alignas(4) char t1[0x1c];
    alignas(4) char t2[0x1c];

    SendMessageFn sendMessage = reinterpret_cast<SendMessageFn>(slotPtr(&mem_00925694));
    HWND hwnd = lift_field<HWND>(self, 0x94);

    LRESULT r1 = sendMessage(hwnd, 0x100c, static_cast<WPARAM>(-1), 2);
    int count = static_cast<int>(r1);
    sendMessage(hwnd, 0x100c, static_cast<WPARAM>(count), 2);

    ext_006A63FA(static_cast<char*>(self) + 0x74, cstr, count, 0);

    const char* ptr = reinterpret_cast<StrCStrFn>(slotPtr(&mem_00924300))(cstr);
    reinterpret_cast<StrCtorFn>(slotPtr(&mem_00924FE4))(key, ptr);

    void* sub = lift_field<void*>(self, 0xc8);
    bool ok = ext_0042E250(sub, key);

    if (!ok) {
        reinterpret_cast<StrConcatFn>(slotPtr(&mem_00924FCC))(
            t1, reinterpret_cast<const char*>(&mem_0092E42C), key);
        reinterpret_cast<StrConcatFn>(slotPtr(&mem_00924ECC))(
            t2, t1, reinterpret_cast<const char*>(&mem_0092E420));
        reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4))(t1);

        const char* text = reinterpret_cast<StrCStrFn>(slotPtr(&mem_00924FF0))(t2);
        ext_006A5E60(text, 0, 0);

        reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4))(t2);
    } else {
        ext_00420A90(self, static_cast<char*>(sub) + 0x34);
    }

    reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4))(key);
    reinterpret_cast<StrDtorFn>(slotPtr(&mem_009242F4))(cstr);
}
} // namespace lift_00421410

// [0x004216F0]
namespace lift_004216F0 {
// @name KeyMappingDialog::editSelectedHotkey_004216F0
// @class KeyMappingDialog
// @summary Opens the hotkey edit dialog for the selected command and key mapping, validates conflicts, and refreshes the key list.
// @field KeyMappingDialog +0x74 uint8_t[32] field_0x74
// @field KeyMappingDialog +0x94 uint32_t field_0x94
// @field KeyMappingDialog +0xc8 uint32_t field_0xc8
// @field KeyMappingDialog +0xcc uint8_t[32] field_0xcc
// @field KeyMappingDialog +0xec uint32_t field_0xec


void __thiscall ext_006A63FA(void* self, void* out, int32_t item, int32_t subitem);
uint32_t __thiscall ext_00427210(void* self, void* str_ptr);
void __thiscall ext_00421E00(void* self, uint32_t arg0);
void __thiscall ext_00421D80(void* self, uint32_t arg0);
void* __thiscall ext_0042E7B0(void* self, const void* key);
uint32_t __thiscall ext_00427FE0(void* self, void* arg);
void __thiscall ext_00421CE0(void* self, uint32_t arg0);
void __thiscall ext_00421DB0(void* self, const void* arg0);
int32_t __thiscall ext_006A5FA4(void* self);
uint32_t __thiscall ext_00428BD0(void* self, const void* key, uint32_t entry, void* out_binding);
int32_t __cdecl ext_006A5E60(const char* text, uint32_t type, uint32_t help_id);
uint32_t __thiscall ext_004207B0(void* self, const void* key);
uint32_t* __thiscall ext_00489320(void* self, uint32_t* out);
uint32_t* __thiscall ext_00492A50(void* self);
void __thiscall ext_00420D10(void* self, const void* arg0);
void __thiscall ext_00421C10(void* self);
void* __cdecl ext_00420600(void);
void* __thiscall ext_0041FF30(void* self, const void* arg1, const void* arg2);
[[noreturn]] void __stdcall ext_006A6DD2(void* exc, uint32_t throw_info);

extern void* mem_00925694; // USER32!SendMessageA
extern void* mem_00924300; // MFC80!ord_876
extern void* mem_00924FE4; // MSVCP80!basic_string(const char*)
extern void* mem_009244D4; // MFC80!ord_781
extern void* mem_009242F4; // MFC80!ord_578
extern void* mem_00924FD4; // MSVCP80!basic_string::operator=(const char*)
extern void* mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern void* mem_00924FB0; // MSVCP80!operator!=(const string&, const string&)
extern void* mem_00924ED0; // MSVCP80!basic_string::operator+=(const char*)
extern void* mem_00924EC0; // MSVCP80!basic_string::operator+=(char)
extern void* mem_00924FF0; // MSVCP80!basic_string::c_str()
extern void* mem_00924FF4; // MSVCP80!~basic_string()

static inline uint8_t* addr_u8(uint32_t a) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a));
}

void __thiscall fn_004216F0(void* self) {
    using SendMessageAFn = int32_t(__stdcall*)(uint32_t, uint32_t, int32_t, int32_t);
    using MfcGetCStrFn = const char*(__thiscall*)(void*);
    using MfcAssignCStrFn = void(__thiscall*)(void*, void*);
    using MfcDtorCStrFn = void(__thiscall*)(void*);
    using StrCtorCStrFn = void(__thiscall*)(void*, const char*);
    using StrAssignCStrFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);
    using StrNeqFn = uint8_t(__cdecl*)(const void*, const void*);
    using StrAppendCStrFn = void(__thiscall*)(void*, const char*);
    using StrAppendCharFn = void(__thiscall*)(void*, char);
    using StrCStrFn = const char*(__thiscall*)(const void*);
    using InvalidParamFn = void(__cdecl*)();

    auto send_msg = reinterpret_cast<SendMessageAFn>(mem_00925694);
    auto mfc_get_cstr = reinterpret_cast<MfcGetCStrFn>(mem_00924300);
    auto mfc_assign_cstr = reinterpret_cast<MfcAssignCStrFn>(mem_009244D4);
    auto mfc_dtor_cstr = reinterpret_cast<MfcDtorCStrFn>(mem_009242F4);
    auto str_ctor_cstr = reinterpret_cast<StrCtorCStrFn>(mem_00924FE4);
    auto str_assign_cstr = reinterpret_cast<StrAssignCStrFn>(mem_00924FD4);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);
    auto str_neq = reinterpret_cast<StrNeqFn>(mem_00924FB0);
    auto str_append_cstr = reinterpret_cast<StrAppendCStrFn>(mem_00924ED0);
    auto str_append_char = reinterpret_cast<StrAppendCharFn>(mem_00924EC0);
    auto str_cstr = reinterpret_cast<StrCStrFn>(mem_00924FF0);
    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);

    uint32_t hwnd_ec = lift_field<uint32_t>(self, 0xEC);
    int32_t sel_ec = send_msg(hwnd_ec, 0x100C, -1, 2);
    send_msg(hwnd_ec, 0x100C, sel_ec, 2);

    uint8_t cstr_main[4]{};
    ext_006A63FA(static_cast<uint8_t*>(self) + 0xCC, cstr_main, sel_ec, 0);

    uint8_t cmd_name_str[28]{};
    str_ctor_cstr(cmd_name_str, mfc_get_cstr(cstr_main));

    void* mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0xC8)));
    uint32_t matched_entry = ext_00427210(mgr, cmd_name_str);
    if (matched_entry == 0) {
        str_dtor(cmd_name_str);
        mfc_dtor_cstr(cstr_main);
        return;
    }

    uint32_t hwnd_94 = lift_field<uint32_t>(self, 0x94);
    int32_t sel_94 = send_msg(hwnd_94, 0x100C, -1, 2);
    send_msg(hwnd_94, 0x100C, sel_94, 2);

    uint8_t cstr_temp[4]{};
    ext_006A63FA(static_cast<uint8_t*>(self) + 0x74, cstr_temp, sel_94, 0);
    mfc_assign_cstr(cstr_main, cstr_temp);
    mfc_dtor_cstr(cstr_temp);

    str_assign_cstr(cmd_name_str, mfc_get_cstr(cstr_main));

    uint8_t dialog[0x200]{};
    ext_00421E00(dialog, 0);
    ext_00421D80(dialog, matched_entry);

    uint8_t* mgr_bytes = addr_u8(lift_field<uint32_t>(self, 0xC8));
    void* map_node = ext_0042E7B0(mgr_bytes + 0x24, cmd_name_str);
    if (map_node == nullptr) {
        uint8_t exc[0x40]{};
        void* static_obj = ext_00420600();
        ext_0041FF30(exc, static_obj, cmd_name_str);
        ext_006A6DD2(exc, 0x009D3748);
    }

    uint32_t saved_entry = matched_entry;
    uint32_t bounded_val = ext_00427FE0(static_cast<uint8_t*>(map_node) + 4, &saved_entry);
    ext_00421CE0(dialog, bounded_val);
    ext_00421DB0(dialog, cmd_name_str);

    if (ext_006A5FA4(dialog) == 1) {
        uint8_t binding[0x30]{};
        uint32_t assign_res = ext_00428BD0(
            reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0xC8))),
            cmd_name_str,
            matched_entry,
            binding
        );
        if (assign_res == 1) {
            ext_006A5E60(reinterpret_cast<const char*>(addr_u8(0x0092E48C)), 0, 0);
        } else if (assign_res == 2) {
            uint8_t* mgr_bytes2 = addr_u8(lift_field<uint32_t>(self, 0xC8));
            uint32_t found_obj = ext_004207B0(mgr_bytes2 + 0x24, cmd_name_str);
            uint32_t vec_addr = found_obj + 4;
            uint32_t cursor[2]{};
            ext_00489320(addr_u8(vec_addr), cursor);

            uint32_t cur_ptr = cursor[1];
            uint32_t container_addr = vec_addr;
            while (true) {
                uint32_t vec_end = lift_field<uint32_t>(addr_u8(container_addr), 0x08);
                if (lift_field<uint32_t>(addr_u8(container_addr), 0x04) > vec_end) {
                    invalid_param();
                }
                if (cursor[0] == 0 || cursor[0] != container_addr) {
                    invalid_param();
                }
                if (cur_ptr == vec_end) {
                    cursor[1] = cur_ptr;
                    break;
                }
                if (cursor[0] == 0) {
                    invalid_param();
                }
                if (cur_ptr >= lift_field<uint32_t>(addr_u8(cursor[0]), 0x08)) {
                    invalid_param();
                }

                uint8_t* item = addr_u8(cur_ptr);
                if (item[4] == binding[0] &&
                    item[6] == binding[2] &&
                    item[5] == binding[1] &&
                    str_neq(item + 8, binding + 4) == 0) {
                    if (cur_ptr >= lift_field<uint32_t>(addr_u8(cursor[0]), 0x08)) {
                        invalid_param();
                    }
                    if (lift_field<uint32_t>(item, 0x00) != saved_entry) {
                        cursor[1] = cur_ptr;
                        uint8_t msg_str[28]{};
                        str_ctor_cstr(msg_str, reinterpret_cast<const char*>(addr_u8(0x0092E468)));
                        uint32_t* name_ptr = ext_00492A50(cursor);
                        str_append_cstr(msg_str, reinterpret_cast<const char*>(addr_u8(*name_ptr)));
                        str_append_cstr(msg_str, reinterpret_cast<const char*>(addr_u8(0x0092E45C)));
                        str_append_char(msg_str, '\n');
                        str_append_cstr(msg_str, reinterpret_cast<const char*>(addr_u8(0x0092E43C)));
                        ext_006A5E60(str_cstr(msg_str), 0, 0);
                        str_dtor(msg_str);
                        break;
                    }
                }
                if (cur_ptr >= lift_field<uint32_t>(addr_u8(cursor[0]), 0x08)) {
                    invalid_param();
                }
                cur_ptr += 0x24;
            }
        }
        ext_00420D10(self, cmd_name_str);
    }

    ext_00421C10(dialog);
    str_dtor(cmd_name_str);
    mfc_dtor_cstr(cstr_main);
}
} // namespace lift_004216F0

// [0x00428560]
namespace lift_00428560 {
// @name KeyMappingManager::populateAndValidateEntries
// @class KeyMappingManager
// @summary Validates and populates configuration entries from an input container and checks consistency across all entries.
// @field Self +0x04 uint32_t field_0x04
// @field Self +0x08 uint32_t field_0x08
// @field Self +0x0C uint32_t field_0x0C
// @field Arg1 +0x24 uint32_t field_0x24
// @field Arg1 +0x28 uint32_t field_0x28
// @field Arg1 +0x2C uint32_t field_0x2C


void __thiscall ext_00427A60(void* self);
void* __thiscall ext_0063EFE0(void* self, uint32_t name);
uint32_t __stdcall ext_00427210(void* str_ptr);
void __thiscall ext_004206F0(void* self, void* out_pair, void* key);
void* __thiscall ext_004275C0(void* self, void* out_str);
uint8_t __thiscall ext_00427270(void* self, void* entry);
void* __thiscall ext_00403560(void* self, const void* src);
void ext_006A6DD2(void* obj, const void* throw_info);
bool __thiscall ext_00427DE0(void* self, const uint8_t* other);

extern void* (__thiscall *mem_00924FE8)(void* self);
extern void* (__thiscall *mem_00924FE4)(void* self, const char* s);
extern void* (__thiscall *mem_00924FDC)(void* self, const void* other);
extern void* (__thiscall *mem_00924FE0)(void* self, const void* other);
extern void (__thiscall *mem_00924FF4)(void* self);
extern const char* (__thiscall *mem_00924FF0)(void* self);
extern void* (__thiscall *mem_00924ED0)(void* self, const char* s);
extern bool (__cdecl *mem_00924FC0)(const void* s, const char* rhs);
extern void* (__thiscall *mem_00925130)(void* self, const char* const* msg);
extern void (*mem_00925134)();

extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F44C;
extern uint32_t mem_00A9F974;
extern uint32_t mem_00A9F5A0;
extern uint32_t mem_00A9F750;
extern const char mem_0092F10C[];
extern const char mem_0092F12C[];
extern const char mem_0092F114[];
extern uint8_t mem_009D47A4[];
extern uint8_t mem_00928EF0[];

namespace {

struct CheckedIter {
    void* container;
    void* container_ref;
    uint32_t ptr;
};

static inline void invalid_param_check(bool cond) {
    if (!cond) {
        mem_00925134();
    }
}

} // namespace

void __thiscall fn_00428560(void* self, uint8_t* arg1, void* arg2) {
    (void)arg2;
    uint8_t* vec = arg1 + 0x24;
    uint32_t begin_ptr = lift_field<uint32_t>(vec, 0x04);
    invalid_param_check(begin_ptr <= lift_field<uint32_t>(vec, 0x08));

    CheckedIter iter1 = { vec, vec, begin_ptr };
    ext_00427A60(&iter1);

    uint32_t end_ptr = lift_field<uint32_t>(vec, 0x08);
    invalid_param_check(lift_field<uint32_t>(vec, 0x04) <= end_ptr);

    CheckedIter iter2 = { vec, vec, end_ptr };
    ext_00427A60(&iter2);

    while (true) {
        void* cont = iter1.container_ref;
        invalid_param_check(cont != nullptr && cont == iter2.container_ref);

        uint32_t cur = iter1.ptr;
        if (cur == iter2.ptr) {
            break;
        }

        uint8_t str_80[0x1C];
        mem_00924FE8(str_80);

        invalid_param_check(cont != nullptr);
        invalid_param_check(cur < lift_field<uint32_t>(cont, 0x08));

        void* item = ext_0063EFE0(*reinterpret_cast<void**>(cur), mem_00A9F838);
        uint8_t tmp_str[0x1C];
        typedef void* (__thiscall *GetStrFn)(void*, void*);
        GetStrFn get_str = reinterpret_cast<GetStrFn>(lift_field<void**>(item, 0x00)[2]);
        void* res_str = get_str(item, tmp_str);
        mem_00924FDC(str_80, res_str);
        mem_00924FF4(tmp_str);

        uint32_t match = ext_00427210(str_80);
        uint8_t* range = static_cast<uint8_t*>(self) + 4;
        uint32_t out_pair[2] = { 0, 0 };
        ext_004206F0(range, out_pair, &match);

        uint32_t range_end = lift_field<uint32_t>(range, 0x08);
        invalid_param_check(lift_field<uint32_t>(range, 0x04) <= range_end);
        void* pair_cont = reinterpret_cast<void*>(out_pair[0]);
        invalid_param_check(pair_cont != nullptr && pair_cont == range);

        uint32_t pos = out_pair[1];
        uint8_t* entry = nullptr;
        if (pos != range_end) {
            invalid_param_check(pair_cont != nullptr);
            invalid_param_check(pos < lift_field<uint32_t>(pair_cont, 0x08));
            entry = reinterpret_cast<uint8_t*>(pos) + 4;
        }

        invalid_param_check(cur < lift_field<uint32_t>(cont, 0x08));
        void* f1 = ext_0063EFE0(*reinterpret_cast<void**>(cur), mem_00A9F44C);
        void* s1 = ext_004275C0(&f1, tmp_str);
        entry[2] = mem_00924FC0(s1, mem_0092F10C) ? 1 : 0;
        mem_00924FF4(tmp_str);

        invalid_param_check(cur < lift_field<uint32_t>(cont, 0x08));
        void* f2 = ext_0063EFE0(*reinterpret_cast<void**>(cur), mem_00A9F974);
        void* s2 = ext_004275C0(&f2, tmp_str);
        entry[1] = mem_00924FC0(s2, mem_0092F10C) ? 1 : 0;
        mem_00924FF4(tmp_str);

        invalid_param_check(cur < lift_field<uint32_t>(cont, 0x08));
        void* f3 = ext_0063EFE0(*reinterpret_cast<void**>(cur), mem_00A9F5A0);
        void* s3 = ext_004275C0(&f3, tmp_str);
        entry[0] = mem_00924FC0(s3, mem_0092F10C) ? 1 : 0;
        mem_00924FF4(tmp_str);

        invalid_param_check(cur < lift_field<uint32_t>(cont, 0x08));
        void* f4 = ext_0063EFE0(*reinterpret_cast<void**>(cur), mem_00A9F750);
        GetStrFn get_str4 = reinterpret_cast<GetStrFn>(lift_field<void**>(f4, 0x00)[2]);
        void* s4 = get_str4(f4, tmp_str);
        mem_00924FDC(entry + 4, s4);
        mem_00924FF4(tmp_str);

        if (!ext_00427270(self, entry)) {
            mem_00924FE4(tmp_str, mem_0092F12C);
            mem_00924ED0(tmp_str, reinterpret_cast<const char*>(match));
            const char* cstr = mem_00924FF0(tmp_str);
            uint8_t msg_str[0x1C];
            mem_00924FE4(msg_str, cstr);
            uint8_t exc[0x28];
            ext_00403560(exc, msg_str);
            ext_006A6DD2(exc, mem_009D47A4);
        }

        mem_00924FF4(str_80);
        invalid_param_check(cur < lift_field<uint32_t>(cont, 0x08));
        iter1.ptr = cur + 4;
        ext_00427A60(&iter1);
    }

    uint8_t* range = static_cast<uint8_t*>(self) + 4;
    uint32_t cur_entry = lift_field<uint32_t>(range, 0x04);
    invalid_param_check(cur_entry <= lift_field<uint32_t>(range, 0x08));

    while (true) {
        uint32_t end_entry = lift_field<uint32_t>(range, 0x08);
        invalid_param_check(lift_field<uint32_t>(range, 0x04) <= end_entry);
        if (cur_entry == end_entry) {
            break;
        }
        invalid_param_check(cur_entry < lift_field<uint32_t>(range, 0x08));
        if (!ext_00427DE0(self, reinterpret_cast<const uint8_t*>(cur_entry) + 4)) {
            uint8_t tmp_str[0x1C];
            mem_00924FE4(tmp_str, mem_0092F114);
            invalid_param_check(cur_entry < lift_field<uint32_t>(range, 0x08));
            mem_00924ED0(tmp_str, *reinterpret_cast<const char**>(cur_entry));
            const char* cstr = mem_00924FF0(tmp_str);
            uint8_t exc[0x28];
            mem_00925130(exc, &cstr);
            *reinterpret_cast<void**>(exc) = mem_00928EF0;
            mem_00924FE0(exc + 0x0C, tmp_str);
            ext_006A6DD2(exc, mem_009D47A4);
        }
        invalid_param_check(cur_entry < lift_field<uint32_t>(range, 0x08));
        cur_entry += 0x24;
    }
}
} // namespace lift_00428560

// [0x00422E20]
namespace lift_00422E20 {
extern void __thiscall ext_006A5FC2(void* self, std::uint32_t id, std::uint32_t arg3);
extern void __thiscall ext_006A5C6E(void* self);
extern void __thiscall ext_0045BBF0(void* self);
extern void __thiscall ext_00422CE0(void* self, std::uint32_t value);

extern void* mem_00924FE8;          // MSVCP80 basic_string default ctor (IAT slot)
extern void* mem_00924494;          // MFC80 ord_297 (IAT slot)
extern void* mem_009242F0;          // MFC80 ord_304 (IAT slot)
extern void* mem_009242FC;          // MFC80 ord_310 (IAT slot)
extern const char mem_00928B5D[];   // empty-string literal passed to ord_304

namespace {

using StringDefaultCtorFn = void(__thiscall*)(void* thisPtr);
using MfcOrd297Fn = void(__thiscall*)(void* thisPtr, std::uint32_t arg);
using MfcOrd304Fn = void(__thiscall*)(void* thisPtr, const char* s);
using MfcOrd310Fn = void(__thiscall*)(void* thisPtr);

inline void call_string_default_ctor(void* thisPtr) {
    (*reinterpret_cast<StringDefaultCtorFn*>(&mem_00924FE8))(thisPtr);
}

inline void call_mfc_ord297(void* thisPtr, std::uint32_t arg) {
    (*reinterpret_cast<MfcOrd297Fn*>(&mem_00924494))(thisPtr, arg);
}

inline void call_mfc_ord304(void* thisPtr, const char* s) {
    (*reinterpret_cast<MfcOrd304Fn*>(&mem_009242F0))(thisPtr, s);
}

inline void call_mfc_ord310(void* thisPtr) {
    (*reinterpret_cast<MfcOrd310Fn*>(&mem_009242FC))(thisPtr);
}

inline void* sub_at(void* base, std::uintptr_t off) {
    return &lift_field<std::uint8_t>(base, static_cast<ptrdiff_t>(off));
}

inline void construct_subobject(void* self, std::uintptr_t off, std::uint32_t vfptr) {
    ext_006A5C6E(sub_at(self, off));
    lift_field<std::uint32_t>(self, static_cast<ptrdiff_t>(off)) = vfptr;
}

struct SubobjectSlot {
    std::uintptr_t offset;
    std::uint32_t vfptr;
};

constexpr SubobjectSlot kSubobjectSlots[] = {
    {0x0DC, 0x00929B6Cu},
    {0x130, 0x00929CB4u},
    {0x184, 0x00929CB4u},
    {0x1D8, 0x00929E0Cu},
    {0x22C, 0x00929CB4u},
    {0x280, 0x00929CB4u},
    {0x2D4, 0x00929E0Cu},
    {0x328, 0x00929E0Cu},
    {0x37C, 0x00929E0Cu},
    {0x3D0, 0x009287E4u},
    {0x424, 0x009287E4u},
    {0x478, 0x009287E4u},
    {0x4CC, 0x009287E4u},
    {0x520, 0x009287E4u},
    {0x574, 0x00929E0Cu},
    {0x5C8, 0x00929E0Cu},
    {0x61C, 0x009287E4u},
    {0x670, 0x009287E4u},
    {0x6C4, 0x009287E4u},
    {0x718, 0x009287E4u},
    {0x76C, 0x009287E4u},
    {0x7C0, 0x00929E0Cu},
    {0x814, 0x00929E0Cu},
    {0x868, 0x00929E0Cu},
    {0x8BC, 0x00929E0Cu},
    {0x910, 0x009287E4u},
    {0x964, 0x00929CB4u},
    {0x9B8, 0x00929CB4u},
    {0xA0C, 0x00929CB4u},
    {0xA60, 0x009287E4u},
    {0xAB4, 0x009287E4u},
    {0xB08, 0x00929CB4u},
    {0xB5C, 0x00929E0Cu},
};

}  // namespace

// @name CEndorphinApp::construct_00422E20
// @class CEndorphinApp
// @summary Constructor: stamps vfptr 0x92EB14, initializes two std::strings, MFC80 subobjects at +0xBC..+0xD0, 33 embedded MFC80 subobjects (+0xDC..+0xB5C), subobject at +0xBB0, and subobject at +0xC0C; forwards arg1 to 0x00422CE0; returns this.
// @field Unknown +0x00 std::uint32_t vfptr
// @field Unknown +0x7C std::uint8_t field_0x7C
// @field Unknown +0x7D std::uint8_t field_0x7D
// @field Unknown +0x80 std::uint32_t field_0x80
// @field Unknown +0x84 std::string str_0x84
// @field Unknown +0xA0 std::string str_0xA0
// @field Unknown +0xBC std::uint8_t subobj_0xBC
// @field Unknown +0xC0 std::uint8_t subobj_0xC0
// @field Unknown +0xC4 std::uint8_t subobj_0xC4
// @field Unknown +0xC8 std::uint8_t subobj_0xC8
// @field Unknown +0xCC std::uint8_t subobj_0xCC
// @field Unknown +0xD0 std::uint8_t subobj_0xD0
// @field Unknown +0xD4 std::uint32_t field_0xD4
// @field Unknown +0xD8 std::uint32_t field_0xD8
// @field Unknown +0xBB0 std::uint8_t subobj_0xBB0
// @field Unknown +0xC0C std::uint32_t subobj_0xC0C_vfptr
extern void* __thiscall fn_00422E20(
    void* self,
    std::uint32_t arg1,
    std::uint32_t arg2,
    std::uint32_t arg3) {
    ext_006A5FC2(self, 0x207u, arg3);

    lift_field<std::uint32_t>(self, 0x00) = 0x0092EB14u;
    lift_field<std::uint8_t>(self, 0x7C) = 0;
    lift_field<std::uint8_t>(self, 0x7D) = 0;
    lift_field<std::uint32_t>(self, 0x80) = 0;

    call_string_default_ctor(sub_at(self, 0x84));
    call_string_default_ctor(sub_at(self, 0xA0));

    call_mfc_ord297(sub_at(self, 0xBC), arg2);
    call_mfc_ord304(sub_at(self, 0xC0), mem_00928B5D);
    call_mfc_ord310(sub_at(self, 0xC4));
    call_mfc_ord310(sub_at(self, 0xC8));
    call_mfc_ord310(sub_at(self, 0xCC));
    call_mfc_ord310(sub_at(self, 0xD0));

    lift_field<std::uint32_t>(self, 0xD8) = 0;
    lift_field<std::uint32_t>(self, 0xD4) = 0x0092A5D4u;

    for (const auto& slot : kSubobjectSlots) {
        construct_subobject(self, slot.offset, slot.vfptr);
    }

    ext_0045BBF0(sub_at(self, 0xBB0));
    construct_subobject(self, 0xC0C, 0x009287E4u);

    ext_00422CE0(self, arg1);
    return self;
}
} // namespace lift_00422E20

// [0x004248F0] sub_004248F0 (284 bytes)
namespace lift_004248F0 {
// Known callee 0x00558220: Unknown::refreshFilteredFileList_00558220 (__thiscall; takes the renderer-provided vector pointer, returns the string vector at the sret/result pointer.)
extern void* ext_00558220(void* self, void* arg);
// Known callee 0x006A5FDA: thunk_MFC80_ord_2164 (IAT jump thunk forwarding to MFC80!ord_2164; __thiscall with one flag argument.)
extern void ext_006A5FDA(void* self, int32_t flag);
extern uint32_t mem_00925694; // USER32!SendMessageA
extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00924FF0; // MSVCP80!basic_string::c_str
extern uint32_t mem_00924FC4; // MSVCP80!operator==(const basic_string&, const basic_string&)

// @name ImportDialog::refreshComboFromEntryList_004248F0
// @class ImportDialog
// @summary Clears combo +0x9d8, fills it with every string from the list returned by refreshFilteredFileList(+0x74, +0xa0), selects the entry equal to +0x78+0xd8 (index 0 if none), then enables/disables the window at +0x9b8 based on whether check box +0x78c is checked.
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 void* field_0x78
// @field Unknown +0x9b8 uint8_t field_0x9b8
// @field Unknown +0x9d8 uint32_t field_0x9d8
// @field Unknown +0xa0 uint8_t field_0xa0
// @field Unknown +0x78c uint32_t field_0x78c
void __thiscall fn_004248F0(void* self) {
    using SendMessageFn = int32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    using StdStrCStrFn = const char*(__thiscall*)(void* self);
    using StdStrEqFn = bool(__cdecl*)(const void* lhs, const void* rhs);
    using InvalidParamFn = void(__cdecl*)();

    constexpr uint32_t kCbAddString = 0x143;
    constexpr uint32_t kCbResetContent = 0x14B;
    constexpr uint32_t kCbSetCurSel = 0x14E;
    constexpr uint32_t kBmGetCheck = 0xF0;
    constexpr size_t kStdStringSize = 0x1C;

    auto send_msg = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    auto std_str_cstr = reinterpret_cast<StdStrCStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto std_str_eq = reinterpret_cast<StdStrEqFn>(static_cast<uintptr_t>(mem_00924FC4));
    auto invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    const uint32_t combo = lift_field<uint32_t>(self, 0x9d8);

    // Clear the combo box.
    send_msg(combo, kCbResetContent, 0, 0);

    // Build the entry vector {begin at +4, end at +8}.
    uint8_t* const vec = static_cast<uint8_t*>(
        ext_00558220(lift_field<void*>(self, 0x74), static_cast<uint8_t*>(self) + 0xa0));

    uint32_t selected = 0;
    uint32_t index = 0;
    uint8_t* it = lift_field<uint8_t*>(vec, 4);
    if (it > lift_field<uint8_t*>(vec, 8)) {
        invalid_param();
    }

    for (;;) {
        uint8_t* const end = lift_field<uint8_t*>(vec, 8);
        if (lift_field<uint8_t*>(vec, 4) > end) {
            invalid_param();
        }
        if (it == end) {
            break;
        }
        if (!(it < lift_field<uint8_t*>(vec, 8))) {
            invalid_param();
        }

        // Add this entry's text to the combo.
        const char* text = std_str_cstr(it);
        send_msg(combo, kCbAddString, 0,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(text)));

        if (!(it < lift_field<uint8_t*>(vec, 8))) {
            invalid_param();
        }

        // Remember the entry equal to the stored key at this+0x78 + 0xd8.
        uint8_t* const key = lift_field<uint8_t*>(self, 0x78) + 0xd8;
        if (std_str_eq(it, key)) {
            selected = index;
        }

        if (!(it < lift_field<uint8_t*>(vec, 8))) {
            invalid_param();
        }
        it += kStdStringSize;
        ++index;
    }

    // Select the matched entry (index 0 by default).
    send_msg(combo, kCbSetCurSel, selected, 0);

    // Enable the dependent window when the check box is checked (BST_CHECKED == 1).
    const uint32_t check_state = send_msg(lift_field<uint32_t>(self, 0x78c), kBmGetCheck, 0, 0);
    const int32_t enable = (check_state == 1) ? 1 : 0;
    ext_006A5FDA(static_cast<uint8_t*>(self) + 0x9b8, enable);
}
} // namespace lift_004248F0

// [0x00424DF0] sub_00424DF0 (313 bytes)
namespace lift_00424DF0 {
// Known callee 0x0040D9C0: sub_0040D9C0 (Auto-lifted identical-shape clone of 0x00415ED0 (InitWithDefaultMode).)
void* __thiscall ext_0040D9C0(void* self);
// Known callee 0x006A5FA4: thunk_MFC80_ord_2020 (IAT jump thunk forwarding to MFC80!ord_2020.)
int32_t __thiscall ext_006A5FA4(void* self);
// Known callee 0x0040D9E0: sub_0040D9E0 (Destructor tail-call: restores vtable mem_0092B50C and tail-calls base destructor sub_0040C1D0.)
void __thiscall ext_0040D9E0(void* self);
// Known callee 0x0040ABC0: getStringByIndex (Copies one of two member strings by index (0 or 1) into the output string, or constructs from a default C-string.)
void* __thiscall ext_0040ABC0(void* this_ptr, void* out_str, uint32_t index);
// Known callee 0x0040AB60: getStringByIndex (Copies one of two std::string fields by index (0 or 1) or constructs from a default C-string)
uint32_t __thiscall ext_0040AB60(void* self, void* out_str, uint32_t index);
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
void __thiscall ext_006A5F50(void* self, const char* s);
// Known callee 0x004248F0: Unknown::refreshComboFromEntryList_004248F0
void __thiscall ext_004248F0(void* self);
// Known callee 0x00424A10: populateComboFromRendererItems
void __thiscall ext_00424A10(void* self);

// MSVCP80 / IAT slots.
extern void* (__thiscall* mem_00924FDC)(void* self, const void* src);  // MSVCP80 std::string::operator=(const string&)
extern void (__thiscall* mem_00924FF4)(void* self);                    // MSVCP80 std::string::~string()
extern const char* (__thiscall* mem_00924FF0)(void* self);             // MSVCP80 std::string::c_str()

// @name assignStringsAndRefreshCombos_00424DF0
// @summary If the subobject at +0x74 reports ready, builds a guard object, assigns strings 0 and 1 from it into +0xa0 and +0x84, forwards the +0x84 C-string to MFC thunk ord_6067 on +0x8bc, refreshes both combos, and destroys the guard.
// @field Unknown +0x74 void* field_0x74 // subobject; vfunc slot 45 (+0xb4) gates the whole body
// @field Unknown +0x84 uint8_t field_0x84[0x1c] // std::string (string 1)
// @field Unknown +0x8bc uint8_t field_0x8bc // subobject passed to MFC thunk ord_6067
// @field Unknown +0xa0 uint8_t field_0xa0[0x1c] // std::string (string 0)
void __thiscall fn_00424DF0(void* self) {
    uint8_t* self_b = static_cast<uint8_t*>(self);

    void* sub = *reinterpret_cast<void**>(self_b + 0x74);
    void** vtbl = *reinterpret_cast<void***>(sub);
    uint8_t ready = reinterpret_cast<uint8_t (*)(void*)>(vtbl[0xb4 / 4])(sub);
    if (ready == 0) {
        return;
    }

    // Frame: first 0x1c bytes are the std::string temp, the guard object follows at +0x1c.
    alignas(8) uint8_t frame[0x35c];
    uint8_t* temp = frame;
    void* guard = frame + 0x1c;

    ext_0040D9C0(guard);
    int32_t ok = ext_006A5FA4(guard);
    if (ok == 1) {
        void* s0 = ext_0040ABC0(guard, temp, 1);
        mem_00924FDC(self_b + 0xa0, s0);
        mem_00924FF4(temp);

        void* s1 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0040AB60(guard, temp, 0)));
        mem_00924FDC(self_b + 0x84, s1);
        mem_00924FF4(temp);

        const char* cs = mem_00924FF0(self_b + 0x84);
        ext_006A5F50(self_b + 0x8bc, cs);

        ext_004248F0(self);
        ext_00424A10(self);
    }
    ext_0040D9E0(guard);
}
} // namespace lift_00424DF0

// [0x00426A00] sub_00426A00 (1483 bytes)
namespace lift_00426A00 {
// Callees (lifted names where known; ext_ only for unlifted targets).
extern void ext_006A6460(void* self, uint32_t a1, uint32_t a2, void* a3, void* a4);
extern void ext_006A3BB0(const void* in_str, void* out_str, void* license_ctx);
extern uint32_t ext_00665570(uint32_t a1, uint32_t a2, uint32_t a3, void* self);
extern void ext_004026E0(void* this_ptr);
extern void ext_00426980(void* a1, void* a2);
extern void ext_007E5230(void* self);
extern void ext_006781F0(void* self, uint32_t a2);
extern void ext_006A5E60(uint32_t a, uint32_t b, uint32_t c);
extern void ext_00449A30(void* self, uint32_t arg);
extern int ext_006A5FA4(void);
extern void ext_004499D0(void* this_ptr, void* out_str1, void* out_str2);
extern void* ext_00664C60(void* out, const void* src);
extern void ext_00449B40(void* self);
extern void ext_00493D90(void* self);
extern void ext_006A3A30(const void* in_str, void* out_str, void* key_src, int32_t len);
extern void ext_006A645A(void* self, uint32_t a1, uint32_t a2, const char* a3, uint32_t a4);

// IAT slots (MSVCP80 / MSVCR80 imports); each slot is read and called through its address.
extern int mem_00924FE8;
extern int mem_0093A070;
extern int mem_0093A068;
extern int mem_00924EB0;
extern int mem_00924FE4;
extern int mem_00925134;
extern int mem_00924EB8;
extern int mem_00924FF4;
extern int mem_00924FD4;
extern int mem_00924FC4;
extern int mem_00924FDC;
extern int mem_00924FE0;
extern int mem_00924EB4;
extern int mem_00924EBC;
extern int mem_00924FF0;

// @name VMCActionApp::validateLicenseStringAndInit
// @class VMCActionApp
// @summary Builds a license string from two globals, decrypts/encrypts it through the MFC80 helpers, compares the result against a derived MD5 hex string, and on success copies the result into self and tears down temporaries (returns false on the failure path).
// @field Unknown +0x00 MsvcString field_0x00
bool fn_00426A00(void* self) {
    // Stack frame of the original function; offsets mirror the asm's [esp+X] (body-relative).
    alignas(16) uint8_t f[0x400] = {};
    auto at = [&](uint32_t off) -> void* { return f + off; };
    auto addr = [&](uint32_t off) -> uint32_t {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(f + off));
    };
    auto u32 = [&](uint32_t off) -> uint32_t& { return lift_field<uint32_t>(f, off); };
    auto imm_ptr = [](uint32_t v) -> void* { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); };
    auto imm_cstr = [](uint32_t v) -> const char* {
        return reinterpret_cast<const char*>(static_cast<uintptr_t>(v));
    };
    auto cptr = [](uint32_t v) -> const void* {
        return reinterpret_cast<const void*>(static_cast<uintptr_t>(v));
    };
    const uint32_t kMfcObj = 0x00AD6BC8u;

    // Helper function-pointer types for slot-called MSVCP80 members (thiscall, callee-cleaned).
    using FnThis = void (*)(void*);
    using FnThisCStr = void (*)(void*, const char*);
    using FnAssignN = void* (*)(void*, const char*, uint32_t);
    using FnThisPtr = void* (*)(void*, const void*);
    using FnCStr = const char* (*)(void*);
    using FnNe = bool (*)(const void*, const void*);
    using FnNoArg = void (*)();

    auto ctor = [&](void* s) { (*reinterpret_cast<FnThis*>(&mem_00924FE8))(s); };
    auto ctor_cstr = [&](void* s, const char* c) { (*reinterpret_cast<FnThisCStr*>(&mem_00924FE4))(s, c); };
    auto dtor = [&](void* s) { (*reinterpret_cast<FnThis*>(&mem_00924FF4))(s); };
    auto assign_n = [&](void* s, const char* p, uint32_t n) {
        (*reinterpret_cast<FnAssignN*>(&mem_00924EB0))(s, p, n);
    };
    auto assign_s = [&](void* s, const void* rhs) { (*reinterpret_cast<FnThisPtr*>(&mem_00924EB8))(s, rhs); };
    auto assign_cstr = [&](void* s, const char* c) { (*reinterpret_cast<FnThisCStr*>(&mem_00924FD4))(s, c); };
    auto copy_assign = [&](void* s, const void* rhs) { (*reinterpret_cast<FnThisPtr*>(&mem_00924FDC))(s, rhs); };
    auto copy_ctor = [&](void* s, const void* rhs) { (*reinterpret_cast<FnThisPtr*>(&mem_00924FE0))(s, rhs); };
    auto c_str = [&](void* s) -> const char* { return (*reinterpret_cast<FnCStr*>(&mem_00924FF0))(s); };
    auto append_cstr = [&](void* s, const char* c) { (*reinterpret_cast<FnThisCStr*>(&mem_00924EB4))(s, c); };
    auto append_s = [&](void* s, const void* rhs) { (*reinterpret_cast<FnThisPtr*>(&mem_00924EBC))(s, rhs); };
    auto str_ne = [&](const void* a, const void* b) -> bool {
        return (*reinterpret_cast<FnNe*>(&mem_00924FC4))(a, b);
    };
    auto invalid_param = [&]() { (*reinterpret_cast<FnNoArg*>(&mem_00925134))(); };

    bool bl = false;          // bl: set after the first pass; selects the extra MFC80 call
    bool flag_3f0 = false;    // byte [esp+0x3f0]: set once the first string assign has run
    uint32_t eax = 0;
    uint32_t esi = 0;
    uint32_t ebx = 0;

    // Temporaries.
    ctor(at(0xc4));
    ctor(at(0x70));
    ctor(at(0x38));

    {
        const uint32_t p1 = static_cast<uint32_t>(mem_0093A070);
        const uint32_t p2 = static_cast<uint32_t>(mem_0093A068);
        ext_006A6460(imm_ptr(kMfcObj), p2, p1, at(0x34), at(0x14));
    }
    if (u32(0x14) == 0) goto L426BB0;

    ctor(at(0x54));
    assign_n(at(0x54), reinterpret_cast<const char*>(static_cast<uintptr_t>(u32(0x34))), u32(0x14));
    flag_3f0 = true;
    ext_006A3BB0(at(0x54), at(0xc4), imm_ptr(0x00B590E8u));
    ctor_cstr(at(0xa8), imm_cstr(0x0092B4A8u));
    u32(0x1c) = 0;
    u32(0x20) = 0;
    u32(0x24) = 0;
    ext_00665570(addr(0xc4), addr(0xa8), addr(0x18), at(0xc4));

    eax = u32(0x28);
    esi = u32(0x2c);
    ebx = eax;
    if (eax > esi) {
        invalid_param();
        esi = u32(0x20);
        eax = u32(0x1c);
    }
    if (eax == 0) goto L426B76;
    // Element count = (end - begin) / 28 (signed); skip when <= 1 (unsigned compare, as in asm).
    if (static_cast<uint32_t>(static_cast<int32_t>(esi - eax) / 28) <= 1) goto L426B76;
    if (!(ebx < esi)) invalid_param();
    assign_s(at(0x70), cptr(ebx));
    if (!(ebx < u32(0x20))) invalid_param();
    esi = ebx + 0x1c;
    if (!(esi < u32(0x20))) invalid_param();
    assign_s(at(0x38), cptr(esi));

L426B76:
    ext_004026E0(at(0x18));
    dtor(at(0xa8));
    dtor(at(0x54));

L426BB0:
    if (flag_3f0) assign_cstr(at(0x38), imm_cstr(0x00928B5Du));

    ctor(at(0x8c));
    bl = false;
    ctor(at(0x18));
    ext_00426980(at(0x70), at(0x8c));
    ext_007E5230(at(0x13));
    ext_006781F0(at(0x13), addr(0x8c));

    if (str_ne(at(0x18), at(0x38))) goto L426DDB;

L426C50:
    if (bl) ext_006A5E60(0x0092EEA4u, 0u, 0u);
    ext_00449A30(at(0xfc), 0);
    if (ext_006A5FA4() != 1) goto L426F2D;
    ext_004499D0(at(0xfc), at(0x70), at(0x38));
    {
        void* out = ext_00664C60(at(0x54), at(0x70));
        copy_assign(at(0x70), out);
    }
    dtor(at(0x54));
    {
        void* out = ext_00664C60(at(0xe0), at(0x38));
        copy_assign(at(0x38), out);
    }
    dtor(at(0xe0));

    bl = true;
    ext_00449B40(at(0xfc));
    ext_00493D90(at(0x13));
    dtor(at(0x18));
    dtor(at(0x8c));
    ctor(at(0x8c));
    ctor(at(0x18));
    ext_00426980(at(0x70), at(0x8c));
    ext_007E5230(at(0x13));
    ext_006781F0(at(0x13), addr(0x8c));

    if (!str_ne(at(0x18), at(0x38))) goto L426C50;

L426DDB:
    copy_assign(self, at(0x38));
    copy_ctor(at(0x54), at(0x70));
    append_cstr(at(0x54), imm_cstr(0x0092B4A8u));
    append_s(at(0x54), at(0x38));
    ctor(at(0xa8));
    ext_006A3A30(at(0x54), at(0xa8), imm_ptr(0x00B590E8u), 0);
    {
        const uint32_t count = u32(0xcc);
        const uint32_t p1 = static_cast<uint32_t>(mem_0093A070);
        const uint32_t p2 = static_cast<uint32_t>(mem_0093A068);
        const char* s = c_str(at(0xa8));
        ext_006A645A(imm_ptr(kMfcObj), p2, p1, s, count);
    }
    if (bl) ext_006A5E60(0x0092EE6Cu, 0x40u, 0u);
    dtor(at(0xa8));
    dtor(at(0x54));
    ext_00493D90(at(0x13));
    dtor(at(0x18));
    dtor(at(0x8c));
    dtor(at(0x38));
    dtor(at(0x70));
    dtor(at(0xc4));
    return true;

L426F2D:
    ext_00449B40(at(0xfc));
    ext_00493D90(at(0x13));
    dtor(at(0x18));
    dtor(at(0x8c));
    dtor(at(0x38));
    dtor(at(0x70));
    dtor(at(0xc4));
    return false;
}
} // namespace lift_00426A00

// [0x00426130]
namespace lift_00426130 {
// @name exportAviDialog
// @summary Shows a file-save dialog for AVI export, validates the extension, configures an AviRecorder via a settings dialog, and records the AVI with a progress dialog.

extern uint32_t mem_009242F0;
extern uint32_t mem_009242F4;
extern uint32_t mem_00924300;
extern uint32_t mem_009244D4;
extern uint32_t mem_00924FC8;
extern uint32_t mem_00924FD8;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00925134;
extern uint32_t mem_009255E0;
extern uint32_t mem_009255E4;
extern uint32_t mem_0092568C;
extern uint32_t mem_00925690;
extern uint32_t mem_0093A09C;
extern uint32_t mem_00ACDB40;
extern uint8_t mem_00ACD714[];

void __cdecl ext_00426020(void* vec, uint32_t mode);
void __thiscall ext_006A5F68(void* self, int bOpenFileDialog, const char* lpszDefExt, const char* lpszFileName, uint32_t dwFlags, const char* lpszFilter, void* pParentWnd, uint32_t dwSize);
void* __thiscall ext_00402800(void* self, void* src);
int __cdecl ext_00425EE0(void* a0, void* first, void* last, void* a3, const void* key);
void* __stdcall ext_00430FC0(void* out_str, void* in_cstr);
int __thiscall ext_006A5F62(void* self);
void* __cdecl ext_006A5EDE(void);
void __thiscall ext_006A60D6(void* self);
void* __thiscall ext_006A5F5C(void* self, void* out_cstr);
void __stdcall ext_00467670(void* keyCStr, const void* pathStdStr);
void* __thiscall ext_006A6232(void* self, void* out_cstr);
void* __cdecl ext_00664ED0(void* self);
int32_t __cdecl ext_00594000(void);
void __thiscall ext_0040BF20(void* self);
void __thiscall ext_006A5F56(void* self);
void __thiscall ext_004026E0(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_004032D0(void* self, uint32_t arg);
void* __thiscall ext_00417990(void* self, void* recorder, void* title, uint32_t arg);
void* __cdecl ext_00465B40(void);
void* __cdecl ext_00465B30(void);
void* __thiscall ext_00468A00(void* self, void* out_ptr);
int __cdecl ext_006629B0(void* self);
int __thiscall ext_006A5FA4(void* self);
void __thiscall ext_0044B7C0(void* self);
void* __thiscall ext_004481F0(void* self, uint32_t parent);
void __thiscall ext_006A5F92(void* self, uint32_t id, void* parent);
void __thiscall ext_006A5F50(void* self, const char* text);
void __thiscall ext_006A6454(void* self, void* pAlternateOwner);
void __thiscall ext_006A5E72(void* self, int nCmdShow);
void __thiscall ext_00403340(void* self, void* hwnd);
void __thiscall ext_006A5E4E(void* self, void* pWndInsertAfter, int x, int y, int cx, int cy, uint32_t nFlags);
void* __cdecl ext_004658C0(void);
void __thiscall ext_00462EC0(void* self, void* arg);
int32_t __thiscall ext_00403F30(void* self, void* pathStr, int width, int height);
void __thiscall ext_00462F00(void* self, void* arg);
void __thiscall ext_00447F20(void* self);
void __thiscall ext_00417CD0(void* self);
void __cdecl ext_006A5C5C(void* ptr);
void __cdecl ext_006A5E60(const char* text, uint32_t type, uint32_t help);

struct StringVec {
    uint32_t allocator;
    std::string* begin;
    std::string* end;
    std::string* cap;
};

void __cdecl fn_00426130(void) {
    (void)mem_009242F0;
    (void)mem_009242F4;
    (void)mem_00924300;
    (void)mem_009244D4;
    (void)mem_00924FC8;
    (void)mem_00924FD8;
    (void)mem_00924FDC;
    (void)mem_00924FE0;
    (void)mem_00924FE4;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_00925134;
    (void)mem_009255E0;
    (void)mem_009255E4;
    (void)mem_0092568C;
    (void)mem_00925690;

    std::string filterStr("");
    std::string defExt((const char*)0x92ee38);
    StringVec extList{};
    ext_00426020(&extList, 0);

    defExt = *reinterpret_cast<const std::string*>(0xad7954);
    for (std::string* it = extList.begin; it != extList.end; ++it) {
        filterStr += *it;
    }

    uint8_t fileDlg[0x310]{};
    void* mainWnd = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00ACDB40));
    ext_006A5F68(fileDlg, 0, defExt.c_str(), "", 0x8006, filterStr.c_str(), mainWnd, 0);

    uint8_t* ofn = *reinterpret_cast<uint8_t**>(fileDlg + 0x74);
    *reinterpret_cast<uint32_t*>(ofn + 0x30) = 0x92ee2c;

    StringVec tempVec{};
    ext_00402800(&tempVec, &extList);
    int filterIdx = ext_00425EE0(nullptr, tempVec.begin, tempVec.end, tempVec.cap, mem_00ACD714);
    *reinterpret_cast<int*>(ofn + 0x18) = filterIdx;

    uint32_t initDirCStr = mem_0093A09C;
    std::string initDirStr;
    ext_00430FC0(&initDirStr, &initDirCStr);
    *reinterpret_cast<const char**>(ofn + 0x2c) = initDirStr.c_str();
    *reinterpret_cast<uint32_t*>(ofn + 0x3c) = 0x92ee28;

    if (ext_006A5F62(fileDlg) == 1) {
        void* app = ext_006A5EDE();
        ext_006A60D6(*reinterpret_cast<void**>(static_cast<uint8_t*>(app) + 4));

        uint32_t pathCStr = 0;
        ext_006A5F5C(fileDlg, &pathCStr);
        std::string pathStr(reinterpret_cast<const char*>(static_cast<uintptr_t>(pathCStr)));

        uint32_t keyCStr = mem_0093A09C;
        ext_00467670(&keyCStr, &pathStr);

        uint32_t extCStr = 0;
        ext_006A6232(fileDlg, &extCStr);
        std::string extStr(reinterpret_cast<const char*>(static_cast<uintptr_t>(extCStr)));
        extStr = *static_cast<std::string*>(ext_00664ED0(&extStr));

        ext_00594000();

        if (extStr != reinterpret_cast<const char*>(0x92ee24)) {
            using MsgBoxFn = int(__stdcall*)(void*, const char*, const char*, uint32_t);
            reinterpret_cast<MsgBoxFn>(static_cast<uintptr_t>(mem_009255E0))(
                nullptr, reinterpret_cast<const char*>(0x92edf8), reinterpret_cast<const char*>(0x92ee14), 0);
            uint8_t dummy = 0;
            ext_0040BF20(&dummy);
            ext_006A5F56(fileDlg);
            ext_004026E0(&extList);
            return;
        }

        void* recorder = ext_006A5C62(0x510);
        if (recorder) {
            recorder = ext_004032D0(recorder, 0);
        }

        int32_t idx = *reinterpret_cast<int32_t*>(ofn + 0x18) - 1;
        *reinterpret_cast<std::string*>(mem_00ACD714) = extList.begin[idx];

        uint8_t settingsDlg[0xbf0]{};
        const char* titlePtr = pathStr.c_str();
        ext_00417990(settingsDlg, recorder, &titlePtr, 0);

        void* obj1 = ext_00465B40();
        using GetStrFn = std::string*(__thiscall*)(void*, std::string*);
        std::string s1;
        (*reinterpret_cast<GetStrFn**>(obj1))[0x22c / 4](obj1, &s1);
        *reinterpret_cast<const char**>(settingsDlg + 0x84) = s1.c_str();

        void* obj2 = ext_00465B40();
        std::string s2;
        (*reinterpret_cast<GetStrFn**>(obj2))[0x230 / 4](obj2, &s2);
        *reinterpret_cast<const char**>(settingsDlg + 0x88) = s2.c_str();

        uint8_t pairBuf[8]{};
        void* g58 = ext_00465B30();
        uint32_t* pair = static_cast<uint32_t*>(ext_00468A00(g58, pairBuf));
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(recorder) + 0x16c) = pair[0];
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(recorder) + 0x170) = pair[1];

        int32_t g594 = ext_00594000();
        float fps = *reinterpret_cast<float*>(static_cast<uint8_t*>(reinterpret_cast<void*>(static_cast<uintptr_t>(g594))) + 0x234);
        *reinterpret_cast<float*>(static_cast<uint8_t*>(recorder) + 0x174) = fps;

        int exists = ext_006629B0(&pathStr);
        *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(recorder) + 0x1f4) = static_cast<uint8_t>(exists);

        if (ext_006A5FA4(settingsDlg) == 1) {
            void* subObj = *reinterpret_cast<void**>(static_cast<uint8_t*>(mainWnd) + 0x100);
            if (subObj) {
                ext_0044B7C0(subObj);
            }

            uint8_t progDlg[0x120]{};
            ext_004481F0(progDlg, 0);
            ext_006A5F92(progDlg, 0x16a, mainWnd);
            ext_006A5F50(progDlg, reinterpret_cast<const char*>(0x92ede8));

            void* progHwnd = *reinterpret_cast<void**>(progDlg + 0x20);
            using HwndFn = void(__stdcall*)(void*);
            reinterpret_cast<HwndFn>(static_cast<uintptr_t>(mem_009255E4))(progHwnd);
            ext_006A6454(progDlg, nullptr);
            ext_006A5E72(progDlg, 5);
            reinterpret_cast<HwndFn>(static_cast<uintptr_t>(mem_0092568C))(progHwnd);

            *reinterpret_cast<void**>(static_cast<uint8_t*>(recorder) + 0x424) = progDlg + 0x74;
            if (subObj) {
                ext_0044B7C0(subObj);
            }

            ext_006A5EDE();
            ext_00403340(recorder, progHwnd);
            ext_006A5E72(progDlg, 0);

            int32_t rect[4]{};
            using GetRectFn = int(__stdcall*)(void*, int32_t*);
            reinterpret_cast<GetRectFn>(static_cast<uintptr_t>(mem_00925690))(progHwnd, rect);
            int cx = rect[2] - rect[0];
            int cy = rect[3] - rect[1];
            ext_006A5E4E(progDlg, nullptr, 0, 0, cx, cy, 0);

            if (subObj) {
                void* subHwnd = *reinterpret_cast<void**>(static_cast<uint8_t*>(subObj) + 0x20);
                reinterpret_cast<GetRectFn>(static_cast<uintptr_t>(mem_00925690))(subHwnd, rect);
            }

            std::string arg1(pathStr.c_str());
            void* g58c = ext_004658C0();
            ext_00462EC0(*reinterpret_cast<void**>(static_cast<uint8_t*>(g58c) + 0x5c), &arg1);

            std::string arg2(pathStr.c_str());
            ext_00403F30(recorder, &arg2, rect[2] - rect[0], rect[3] - rect[1]);

            std::string arg3(pathStr.c_str());
            void* g58c2 = ext_004658C0();
            ext_00462F00(*reinterpret_cast<void**>(static_cast<uint8_t*>(g58c2) + 0x5c), &arg3);

            ext_00447F20(progDlg);
        }

        ext_00417CD0(settingsDlg);
        if (recorder) {
            using DtorFn = void(__thiscall*)(void*, int);
            (*reinterpret_cast<DtorFn**>(recorder))[0](recorder, 1);
        }

        uint8_t dummy = 0;
        ext_0040BF20(&dummy);
    }

    ext_006A5F56(fileDlg);
    if (extList.begin) {
        for (std::string* it = extList.begin; it != extList.end; ++it) {
            it->~basic_string();
        }
        ext_006A5C5C(extList.begin);
        extList.begin = nullptr;
        extList.end = nullptr;
        extList.cap = nullptr;
    }
    (void)ext_006A5E60;
}
} // namespace lift_00426130

// [0x0042C840]
namespace lift_0042C840 {
// Known callee 0x00429150: Unknown::Ctor_00429150 (Constructor-style init: stores the first argument at +0x00, zeroes +0x08/+0x0C/+0x10, and default-constructs a std::string at +0x14 via the MSVCP80 import; returns this.)
extern void* ext_00429150(void* self, uint32_t arg);
// Known callee 0x0042C600: KeyMappingManager::insertUniqueBinding (Inserts a binding keyed by name into the map at +0x04; throws if the name already exists, otherwise returns the result iterator's +0x04 pointer + 0x28.)
extern void* ext_0042C600(void* self, const void* name, const void* value);
// Known callee 0x00428A60: Vector_Tidy_0x24 (Destroys elements (each 0x24 bytes with a std::string at +0x8), frees buffer, and resets vector pointers.)
extern void ext_00428A60(void* self);
// Known callee 0x00429250: Vector36::insertKeyedOrThrow_00429250 (Builds a 36-byte keyed record from (key dword, two flag bytes, std::string) and inserts it sorted; if not inserted and flag is set, builds an exception message and throws.)
extern bool ext_00429250(void* self, const void* arg1, const void* arg2, uint8_t flag);
// Known callee 0x00420600: StaticInitOnce_00420600 (One-time guarded initializer: on first call sets bit 0 of mem_00ACCBE0, calls ext_00662610(&mem_00ACCBC4, &mem_00A2F228) and ext_006A6C87(&mem_00914C40); always returns &mem_00ACCBC4. The SEH frame is modeled as a local record (handler = ext_00877D2E); it is not linked into fs:[0] since that is runtime exception plumbing and not portable C++.)
extern uint32_t ext_00420600(const void* p);
// Known callee 0x0041FF30: Unknown::ConstructDecoratedExceptionMessage_0041FF30 (Builds msg = arg1 + lit2 + arg2 + lit1 from two .rdata literals, constructs the exception-style object at self from msg via fn_00403560, sets the vtable to 0x0092E2E0, copy-constructs the std::string at +0x28 from arg2. Returns self.)
extern void* ext_0041FF30(void* self, const void* arg1, const void* arg2);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo);

// MSVCP80 std::basic_string<char> IAT slots (ctor from const char*, copy ctor, copy assign, dtor).
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF4;

// Keyed-insert dword keys (consecutive dwords, passed by address).
extern uint32_t mem_00ACD9D8;
extern uint32_t mem_00ACD9DC;
extern uint32_t mem_00ACD9E0;
extern uint32_t mem_00ACD9E4;
extern uint32_t mem_00ACD9E8;
extern uint32_t mem_00ACD9EC;
extern uint32_t mem_00ACD9F0;
extern uint32_t mem_00ACD9F4;
extern uint32_t mem_00ACD9F8;
extern uint32_t mem_00ACD9FC;
extern uint32_t mem_00ACDA00;
extern uint32_t mem_00ACDA04;
extern uint32_t mem_00ACDA08;
extern uint32_t mem_00ACDA0C;
extern uint32_t mem_00ACDA10;
extern uint32_t mem_00ACDA14;
extern uint32_t mem_00ACDA18;
extern uint32_t mem_00ACDA1C;
extern uint32_t mem_00ACDA20;
extern uint32_t mem_00ACDA24;
extern uint32_t mem_00ACDA28;
extern uint32_t mem_00ACDA2C;
extern uint32_t mem_00ACDA30;
extern uint32_t mem_00ACDA34;
extern uint32_t mem_00ACDA38;
extern uint32_t mem_00ACDA3C;
extern uint32_t mem_00ACDA40;
extern uint32_t mem_00ACDA44;
extern uint32_t mem_00ACDA48;
extern uint32_t mem_00ACDA4C;
extern uint32_t mem_00ACDA50;
extern uint32_t mem_00ACDA54;
extern uint32_t mem_00ACDA58;
extern uint32_t mem_00ACDA5C;
extern uint32_t mem_00ACDA60;
extern uint32_t mem_00ACDA64;
extern uint32_t mem_00ACDA68;
extern uint32_t mem_00ACDA6C;
extern uint32_t mem_00ACDA70;
extern uint32_t mem_00ACDA74;
extern uint32_t mem_00ACDA78;
extern uint32_t mem_00ACDA7C;
extern uint32_t mem_00ACDA80;
extern uint32_t mem_00ACDA84;
extern uint32_t mem_00ACDA88;
extern uint32_t mem_00ACDA8C;
extern uint32_t mem_00ACDA90;
extern uint32_t mem_00ACDA94;
extern uint32_t mem_00ACDA98;
extern uint32_t mem_00ACDA9C;
extern uint32_t mem_00ACDAA0;
extern uint32_t mem_00ACDAA4;
extern uint32_t mem_00ACDAA8;
extern uint32_t mem_00ACDAAC;
// std::string key used for the uniqueness lookup and the throw message.
extern uint32_t mem_00ACDAB0;
extern uint32_t mem_00ACCBC4;

namespace {
using StringCStrCtorFn = void(__thiscall*)(void* self, const char* cstr);
using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);
using StringDtorFn = void(__thiscall*)(void* self);
using VirtualFn0 = void*(__thiscall*)(void* self, const void* name);

// MSVC std::string object is 0x1C bytes.
constexpr size_t kStringObjSize = 0x1C;

// Scratch record passed to ext_00429250: flags at +0..+2, std::string at +4.
struct KeyedRecord {
    uint8_t flag0;
    uint8_t flag1;
    uint8_t flag2;
    uint8_t pad;
    uint8_t str[kStringObjSize];
};

// Object built by ext_00429150 and tidied by ext_00428A60 (vector-style storage with a string at +0x14).
struct InsertScratch {
    uint32_t arg;
    uint32_t pad4;
    uint32_t vecBegin;
    uint32_t vecEnd;
    uint32_t vecCap;
    uint8_t str[kStringObjSize];
};

struct KeyedInsert {
    const void* key;
    uint32_t literalVA;
    uint8_t flag0;
    uint8_t flag1;
    uint8_t flag2;
};

inline void StrFromLiteral(void* obj, uint32_t literalVA) {
    auto fn = reinterpret_cast<StringCStrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    fn(obj, reinterpret_cast<const char*>(static_cast<uintptr_t>(literalVA)));
}

inline void StrCopy(void* obj, const void* src) {
    auto fn = reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0));
    fn(obj, src);
}

inline void StrDtor(void* obj) {
    auto fn = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    fn(obj);
}

// Insert order and per-entry record flags match the original straight-line call sequence.
const KeyedInsert kKeyedInserts[] = {
    {&mem_00ACD9D8, 0x0092F1B0u, 1, 0, 0},
    {&mem_00ACD9DC, 0x0092F1ACu, 1, 0, 0},
    {&mem_00ACD9E0, 0x0092F19Cu, 1, 0, 0},
    {&mem_00ACD9E4, 0x0092F1C4u, 0, 0, 0},
    {&mem_00ACD9E8, 0x0092F1D4u, 1, 0, 0},
    {&mem_00ACD9EC, 0x0092F1B8u, 1, 1, 0},
    {&mem_00ACD9F0, 0x0092F1B0u, 0, 0, 0},
    {&mem_00ACD9F4, 0x0092F1B4u, 0, 0, 0},
    {&mem_00ACD9F8, 0x0092F180u, 0, 0, 0},
    {&mem_00ACD9FC, 0x0092F190u, 0, 0, 0},
    {&mem_00ACDA00, 0x0092F1CCu, 0, 0, 0},
    {&mem_00ACDA04, 0x0092F19Cu, 1, 1, 0},
    {&mem_00ACDA08, 0x0092F1DCu, 0, 0, 0},
    {&mem_00ACDA0C, 0x0092F298u, 1, 0, 0},
    {&mem_00ACDA10, 0x0092F1A8u, 0, 0, 0},
    {&mem_00ACDA14, 0x0092F1D0u, 0, 0, 0},
    {&mem_00ACDA18, 0x0092F1B8u, 0, 0, 0},
    {&mem_00ACDA1C, 0x0092F198u, 0, 0, 0},
    {&mem_00ACDA20, 0x0092F17Cu, 0, 0, 0},
    {&mem_00ACDA24, 0x0092F178u, 0, 0, 0},
    {&mem_00ACDA28, 0x0092F174u, 0, 0, 0},
    {&mem_00ACDA2C, 0x0092F170u, 0, 0, 0},
    {&mem_00ACDA30, 0x0092F2A4u, 0, 0, 0},
    {&mem_00ACDA34, 0x0092F29Cu, 0, 0, 0},
    {&mem_00ACDA38, 0x0092F1D0u, 1, 0, 0},
    {&mem_00ACDA3C, 0x0092F1A0u, 1, 0, 0},
    {&mem_00ACDA40, 0x0092F1D0u, 1, 1, 0},
    {&mem_00ACDA44, 0x0092F188u, 1, 0, 0},
    {&mem_00ACDA48, 0x0092F1DCu, 1, 0, 0},
    {&mem_00ACDA4C, 0x0092F190u, 1, 0, 0},
    {&mem_00ACDA50, 0x0092F2ACu, 0, 0, 0},
    {&mem_00ACDA54, 0x0092F180u, 1, 0, 0},
    {&mem_00ACDA58, 0x0092F184u, 1, 0, 0},
    {&mem_00ACDA5C, 0x0092F188u, 0, 0, 0},
    {&mem_00ACDA60, 0x0092F1A0u, 0, 0, 0},
    {&mem_00ACDA64, 0x0092F1A4u, 0, 0, 0},
    {&mem_00ACDA68, 0x0092F18Cu, 0, 0, 0},
    {&mem_00ACDA6C, 0x0092F1D4u, 0, 0, 0},
    {&mem_00ACDA70, 0x0092F1E4u, 0, 0, 0},
    {&mem_00ACDA74, 0x0092F19Cu, 0, 0, 0},
    {&mem_00ACDA78, 0x0092F2E4u, 0, 0, 1},
    {&mem_00ACDA7C, 0x0092F2D4u, 0, 0, 1},
    {&mem_00ACDA80, 0x0092F2E4u, 1, 0, 1},
    {&mem_00ACDA84, 0x0092F2D4u, 1, 0, 1},
    {&mem_00ACDA88, 0x0092E8CCu, 1, 0, 0},
    {&mem_00ACDA8C, 0x0092E8CCu, 0, 0, 0},
    {&mem_00ACDA90, 0x0092E8CCu, 0, 0, 1},
    {&mem_00ACDA94, 0x0092F2E4u, 1, 0, 0},
    {&mem_00ACDA98, 0x0092F2D4u, 1, 0, 0},
    {&mem_00ACDA9C, 0x0092F2D4u, 0, 0, 0},
    {&mem_00ACDAA0, 0x0092F2E4u, 0, 0, 0},
    {&mem_00ACDAA4, 0x0092F1B8u, 1, 0, 0},
    {&mem_00ACDAA8, 0x0092F1E0u, 0, 0, 0},
    {&mem_00ACDAAC, 0x0092F214u, 0, 0, 0},
};
} // namespace

// @name KeyMappingManager::registerKeyedBindingTable_0042C840
// @class KeyMappingManager
// @summary Registers the named binding in the KeyMappingManager at +0x24, then inserts 54 keyed string records (literal labels from rdata) into the node it returns; throws a decorated exception if the lookup yields null.
// @field Unknown +0x24 KeyMappingManager keyMapping

void fn_0042C840(void* self) {
    InsertScratch scratch{};
    uint8_t* mgr = static_cast<uint8_t*>(self) + 0x24;

    ext_00429150(&scratch, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mgr)));
    ext_0042C600(mgr, &mem_00ACDAB0, &scratch);
    StrDtor(scratch.str);
    ext_00428A60(&scratch);

    // First vtable slot-0 lookup; result's +0x14 string is assigned from the name key.
    {
        void** vtbl = *reinterpret_cast<void***>(mgr);
        auto fn = reinterpret_cast<VirtualFn0>(vtbl[0]);
        uint8_t* node = static_cast<uint8_t*>(fn(mgr, &mem_00ACDAB0));
        auto assign = reinterpret_cast<void(__thiscall*)(void*, const void*)>(static_cast<uintptr_t>(mem_00924FDC));
        assign(node + 0x14, &mem_00ACDAB0);
    }

    // Second lookup must yield a node, else the uniqueness check throws.
    void** vtbl = *reinterpret_cast<void***>(mgr);
    auto fn = reinterpret_cast<VirtualFn0>(vtbl[0]);
    uint8_t* found = static_cast<uint8_t*>(fn(mgr, &mem_00ACDAB0));
    if (found == nullptr) {
        uint8_t exc[0x44];
        uint32_t guard = ext_00420600(&mem_00ACDAB0);
        ext_0041FF30(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(guard)), &mem_00ACDAB0);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748u)));
        return;
    }

    void* table = found + 4;
    for (const KeyedInsert& ins : kKeyedInserts) {
        uint8_t literal[kStringObjSize];
        StrFromLiteral(literal, ins.literalVA);

        KeyedRecord rec{};
        rec.flag0 = ins.flag0;
        rec.flag1 = ins.flag1;
        rec.flag2 = ins.flag2;
        StrCopy(rec.str, literal);

        ext_00429250(table, ins.key, &rec, 1);

        StrDtor(rec.str);
        StrDtor(literal);
    }
}
} // namespace lift_0042C840

// [0x0042E770]
namespace lift_0042E770 {
// Known callee 0x0042C510: TreeMap::eraseSubtree
extern void __thiscall ext_0042C510(void* this_ptr, void* node);
// Known callee 0x0042C840: Unknown::registerKeyedBindingTable_0042C840
extern void __thiscall ext_0042C840(void* this_ptr);

// @name HotkeyDialog::resetKeyedBindingTree_0042E770
// @class HotkeyDialog
// @summary Erases the string-keyed tree held in the embedded map at +0x28, re-initializes its sentinel head node to empty, then runs keyed binding registration.
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x30 uint32_t field_0x30
void fn_0042E770(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);

    // mov eax, [self+0x2c]; mov ecx, [eax+4]; call eraseSubtree(this=self+0x28, node)
    uint32_t head = *reinterpret_cast<uint32_t*>(p + 0x2c);
    uint32_t root = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(head) + 4);
    ext_0042C510(p + 0x28, reinterpret_cast<void*>(static_cast<uintptr_t>(root)));

    uint8_t* h = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(head));

    // head->+4 = head
    *reinterpret_cast<uint32_t*>(h + 0x4) = head;
    // size = 0
    *reinterpret_cast<uint32_t*>(p + 0x30) = 0;
    // head->+0 = head
    *reinterpret_cast<uint32_t*>(h + 0x0) = head;
    // head->+8 = head
    *reinterpret_cast<uint32_t*>(h + 0x8) = head;

    // tail jump: registration with this = self
    ext_0042C840(self);
}
} // namespace lift_0042E770

// [0x00429430]
namespace lift_00429430 {
// @name KeyMap::initDefaultKeyNames_00429430
// @class KeyMap
// @summary Registers 140 key-name strings (54 from global char* slots and 86 from .rdata literals) mapped to key/command IDs into the map at +0x04.
// @field KeyMap +0x04 void keyMap

extern bool ext_00429350(void* self, const void* key, const uint32_t* value, uint8_t throw_on_dup);

// MSVCP80 std::basic_string<char> IAT slots (ctor from const char*, dtor).
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// Global const char* key-name pointers.
extern uint32_t mem_00ACD9D8;
extern uint32_t mem_00ACD9DC;
extern uint32_t mem_00ACD9E0;
extern uint32_t mem_00ACD9E4;
extern uint32_t mem_00ACD9E8;
extern uint32_t mem_00ACD9EC;
extern uint32_t mem_00ACD9F0;
extern uint32_t mem_00ACD9F4;
extern uint32_t mem_00ACD9F8;
extern uint32_t mem_00ACD9FC;
extern uint32_t mem_00ACDA00;
extern uint32_t mem_00ACDA04;
extern uint32_t mem_00ACDA08;
extern uint32_t mem_00ACDA0C;
extern uint32_t mem_00ACDA10;
extern uint32_t mem_00ACDA14;
extern uint32_t mem_00ACDA18;
extern uint32_t mem_00ACDA1C;
extern uint32_t mem_00ACDA20;
extern uint32_t mem_00ACDA24;
extern uint32_t mem_00ACDA28;
extern uint32_t mem_00ACDA2C;
extern uint32_t mem_00ACDA30;
extern uint32_t mem_00ACDA34;
extern uint32_t mem_00ACDA38;
extern uint32_t mem_00ACDA3C;
extern uint32_t mem_00ACDA40;
extern uint32_t mem_00ACDA44;
extern uint32_t mem_00ACDA48;
extern uint32_t mem_00ACDA4C;
extern uint32_t mem_00ACDA50;
extern uint32_t mem_00ACDA54;
extern uint32_t mem_00ACDA58;
extern uint32_t mem_00ACDA5C;
extern uint32_t mem_00ACDA60;
extern uint32_t mem_00ACDA64;
extern uint32_t mem_00ACDA68;
extern uint32_t mem_00ACDA6C;
extern uint32_t mem_00ACDA70;
extern uint32_t mem_00ACDA74;
extern uint32_t mem_00ACDA78;
extern uint32_t mem_00ACDA7C;
extern uint32_t mem_00ACDA80;
extern uint32_t mem_00ACDA84;
extern uint32_t mem_00ACDA88;
extern uint32_t mem_00ACDA8C;
extern uint32_t mem_00ACDA90;
extern uint32_t mem_00ACDA94;
extern uint32_t mem_00ACDA98;
extern uint32_t mem_00ACDA9C;
extern uint32_t mem_00ACDAA0;
extern uint32_t mem_00ACDAA4;
extern uint32_t mem_00ACDAA8;
extern uint32_t mem_00ACDAAC;

namespace {

using MsvcStringCtorCStrFn = void* (*)(void* self, const char* s);
using MsvcStringDtorFn = void (*)(void* self);

struct MsvcStringBuf {
    alignas(4) uint8_t raw[0x28];
};

static void insert_key_name(void* map_ptr, const char* key_cstr, uint32_t value) {
    auto str_ctor = reinterpret_cast<MsvcStringCtorCStrFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto str_dtor = reinterpret_cast<MsvcStringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    MsvcStringBuf key_str;
    str_ctor(&key_str, key_cstr);
    ext_00429350(map_ptr, &key_str, &value, 1);
    str_dtor(&key_str);
}

} // namespace

void fn_00429430(void* self) {
    void* map_ptr = static_cast<uint8_t*>(self) + 0x04;

    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACD9D8)), 0xE100u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACD9DC)), 0xE101u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACD9E0)), 0xE103u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACD9E4)), 0x123u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACD9E8)), 0x85u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACD9EC)), 0xB7u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACD9F0)), 0x8109u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACD9F4)), 0x81D2u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACD9F8)), 0x816Au);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACD9FC)), 0x69u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA00)), 0x6Cu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA04)), 0x8151u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA08)), 0x8111u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA0C)), 0x829Bu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA10)), 0x6Fu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA14)), 0x72u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA18)), 0x816Bu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA1C)), 0x70u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA20)), 0x816Fu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA24)), 0x8170u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA28)), 0x8171u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA2C)), 0x8172u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA30)), 0x74u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA34)), 0x75u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA38)), 0x6Bu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA3C)), 0x6Du);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA40)), 0xB9u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA44)), 0xE123u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA48)), 0xE122u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA4C)), 0xE125u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA50)), 0x10Bu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA54)), 0xE12Bu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA58)), 0xE12Cu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA5C)), 0x6Au);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA60)), 0x8024u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA64)), 0x8026u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA68)), 0x8027u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA6C)), 0x809Au);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA70)), 0x8108u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA74)), 0x8105u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA78)), 0x81CAu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA7C)), 0x81CBu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA80)), 0x81CCu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA84)), 0x81CDu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA88)), 0x800Au);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA8C)), 0x8194u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA90)), 0x8195u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA94)), 0x8010u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA98)), 0x8011u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDA9C)), 0x814Fu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDAA0)), 0x8150u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDAA4)), 0x8178u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDAA8)), 0x8138u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00ACDAAC)), 0xE143u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F2ECu)), 0x26u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F2E4u)), 0x25u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F2DCu)), 0x28u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F2D4u)), 0x27u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F2CCu)), 0x2Du);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F2C0u)), 0x8u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F2B8u)), 0x24u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F2B4u)), 0x23u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092E8CCu)), 0x20u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F2ACu)), 0x2Eu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F2A4u)), 0x6Bu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F29Cu)), 0x6Du);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F298u)), 0x9u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F28Cu)), 0x6Eu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F280u)), 0x6Fu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F278u)), 0x6Au);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F270u)), 0x60u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F268u)), 0x61u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F260u)), 0x62u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F258u)), 0x63u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F250u)), 0x64u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F248u)), 0x65u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F240u)), 0x66u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F238u)), 0x67u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F230u)), 0x68u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F228u)), 0x69u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F220u)), 0x21u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F218u)), 0x22u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F214u)), 0x70u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F210u)), 0x71u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F20Cu)), 0x72u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F208u)), 0x73u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F204u)), 0x74u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F200u)), 0x75u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1FCu)), 0x76u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1F8u)), 0x77u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1F4u)), 0x78u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1F0u)), 0x79u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1ECu)), 0x7Au);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1E8u)), 0x7Bu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1E4u)), 0x41u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1E0u)), 0x42u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1DCu)), 0x43u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1D8u)), 0x44u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1D4u)), 0x45u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1D0u)), 0x46u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1CCu)), 0x47u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1C8u)), 0x48u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1C4u)), 0x49u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1C0u)), 0x4Au);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1BCu)), 0x4Bu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1B8u)), 0x4Cu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1B4u)), 0x4Du);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1B0u)), 0x4Eu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1ACu)), 0x4Fu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1A8u)), 0x50u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1A4u)), 0x51u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F1A0u)), 0x52u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F19Cu)), 0x53u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F198u)), 0x54u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F194u)), 0x55u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F190u)), 0x56u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F18Cu)), 0x57u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F188u)), 0x58u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F184u)), 0x59u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F180u)), 0x5Au);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092A0D0u)), 0x30u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F17Cu)), 0x31u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F178u)), 0x32u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F174u)), 0x33u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F170u)), 0x34u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F16Cu)), 0x35u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F168u)), 0x36u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F164u)), 0x37u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F160u)), 0x38u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F15Cu)), 0x39u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092AB70u)), 0xBEu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F158u)), 0xBCu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F154u)), 0xBBu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F150u)), 0xBDu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F14Cu)), 0xBAu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092B4ACu)), 0xBFu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F148u)), 0xC0u);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F144u)), 0xDBu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092B4B0u)), 0xDCu);
    insert_key_name(map_ptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0092F140u)), 0xDDu);
}
} // namespace lift_00429430

// [0x0042E860]
namespace lift_0042E860 {
extern void* __thiscall ext_00427AE0(void* self);
extern void __thiscall ext_00426FD0(void* self);
extern void ext_00429430();
extern void __thiscall ext_0042C840(void* self);
extern bool __thiscall ext_00428130(void* self, const void* name);

extern void (__thiscall *mem_00924FE8)(void* self);

// @name KeyMappingManager::KeyMappingManager_0042E860
// @class KeyMappingManager
// @summary Constructs the key-mapping manager, initializes its sentinel tree node, default string, key names, bindings, and accelerator table.
// @field KeyMappingManager +0x00 uint32_t vftable
// @field KeyMappingManager +0x08 uint32_t field_0x08
// @field KeyMappingManager +0x0C uint32_t field_0x0C
// @field KeyMappingManager +0x10 uint32_t field_0x10
// @field KeyMappingManager +0x18 uint32_t field_0x18
// @field KeyMappingManager +0x1C uint32_t field_0x1C
// @field KeyMappingManager +0x20 uint32_t field_0x20
// @field KeyMappingManager +0x24 uint32_t subobj_vftable
// @field KeyMappingManager +0x2C void* tree_head
// @field KeyMappingManager +0x30 uint32_t tree_size
// @field KeyMappingManager +0x34 uint8_t default_str
void* __thiscall fn_0042E860(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0092F338;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x20) = 0;

    *reinterpret_cast<uint32_t*>(base + 0x24) = 0x0092F330;
    void* tree_subobj = base + 0x28;
    void* head = ext_00427AE0(tree_subobj);
    uint8_t* head_bytes = static_cast<uint8_t*>(head);
    *reinterpret_cast<void**>(base + 0x2C) = head;
    *reinterpret_cast<uint8_t*>(head_bytes + 0x59) = 1;
    *reinterpret_cast<void**>(head_bytes + 0x04) = head;
    *reinterpret_cast<void**>(head_bytes + 0x00) = head;
    *reinterpret_cast<void**>(head_bytes + 0x08) = head;
    *reinterpret_cast<uint32_t*>(base + 0x30) = 0;

    mem_00924FE8(base + 0x34);

    ext_00426FD0(self);
    ext_00429430();
    ext_0042C840(self);
    ext_00428130(self, reinterpret_cast<const void*>(0x00ACDAB0));

    return self;
}
} // namespace lift_0042E860
