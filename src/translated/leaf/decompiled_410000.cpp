// Translated C++20 unit: src/translated/leaf/decompiled_410000.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <cwchar>
#include <iostream>
#include <new>
#include <stdexcept>
#include <streambuf>
#include <string>
#include <vector>

namespace lift_0041A4F0 {
// @name NMData::RealChannel::clear
// @summary Auto-lifted identical-shape clone of 0x0051BF10 (NMData::RealChannel::clear).
extern uint32_t mem_00925134; // "P{b"
void __thiscall ext_0048EF80(void* self, void* out_iter, void* container1, uint32_t begin_it, void* container2, uint32_t end_it);

// @class NMData::RealChannel
// @field NMData::RealChannel +0x30 uint32_t begin
// @field NMData::RealChannel +0x34 uint32_t end
void __thiscall fn_0041A4F0(uint8_t* self) {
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
    ext_0048EF80(vec, local_iter, vec, begin_val, vec, end_val);
}
} // namespace lift_0041A4F0


namespace lift_004137F0 {
// Known callee 0x00454BA0: sub_00454BA0 (Destructor tail-call: restores vtable mem_0093652C and tail-calls base destructor sub_00455EB0.)
// Imported slot at 0x009242F4 (MFC80 ordinal 578); the IAT entry holds an unresolved ordinal thunk at file level.
extern void __fastcall ext_00454BA0(void* self); // CSizingControlBarG::~CSizingControlBarG
extern void* mem_009242F4;

// @name CleanupEmbeddedAt12CAndChainBaseDtor
// @summary Calls an MFC80 import (ord 578) on the embedded object at +0x12C, then tail-calls the base destructor.
// @field Unknown +0x12C embedded_object field_0x12C
void fn_004137F0(void* self) {
    auto* embedded = reinterpret_cast<uint8_t*>(self) + 0x12C;
    auto import578 = reinterpret_cast<void(__fastcall*)(void*)>(mem_009242F4);
    import578(embedded);
    ext_00454BA0(self);
}
} // namespace lift_004137F0

// [0x0041FF10] sub_0041FF10 (26 bytes)
namespace lift_0041FF10 {
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
// Takes one argument (the SendMessageA result), pushed before the call.
extern void ext_006A5E00(LRESULT result); // thunk_MFC80_ord_2372
// IAT slot for USER32!SendMessageA (value at 0x00925694).
extern uintptr_t mem_00925694;

// @name HotkeyDialog::call_thunk_MFC80_ord_2372
// @class HotkeyDialog
// @summary Sends message 0x1018 (wParam=0, lParam=0) to the handle stored at self+0x20, then forwards the SendMessageA result to ext_006A5E00.
// @field Unknown +0x20 HWND hwnd
void fn_0041FF10(void* self) {
    HWND hwnd = *reinterpret_cast<HWND*>(static_cast<uint8_t*>(self) + 0x20);
    using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
    auto sendMessageA = reinterpret_cast<SendMessageAFn>(mem_00925694);
    LRESULT result = sendMessageA(hwnd, 0x1018, 0, 0);
    ext_006A5E00(result);
}
} // namespace lift_0041FF10

// [0x0041CBD0] sub_0041CBD0 (27 bytes)
namespace lift_0041CBD0 {
// Known callee 0x006AD180: getDerefField0x4 (Reads a pointer at offset 0x4 and returns the dereferenced 32-bit value.)
extern uint32_t ext_006AD180(void* self); // getDerefField0x4

namespace {

inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

} // namespace

// @name Properties::PropertiesControl::DelegateVfunc5ToField4
// @class Properties::PropertiesControl
// @summary Passes arg through ext_006AD180, then tail-dispatches to vtable slot 5 (+0x14) of the object stored at self+0x4, passing the result as its argument.
// @field Unknown +0x04 uint32_t field_0x04
uint32_t fn_0041CBD0(void* self, uint32_t arg) {
    // mov ecx, [esp+8] ; call ext_006AD180  -> eax
    const uint32_t r = ext_006AD180(as_ptr(arg));

    // mov ecx, [esi+4]  -> object pointer
    void* const obj = as_ptr(lift_field<uint32_t>(self, 0x4));

    // mov edx, [ecx]  -> object's vtable
    const uint32_t vtbl = lift_field<uint32_t>(obj, 0x0);

    // mov [esp+4], eax ; mov eax, [edx+0x14] ; jmp eax  (tail call, this = obj, arg = r)
    const uint32_t slot = lift_field<uint32_t>(as_ptr(vtbl), 0x14);
    using VFn = uint32_t (*)(void* self_, uint32_t arg_);
    return reinterpret_cast<VFn>(as_ptr(slot))(obj, r);
}
} // namespace lift_0041CBD0

// [0x0041DE10] sub_0041DE10 (27 bytes)
namespace lift_0041DE10 {
// @name ArrayOf56::DestroyRangeForward
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
extern void __cdecl ext_0041DD40(int a1, int a2, void* self, int a4); // destroyStringPairRange

// @class ArrayOf56
void fn_0041DE10(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_0041DD40(a1, a2, self, a2);
}
} // namespace lift_0041DE10

// [0x00419990]
namespace lift_00419990 {
// @name setFieldAndMaybeCall
// @summary Stores arg0 into field_0x04 of arg3, calls ext_00419960(arg3) if arg1 == 1, and returns 0.
// @field Object +0x04 uint32_t field_0x04


extern void __thiscall ext_00419960(uintptr_t self); // postMessageIfValid

uint32_t __stdcall sub_00419990(uint32_t arg0, uint32_t arg1, uint32_t arg2, uintptr_t arg3) {
    (void)arg2;
    *reinterpret_cast<uint32_t*>(arg3 + 0x4) = arg0;
    if (arg1 == 1) {
        ext_00419960(arg3);
    }
    return 0;
}
} // namespace lift_00419990

// [0x0041CCA0] sub_0041CCA0 (29 bytes)
namespace lift_0041CCA0 {
extern void __fastcall ext_00454BA0(void* self); // CSizingControlBarG::~CSizingControlBarG
extern uint32_t mem_009242F4; // .rdata IAT slot holding MFC80 ord_578

// @name ReleaseSubobjectAndChainDestructor
// @class Properties::PropertyViewFrame
// @summary Sets the object vtable, calls MFC80 ord_578 on the subobject at +0x12c, then tail-calls the base destructor.
// @field Unknown +0x00 u32 field_0x00
// @field Unknown +0x12c u8 field_0x12c
void fn_0041CCA0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0092DD84u;

    auto release = reinterpret_cast<void (__thiscall*)(void*)>(
        static_cast<uintptr_t>(mem_009242F4));
    release(static_cast<uint8_t*>(self) + 0x12c);

    ext_00454BA0(self);
}
} // namespace lift_0041CCA0

// [0x0041FEF0] sub_0041FEF0 (31 bytes)
namespace lift_0041FEF0 {
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
extern void ext_006A5E00(); // thunk_MFC80_ord_2372
// IAT slot 0x00925694 holding USER32!SendMessageA (value is a function address at runtime).
extern int mem_00925694;

// @name SendUserMessage_WM_USER_17_ForwardArg
// @class <none> (uses this as a plain pointer; see field below)
// @summary Sends WM_USER+0x17 with the stack argument as LPARAM to the window at this+0x20, then tail-forwards to ext_006A5E00.
// @field <Unknown> +0x20 HWND hwnd
void fn_0041FEF0(void* self, DWORD arg) {
    // SendMessageA(hwnd, WM_USER + 0x17, 0, arg)
    HWND hwnd = lift_field<HWND>(self, 0x20);
    using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
    auto send = reinterpret_cast<SendMessageAFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925694)));
    LRESULT result = send(hwnd, 0x1017u, 0, static_cast<LPARAM>(arg));
    // Original code overwrites the stack argument slot with the result, then jmp's to
    // ext_006A5E00, so the tail callee observes the SendMessageA result as its argument.
    // Portable form cannot express the raw stack-slot hand-off; the tail call is preserved.
    (void)result;
    ext_006A5E00();
}
} // namespace lift_0041FEF0

// [0x0041CEB0] sub_0041CEB0 (35 bytes)
namespace lift_0041CEB0 {
// @name forwardToSubobjectSlot4
// @summary Calls vtable slot 4 of the subobject at +0x04 with (arg1, self, 0, 0), then returns arg1.
// @field UnknownClass +0x04 void* field_0x04
// Note: the original pushes the caller's saved ESI into the callee's 3rd stack slot;
// that is a register-preservation artifact with no portable meaning, so it is passed as 0.
// The callee's calling convention is not confirmed; the signature below is a portable approximation.
using SubobjectSlot4Fn = uint32_t (*)(void* subobject, uint32_t arg1, void* owner, uint32_t spill, uint32_t zero);

uint32_t fn_0041CEB0(void* self, uint32_t arg1) {
    uint32_t subobjectAddr = lift_field<uint32_t>(self, 0x04);
    uint32_t vtableAddr = lift_field<uint32_t>(reinterpret_cast<void*>(subobjectAddr), 0x00);
    uint32_t slot4Addr = lift_field<uint32_t>(reinterpret_cast<void*>(vtableAddr), 0x10);
    auto slot4 = reinterpret_cast<SubobjectSlot4Fn>(static_cast<uintptr_t>(slot4Addr));
    slot4(reinterpret_cast<void*>(static_cast<uintptr_t>(subobjectAddr)), arg1, self, 0u, 0u);
    return arg1;
}
} // namespace lift_0041CEB0

// [0x0041C600]
namespace lift_0041C600 {
// @name forwardVtableCall7
// @summary Forwards a 3-argument virtual call at vtable offset 0x1C on field_0x8 if non-null, returning false otherwise.
// @field Unknown +0x08 uint32_t field_0x08
uint8_t __thiscall sub_0041C600(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    uint32_t target = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(self) + 0x08);
    if (target == 0) {
        return 0;
    }
    uint32_t vtable = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(target));
    uint32_t fn_addr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(vtable) + 0x1C);
    using VFunc = uint8_t(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
    auto fn = reinterpret_cast<VFunc>(static_cast<uintptr_t>(fn_addr));
    return fn(reinterpret_cast<void*>(static_cast<uintptr_t>(target)), arg1, arg2, arg3);
}
} // namespace lift_0041C600

// [0x00413C40] sub_00413C40 (40 bytes)
namespace lift_00413C40 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one argument (pushed from [this+0x3c]).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
extern int mem_00924F48;  // IAT slot: MSVCP80 basic_streambuf dtor (base-class tail jump)
extern int mem_009242E4;  // IAT slot: KERNEL32!DeleteCriticalSection (stdcall)

// @name teardown_00413C40
// @summary Destructor-style teardown: resets vptr to 0x92c230, deletes the CRITICAL_SECTION at +0x44, calls ext_006A5C5C(+0x3c), then tail-jumps to the MSVCP80 basic_streambuf dtor with the same this.
// @field UnknownClass +0x00 uint32_t vptr
// @field UnknownClass +0x3c void* field_0x3c
// @field UnknownClass +0x44 CRITICAL_SECTION field_0x44
extern void __thiscall fn_00413C40(void* self) {
    using StdcallVoidFn = void(__stdcall*)(void*);
    using ThiscallVoidFn = void(__thiscall*)(void*);

    // mov dword ptr [esi], 0x92c230
    lift_field<uint32_t>(self, 0x00) = 0x0092C230u;

    // push (this+0x44); call [KERNEL32!DeleteCriticalSection]
    auto deleteCriticalSection = reinterpret_cast<StdcallVoidFn>(mem_009242E4);
    deleteCriticalSection(&lift_field<uint8_t>(self, 0x44));

    // push [this+0x3c]; call thunk_MFC80_ord_764; add esp, 4
    ext_006A5C5C(lift_field<void*>(self, 0x3c));

    // mov ecx, esi; pop esi; jmp [MSVCP80 basic_streambuf dtor]
    auto baseDtor = reinterpret_cast<ThiscallVoidFn>(mem_00924F48);
    baseDtor(self);
}
} // namespace lift_00413C40

// [0x0041A160]
namespace lift_0041A160 {
extern int (__cdecl* mem_009251EC)(void* dest, size_t destsz, const void* src, size_t count); // "V|b"

// @name copyBackwardBytes
// @summary Copies a byte range backward into a destination buffer ending at destEnd using memmove_s.
void* __cdecl sub_0041A160(const void* first, const void* last, void* destEnd) {
    int32_t count = static_cast<int32_t>(
        reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first));
    uintptr_t dest = reinterpret_cast<uintptr_t>(destEnd) - static_cast<uintptr_t>(count);
    if (count > 0) {
        size_t size = static_cast<size_t>(count);
        mem_009251EC(reinterpret_cast<void*>(dest), size, first, size);
    }
    return reinterpret_cast<void*>(dest);
}
} // namespace lift_0041A160

// [0x00414EC0]
namespace lift_00414EC0 {
// @name VectorU64::appendWithZeroFlag
// @class VectorU64
// @summary Forwards arguments with a zeroed flag byte to sub_004148F0

extern uint32_t __cdecl ext_004148F0(
    uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

uint32_t __thiscall sub_00414EC0(
    uint32_t self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    (void)a1;
    (void)a3;
    return ext_004148F0(a2, a4, a5, self, a5, 0);
}
} // namespace lift_00414EC0

// [0x0041FEC0]
namespace lift_0041FEC0 {
// @name ListView::getNextSelectedItem
// @class ListView
// @summary Queries the next selected list-view item via SendMessageA(LVM_GETNEXTITEM), updates the cursor, and returns the 0-based index.
// @field ListView +0x20 uint32_t hwnd


extern uint32_t (__stdcall *mem_00925694)(uint32_t hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);

uint32_t __thiscall sub_0041FEC0(void* this_ptr, int32_t* pIndex) {
    uint32_t hwnd = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(this_ptr) + 0x20);
    int32_t prev = *pIndex - 1;
    uint32_t next = mem_00925694(hwnd, 0x100c, static_cast<uint32_t>(prev), 2);
    *pIndex = static_cast<int32_t>(next) + 1;
    return static_cast<uint32_t>(prev);
}
} // namespace lift_0041FEC0

// [0x0041DDE0] sub_0041DDE0 (41 bytes)
namespace lift_0041DDE0 {
// @name Vector32::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class Vector32

extern DWORD* ext_00472870(const DWORD* first, const DWORD* last, DWORD* out); // CopyStringElementRange

DWORD* __thiscall fn_0041DDE0(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00472870(first, last, out);
}
} // namespace lift_0041DDE0

// [0x0041C5D0]
namespace lift_0041C5D0 {
// @name forwardToChildSlot18
// @summary Stores two 32-bit fields on this and forwards the call to vtable+0x18 on field_0x08 if non-null
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
uint8_t __thiscall sub_0041C5D0(uintptr_t self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    *reinterpret_cast<uint32_t*>(self + 0x0c) = arg2;
    *reinterpret_cast<uint32_t*>(self + 0x10) = arg3;
    uintptr_t child = *reinterpret_cast<uint32_t*>(self + 0x08);
    if (!child) {
        return 0;
    }
    uintptr_t vtable = *reinterpret_cast<uint32_t*>(child);
    using Fn = uint8_t(__thiscall*)(uintptr_t, uint32_t, uint32_t, uint32_t);
    Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<uint32_t*>(vtable + 0x18));
    return fn(child, arg1, arg2, arg3);
}
} // namespace lift_0041C5D0

// [0x0041C540]
namespace lift_0041C540 {
// @name forwardToChildSlot0C
// @summary Stores two parameters at +0x0c and +0x10 and forwards all three arguments to child vtable+0x0c if present.
// @field Self +0x08 void* field_0x08
// @field Self +0x0c uint32_t field_0x0c
// @field Self +0x10 uint32_t field_0x10


bool __thiscall sub_0041C540(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x0c) = arg2;
    *reinterpret_cast<uint32_t*>(base + 0x10) = arg3;

    void* child = *reinterpret_cast<void**>(base + 0x08);
    if (!child) {
        return false;
    }

    using VFunc = bool(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
    auto* vtable = *reinterpret_cast<uintptr_t**>(child);
    auto fn = reinterpret_cast<VFunc>(vtable[3]);
    return fn(child, arg1, arg2, arg3);
}
} // namespace lift_0041C540

// [0x004152D0]
namespace lift_004152D0 {
extern uint32_t mem_009241E4;
extern uint32_t mem_009241E0;

// @name MappedFile::close
// @class MappedFile
// @summary Unmaps the file view and closes the file mapping and file handles if open.
// @field MappedFile +0x24 uint32_t hFile
// @field MappedFile +0x28 uint32_t hMapping
// @field MappedFile +0x2C uint32_t lpBaseAddress
void __thiscall sub_004152D0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint32_t hFile = *reinterpret_cast<uint32_t*>(obj + 0x24);
    if (hFile == 0) {
        return;
    }

    using UnmapViewOfFileFn = int32_t(__stdcall*)(uint32_t);
    using CloseHandleFn = int32_t(__stdcall*)(uint32_t);

    auto unmapViewOfFile = reinterpret_cast<UnmapViewOfFileFn>(static_cast<uintptr_t>(mem_009241E4));
    auto closeHandle = reinterpret_cast<CloseHandleFn>(static_cast<uintptr_t>(mem_009241E0));

    uint32_t lpBaseAddress = *reinterpret_cast<uint32_t*>(obj + 0x2C);
    unmapViewOfFile(lpBaseAddress);

    uint32_t hMapping = *reinterpret_cast<uint32_t*>(obj + 0x28);
    closeHandle(hMapping);

    closeHandle(*reinterpret_cast<uint32_t*>(obj + 0x24));
    *reinterpret_cast<uint32_t*>(obj + 0x24) = 0;
}
} // namespace lift_004152D0

// [0x0041DDA0] sub_0041DDA0 (50 bytes)
namespace lift_0041DDA0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// .rdata slot 0x00924FF4 holds the address of the MSVCP80 basic_string destructor.
extern int mem_00924FF4;

// @name SymbolResolver::resetPtrAndStringMembers
// @class SymbolResolver
// @summary Frees the pointer at +0x24 if set, zeroes +0x24/+0x28/+0x2C, then destroys the std::string at +0x04.
// @field Unknown +0x04 std::string strMember
// @field Unknown +0x24 void* ptrMember
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C
void fn_0041DDA0(void* self) {
    auto* base = reinterpret_cast<uint8_t*>(self);

    void* ptr = lift_field<void*>(base, 0x24);
    if (ptr != nullptr) {
        ext_006A5C5C(ptr);
    }

    lift_field<void*>(base, 0x24) = nullptr;
    lift_field<uint32_t>(base, 0x28) = 0;
    lift_field<uint32_t>(base, 0x2C) = 0;

    // Tail-jump to basic_string::~basic_string on this+0x04 (thiscall).
    using DtorFn = void (__thiscall*)(void*);
    auto dtor = reinterpret_cast<DtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(base + 0x04);
}
} // namespace lift_0041DDA0

// [0x00414260]
namespace lift_00414260 {
// @name MultiTrackView::SimpleRangeMarker::forwardToSlot64
// @class MultiTrackView::SimpleRangeMarker
// @summary Forwards two MFC80 ord_2902/ord_876 results from arg3 along with arg1 and arg2 to vtable+0x64
// @field Self +0x00 uint32_t* vtable

extern uint32_t (__thiscall *mem_0092431C)(uint32_t);
extern uint32_t (__thiscall *mem_00924300)(uint32_t);

uint32_t __thiscall sub_00414260(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(self);
    uint32_t r1 = mem_0092431C(arg3);
    uint32_t r2 = mem_00924300(arg3);
    using vfn_t = uint32_t(__thiscall*)(void*, uint32_t, uint32_t, uint32_t, uint32_t);
    vfn_t fn = reinterpret_cast<vfn_t>(vtable[0x64 / 4]);
    return fn(self, arg1, arg2, r2, r1);
}
} // namespace lift_00414260

// [0x004142A0]
namespace lift_004142A0 {
extern uint32_t mem_0092431C;
extern uint32_t mem_00924300;

// @name GWCPropertyValue::dispatchToSlot70
// @class GWCPropertyValue
// @summary Calls MFC80!ord_2902 and MFC80!ord_876 on arg1, then dispatches result to this->vtable+0x70
// @field Self +0x00 void** vtable
uint32_t __thiscall sub_004142A0(void* self, void* arg1, uint32_t arg2, uint32_t arg3) {
    auto vtable = *reinterpret_cast<void***>(self);
    auto fn_2902 = reinterpret_cast<uint32_t(__thiscall*)(void*, uint32_t, uint32_t)>(mem_0092431C);
    uint32_t r1 = fn_2902(arg1, arg2, arg3);
    auto fn_876 = reinterpret_cast<uint32_t(__thiscall*)(void*, uint32_t)>(mem_00924300);
    uint32_t r2 = fn_876(arg1, r1);
    auto vfn = reinterpret_cast<uint32_t(__thiscall*)(void*, uint32_t)>(vtable[0x70 / 4]);
    return vfn(self, r2);
}
} // namespace lift_004142A0

// [0x0041CB40]
namespace lift_0041CB40 {
// @name dynamicCastSubobject0x10
// @class Properties::PropertiesControl
// @summary Dereferences an object wrapper, forwards virtual call at +0x10, and dynamic_casts the result.


uint32_t __thiscall ext_006AD180(void* self);
void* __thiscall ext_006616C0(void* self);
void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference);

void* __stdcall fn_0041CB40(void* arg0) {
    if (!arg0) {
        return nullptr;
    }

    uint32_t obj = ext_006AD180(arg0);
    void* res = ext_006616C0(reinterpret_cast<void*>(obj + 0x10));
    return ext_006A6E9E(
        res,
        0,
        reinterpret_cast<void*>(0x00A2E2D8),
        reinterpret_cast<void*>(0x00A2EFEC),
        0
    );
}
} // namespace lift_0041CB40

// [0x00411590] sub_00411590 (54 bytes)
namespace lift_00411590 {
// @name ResourceHolder::destroyObjectAndFreeField
// @summary Auto-lifted identical-shape clone of 0x005FF040 (ResourceHolder::ReleaseAndReset).
// @class ResourceHolder
// @field ResourceHolder +0x00 uint32_t vtable
// @field ResourceHolder +0x08 uint32_t field_0x08
// @field ResourceHolder +0x0C uint32_t field_0x0C
// @field ResourceHolder +0x10 uint32_t field_0x10

extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
extern void __fastcall ext_00413480(void* self); // dtor_00413480

extern void __fastcall fn_00411590(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x92BE30;

    const uint32_t handle = lift_field<uint32_t>(base, 0x58);
    if (handle != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(handle)));
    }

    lift_field<uint32_t>(base, 0x58) = 0;
    lift_field<uint32_t>(base, 0x5C) = 0;
    lift_field<uint32_t>(base, 0x60) = 0;

    ext_00413480(self);
}
} // namespace lift_00411590

// [0x00410290] sub_00410290 (57 bytes)
namespace lift_00410290 {
// @name forwardFieldsToArg1AndReturnSubfield
// @summary Calls vtable slot 13 then slot 14 of arg1 with this+0x5C and this+0x60; returns dword at this+0x58 (or 0 if this+0x54 is null).
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint32_t field_0x60
extern uint32_t __thiscall fn_00410290(void* self, void* arg1, uint32_t stackArgUnused) {
    (void)stackArgUnused; // second stack argument, cleaned by ret 8 but never read

    auto* obj = static_cast<uint8_t*>(self);

    // lea eax, [self+0x54]; test eax, eax; jne ... ; ebx = [eax+4] = self+0x58
    uint32_t result = 0;
    if (reinterpret_cast<uintptr_t>(obj) + 0x54 != 0) {
        result = lift_field<uint32_t>(obj, 0x58);
    }

    // First virtual call: vtable[0x34 / 4] (slot 13) with arg = self+0x5C.
    void* vtable = lift_field<void*>(arg1, 0);
    void* slot13 = static_cast<void**>(vtable)[13];
    auto call13 = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(slot13);
    call13(arg1, lift_field<uint32_t>(obj, 0x5C));

    // Second virtual call: vtable[0x38 / 4] (slot 14) with arg = self+0x60.
    void* slot14 = static_cast<void**>(vtable)[14];
    auto call14 = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(slot14);
    call14(arg1, lift_field<uint32_t>(obj, 0x60));

    return result;
}
} // namespace lift_00410290

// [0x0041B540]
namespace lift_0041B540 {
// @name call_thunk_MFC80_ord_5731
// @summary Sets transparent background mode and white text color on a CDC, then returns a brush handle from this+0x114
// @field this +0x114 uint32_t field_0x114
// @field this +0x118 uint32_t field_0x118


extern void __thiscall ext_006A6010(void* pThis, uint32_t mode); // thunk_MFC80_ord_5731
extern uint32_t mem_0093A0E4;

uint32_t __thiscall fn_0041B540(void* pThis, void* pDC, void* pWnd, uint32_t nCtlColor) {
    (void)pWnd;
    (void)nCtlColor;

    ext_006A6010(pDC, 1);

    uint32_t color = mem_0093A0E4;
    uintptr_t vtable = *reinterpret_cast<const uintptr_t*>(pDC);
    using SetTextColorFn = void(__thiscall*)(void*, uint32_t);
    auto setTextColor = *reinterpret_cast<const SetTextColorFn*>(vtable + 0x38);
    setTextColor(pDC, color);

    uintptr_t brushPtr = reinterpret_cast<uintptr_t>(pThis) + 0x114;
    if (brushPtr != 0) {
        return *reinterpret_cast<const uint32_t*>(brushPtr + 4);
    }
    return 0;
}
} // namespace lift_0041B540

// [0x004155A0] sub_004155A0 (60 bytes)
namespace lift_004155A0 {
// IAT slot holding KERNEL32!WideCharToMultiByte (loaded at runtime).
extern uintptr_t mem_009241F8;

using WideCharToMultiByteFn = int(__stdcall*)(UINT CodePage, DWORD dwFlags, LPCWSTR lpWideCharStr,
                                              int cchWideChar, LPSTR lpMultiByteStr, int cbMultiByte,
                                              LPCSTR lpDefaultChar, BOOL* lpUsedDefaultChar);

// @name descriptiveName: wideStringToAnsiBuffer
// @summary Converts a NUL-terminated wide string to the ANSI code page (CP_ACP) into dst, including the terminator; returns dst.
char* fn_004155A0(LPCWSTR src, LPSTR dst) {
    // Length in wide chars including the terminating NUL.
    int count = 0;
    while (src[count] != L'\0') {
        ++count;
    }
    count += 1;

    reinterpret_cast<WideCharToMultiByteFn>(mem_009241F8)(0, 0, src, count, dst, count, nullptr, nullptr);
    return dst;
}
} // namespace lift_004155A0

// [0x00418830] sub_00418830 (62 bytes)
namespace lift_00418830 {
// Known callee 0x006A5FDA: thunk_MFC80_ord_2164 (IAT jump thunk forwarding to MFC80!ord_2164.)
// Thiscall-style: receiver in ecx, one stack argument.
extern void ext_006A5FDA(void* self, int arg); // thunk_MFC80_ord_2164
// IAT slot for USER32!SendMessageA; holds the import address at runtime.
extern uintptr_t mem_00925694;

// @name CheckButtonStateAndNotifyChildren
// @summary Queries a button's check state via BM_GETCHECK (0xF0) and forwards the boolean result to two child sub-objects.
// @field UnknownClass +0x808 void* field_0x808
// @field UnknownClass +0x85C void* field_0x85c
// @field UnknownClass +0x8D0 HWND hwnd
void fn_00418830(void* self) {
    HWND hwnd = lift_field<HWND>(self, 0x8D0);
    auto send_message = reinterpret_cast<LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM)>(mem_00925694);

    // BM_GETCHECK returns BST_CHECKED (1) when checked.
    int checked = (send_message(hwnd, 0xF0, 0, 0) == 1) ? 1 : 0;

    ext_006A5FDA(lift_field<void*>(self, 0x808), checked);
    ext_006A5FDA(lift_field<void*>(self, 0x85C), checked);
}
} // namespace lift_00418830

// [0x0041CB00] sub_0041CB00 (64 bytes)
namespace lift_0041CB00 {
// Known callee 0x006AD180: getDerefField0x4 (Reads a pointer at offset 0x4 and returns the dereferenced 32-bit value.)
extern uint32_t __thiscall ext_006AD180(void* self); // getDerefField0x4

// @name Properties::PropertiesControl::DispatchDerefPair
// @class Properties::PropertiesControl
// @summary Derefs arg1 (and arg2 when nonzero) via ext_006AD180, then calls vtable slot 4 of the object at self+0x4 with (y, x), where y is deref(arg2) or 0 and x is deref(arg1).
// @field Unknown +0x04 void* field_0x04
extern uint32_t __thiscall fn_0041CB00(void* self, uint32_t arg1, uint32_t arg2) {
    const uint32_t x = ext_006AD180(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)));

    uint32_t y = 0;
    if (arg2 != 0) {
        y = ext_006AD180(reinterpret_cast<void*>(static_cast<uintptr_t>(arg2)));
    }

    void* obj = lift_field<void*>(self, 0x4);
    void** vtable = *reinterpret_cast<void***>(obj);

    using SlotFn = uint32_t(__thiscall*)(void* self_, uint32_t a, uint32_t b);
    SlotFn target = reinterpret_cast<SlotFn>(vtable[4]);
    return target(obj, y, x);
}
} // namespace lift_0041CB00

// [0x0041CAB0] sub_0041CAB0 (68 bytes)
namespace lift_0041CAB0 {
// Known callee 0x006AD180: getDerefField0x4 (Reads a pointer at offset 0x4 and returns the dereferenced 32-bit value.)
uint32_t __thiscall ext_006AD180(void* self);

// @name Properties::PropertiesControl::setFlagAndDispatch
// @class Properties::PropertiesControl
// @summary Sets this+0x2c to 1, dereferences a and b (b optional, 0 if null) via getDerefField0x4, then calls vtable slot 3 of the object at this+0x4 with the two results.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x2c uint8_t field_0x2c
void __thiscall fn_0041CAB0(void* self, void* a, void* b) {
    auto* self_bytes = static_cast<uint8_t*>(self);
    self_bytes[0x2c] = 1;

    const uint32_t da = ext_006AD180(a);
    uint32_t db = 0;
    if (b != nullptr) {
        db = ext_006AD180(b);
    }

    const uint32_t obj = *reinterpret_cast<uint32_t*>(self_bytes + 0x04);
    const uint32_t vtbl = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(obj));
    const uint32_t method = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtbl) + 0x0C);

    using VirtualSlot3 = void(__thiscall*)(void* self, uint32_t first, uint32_t second);
    auto fn = reinterpret_cast<VirtualSlot3>(static_cast<uintptr_t>(method));
    fn(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), da, db);
}
} // namespace lift_0041CAB0

// [0x0041C660] sub_0041C660 (68 bytes)
namespace lift_0041C660 {
// @name forwardScaledVirtualCall_0041C660
// @summary If this->+0x08 is non-null, calls its vtable slot 13 with (arg1, arg2 / 120, arg3, arg4); otherwise returns 0.
// @field Unknown +0x08 void* field_0x08

namespace {
// Slot 13 of the vtable at byte offset 0x34 (0x34 / sizeof(void*) on 32-bit = 13).
using VirtualSlot13Fn = uint8_t(__thiscall*)(void* self, int32_t arg1, int32_t scaled, int32_t arg3, int32_t arg4);
}

uint8_t __thiscall fn_0041C660(void* self, int32_t arg1, int16_t arg2, int32_t arg3, int32_t arg4) {
    void* target = lift_field<void*>(self, 0x08);
    if (target == nullptr) {
        return 0;
    }

    // Signed 16-bit arg2 divided by 120 (compiled as a magic-number multiply in the original).
    const int32_t scaled = static_cast<int32_t>(arg2) / 120;

    void** vtable = *reinterpret_cast<void***>(target);
    auto fn = reinterpret_cast<VirtualSlot13Fn>(vtable[13]);
    return fn(target, arg1, scaled, arg3, arg4);
}
} // namespace lift_0041C660

// [0x004141D0] sub_004141D0 (70 bytes)
namespace lift_004141D0 {
// Known callee 0x006A6010: thunk_MFC80_ord_5731 (IAT jump thunk forwarding to MFC80!ord_5731.)
// Arity inferred from the call site: ecx = arg1 (thiscall receiver), one stack push of 1.
extern void ext_006A6010(uint32_t arg0, int arg1); // thunk_MFC80_ord_5731
extern int mem_0093A0CC;  // .rdata dword 0x00FFFFFF (loaded and pushed as a value)
extern int mem_0093A0C4;  // .rdata "bfu" (dword loaded and pushed as a value)

// @name configureAndReadLink
// @summary Calls ext_006A6010(arg1, 1), invokes vtable slots +0x38 and +0x34 on arg1 with two constants, then returns the dword at this+0x1B8 (or 0 when this+0x1B4 is null). Callee pops 12 bytes; the two trailing stack args are unused.
// @field Unknown +0x1B4 uint8_t field_0x1b4[]
// @field Unknown +0x1B8 uint32_t field_0x1b8
uint32_t fn_004141D0(void* self, void* arg1) {
    using ThisCall1 = void(__thiscall*)(void* self, uint32_t arg);

    // push 1; ecx = arg1; call thunk_MFC80_ord_5731
    ext_006A6010(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1)), 1);

    // push [0x0093A0CC]; ecx = arg1; call [vtbl(arg1) + 0x38]
    void* vtbl = lift_field<void*>(arg1, 0);
    auto slot38 = reinterpret_cast<ThisCall1>(lift_field<void*>(vtbl, 0x38));
    slot38(arg1, static_cast<uint32_t>(mem_0093A0CC));

    // push [0x0093A0C4]; ecx = arg1; call [vtbl(arg1) + 0x34]
    auto slot34 = reinterpret_cast<ThisCall1>(lift_field<void*>(vtbl, 0x34));
    slot34(arg1, static_cast<uint32_t>(mem_0093A0C4));

    // lea eax, [self + 0x1B4]; test; if non-null return dword at [eax + 4]
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x1B4;
    if (sub != nullptr) {
        return lift_field<uint32_t>(sub, 4);
    }
    return 0;
}
} // namespace lift_004141D0

// [0x0041CB80] sub_0041CB80 (72 bytes)
namespace lift_0041CB80 {
extern uint32_t ext_006AD180(void* self); // getDerefField0x4
extern void ext_006616C0(void* self); // ForwardToSubobject7
extern void* ext_006A6E9E(void* pVoid, int32_t offset, const void* src, const void* dst, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern int32_t ext_00465B30(void); // get_global_field_0x58
extern void ext_00469080(void* self); // resetAndNotifyTarget
extern void ext_00469020(void* self); // initSubobjectIfEnabled
extern int mem_00A2EFEC;
extern int mem_00A2E2D8;

static void* lift_ptr(uint32_t value) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(value));
}

// @name DispatchSubobjectDynamicCast
// @summary Forwards to subobject at +0x10 of the object returned by ext_006AD180, then
//          dynamic-casts the returned pointer and, on success, calls the two helpers.
// @field Unknown +0x04 void* field_0x04 (read indirectly via ext_006AD180, not directly here)
void fn_0041CB80(void* self) {
    const uint32_t inner = ext_006AD180(self);
    ext_006616C0(lift_ptr(inner + 0x10));

    // Assumes eax still holds `inner` after the void call above; the original reads eax
    // as the dynamic-cast source. Flagged for verification.
    void* casted = ext_006A6E9E(lift_ptr(inner), 0,
                                reinterpret_cast<const void*>(&mem_00A2E2D8),
                                reinterpret_cast<const void*>(&mem_00A2EFEC),
                                0);
    if (casted == nullptr) {
        return;
    }

    // Original pushes eax before the first call to ext_00465B30, which is declared
    // with no parameters; that stray push is not modelled here.
    const int32_t first = ext_00465B30();
    ext_00469080(lift_ptr(static_cast<uint32_t>(first)));

    const int32_t second = ext_00465B30();
    ext_00469020(lift_ptr(static_cast<uint32_t>(second)));
}
} // namespace lift_0041CB80

// [0x0041CF00] sub_0041CF00 (76 bytes)
namespace lift_0041CF00 {
// @name CopyFromSource_0041CF00
// @summary Copies a (value, object) pair into self; value comes from virtual slot 0x70 of the source object, or 0 if there is no object.
// @field Unknown +0x00 uint32_t value
// @field Unknown +0x04 void* object

namespace {

// 32-bit thiscall signature of the virtual slot at vtable+0x70 (index 28).
// self arrives in ecx, the scratch out-slot and source pointer are stack args.
using VirtualQuerySlot = void* (__thiscall*)(void* self, uint32_t* out, void* src);

}  // namespace

void* fn_0041CF00(void* self, void* src) {
    uint8_t* dst = static_cast<uint8_t*>(self);
    uint8_t* srcBytes = static_cast<uint8_t*>(src);

    uint32_t value = 0;
    void* object = lift_field<void*>(srcBytes, 0x4);

    if (object != nullptr) {
        void* const* vtable = *reinterpret_cast<void* const* const*>(object);
        auto slot = reinterpret_cast<VirtualQuerySlot>(vtable[0x70 / 4]);

        uint32_t scratch = 0;
        void* result = slot(object, &scratch, src);
        value = *static_cast<uint32_t*>(result);
    }

    lift_field<uint32_t>(dst, 0x0) = value;
    lift_field<void*>(dst, 0x4) = lift_field<void*>(srcBytes, 0x4);
    return dst;
}
} // namespace lift_0041CF00

// [0x00419B90] sub_00419B90 (81 bytes)
namespace lift_00419B90 {
// Known callee 0x006A6304: thunk_MFC80_ord_1191 (IAT jump thunk forwarding to MFC80!ord_1191.)
extern void ext_006A6304(); // thunk_MFC80_ord_1191
// IAT slot holding SHELL32!SHGetMalloc
extern int mem_00925540;

// @name CSomething::ReleaseBuffer
// @class CSomething
// @summary Frees the buffer at +0x60 via an IMalloc (fetching SHGetMalloc if none given), then clears it.
// @field CSomething +0x60 void* field_0x60
void fn_00419B90(void* self, void* pMalloc) {
    auto* obj = static_cast<unsigned char*>(self);
    void** pField = reinterpret_cast<void**>(obj + 0x60);
    if (*pField == nullptr) {
        return;
    }

    bool acquired = false;
    if (pMalloc == nullptr) {
        acquired = true;
        using GetMallocFn = HRESULT(__stdcall*)(void**);
        auto getMalloc = reinterpret_cast<GetMallocFn>(static_cast<uintptr_t>(mem_00925540));
        HRESULT hr = getMalloc(&pMalloc);
        if (hr < 0) {
            ext_006A6304();
        }
    }

    // IMalloc vtable: [0]=QueryInterface, [2]=Release, [5]=Free
    void** vtbl = *reinterpret_cast<void***>(pMalloc);
    using FreeFn = void(__stdcall*)(void*, void*);
    reinterpret_cast<FreeFn>(vtbl[5])(pMalloc, *pField);

    if (acquired) {
        using ReleaseFn = unsigned long(__stdcall*)(void*);
        reinterpret_cast<ReleaseFn>(vtbl[2])(pMalloc);
    }

    *pField = nullptr;
}
} // namespace lift_00419B90

// [0x0041CF50] sub_0041CF50 (85 bytes)
namespace lift_0041CF50 {
// @name assignFromOther_0041CF50
// @summary Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 void* field_0x04
void* __thiscall fn_0041CF50(void* self, void* other) {
    if (self == other) {
        return self;
    }

    // Release the current field_0x04 object (vtable slot 0x78, arg = self).
    void* old = lift_field<void*>(self, 0x04);
    if (old != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(old);
        using ReleaseFn = void(__thiscall*)(void* self_, void* owner);
        reinterpret_cast<ReleaseFn>(vtbl[0x78 / 4])(old, self);
    }

    // Copy other's field_0x04 into self.
    lift_field<void*>(self, 0x04) = lift_field<void*>(other, 0x04);

    // Fetch a value from the copied object (vtable slot 0x70) into an out-slot.
    uint32_t out = 0;
    void* src = lift_field<void*>(other, 0x04);
    if (src != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(src);
        using FetchFn = void(__thiscall*)(void* self_, uint32_t* out_, void* other_);
        reinterpret_cast<FetchFn>(vtbl[0x70 / 4])(src, &out, other);
    }
    lift_field<uint32_t>(self, 0x00) = out;

    return self;
}
} // namespace lift_0041CF50

// [0x0041C820] sub_0041C820 (86 bytes)
namespace lift_0041C820 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762).
// Allocator: called cdecl with a byte count (0x10 here); returns NULL on failure.
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762

// @name MultiTrackView::TriggeredEventView::ctorAllocNode_0041C820
// @class MultiTrackView::TriggeredEventView
// @summary Sets the vtable word, allocates a 0x10-byte node (zeroing its +0x4/+0x8/+0xC words) and stores it at +0x04 (or NULL if allocation fails); returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void* fn_0041C820(void* self) {
    // Original MSVC SEH frame (fs:[0] push/pop) is compiler scaffolding and is omitted.
    lift_field<uint32_t>(self, 0x00) = 0x0092DB90u;
    lift_field<uint32_t>(self, 0x08) = 0u;

    void* node = ext_006A5C62(0x10);
    if (node != nullptr) {
        lift_field<uint32_t>(node, 0x04) = 0u;
        lift_field<uint32_t>(node, 0x08) = 0u;
        lift_field<uint32_t>(node, 0x0C) = 0u;
    }

    lift_field<void*>(self, 0x04) = node;
    return self;
}
} // namespace lift_0041C820

// [0x00414D30]
namespace lift_00414D30 {
// @name Rect2D::initNormalized
// @class Rect2D
// @summary Initializes a 2D bounding box from four floats and normalizes min/max X and Y
// @field Rect2D +0x00 float minX
// @field Rect2D +0x04 float minY
// @field Rect2D +0x08 float maxX
// @field Rect2D +0x0c float maxY


void* __thiscall sub_00414D30(void* self, float x0, float y0, float x1, float y1) {
    float* rect = static_cast<float*>(self);
    rect[0] = x0;
    rect[1] = y0;
    rect[2] = x1;
    rect[3] = y1;

    if (x1 < x0) {
        rect[0] = rect[2];
        rect[2] = x0;
    }

    if (rect[3] < rect[1]) {
        float tmp = rect[1];
        rect[1] = rect[3];
        rect[3] = tmp;
    }

    return self;
}
} // namespace lift_00414D30

// [0x00410390]
namespace lift_00410390 {
// @name isKnownStateString
// @summary Checks virtual predicate at +0x28 and compares string at +0x458 against three known values
// @field unknown +0x00 void* vtable
// @field unknown +0x458 std::string field_0x458


extern uint32_t mem_00924FC0;
extern uint32_t mem_00924FC4;

uint8_t __fastcall sub_00410390(uint32_t self) {
    uint32_t vtable = *reinterpret_cast<uint32_t*>(self);
    using VFunc0x28 = uint8_t(__fastcall*)(uint32_t);
    auto vfunc = reinterpret_cast<VFunc0x28>(*reinterpret_cast<uint32_t*>(vtable + 0x28));
    if (vfunc(self) != 0) {
        return 0;
    }

    uint32_t str_ptr = self + 0x458;

    using StrEqCStr = uint8_t(__cdecl*)(uint32_t, uint32_t);
    auto eq_cstr = reinterpret_cast<StrEqCStr>(mem_00924FC0);
    if (eq_cstr(str_ptr, 0x00928B5Du) != 0) {
        return 1;
    }

    using StrEqStr = uint8_t(__cdecl*)(uint32_t, uint32_t);
    auto eq_str = reinterpret_cast<StrEqStr>(mem_00924FC4);
    if (eq_str(str_ptr, 0x00B41B9Cu) != 0) {
        return 1;
    }

    if (eq_str(str_ptr, 0x00B41B80u) != 0) {
        return 1;
    }

    return 0;
}
} // namespace lift_00410390

// [0x00412E60]
namespace lift_00412E60 {
// @name getVectorElementAt
// @summary Returns the 32-bit element at the given index from a vector-like container, or 0 if out of bounds.
// @field Container +0x08 uint32_t* begin
// @field Container +0x0c uint32_t* end


extern uint32_t mem_00925134; // "P{b"

uint32_t __thiscall sub_00412E60(void* self, int32_t index) {
    if (index < 0) {
        return 0;
    }

    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t begin = *reinterpret_cast<uint32_t*>(base + 0x8);
    int32_t count = 0;
    if (begin != 0) {
        uint32_t end = *reinterpret_cast<uint32_t*>(base + 0xc);
        count = static_cast<int32_t>(end - begin) >> 2;
    }

    if (index > count - 1) {
        return 0;
    }

    using InvalidParamFn = void(__cdecl*)();
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    uint32_t ptr = begin;
    if (ptr > *reinterpret_cast<uint32_t*>(base + 0xc)) {
        invalid_param();
    }

    ptr += static_cast<uint32_t>(index) * 4;
    if (ptr > *reinterpret_cast<uint32_t*>(base + 0xc) || ptr < *reinterpret_cast<uint32_t*>(base + 0x8)) {
        invalid_param();
    }
    if (ptr >= *reinterpret_cast<uint32_t*>(base + 0xc)) {
        invalid_param();
    }

    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ptr));
}
} // namespace lift_00412E60

// [0x00415ED0] sub_00415ED0 (20 bytes)
namespace lift_00415ED0 {
// Known callee 0x00404BE0: InitWithMode (Initializes the object's vtable and state fields, applies mode via sub_00404720, and returns self.)
extern void* ext_00404BE0(void* self, uint32_t mode); // InitWithMode

// @name InitWithDefaultMode
// @class GWCPropertyEditFeel
// @summary Calls InitWithMode(self, 0), then stores the constant 0x0092C764 into the first dword of self (vtable slot), and returns self.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00415ED0(void* self) {
    ext_00404BE0(self, 0);
    lift_field<uint32_t>(self, 0x00) = 0x0092C764;
    return self;
}
} // namespace lift_00415ED0

// [0x0041D980] sub_0041D980 (95 bytes)
namespace lift_0041D980 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// Called cdecl as (&mem_00ACC524, 0xA2F0CC); the second argument is passed through as a raw word.
extern void* ext_0066AD10(void* out_str, uintptr_t arg); // forwardMakeBoolString
// Called cdecl with one word argument: the address 0x00914BB0 (registered as a teardown hook).
extern void ext_006A6C87(uintptr_t fn);

// Init-guard bitfield and the function-local static object.
extern uint32_t mem_00ACC540;
extern int mem_00ACC524;

// @name GetStaticObject_0041D980
// @class SortedVector
// @summary Lazily constructs a function-local static at mem_00ACC524 on first call (guard bit 0 in mem_00ACC540), registers its teardown, and returns its address.
void* fn_0041D980() {
    if ((mem_00ACC540 & 1u) == 0) {
        mem_00ACC540 |= 1u;
        ext_0066AD10(reinterpret_cast<void*>(&mem_00ACC524), static_cast<uintptr_t>(0x00A2F0CCu));
        ext_006A6C87(static_cast<uintptr_t>(0x00914BB0u));
    }
    return reinterpret_cast<void*>(&mem_00ACC524);
}
} // namespace lift_0041D980

// [0x0041DD40]
namespace lift_0041DD40 {
// @name destroyStringPairRange
// @summary Destroys a range [begin, end) of 0x38-byte elements, each containing two std::string fields at +0x00 and +0x1C.


extern uint32_t mem_00924FF4;

void sub_0041DD40(uint32_t begin, uint32_t end) {
    uint32_t cur = begin;
    while (cur != end) {
        reinterpret_cast<void(__thiscall*)(uint32_t)>(mem_00924FF4)(cur + 0x1C);
        reinterpret_cast<void(__thiscall*)(uint32_t)>(mem_00924FF4)(cur);
        cur += 0x38;
    }
}
} // namespace lift_0041DD40

// [0x00415430] sub_00415430 (100 bytes)
namespace lift_00415430 {
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
// Used as CWnd::FromHandle(HWND) -> CWnd*.
extern void* ext_006A5E00(HWND hwnd); // thunk_MFC80_ord_2372
// Known callee 0x006A5EC0: thunk_MFC80_ord_2654 (IAT jump thunk forwarding to MFC80!ord_2654.)
// Used as CWnd::GetDlgCtrlID() (thiscall, ecx = this) -> UINT.
extern UINT ext_006A5EC0(void* self); // thunk_MFC80_ord_2654
// IAT slots for USER32 imports (GetParent, IsWindow, SendMessageA).
extern void* mem_00925650;
extern void* mem_0092561C;
extern void* mem_00925694;

// @name EditBox::notifyParentWithCtrlId
// @class EditBox
// @summary Sends WM_NOTIFY (code NM_RETURN) to the parent window of this control if that parent is still a valid window.
// @field Unknown +0x20 HWND field_0x20
// @field Unknown +0x38 HWND field_0x38
void fn_00415430(void* self) {
    // Prefer the explicit override at +0x38; otherwise use the parent of the control's window.
    HWND hwnd = lift_field<HWND>(self, 0x38);
    if (hwnd == nullptr) {
        HWND own = lift_field<HWND>(self, 0x20);
        hwnd = reinterpret_cast<HWND(__stdcall*)(HWND)>(mem_00925650)(own);  // GetParent
    }

    void* pWnd = ext_006A5E00(hwnd);
    if (pWnd == nullptr) {
        return;
    }

    HWND parentHwnd = lift_field<HWND>(pWnd, 0x20);
    if (reinterpret_cast<BOOL(__stdcall*)(HWND)>(mem_0092561C)(parentHwnd) == FALSE) {  // IsWindow
        return;
    }

    UINT ctrlId = ext_006A5EC0(self);

    struct NotifyHdr {
        HWND hwndFrom;
        UINT_PTR idFrom;
        UINT code;
    } nm{};
    nm.hwndFrom = lift_field<HWND>(self, 0x20);
    nm.idFrom = ctrlId;
    nm.code = static_cast<UINT>(-4);  // NM_RETURN

    // SendMessageA(parentHwnd, WM_NOTIFY (0x4E), ctrlId, &nm)
    reinterpret_cast<LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM)>(mem_00925694)(
        parentHwnd, 0x4E, static_cast<WPARAM>(ctrlId), reinterpret_cast<LPARAM>(&nm));
}
} // namespace lift_00415430

// [0x0041A190] sub_0041A190 (105 bytes)
namespace lift_0041A190 {
// Guest-address helpers. Guest pointers are 32-bit VA values stored in the
// original image; they are dereferenced through host pointers here.
static inline uint32_t guest_u32(uint32_t addr, ptrdiff_t off) {
    return lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(addr)), off);
}

static inline uint8_t guest_u8(uint32_t addr, ptrdiff_t off) {
    return lift_field<uint8_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(addr)), off);
}

// Result pair written through the hidden return pointer (EAX on return).
struct LowerBoundResult {
    uint32_t tree;  // the owning container (this)
    uint32_t node;  // found node, or the header node when not found
};

// @name LowerBoundNode
// @summary Tree lower_bound on a 32-bit unsigned key: returns {this, node} for the first node whose key is not less than the argument, or {this, header} when none matches.
// @field Unknown +0x04 uint32_t field_0x04
// @field TreeNode +0x00 uint32_t left
// @field TreeNode +0x04 uint32_t parent
// @field TreeNode +0x08 uint32_t right
// @field TreeNode +0x0C uint32_t key
// @field TreeNode +0x15 uint8_t isnil
LowerBoundResult* fn_0041A190(void* self, LowerBoundResult* out, uint32_t key_addr) {
    const uint32_t head = lift_field<uint32_t>(self, 0x04);   // header node
    uint32_t y = head;                                        // candidate (lower bound)
    uint32_t x = guest_u32(head, 0x04);                       // root (header->_Parent)

    const uint32_t key = guest_u32(key_addr, 0x00);

    // Descend the tree; stop at the nil sentinel (isnil at +0x15).
    while (guest_u8(x, 0x15) == 0) {
        if (guest_u32(x, 0x0C) >= key) {
            y = x;                       // node key not less than key: candidate
            x = guest_u32(x, 0x00);      // go left
        } else {
            x = guest_u32(x, 0x08);      // go right
        }
    }

    // No candidate, or key is strictly less than candidate: not found.
    if (y == head || key < guest_u32(y, 0x0C)) {
        out->tree = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
        out->node = head;
    } else {
        out->tree = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
        out->node = y;
    }

    return out;
}
} // namespace lift_0041A190

// [0x00416C30] sub_00416C30 (107 bytes)
namespace lift_00416C30 {
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
extern void ext_006A5F4A(); // thunk_MFC80_ord_3761
// IAT slots (hold import addresses at runtime; not data constants).
extern void* mem_009242FC;  // MFC80!ord_310  (string construct)
extern void* mem_00924300;  // MFC80!ord_876  (string -> const char*)
extern void* mem_009251E4;  // MSVCR80!atoi
extern void* mem_009242F4;  // MFC80!ord_578  (string destruct)

// @name readIntFromAccessor
// @summary Fetches a string through thunk_MFC80_ord_3761 into a temporary string object and returns atoi() of it.
int fn_00416C30(void* obj) {
    // Opaque storage for the temporary MFC string; real layout/size not recovered.
    alignas(16) unsigned char tmp[32] = {};

    using Fn0 = void (*)(void* self);
    using Fn1 = void (*)(void* self, void* out);
    using StrFn = const char* (*)(void* self);
    using AtoiFn = int (*)(const char*);

    reinterpret_cast<Fn0>(mem_009242FC)(tmp);
    reinterpret_cast<Fn1>(&ext_006A5F4A)(obj, tmp);
    const char* text = reinterpret_cast<StrFn>(mem_00924300)(tmp);
    int value = reinterpret_cast<AtoiFn>(mem_009251E4)(text);
    reinterpret_cast<Fn0>(mem_009242F4)(tmp);
    return value;
}
} // namespace lift_00416C30

// [0x00419F50] sub_00419F50 (108 bytes)
namespace lift_00419F50 {
// @name TreeIterator::increment
// @summary Auto-lifted identical-shape clone of 0x005E0B20 (TreeIterator::increment).
// MSVCR80!_invalid_parameter_noinfo, loaded through IAT slot mem_00925134.
extern void (*mem_00925134)(void); // "P{b"

// @class TreeIterator
// @field TreeIterator +0x00 void* field_0x00
// @field TreeIterator +0x04 uint8_t* node
void fn_00419F50(void* self) {
    // Node layout used here: +0x00 left, +0x04 parent, +0x08 right, +0x51 isNil (byte).
    // Iterator layout: +0x00 owner (null-checked), +0x04 current node.
    auto* it = static_cast<uint8_t*>(self);

    auto load_ptr = [](const uint8_t* base, std::size_t off) -> uint8_t* {
        uint8_t* p;
        std::memcpy(&p, base + off, sizeof p);
        return p;
    };
    auto store_ptr = [](uint8_t* base, std::size_t off, uint8_t* v) {
        std::memcpy(base + off, &v, sizeof v);
    };
    auto is_nil = [](const uint8_t* n) -> bool {
        return n[0x15] != 0;
    };
    auto invalid_parameter = []() {
        if (mem_00925134) {
            mem_00925134();
        }
    };

    if (load_ptr(it, 0x00) == nullptr) {
        invalid_parameter();
    }

    uint8_t* node = load_ptr(it, 0x04);
    if (is_nil(node)) {
        invalid_parameter();
        return;
    }

    uint8_t* right = load_ptr(node, 0x08);
    if (!is_nil(right)) {
        // Successor is the leftmost node of the right subtree.
        uint8_t* leftChild = load_ptr(right, 0x00);
        if (is_nil(leftChild)) {
            store_ptr(it, 0x04, right);
            return;
        }
        uint8_t* cur = right;
        do {
            cur = leftChild;
            leftChild = load_ptr(cur, 0x00);
        } while (!is_nil(leftChild));
        store_ptr(it, 0x04, cur);
        return;
    }

    // No right subtree: climb while we are a right child; stop at a left-child link.
    uint8_t* p = load_ptr(node, 0x04);
    if (is_nil(p)) {
        store_ptr(it, 0x04, p);
        return;
    }
    for (;;) {
        uint8_t* cur = load_ptr(it, 0x04);
        if (load_ptr(p, 0x08) != cur) {
            break;
        }
        store_ptr(it, 0x04, p);
        uint8_t* grand = load_ptr(p, 0x04);
        p = grand;
        if (is_nil(grand)) {
            break;
        }
    }
    store_ptr(it, 0x04, p);
}
} // namespace lift_00419F50

// [0x00414E00] sub_00414E00 (94 bytes)
namespace lift_00414E00 {
// Known callee 0x004153A0: sub_004153A0 (Pure jump thunk forwarding to sub_00415300.)
extern void ext_004153A0(void* node); // thunk_00415300
// Known callee 0x00673C20: advanceTreeIterator (Advances a red-black tree iterator to its in-order successor: goes to the leftmost node of the right subtree if one exists, otherwise climbs parents while the current node is a right child; reports an invalid parameter when the iterator is null or already at the end.)
extern void ext_00673C20(void** iter); // advanceCursorSkipFlagged
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* node); // thunk_MFC80_ord_764
// IAT slot holding the MSVCR80 invalid-parameter handler (called through when a check fails).
extern void* mem_00925134; // "P{b"

static void invalid_parameter() {
    reinterpret_cast<void (*)()>(mem_00925134)();
}

// @name TreeRange::releaseChainUntil_00414E00
// @class TreeRange
// @summary Walks tree iterator a1 toward a3, releasing each a2 node's +0x28 chain via fn_004153A0 and MFC80 ord_764, and returns once a2 equals a4.
// @field TreeNode +0x04 void* field_0x04
// @field TreeNode +0x28 void* field_0x28
void fn_00414E00(void* a1, void* a2, void* a3, void* a4) {
    for (;;) {
        void* esi = a1;
        if (esi == nullptr || esi != a3) {
            invalid_parameter();
        }

        void* edi = a2;
        if (edi == a4) {
            return;
        }

        ext_00673C20(&a1);

        if (esi == nullptr) {
            invalid_parameter();
        }
        if (edi == lift_field<void*>(esi, 0x04)) {
            invalid_parameter();
        }

        edi = lift_field<void*>(edi, 0x28);
        if (edi == nullptr) {
            continue;
        }

        ext_004153A0(edi);
        ext_006A5C5C(edi);
    }
}
} // namespace lift_00414E00

// [0x00414E60] sub_00414E60 (94 bytes)
namespace lift_00414E60 {
// Known callee 0x004153A0: sub_004153A0 (Pure jump thunk forwarding to sub_00415300.)
// Takes its single argument in ECX.
extern void ext_004153A0(void* thisPtr); // thunk_00415300
// Known callee 0x00419F50: sub_00419F50 (Auto-lifted TreeIterator::increment clone.)
// Takes a pointer to the iterator slots in ECX.
extern void ext_00419F50(void* self); // TreeIterator::increment
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// IAT slot holding the invalid-parameter handler (MSVCR80!_invalid_parameter_noinfo).
extern void (*mem_00925134)(); // "P{b"

// Iterator slots as laid out on the stack: the increment helper advances `node` in place.
struct TreeIterSlot {
    uint32_t owner; // +0x00
    uint32_t node;  // +0x04
};

static inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static inline uint32_t field32(uint32_t base, ptrdiff_t offset) {
    return lift_field<uint32_t>(as_ptr(base), offset);
}

static inline void invalid_parameter() {
    if (mem_00925134) {
        mem_00925134();
    }
}

// @name TreeIterator::releaseChildrenUntil
// @class TreeIterator
// @summary Walks an iterator from `node` until it reaches `end`, advancing it with TreeIterator::increment; for each visited node with a non-null +0x10 pointer, forwards that pointer to ext_004153A0 and ext_006A5C5C. Invalid-parameter handler is called on owner/expectation mismatches.
// @field TreeIterator +0x00 uint32_t owner
// @field TreeIterator +0x04 uint32_t node
// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x10 uint32_t field_0x10
void __stdcall fn_00414E60(uint32_t owner, uint32_t node, uint32_t expectedOwner, uint32_t end) {
    TreeIterSlot it{owner, node};

    for (;;) {
        const uint32_t curOwner = it.owner;
        if (curOwner == 0 || curOwner != expectedOwner) {
            invalid_parameter();
        }

        const uint32_t cur = it.node;
        if (cur == end) {
            return;
        }

        ext_00419F50(&it); // advances it.node to the in-order successor

        if (curOwner == 0) {
            invalid_parameter();
        } else if (cur == field32(curOwner, 0x04)) {
            invalid_parameter();
        }

        const uint32_t child = field32(cur, 0x10);
        if (child == 0) {
            continue;
        }

        ext_004153A0(as_ptr(child));
        ext_006A5C5C(as_ptr(child));
    }
}
} // namespace lift_00414E60

// [0x0041DA50]
namespace lift_0041DA50 {
// @name getFirstVectorElementOrZero
// @summary Returns the first element of the vector returned by sub_00469170(sub_00465B30()), or 0 if sub_00660280() is 0 or the vector is empty.


extern int32_t __cdecl ext_00660280(void); // VectorBack
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern void* __fastcall ext_00469170(void* self); // forwardMember_0x2C
extern void (__cdecl *mem_00925134)(void); // "P{b"

extern int32_t __cdecl fn_0041DA50(void) {
    if (ext_00660280() == 0) {
        return 0;
    }

    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00465B30())));
    uint8_t* vec = reinterpret_cast<uint8_t*>(ext_00469170(obj));

    uint32_t begin_addr = *reinterpret_cast<uint32_t*>(vec + 0x4);
    if (begin_addr == 0) {
        return 0;
    }

    uint32_t end_addr = *reinterpret_cast<uint32_t*>(vec + 0x8);
    int32_t count = static_cast<int32_t>(end_addr - begin_addr) >> 2;
    if (count == 0) {
        return 0;
    }

    if (static_cast<uint32_t>(count) == 0) {
        mem_00925134();
    }

    int32_t* begin_ptr = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(begin_addr));
    return *begin_ptr;
}
} // namespace lift_0041DA50

// [0x0041A530] sub_0041A530 (110 bytes)
namespace lift_0041A530 {
// Known callee 0x0041A190: Unknown::LowerBoundNode (Tree lower_bound on a 32-bit unsigned key: returns {this, node} for the first node whose key is not less than the argument, or {this, header} when none matches.)
// Calling convention: thiscall, ecx = tree; stack = (result_pair*, const uint32_t* key); callee pops 8.
extern void __thiscall ext_0041A190(void* self, uint32_t* out_pair, const uint32_t* key); // LowerBoundNode
extern uint32_t mem_00925134; // guest slot holding the invalid-parameter handler pointer

static inline uint32_t guest_u32(uint32_t addr, ptrdiff_t off) {
    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(addr) + static_cast<uintptr_t>(off));
}

// @name lowerBoundValue_0041A530
// @summary Looks up the tree's lower_bound for a 32-bit key and returns the 32-bit value stored at node+0x10; returns 0 when the tree is empty or no node matches.
// @field Unknown +0x04 uint32_t header
// @field Unknown +0x08 uint32_t field_0x08
uint32_t __thiscall fn_0041A530(uint32_t self, uint32_t key) {
    using InvalidParamFn = void (*)();
    auto invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    if (guest_u32(self, 0x08) == 0) {
        return 0;
    }

    // result[0] = tree the search was performed on, result[1] = found node (or header).
    uint32_t result[2] = {};
    ext_0041A190(reinterpret_cast<void*>(static_cast<uintptr_t>(self)), result, &key);

    uint32_t tree = result[0];
    uint32_t node = result[1];

    if (tree == 0 || tree != self) {
        invalid_param();
    }

    uint32_t header = guest_u32(self, 0x04);
    if (node == header) {
        return 0;
    }

    if (tree == 0) {
        invalid_param();
    } else if (node == guest_u32(tree, 0x04)) {
        invalid_param();
    }

    return guest_u32(node, 0x10);
}
} // namespace lift_0041A530

// [0x0041C7C0]
namespace lift_0041C7C0 {
// @name Vector::at
// @class Vector
// @summary Bounds-checked element pointer access (std::vector::at) with MSVC checked-iterator validation.
// @field Vector +0x04 uint32_t begin
// @field Vector +0x08 uint32_t end


[[noreturn]] extern void ext_0067F5B0();
extern uint32_t mem_00925134; // "P{b"

uint32_t __thiscall fn_0041C7C0(uint32_t self, uint32_t index) {
    uint32_t begin = *reinterpret_cast<uint32_t*>(self + 0x4);
    uint32_t end = 0;

    if (begin == 0) {
        ext_0067F5B0();
    } else {
        end = *reinterpret_cast<uint32_t*>(self + 0x8);
        uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
        if (count <= index) {
            ext_0067F5B0();
        }
    }

    auto invalid_param = reinterpret_cast<void (*)()>(mem_00925134);
    if (begin > end) {
        invalid_param();
    }

    uint32_t elem = begin + 4u * index;
    if (elem > *reinterpret_cast<uint32_t*>(self + 0x8) ||
        elem < *reinterpret_cast<uint32_t*>(self + 0x4)) {
        invalid_param();
    }
    if (elem >= *reinterpret_cast<uint32_t*>(self + 0x8)) {
        invalid_param();
    }

    return elem;
}
} // namespace lift_0041C7C0

// [0x00419840]
namespace lift_00419840 {
// @name Destructor_00419840
// @class ExportUnavailableDialog
// @summary Destructor restoring primary/secondary vtables and tearing down member subobjects and base class.
// @field UnknownClass +0x00 uint32_t vtable_0x00
// @field UnknownClass +0x74 uint32_t vtable_0x74
// @field UnknownClass +0x114 uint32_t field_0x114
// @field UnknownClass +0x11c uint8_t field_0x11c


extern uint32_t mem_0092D1D4;
extern uint32_t mem_0092D1A4;
extern uint32_t mem_0092A23C;

extern void __fastcall ext_0040EF90(void* self); // CColorButton::~CColorButton
extern void __fastcall ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
extern void __fastcall ext_006A624A(void* self); // thunk_MFC80_ord_604

extern void __fastcall fn_00419840(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092D1D4));
    *reinterpret_cast<uint32_t*>(base + 0x74) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092D1A4));

    ext_0040EF90(base + 0x11c);

    *reinterpret_cast<uint32_t*>(base + 0x114) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092A23C));
    ext_006A5FF2(base + 0x114);

    ext_006A624A(self);
}
} // namespace lift_00419840

// [0x00413990] sub_00413990 (40 bytes)
namespace lift_00413990 {
// @name teardown
// @summary Auto-lifted identical-shape clone of 0x00413C40 (UnknownClass::teardown_00413C40).
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one argument (pushed from [this+0x3c]).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
extern int mem_00924F9C;  // IAT slot: MSVCP80 basic_streambuf dtor (base-class tail jump)
extern int mem_009242E4;  // IAT slot: KERNEL32!DeleteCriticalSection (stdcall)

// @field UnknownClass +0x00 uint32_t vptr
// @field UnknownClass +0x3c void* field_0x3c
// @field UnknownClass +0x44 CRITICAL_SECTION field_0x44
extern void __thiscall fn_00413990(void* self) {
    using StdcallVoidFn = void(__stdcall*)(void*);
    using ThiscallVoidFn = void(__thiscall*)(void*);

    // mov dword ptr [esi], 0x92c230
    lift_field<uint32_t>(self, 0x00) = 0x92C1F4u;

    // push (this+0x44); call [KERNEL32!DeleteCriticalSection]
    auto deleteCriticalSection = reinterpret_cast<StdcallVoidFn>(mem_009242E4);
    deleteCriticalSection(&lift_field<uint8_t>(self, 0x44));

    // push [this+0x3c]; call thunk_MFC80_ord_764; add esp, 4
    ext_006A5C5C(lift_field<void*>(self, 0x3c));

    // mov ecx, esi; pop esi; jmp [MSVCP80 basic_streambuf dtor]
    auto baseDtor = reinterpret_cast<ThiscallVoidFn>(mem_00924F9C);
    baseDtor(self);
}
} // namespace lift_00413990

// [0x0041FD70] sub_0041FD70 (42 bytes)
namespace lift_0041FD70 {
// @name HotkeyDialog::GetOrResolveProcAddress
// @summary Auto-lifted identical-shape clone of 0x006A7FF0 (Unknown::GetOrResolveProcAddress).
// Known callee 0x0041FD20: Unknown::GetOrLoadModule (Returns cached module handle at +0x4; otherwise resolves it by name via GetModuleHandleA, falling back to LoadLibraryA (sets +0x8 flag on load path).)
extern HMODULE ext_0041FD20(void* self); // ModuleLoader::ResolveModuleHandle

// Known .rdata slot 0x009241D8: KERNEL32!GetProcAddress (IAT entry)
typedef void* (__stdcall *GetProcAddressFn)(HMODULE, LPCSTR);
extern GetProcAddressFn mem_009241D8;

// @class HotkeyDialog
// @field Unknown +0x3C void* cachedProc
void fn_0041FD70(void* self, void** out) {
    if (lift_field<void*>(self, 0x2C) == nullptr) {
        HMODULE mod = ext_0041FD20(self);
        LPCSTR procName = reinterpret_cast<LPCSTR>(static_cast<uintptr_t>(0x92E180u));
        lift_field<void*>(self, 0x2C) = mem_009241D8(mod, procName);
    }
    *out = lift_field<void*>(self, 0x2C);
}
} // namespace lift_0041FD70

// [0x0041FD10]
namespace lift_0041FD10 {
// @name call_thunk_MFC80_ord_6236
// @summary Calls the MFC80 ord_6236 import with a zero argument; stdcall, pops 8 bytes of arguments on return.

extern void ext_006A608E(DWORD arg0); // thunk_MFC80_ord_6236

extern void __stdcall fn_0041FD10(DWORD arg0, DWORD arg1) {
    (void)arg0;
    (void)arg1;
    ext_006A608E(0);
}
} // namespace lift_0041FD10

// [0x00415F97]
namespace lift_00415F97 {
// @name get_sys_color_or_field
// @summary Returns GetSysColor(COLOR_BTNFACE) if field_0x54 is -1, otherwise branches to tail.
// @field Unknown +0x54 uint32_t field_0x54


extern uintptr_t mem_00925680;

uint32_t __fastcall sub_00415F97(void* ecx_this, void* /*edx*/, uint32_t eax_val) {
    if (eax_val != 0) {
        uint32_t val = lift_field<uint32_t>(ecx_this, 0x54);
        if (val == 0xFFFFFFFFu) {
            using GetSysColorFn = uint32_t(__stdcall*)(int32_t);
            return reinterpret_cast<GetSysColorFn>(mem_00925680)(0xF);
        }
    }
    return 0;
}
} // namespace lift_00415F97

// [0x0041A070] sub_0041A070 (35 bytes)
namespace lift_0041A070 {
// Indirect import slot called via `call dword ptr [0x925134]` (MSVCR80!_invalid_parameter_noinfo).
extern void (*mem_00925134)(void); // "P{b"

// @name VectorU8::checkedDiff
// @class VectorU8
// @summary Asserts self->[0] is nonzero and equal to other->[0] (else invalid-parameter handler), then returns self->[4] - other->[4].
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
int __thiscall fn_0041A070(void* self, void* other) {
    DWORD key = lift_field<DWORD>(self, 0x00);
    if (key == 0 || key != lift_field<DWORD>(other, 0x00)) {
        mem_00925134();
    }
    return static_cast<int>(lift_field<DWORD>(self, 0x04) - lift_field<DWORD>(other, 0x04));
}
} // namespace lift_0041A070

// [0x00410420] sub_00410420 (36 bytes)
namespace lift_00410420 {
// Known callee 0x00410390: sub_00410390 (Checks virtual predicate at +0x28 and compares string at +0x458 against three known values)
extern uint8_t __fastcall ext_00410390(void* self); // isKnownStateString

// @name checkVirtualPredicateAndStrEq
// @class NMData::BackGroundData
// @summary Returns 0 if the virtual predicate at vtable+0x28 is true or ext_00410390 returns true; otherwise returns 1.
// @field unknown +0x00 void* vtable
uint8_t __fastcall fn_00410420(void* self) {
    void* vtbl = lift_field<void*>(self, 0x00);
    auto vfunc = lift_field<uint8_t(__fastcall*)(void*)>(vtbl, 0x28);

    if (vfunc(self) != 0) {
        return 0;
    }
    if (ext_00410390(self) != 0) {
        return 0;
    }
    return 1;
}
} // namespace lift_00410420

// [0x00414880] sub_00414880 (38 bytes)
namespace lift_00414880 {
// IAT slot for MSVCR80!_invalid_parameter_noinfo
extern void* mem_00925134; // "P{b"

// @name RangeElementDelta_00414880
// @class UnknownThisType
// @summary Validates that this->+0x00 matches other->+0x00 when non-null (invalid-parameter hook otherwise), then returns the signed element-count delta (this->+0x04 - other->+0x04) / 8.
// @field UnknownThisType +0x00 void* field_0x00
// @field UnknownThisType +0x04 uint32_t field_0x04
int32_t fn_00414880(void* self, void* other) {
    // Original: thiscall (ecx = self), one stack argument, ret 4.
    void* first = lift_field<void*>(self, 0x00);
    if (first != nullptr) {
        if (first != lift_field<void*>(other, 0x00)) {
            // Original calls through [0x925134] (MSVCR80!_invalid_parameter_noinfo) and falls through.
            reinterpret_cast<void (*)()>(mem_00925134)();
        }
    }
    int32_t delta = static_cast<int32_t>(lift_field<uint32_t>(self, 0x04) -
                                         lift_field<uint32_t>(other, 0x04));
    return delta >> 3; // sar eax, 3 (arithmetic shift)
}
} // namespace lift_00414880

// [0x0041C570]
namespace lift_0041C570 {
// @name forwardVirtualCall10
// @summary Forwards a 3-argument virtual call (vtable +0x10) to the delegate at +0x08 if non-null, returning false otherwise.
// @field Unknown +0x08 void* field_0x08


extern uint8_t __thiscall sub_0041C570(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* target = lift_field<void*>(self, 0x08);
    if (!target) {
        return 0;
    }
    using VMethod = uint8_t (__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
    void** vtable = lift_field<void**>(target, 0x00);
    auto fn = reinterpret_cast<VMethod>(vtable[4]);
    return fn(target, arg1, arg2, arg3);
}
} // namespace lift_0041C570

// [0x0041C5A0]
namespace lift_0041C5A0 {
// @name forwardVirtualCall14
// @summary Forwards a 3-argument virtual call (vtable +0x14) to the delegate at +0x8, or returns false if null.
// @field unknown +0x8 void* field_0x8
bool __thiscall sub_0041C5A0(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* delegate = lift_field<void*>(self, 0x8);
    if (!delegate) {
        return false;
    }
    using VMethod = bool(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
    void** vtable = *reinterpret_cast<void***>(delegate);
    auto fn = reinterpret_cast<VMethod>(vtable[5]);
    return fn(delegate, arg1, arg2, arg3);
}
} // namespace lift_0041C5A0

// [0x00410D10] sub_00410D10 (42 bytes)
namespace lift_00410D10 {
// Import slot for _invalid_parameter_noinfo (MSVCR80), called indirectly via [0x925134].
extern int mem_00925134; // "P{b"

// @name Range::get
// @class Range
// @summary Zeroes out[0], checks self->+0x04 <= self->+0x08 (unsigned, else invalid-parameter), then writes {self, self->+0x08} to out and returns out.
// @field Range +0x04 uint32_t field_0x04
// @field Range +0x08 uint32_t field_0x08
uint32_t* fn_00410D10(void* self, uint32_t* out) {
    const uint32_t last = lift_field<uint32_t>(self, 0x08);
    out[0] = 0;
    if (lift_field<uint32_t>(self, 0x04) > last) {
        // call dword ptr [0x925134] ; _invalid_parameter_noinfo
        (*reinterpret_cast<void (**)(void)>(&mem_00925134))();
    }
    out[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    out[1] = last;
    return out;
}
} // namespace lift_00410D10

// [0x0041C630] sub_0041C630 (45 bytes)
namespace lift_0041C630 {
// @name storeArgsForwardVirtual_0041C630
// @summary Stores two args into self+0x14/+0x18, then forwards all three args to vtable slot 0x30 of the object at self+0x08 (returns 0 if that object is null).
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x18 DWORD field_0x18
//
// Note: the only external reference is the indirect vtable call (slot 0x30 / index 12).
// There are no ext_/mem_ symbols referenced by the original asm.
// The null path in the original only sets AL=0, leaving EAX's upper bits undefined;
// this lift returns a full DWORD 0 instead.

namespace {
using ForwardFn = DWORD(__thiscall*)(void* self, DWORD a1, DWORD a2, DWORD a3);
}

DWORD fn_0041C630(void* self, DWORD a1, DWORD a2, DWORD a3) {
    lift_field<DWORD>(self, 0x14) = a2;
    lift_field<DWORD>(self, 0x18) = a3;

    void* child = lift_field<void*>(self, 0x08);
    if (child == nullptr) {
        return 0;
    }

    void** vtbl = *reinterpret_cast<void***>(child);
    auto fn = reinterpret_cast<ForwardFn>(vtbl[12]); // [vtbl + 0x30]
    return fn(child, a1, a2, a3);
}
} // namespace lift_0041C630

// [0x00419BF0] sub_00419BF0 (46 bytes)
namespace lift_00419BF0 {
// Known callee 0x006A6304: thunk_MFC80_ord_1191 (IAT jump thunk forwarding to MFC80!ord_1191.)
extern void ext_006A6304(HRESULT hr); // thunk_MFC80_ord_1191
// IAT slot 0x0092553C: holds the address of SHELL32!SHGetFolderLocation.
extern void* mem_0092553C;

using SHGetFolderLocation_fn = HRESULT(__stdcall*)(HWND hwndOwner, int nFolder, HANDLE hToken, DWORD dwReserved, void** ppidl);

// @name shellFolderLocationOrNull
// @summary If the argument is non-null, resolve it as a CSIDL via SHGetFolderLocation, reporting failures through ext_006A6304; returns the (possibly replaced) pidl value.
void* fn_00419BF0(void* arg) {
    if (arg == nullptr) {
        return nullptr;
    }

    const auto SHGetFolderLocation = reinterpret_cast<SHGetFolderLocation_fn>(mem_0092553C);
    const HRESULT hr = SHGetFolderLocation(nullptr,
                                           static_cast<int>(reinterpret_cast<intptr_t>(arg)),
                                           nullptr,
                                           0,
                                           &arg);
    if (hr < 0) {
        ext_006A6304(hr);
    }
    return arg;
}
} // namespace lift_00419BF0

// [0x004103F0] sub_004103F0 (47 bytes)
namespace lift_004103F0 {
// Known callee 0x00410390: sub_00410390 (Checks virtual predicate at +0x28 and compares string at +0x458 against three known values)
extern uint8_t ext_00410390(void* self); // isKnownStateString

// @name isVirtualPredicateOrCheck_004103F0
// @class VMCSModes::DefaultImplementation
// @summary Evaluates virtual predicate at vtable+0x28; if false, falls back to ext_00410390 twice-gated check; returns 1 or 0.
// @field Unknown +0x00 void* vtable
uint32_t fn_004103F0(void* self) {
    // Load vtable pointer from object (+0x00) and fetch slot at +0x28.
    uint8_t* vtbl = *reinterpret_cast<uint8_t**>(self);
    void* slot = *reinterpret_cast<void**>(vtbl + 0x28);
    using VirtPred = uint8_t (*)(void*);
    uint8_t a = reinterpret_cast<VirtPred>(slot)(self);

    if (a != 0) {
        return ext_00410390(self) != 0 ? 1u : 0u;
    }

    uint8_t b = ext_00410390(self);
    if (b == 0) {
        return 1u;
    }
    return ext_00410390(self) != 0 ? 1u : 0u;
}
} // namespace lift_004103F0

// [0x00412E20] sub_00412E20 (57 bytes)
namespace lift_00412E20 {
// MSVCR80!_invalid_parameter_noinfo import slot (rdata 0x00925134).
extern void (*mem_00925134)(void); // "P{b"

// @name frontOrZero
// @class MultiTrackView::TriggeredEventView
// @summary Returns the first uint32 of a [begin, end) buffer at self+0x08/+0x0C, or 0 if the range is empty; calls the invalid-parameter handler when begin is out of range.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
uint32_t fn_00412E20(void* self) {
    // mov eax, [esi + 0x8]; test eax, eax; je -> return 0
    const uint32_t begin = lift_field<uint32_t>(self, 0x08);
    if (begin == 0) {
        return 0;
    }

    // mov ecx, [esi + 0xc]; sub ecx, eax; sar ecx, 2; jne -> continue
    const uint32_t end = lift_field<uint32_t>(self, 0x0C);
    const int32_t count = static_cast<int32_t>(end - begin) >> 2;
    if (count == 0) {
        return 0;
    }

    // mov edi, eax; cmp edi, [esi + 0xc]; jbe skip; call ebx
    if (begin > end) {
        mem_00925134();
    }

    // cmp edi, [esi + 0xc]; jb read; call ebx
    if (begin >= end) {
        mem_00925134();
    }

    // mov eax, [edi]
    const void* cursor = reinterpret_cast<const void*>(static_cast<uintptr_t>(begin));
    return lift_field<uint32_t>(cursor, 0);
}
} // namespace lift_00412E20

// [0x0041CDE0] sub_0041CDE0 (57 bytes)
namespace lift_0041CDE0 {
// MSVCP80 std::string::operator=(const std::string&) import slot (thiscall).
extern void* (__thiscall *mem_00924FDC)(void* self, const void* rhs);

// @name copyStringRecordRange
// @summary Copy-assigns each 0x20-byte record in [first, last) to dest (std::string at +0x00, u32 at +0x1c) and returns the dest end pointer (dest itself when the range is empty).
// @field StringRecord +0x00 std::string field_0x00
// @field StringRecord +0x1c uint32_t field_0x1c
extern void* __cdecl fn_0041CDE0(void* first, void* last, void* dest)
{
    char* src = (char*)first;
    char* end = (char*)last;
    char* dst = (char*)dest;
    if (src == end) {
        return dest;
    }
    do {
        mem_00924FDC(dst, src);
        lift_field<uint32_t>(dst, 0x1c) = lift_field<uint32_t>(src, 0x1c);
        src += 0x20;
        dst += 0x20;
    } while (src != end);
    return dst;
}
} // namespace lift_0041CDE0

// [0x00416B20]
namespace lift_00416B20 {
// @name SendMessageAndInvalidate
// @summary Sends message 0x147 to the window at +0x1A8, stores the result at +0x188 of the sub-object at +0x184, then invalidates the window at +0x20 of that sub-object.
// @field Unknown +0x184 void* field_0x184
// @field Unknown +0x1A8 HWND field_0x1a8

// IAT slots read by the original asm: mem_00925694 (SendMessageA) and
// mem_00925688 (InvalidateRect). Calls route through ext_SendMessageA / ext_InvalidateRect.
extern const uint32_t mem_00925694;
extern const uint32_t mem_00925688;
extern LRESULT __stdcall ext_SendMessageA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
extern BOOL __stdcall ext_InvalidateRect(HWND hWnd, const RECT* lpRect, BOOL bErase);

void Unknown_SendMessageAndInvalidate(void* self) {
    [[maybe_unused]] const uint32_t* iat_slots[] = {&mem_00925694, &mem_00925688};

    HWND owner = lift_field<HWND>(self, 0x1a8);
    LRESULT result = ext_SendMessageA(owner, 0x147, 0, 0);

    void* child = lift_field<void*>(self, 0x184);
    lift_field<uint32_t>(child, 0x188) = static_cast<uint32_t>(result);

    void* child2 = lift_field<void*>(self, 0x184);
    HWND target = lift_field<HWND>(child2, 0x20);
    ext_InvalidateRect(target, nullptr, TRUE);
}
} // namespace lift_00416B20

// [0x00413810] sub_00413810 (60 bytes)
namespace lift_00413810 {
// Known callee 0x006A6178: thunk_MFC80_ord_4339 (IAT jump thunk forwarding to MFC80!ord_4339.)
extern void ext_006A6178(); // thunk_MFC80_ord_4339
extern int mem_00924FA0;
extern int mem_00924FA4;
extern int mem_00924FA8;
extern int mem_00924FAC;

// @name DebugDumpStreamBuffers
// @summary Calls the MFC80 thunk, then passes this->field_0x1ac to the narrow-stream rdbuf and this->field_0x1b0 to the wide-stream rdbuf.
// @field Unknown +0x1AC uint32_t field_0x1ac
// @field Unknown +0x1B0 uint32_t field_0x1b0

namespace {

// Thiscall-style member taking one stack argument, which the callee pops (matches the asm's
// push/call pairs with no caller cleanup).
using RdbufFn = void* (__thiscall*)(void* self, uint32_t arg);

// Resolves a std::ostream/wostream import slot to its basic_ios subobject:
// obj = *slot; ios = obj + vbtable[1] (the vbase offset stored at vtable+4).
uint8_t* ios_of_stream_slot(int slot_value) {
    auto* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(slot_value)));
    auto* vtbl = *reinterpret_cast<uint8_t**>(obj);
    int32_t vbase_offset = lift_field<int32_t>(vtbl, 4);
    return obj + vbase_offset;
}

}  // namespace

void fn_00413810(void* self) {
    ext_006A6178();

    uint32_t field_0x1ac = lift_field<uint32_t>(self, 0x1ac);
    RdbufFn rdbuf_narrow = reinterpret_cast<RdbufFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FA4)));
    rdbuf_narrow(ios_of_stream_slot(mem_00924FA0), field_0x1ac);

    uint32_t field_0x1b0 = lift_field<uint32_t>(self, 0x1b0);
    RdbufFn rdbuf_wide = reinterpret_cast<RdbufFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FAC)));
    rdbuf_wide(ios_of_stream_slot(mem_00924FA8), field_0x1b0);
}
} // namespace lift_00413810

// [0x00415540] sub_00415540 (61 bytes)
namespace lift_00415540 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(); // thunk_MFC80_ord_1903
// IAT slot holding USER32!SendMessageA
extern uint32_t mem_00925694;
// Sibling member at 0x00415430 (thiscall, self in ECX)
extern void fn_00415430(void* self);

using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);

// @name ResetWindowState
// @summary Calls an MFC80 helper, then sends WM 0xB8 to the window handle at +0x20 and, if that succeeds, WM 0xB9 followed by a call to fn_00415430.
// @field Unknown +0x20 HWND field_0x20
void fn_00415540(void* self) {
    ext_006A5EA8();

    auto sendMessageA = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));

    HWND hwnd = lift_field<HWND>(self, 0x20);
    LRESULT result = sendMessageA(hwnd, 0xB8, 0, 0);
    if (result != 0) {
        HWND hwndAgain = lift_field<HWND>(self, 0x20);
        sendMessageA(hwndAgain, 0xB9, 0, 0);
        fn_00415430(self);
    }
}
} // namespace lift_00415540

// [0x0041CCC0]
namespace lift_0041CCC0 {
// @name Vector28::at
// @class Vector28
// @summary Checked element access for a 28-byte element vector
// @field Vector28 +0x04 uint8_t* first
// @field Vector28 +0x08 uint8_t* last


extern void (*mem_00925134)(void); // "P{b"

void* __thiscall sub_0041CCC0(void* self, uint32_t index) {
    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    if (!first) {
        mem_00925134();
        first = lift_field<uint8_t*>(self, 0x04);
    } else {
        uint8_t* last = lift_field<uint8_t*>(self, 0x08);
        uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(last - first) / 28);
        if (index >= count) {
            mem_00925134();
            first = lift_field<uint8_t*>(self, 0x04);
        }
    }
    return first + index * 28;
}
} // namespace lift_0041CCC0

// [0x0041CD10]
namespace lift_0041CD10 {
// @name Vector56::at
// @class Vector56
// @summary Bounds-checked element access for a 56-byte-stride vector
// @field Vector56 +0x04 uint32_t begin
// @field Vector56 +0x08 uint32_t end


extern void (*mem_00925134)(); // "P{b"

void* __thiscall sub_0041CD10(void* self, uint32_t index) {
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    if (begin == 0) {
        mem_00925134();
    } else {
        uint32_t end = lift_field<uint32_t>(self, 0x08);
        int32_t byte_len = static_cast<int32_t>(end - begin);
        uint32_t count = static_cast<uint32_t>(byte_len / 56);
        if (index >= count) {
            mem_00925134();
        }
    }
    uint8_t* base = lift_field<uint8_t*>(self, 0x04);
    return base + index * 56u;
}
} // namespace lift_0041CD10

// [0x0041FD20] sub_0041FD20 (72 bytes)
namespace lift_0041FD20 {
// IAT slots read by the original `call dword ptr [...]` instructions.
extern void* mem_009245A8; // MFC80!ord_3397 (CString -> LPCSTR, thiscall)
extern void* mem_00924208; // KERNEL32!GetModuleHandleA
extern void* mem_009241D4; // KERNEL32!LoadLibraryA

// @name ModuleLoader::ResolveModuleHandle
// @class ModuleLoader
// @summary Returns the cached module handle at +0x04, resolving it via GetModuleHandleA then LoadLibraryA from the name CString at +0x0C; sets the loaded flag at +0x08 when LoadLibraryA is used.
// @field ModuleLoader +0x04 HMODULE module
// @field ModuleLoader +0x08 uint8_t loaded
// @field ModuleLoader +0x0C CString module_name
HMODULE fn_0041FD20(void* self) {
    HMODULE& module = lift_field<HMODULE>(self, 0x04);
    if (module != nullptr) {
        return module;
    }

    auto get_name = reinterpret_cast<LPCSTR(__thiscall*)(void*)>(mem_009245A8);
    auto get_module_handle_a = reinterpret_cast<HMODULE(__stdcall*)(LPCSTR)>(mem_00924208);
    auto load_library_a = reinterpret_cast<HMODULE(__stdcall*)(LPCSTR)>(mem_009241D4);

    void* name_obj = static_cast<void*>(static_cast<uint8_t*>(self) + 0x0C);

    module = get_module_handle_a(get_name(name_obj));
    if (module != nullptr) {
        return module;
    }

    module = load_library_a(get_name(name_obj));
    lift_field<uint8_t>(self, 0x08) = (module != nullptr) ? 1 : 0;
    return module;
}
} // namespace lift_0041FD20

// [0x0041A100]
namespace lift_0041A100 {
// @name allocateArrayOrThrow
// @summary Allocates memory via MFC80!ord_762 or throws std::bad_alloc on overflow.


extern void ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A6DD2(void* pExceptionObject, const void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void* mem_00925130; // "l{b"

extern void* fn_0041A100(uint32_t count) {
    if (count == 0) {
        ext_006A5C62(0);
        return nullptr;
    }

    uint32_t max_count = 0xFFFFFFFFu / count;
    if (max_count >= 1u) {
        ext_006A5C62(count);
        return nullptr;
    }

    const char* msg = nullptr;
    uint32_t exc[3] = {0, 0, 0};
    using CtorFn = void(__thiscall*)(void*, const char* const*);
    reinterpret_cast<CtorFn>(mem_00925130)(exc, &msg);
    exc[0] = 0x00928EC0u;
    ext_006A6DD2(exc, reinterpret_cast<const void*>(0x009CDF94u));
    return nullptr;
}
} // namespace lift_0041A100

// [0x0041A200] sub_0041A200 (87 bytes)
namespace lift_0041A200 {
// Known callee 0x00419F50: sub_00419F50 (Auto-lifted identical-shape clone of 0x005E0B20 (TreeIterator::increment).)
extern void fn_00419F50(void* self);
extern int mem_00925134; // "P{b"

// @name TreeIterator_EraseRange
// @class Container
// @summary Walks a tree iterator from first toward last_cont, advancing it and deleting each visited node's payload (vtable slot 1, scalar-deleting dtor).
// @field TreeNode +0x04 uint32_t field_0x04
// @field TreeNode +0x10 void* field_0x10
static inline void* lift_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

void fn_0041A200(uint32_t first_node, uint32_t first_cont, uint32_t head, uint32_t last_cont) {
    // Iterator laid out as two dwords {_Ptr, _Mycont}; increment() works on it in place.
    uint32_t it[2] = { first_node, first_cont };

    for (;;) {
        // Debug iterator validity check (original calls _invalid_parameter_noinfo on failure;
        // the handler is not modelled here, so the path is a no-op). Reference the IAT slot.
        (void)&mem_00925134;
        if (it[0] == 0 || it[0] != head) {
            // invalid-parameter path elided
        }

        uint32_t cur = it[1];
        if (cur == last_cont) {
            return;
        }

        fn_00419F50(it);

        if (it[0] == 0) {
            // invalid-parameter path elided
        } else {
            void* next = lift_ptr(it[0]);
            if (cur == lift_field<uint32_t>(next, 0x04)) {
                // invalid-parameter path elided
            }
        }

        void* node = lift_ptr(cur);
        void* payload = lift_field<void*>(node, 0x10);
        if (payload != nullptr) {
            using DelFn = void (*)(void* self, int flags);
            void* vtbl = lift_field<void*>(payload, 0);
            DelFn fn = *reinterpret_cast<DelFn*>(reinterpret_cast<uint8_t*>(vtbl) + 4);
            fn(payload, 1);
        }
    }
}
} // namespace lift_0041A200

// [0x00410230]
namespace lift_00410230 {
// @name destroyMfcObject
// @summary Destructor that resets vtable pointers at +0x0 and +0x54 and calls MFC80 base/member destructors
// @field Self +0x00 uint32_t vftable
// @field Self +0x54 uint32_t member_vftable

extern void __thiscall ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
extern void __thiscall ext_006A5EFC(void* self); // thunk_MFC80_ord_741

void __thiscall fn_00410230(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base) = 0x0092BBCCu;
    void* member = base + 0x54;
    *reinterpret_cast<uint32_t*>(member) = 0x0092A23Cu;
    ext_006A5FF2(member);
    ext_006A5EFC(self);
}
} // namespace lift_00410230

// [0x0041E070] sub_0041E070 (96 bytes)
namespace lift_0041E070 {
extern void ext_0041DCF0(void* self); // GWCPropertyEditFeel::call_applyColorSettingsAndRepaint

// @name GWCPropertyEditFeel::initControlDriver
// @class GWCPropertyEditFeel
// @summary Constructor-like init: sets vptr to 0x92df58, zeroes members, sets a byte flag, calls ext_0041DCF0(this), returns this.
// @field <unknown> +0x00 DWORD _vptr
// @field <unknown> +0x04 DWORD field_0x04
// @field <unknown> +0x08 DWORD field_0x08
// @field <unknown> +0x0c DWORD field_0x0c
// @field <unknown> +0x14 DWORD field_0x14
// @field <unknown> +0x18 DWORD field_0x18
// @field <unknown> +0x20 DWORD field_0x20
// @field <unknown> +0x24 DWORD field_0x24
// @field <unknown> +0x28 DWORD field_0x28
// @field <unknown> +0x2c BYTE field_0x2c
void* fn_0041E070(void* self) {
    // SEH frame setup/teardown (fs:[0] push/restore) and stack-local writes
    // at [esp+0x4]/[esp+0x10] are compiler-generated EH bookkeeping and are
    // not part of the object state, so they are not lifted.
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x00) = 0x92df58;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint8_t>(self, 0x2c) = 0;

    ext_0041DCF0(self);
    return self;
}
} // namespace lift_0041E070

// [0x0041C880]
namespace lift_0041C880 {
// @name StateManager::setStateByIndex
// @class StateManager
// @summary Switches the active object at +0x8 to the element at index in the vector at +0x4, calling vtable+0x8 on the old and vtable+0x4 on the new.
// @field StateManager +0x04 uint32_t field_0x04
// @field StateManager +0x08 uint32_t field_0x08


extern uint32_t __thiscall ext_0041C7C0(uint32_t self, uint32_t index); // Vector::at

uint8_t __thiscall fn_0041C880(uint32_t self, uint32_t index) {
    void* self_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(self));
    uint32_t vec = lift_field<uint32_t>(self_ptr, 0x04);
    void* vec_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(vec));
    uint32_t begin = lift_field<uint32_t>(vec_ptr, 0x04);
    if (begin == 0) {
        return 0;
    }

    uint32_t end = lift_field<uint32_t>(vec_ptr, 0x08);
    uint32_t size = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
    if (index >= size) {
        return 0;
    }

    uint32_t elem_ptr = ext_0041C7C0(vec, index);
    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(elem_ptr)) == 0) {
        return 0;
    }

    uint32_t current = lift_field<uint32_t>(self_ptr, 0x08);
    if (current != 0) {
        uint32_t vtable = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(current));
        auto on_exit = reinterpret_cast<void(__thiscall*)(uint32_t)>(
            static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable + 0x08))));
        on_exit(current);
    }

    vec = lift_field<uint32_t>(self_ptr, 0x04);
    elem_ptr = ext_0041C7C0(vec, index);
    uint32_t next = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(elem_ptr));
    lift_field<uint32_t>(self_ptr, 0x08) = next;
    if (next == 0) {
        return 0;
    }

    uint32_t vtable = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(next));
    auto on_enter = reinterpret_cast<void(__thiscall*)(uint32_t)>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable + 0x04))));
    on_enter(next);
    return 1;
}
} // namespace lift_0041C880

// [0x004155E0] sub_004155E0 (103 bytes)
namespace lift_004155E0 {
// Known callee 0x00458E10: Unknown::sendMessageToWindow (Sends the global message id mem_00AD3E2C to the window handle stored at +0x1C, passing self as lParam and 0 as wParam.)
extern void ext_00458E10(void* self); // sendMessageToWindow
// Known callee 0x00458FE0: Unknown::SetVtableAndSendIfWindow (Sets the vtable to mem_0093785C; if the window handle at +0x1c is non-null, tail-calls SendMessageToFieldWindow, otherwise returns.)
extern int32_t ext_00458FE0(void* self); // CSubclassWnd::SetVtableAndSendIfWindow
extern uint32_t mem_009242E4;
extern uint32_t mem_00924EF0;

// @name CEditLog::shutdown
// @class CEditLog
// @summary Resets the vtable, notifies the window, deletes the critical section at +0x2C, destroys the string at +0x48, then runs SetVtableAndSendIfWindow.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x2C uint8_t field_0x2C
// @field Unknown +0x48 uint8_t field_0x48
void fn_004155E0(void* self) {
    // Set vtable to 0x0092C744 (Unknown vtable).
    lift_field<uint32_t>(self, 0x00) = 0x0092C744u;

    ext_00458E10(self);

    // DeleteCriticalSection(&self->field_0x2C) via import slot mem_009242E4.
    reinterpret_cast<void(__stdcall*)(void*)>(static_cast<uintptr_t>(mem_009242E4))(
        static_cast<uint8_t*>(self) + 0x2C);

    // std::wstring destructor on self->field_0x48 via import slot mem_00924EF0 (__thiscall).
    reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924EF0))(
        static_cast<uint8_t*>(self) + 0x48);

    ext_00458FE0(self);
}
} // namespace lift_004155E0

// [0x0041D9E0]
namespace lift_0041D9E0 {
// @name allocArray56
// @class std::bad_alloc
// @summary Allocates an array of 56-byte elements with overflow check, throwing std::bad_alloc on overflow.


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void* mem_00925130; // "l{b"
extern uint32_t mem_00928EC0;
extern uint32_t mem_009CDF94;

extern void* fn_0041D9E0(uint32_t count) {
    if (count > 0 && (0xFFFFFFFFu / count) < 0x38u) {
        const char* msg = nullptr;
        uintptr_t exc[3];
        using ctor_t = void(__thiscall*)(void*, const char**);
        reinterpret_cast<ctor_t>(mem_00925130)(exc, &msg);
        exc[0] = reinterpret_cast<uintptr_t>(&mem_00928EC0);
        ext_006A6DD2(exc, &mem_009CDF94);
        return nullptr;
    }
    return ext_006A5C62(count * 0x38u);
}
} // namespace lift_0041D9E0

// [0x0041CE40]
namespace lift_0041CE40 {
// @name call_call_initStaticObjectTable
// @summary Constructs a temporary std::string from a C-string, passes it to ext_006720E0, and returns this.


void __thiscall ext_006720E0(void* self, void* str);
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;

void* __thiscall sub_0041CE40(void* self, const char* str) {
    alignas(4) uint8_t local_str[0x1C];
    using StringCtorFn = void(__thiscall*)(void*, const char*);
    using StringDtorFn = void(__thiscall*)(void*);

    reinterpret_cast<StringCtorFn>(mem_00924FE4)(local_str, str);
    ext_006720E0(self, local_str);
    reinterpret_cast<StringDtorFn>(mem_00924FF4)(local_str);
    return self;
}
} // namespace lift_0041CE40

// [0x004167A0] sub_004167A0 (117 bytes)
namespace lift_004167A0 {
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
extern void ext_006A5F4A(); // thunk_MFC80_ord_3761
extern int mem_009242FC;  // MFC80!ord_310 (CString temp ctor), IAT slot
extern int mem_00924300;  // MFC80!ord_876 (CString -> LPCSTR), IAT slot
extern int mem_009242F4;  // MFC80!ord_578 (CString dtor), IAT slot
extern int mem_009251E4;  // MSVCR80!atoi, IAT slot

// @name setIntFromCStringArg
// @summary Builds a CString temp, forwards it to member at +0xdc, then atoi()s it into the int at [[self+0x184]+0x17c].
// @field Unknown +0xdc void* field_0xdc
// @field Unknown +0x184 void* field_0x184
void fn_004167A0(void* self) {
    auto* const base = static_cast<unsigned char*>(self);

    // CString tmp; (MFC80 ord_310 ctor; no portable equivalent, modeled as an opaque pointer slot)
    const char* tmp = nullptr;
    (void)&mem_009242FC;

    // thiscall: ecx = self+0xdc, one stack arg = &tmp; callee cleans with ret 4.
    using ThunkFn = void (*)(void* thisPtr, const char** arg);
    reinterpret_cast<ThunkFn>(&ext_006A5F4A)(base + 0xdc, &tmp);

    // int value = atoi(LPCSTR(tmp)); (MFC80 ord_876 performs the LPCSTR conversion)
    (void)&mem_00924300;
    (void)&mem_009251E4;
    const int value = std::atoi(tmp != nullptr ? tmp : "");

    // *(int*)(*(self+0x184) + 0x17c) = value;
    auto* const target = *reinterpret_cast<unsigned char**>(base + 0x184);
    lift_field<int>(target, 0x17c) = value;

    // ~CString tmp; (MFC80 ord_578 dtor)
    (void)&mem_009242F4;
}
} // namespace lift_004167A0

// [0x00414530]
namespace lift_00414530 {
// @name createStyledPen
// @summary Creates a GDI pen with style 0, 1, or 2 and attaches it to a CPen object.


extern uint32_t __fastcall ext_0066A180(void* colorObj); // floatRgbToColorRef
extern void __fastcall ext_006A5FFE(void* penObj, uint32_t hPen); // thunk_MFC80_ord_1280

typedef uint32_t (__stdcall *CreatePenFn)(int fnPenStyle, int nWidth, uint32_t crColor);
extern CreatePenFn mem_00924084;

void fn_00414530(void* penObj, void* colorObj, int nWidth, uint32_t penStyle) {
    if (penStyle > 2) {
        return;
    }

    uint32_t crColor = ext_0066A180(colorObj);
    uint32_t hPen = mem_00924084(static_cast<int>(penStyle), nWidth, crColor);
    ext_006A5FFE(penObj, hPen);
}
} // namespace lift_00414530

// [0x004101B0] sub_004101B0 (122 bytes)
namespace lift_004101B0 {
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(); // thunk_MFC80_ord_572
// Known callee 0x006A5FFE: thunk_MFC80_ord_1280 (IAT jump thunk forwarding to MFC80!ord_1280.)
extern void ext_006A5FFE(); // thunk_MFC80_ord_1280
// IAT slot 0x00925680: USER32!GetSysColor (__stdcall)
extern int mem_00925680;
// IAT slot 0x0092407C: GDI32!CreateSolidBrush (__stdcall)
extern int mem_0092407C;

typedef uint32_t(__stdcall* PFN_GetSysColor)(int nIndex);
typedef void*(__stdcall* PFN_CreateSolidBrush)(uint32_t color);

// @name CColorStatic::CColorStatic
// @class CColorStatic
// @summary Constructor body: sets CColorStatic vtable, initializes embedded CBrush at +0x54 with a solid brush of COLOR_BTNFACE, and returns this.
// @field CColorStatic +0x00 uint32_t vtable
// @field CColorStatic +0x54 CBrush m_brush
// @field CColorStatic +0x58 HANDLE m_hObject
// @field CColorStatic +0x5c uint32_t field_0x5c
// @field CColorStatic +0x60 uint32_t field_0x60
//
// Notes:
//  - The MSVC SEH frame setup/teardown (fs:[0] chain, state slot) is compiler
//    plumbing and is intentionally not reproduced.
//  - ext_006A5C6E is called with ECX = self in the original; ext_006A5FFE is
//    called with ECX = self+0x54 and the HBRUSH as its stack argument. The
//    void(void) extern signature cannot express those, so the differential
//    leaf test remains the authority for those calls.
void* fn_004101B0(void* self) {
    ext_006A5C6E();                                   // base-class init on self (thiscall, ECX = self)

    lift_field<uint32_t>(self, 0x00) = 0x0092BBCC;    // CColorStatic vtable

    // Embedded CBrush at self+0x54
    lift_field<uint32_t>(self, 0x54) = 0x0092A254;    // CBrush vtable
    lift_field<uint32_t>(self, 0x58) = 0;             // CBrush::m_hObject = NULL

    uint32_t color = (*reinterpret_cast<PFN_GetSysColor*>(&mem_00925680))(15); // COLOR_BTNFACE
    lift_field<uint32_t>(self, 0x5c) = color;
    lift_field<uint32_t>(self, 0x60) = 0;

    void* hbr = (*reinterpret_cast<PFN_CreateSolidBrush*>(&mem_0092407C))(color);

    ext_006A5FFE();                                   // CBrush::Attach(hbr) on self+0x54 (hbr is its stack arg)
    return self;                                      // original returns this in EAX
}
} // namespace lift_004101B0

// [0x0041BA60]
namespace lift_0041BA60 {
extern void ext_006A5F4A(void); // thunk_MFC80_ord_3761
extern uint32_t mem_009242FC;
extern uint32_t mem_00924300;
extern uint32_t mem_009251E4; // "B|b"
extern uint32_t mem_009242F4;

// @name call_thunk_MFC80_ord_3761
// @summary Reads an integer from a child window's text and passes it to a virtual method on field_0x1ec.
// @field UnknownClass +0x134 uint8_t[1] field_0x134
// @field UnknownClass +0x1ec void* field_0x1ec
void sub_0041BA60(void* self) {
    uint32_t local_str = 0;
    reinterpret_cast<void(__thiscall*)(void*)>(mem_009242FC)(&local_str);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(ext_006A5F4A)(
        reinterpret_cast<uint8_t*>(self) + 0x134, &local_str);
    const char* text = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924300)(&local_str);
    int value = reinterpret_cast<int(__cdecl*)(const char*)>(mem_009251E4)(text);
    void* target = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x1ec);
    void** vtable = *reinterpret_cast<void***>(target);
    reinterpret_cast<void(__thiscall*)(void*, int)>(vtable[0x48 / sizeof(void*)])(target, value);
    reinterpret_cast<void(__thiscall*)(void*)>(mem_009242F4)(&local_str);
}
} // namespace lift_0041BA60

// [0x0041BAE0]
namespace lift_0041BAE0 {
extern void* mem_009242FC; // MFC80!ord_310 (CString::CString)
extern void* mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern void* mem_009251E4; // MSVCR80!atoi
extern void* mem_009242F4; // MFC80!ord_578 (CString::~CString)

extern void ext_006A5F4A(void); // thunk_MFC80_ord_3761 (CWnd::GetWindowTextA)

// @name OnEditChange_0041BAE0
// @summary Reads integer text from control at +0x188 and passes it to virtual method +0x44 on object at +0x1EC.
// @field Self +0x188 void* field_0x188
// @field Self +0x1EC void* field_0x1EC
extern void __thiscall fn_0041BAE0(void* self) {
    uint8_t str_buf[16];
    using CStringCtor = void(__thiscall*)(void*);
    using GetWindowTextFn = void(__thiscall*)(void*, void*);
    using CStringCStr = const char*(__thiscall*)(void*);
    using AtoiFn = int(__cdecl*)(const char*);
    using CStringDtor = void(__thiscall*)(void*);

    reinterpret_cast<CStringCtor>(mem_009242FC)(str_buf);
    reinterpret_cast<GetWindowTextFn>(&ext_006A5F4A)(
        reinterpret_cast<uint8_t*>(self) + 0x188, str_buf);
    const char* text = reinterpret_cast<CStringCStr>(mem_00924300)(str_buf);
    int value = reinterpret_cast<AtoiFn>(mem_009251E4)(text);

    void* target = lift_field<void*>(self, 0x1EC);
    void** vtable = *reinterpret_cast<void***>(target);
    using VMethod44 = void(__thiscall*)(void*, int);
    reinterpret_cast<VMethod44>(vtable[0x44 / 4])(target, value);

    reinterpret_cast<CStringDtor>(mem_009242F4)(str_buf);
}
} // namespace lift_0041BAE0

// [0x00412C20] sub_00412C20 (127 bytes)
namespace lift_00412C20 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(); // getGlobal_00B40D08
// Known callee 0x00594620: sub_00594620 (Member forwarding thunk: loads subobject pointer at +0x26C and tail-calls sub_0047A4A0.)
// Actual ABI at call site: this in ecx, one stack argument (string pointer), returns pointer in eax.
extern uint8_t* ext_00594620(void* self, void* str); // forwardMember_0x26C
extern int mem_00924300;  // IAT slot: MFC80!ord_876 (thiscall, returns const char*)
extern int mem_00924FE4;  // IAT slot: MSVCP80 basic_string(const char*) ctor
extern int mem_00924FF4;  // IAT slot: MSVCP80 basic_string dtor

namespace {

// Read an IAT slot's stored function pointer.
inline void* iat_target(const int& slot) {
    return *reinterpret_cast<void* const*>(&slot);
}

using OrdFn = const char* (__thiscall*)(void* self);
using StrCtorFn = void (__thiscall*)(void* self, const char* s);
using StrDtorFn = void (__thiscall*)(void* self);

}  // namespace

// @name SubobjectStringLookupSetFlag
// @class MultiTrackView::MultiTrackViewStates::WaitState
// @summary Builds a temporary std::string from a subobject query, forwards it with an int32-derived key to sub_00594620, and stores (self->+0x37 == 0) into the returned object's +0x4E6 byte when non-null.
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x37 uint8_t field_0x37
void fn_00412C20(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Key obtained from global lookup (original: edi = eax).
    const uint32_t key = static_cast<uint32_t>(ext_00594000());

    // Temporary MSVC80 std::string (sizeof 0x18) built from ord_876(this + 0x18).
    alignas(8) uint8_t str[0x18];
    const char* text = reinterpret_cast<OrdFn>(iat_target(mem_00924300))(base + 0x18);
    reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4))(str, text);

    uint8_t* result = ext_00594620(
        reinterpret_cast<void*>(static_cast<uintptr_t>(key)), str);

    if (result != nullptr) {
        lift_field<uint8_t>(result, 0x4E6) =
            (lift_field<uint8_t>(base, 0x37) == 0) ? 1 : 0;
    }

    reinterpret_cast<StrDtorFn>(iat_target(mem_00924FF4))(str);
}
} // namespace lift_00412C20

// [0x0041B960] sub_0041B960 (128 bytes)
namespace lift_0041B960 {
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
extern void ext_006A5F4A(); // thunk_MFC80_ord_3761
// IAT slots (indirect imports): MFC80!ord_310, MFC80!ord_876, MSVCR80!atof, MFC80!ord_578
extern int mem_009242FC;
extern int mem_00924300;
extern int mem_009251F0; // "b|b"
extern int mem_009242F4;

// Calling-convention shapes used below (__thiscall/__cdecl are no-ops on non-MSVC builds).
using ThisCallVoid      = void (__thiscall*)(void* self);
using ThisCallPtr       = void* (__thiscall*)(void* self);
using ThisCallVoidArg   = void (__thiscall*)(void* self, void* arg);
using ThisCallVoidFloat = void (__thiscall*)(void* self, float arg);
using CdeclAtof         = double (__cdecl*)(const char* s);

// @name ParseFloatAndStore_0041B960
// @summary Reads a string via MFC CString helpers, converts it with atof, and forwards the float to a virtual method on the object at +0x1ec.
// @field Unknown +0x8c void* field_0x8c
// @field Unknown +0x1ec void* field_0x1ec
void fn_0041B960(void* self) {
    // CString temporary (single-pointer MFC CString).
    void* str = nullptr;

    // ord_310: construct the CString temporary.
    ThisCallVoid ctorStr = reinterpret_cast<ThisCallVoid>(*reinterpret_cast<void**>(&mem_009242FC));
    ctorStr(&str);

    // Sub-object at this+0x8c receives the CString reference.
    void* sub = lift_field<void*>(self, 0x8c);
    ThisCallVoidArg fillFromStr = reinterpret_cast<ThisCallVoidArg>(&ext_006A5F4A);
    fillFromStr(sub, &str);

    // ord_876: CString -> const char*.
    ThisCallPtr getStr = reinterpret_cast<ThisCallPtr>(*reinterpret_cast<void**>(&mem_00924300));
    const char* text = static_cast<const char*>(getStr(&str));

    // MSVCR80!atof (cdecl) returns double; stored as float.
    CdeclAtof atofFn = reinterpret_cast<CdeclAtof>(*reinterpret_cast<void**>(&mem_009251F0));
    float value = static_cast<float>(atofFn(text));

    // Virtual call at vtable slot 0x40 of the object at this+0x1ec, passing the float.
    void* obj = lift_field<void*>(self, 0x1ec);
    void** vtable = *reinterpret_cast<void***>(obj);
    ThisCallVoidFloat vcall = reinterpret_cast<ThisCallVoidFloat>(vtable[0x40 / sizeof(void*)]);
    vcall(obj, value);

    // ord_578: destruct the CString temporary.
    ThisCallVoid dtorStr = reinterpret_cast<ThisCallVoid>(*reinterpret_cast<void**>(&mem_009242F4));
    dtorStr(&str);
}
} // namespace lift_0041B960

// [0x004188C0] sub_004188C0 (128 bytes)
namespace lift_004188C0 {
// Known callee 0x006A5FDA: thunk_MFC80_ord_2164 (IAT jump thunk forwarding to MFC80!ord_2164.)
extern void ext_006A5FDA(void* self, int arg); // thunk_MFC80_ord_2164
// IAT slot holding USER32!SendMessageA
extern uintptr_t mem_00925694;

using SendMessageAFn = int32_t(__stdcall*)(uint32_t hwnd, uint32_t msg, uint32_t wparam, int32_t lparam);

// Calls the object's vtable slot at +0x90 (thiscall, no args); returns the low byte of the result.
static uint8_t call_vslot_0x90(void* obj) {
    void* vtbl = lift_field<void*>(obj, 0);
    auto fn = reinterpret_cast<uint8_t(__thiscall*)(void*)>(lift_field<void*>(vtbl, 0x90));
    return fn(obj);
}

// @name SyncCheckStateToChildren
// @summary Reads a button's check state via BM_GETCHECK, derives a flag from a child's vtable query, forwards it to two child objects, and stores the checked flag at [[+0x78]+0xA8].
// @field Unknown +0x3e4 uint32_t field_0x3e4
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 void* field_0x78
// @field Unknown +0x418 void* field_0x418
// @field Unknown +0x46c void* field_0x46c
void fn_004188C0(void* self) {
    const uint32_t hwnd = lift_field<uint32_t>(self, 0x3E4);
    auto send_message = reinterpret_cast<SendMessageAFn>(mem_00925694);

    // BM_GETCHECK (0xF0); checked == (result == 1)
    const bool checked = send_message(hwnd, 0xF0, 0, 0) == 1;

    int32_t flag_a = 0;
    if (checked) {
        flag_a = call_vslot_0x90(lift_field<void*>(self, 0x74)) != 0 ? 1 : 0;
    }
    ext_006A5FDA(static_cast<uint8_t*>(self) + 0x418, flag_a);

    int32_t flag_b = 0;
    if (checked) {
        flag_b = call_vslot_0x90(lift_field<void*>(self, 0x74)) != 0 ? 1 : 0;
    }
    ext_006A5FDA(static_cast<uint8_t*>(self) + 0x46C, flag_b);

    lift_field<uint8_t>(lift_field<void*>(self, 0x78), 0xA8) = checked ? 1 : 0;
}
} // namespace lift_004188C0

// [0x0041B9E0] sub_0041B9E0 (128 bytes)
namespace lift_0041B9E0 {
// Known callee 0x006A5F4A: thunk_MFC80_ord_3761 (IAT jump thunk forwarding to MFC80!ord_3761.)
extern void ext_006A5F4A(); // thunk_MFC80_ord_3761
extern int mem_009242FC; // IAT slot: MFC80!ord_310 (CString ctor, thiscall)
extern int mem_00924300; // IAT slot: MFC80!ord_876 (CString -> LPCTSTR, thiscall)
extern int mem_009251F0; // IAT slot: MSVCR80!atof (cdecl)
extern int mem_009242F4; // IAT slot: MFC80!ord_578 (CString dtor, thiscall)

namespace {
using ThisCallVoid = void(__thiscall*)(void* self);
using ThisCallWithPtr = void(__thiscall*)(void* self, void* arg);
using ThisCallWithFloat = void(__thiscall*)(void* self, float arg);
using ThisCallStrRet = const char*(__thiscall*)(void* self);
using CdeclAtof = double(__cdecl*)(const char* s);
} // namespace

// @name SetFloatFromString_0041B9E0
// @summary Reads a CString from embedded object +0xe0, converts it with atof, and passes the float to the virtual method at vtable slot 15 of the object at +0x1ec.
// @field Unknown +0xe0 uint8_t field_0xe0 (embedded object; its address is passed as `this` to the thunk)
// @field Unknown +0x1ec void* field_0x1ec (object pointer; vtable slot 15 = +0x3c takes a float)
void __thiscall fn_0041B9E0(void* self) {
    // MFC CString is a single pointer on x86.
    void* cstr = nullptr;

    // CString::CString()
    (*reinterpret_cast<ThisCallVoid*>(&mem_009242FC))(&cstr);

    // Thunk to MFC80!ord_3761, this = self+0xe0, one pointer argument (&cstr).
    reinterpret_cast<ThisCallWithPtr>(&ext_006A5F4A)(&lift_field<uint8_t>(self, 0xe0), &cstr);

    // CString -> LPCTSTR
    const char* text = (*reinterpret_cast<ThisCallStrRet*>(&mem_00924300))(&cstr);

    float value = static_cast<float>((*reinterpret_cast<CdeclAtof*>(&mem_009251F0))(text));

    // Virtual call: target = self->field_0x1ec; target->vtbl[+0x3c](target, value)
    void* target = lift_field<void*>(self, 0x1ec);
    ThisCallWithFloat* vtbl = *reinterpret_cast<ThisCallWithFloat**>(target);
    vtbl[15](target, value); // +0x3c on x86 (4-byte slots)

    // CString::~CString()
    (*reinterpret_cast<ThisCallVoid*>(&mem_009242F4))(&cstr);
}
} // namespace lift_0041B9E0

// [0x00412EC0] sub_00412EC0 (129 bytes)
namespace lift_00412EC0 {
// Import slot for USER32!PtInRect (IAT entry at 0x00925628).
extern int mem_00925628;
// Import slot for MSVCR80!_invalid_parameter_noinfo (iterator debug checks, elided).
extern int mem_00925134; // "P{b"

// @name FindElementContainingPoint
// @summary Linear scan over a [begin,end) pointer vector at self+0x08; returns the first element whose RECT at +0x30 contains the POINT, else nullptr.
// @field Unknown +0x08 void** begin
// @field Unknown +0x0C void** end
typedef BOOL(__stdcall* PtInRectFn)(const RECT*, POINT);

void* fn_00412EC0(void* self, const POINT* pt) {
    (void)&mem_00925134;  // debug iterator checks -> _invalid_parameter_noinfo; not a real access
    PtInRectFn pt_in_rect = *reinterpret_cast<PtInRectFn*>(&mem_00925628);

    void** it = lift_field<void**>(self, 0x08);
    void** end = lift_field<void**>(self, 0x0C);
    for (; it != end; ++it) {
        uint8_t* elem = static_cast<uint8_t*>(*it);
        const RECT* rc = reinterpret_cast<const RECT*>(elem + 0x30);
        if (pt_in_rect(rc, *pt)) {
            return elem;
        }
    }
    return nullptr;
}
} // namespace lift_00412EC0

// [0x0041B480] sub_0041B480 (130 bytes)
namespace lift_0041B480 {
// Vtable images referenced by the original asm (stored as immediate addresses).
extern std::uint8_t mem_0092D5C4;
extern std::uint8_t mem_0092D594;
extern std::uint8_t mem_0092A23C;

// Known callee 0x0040FD00: sub_0040FD00 (Destructor tail-call: restores vtable mem_0092B9D4 and tail-calls base destructor thunk_MFC80_ord_587.)
extern void __fastcall ext_0040FD00(void* self); // CColorCheck::~CColorCheck
// Known callee 0x0040EF90: sub_0040EF90 (Destructor tail-call: restores vtable mem_0092B7F4 and tail-calls base destructor thunk_MFC80_ord_587.)
extern void __fastcall ext_0040EF90(void* self); // CColorButton::~CColorButton
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
extern void ext_006A5FF2(void); // thunk_MFC80_ord_1934
// Known callee 0x006A624A: thunk_MFC80_ord_604 (IAT jump thunk forwarding to MFC80!ord_604.) Called with this in ECX.
extern void __fastcall ext_006A624A(void* self); // thunk_MFC80_ord_604

// @name GettingStartedDialog::DestroyMembersAndBase
// @class GettingStartedDialog
// @summary Destructor body: installs this class's vtable, destroys the members at +0x194 and +0x120, installs the embedded vtable at +0x114, then runs the base-class teardown thunks.
// @field Unknown +0x00 void* vfptr_primary
// @field Unknown +0x74 void* vfptr_secondary
// @field Unknown +0x114 void* vfptr_embedded
// @field Unknown +0x120 void* field_0x120
// @field Unknown +0x194 void* field_0x194
void fn_0041B480(void* self) {
    // The original prolog/epilog (SEH frame push/pop on fs:[0], unwind-state
    // slots, saved ecx/esi spills) is compiler boilerplate and is not lifted.
    auto* s = static_cast<std::uint8_t*>(self);

    lift_field<std::uint32_t>(s, 0x00) =
        static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(&mem_0092D5C4));
    lift_field<std::uint32_t>(s, 0x74) =
        static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(&mem_0092D594));

    ext_0040EF90(s + 0x194);
    ext_0040FD00(s + 0x120);

    lift_field<std::uint32_t>(s, 0x114) =
        static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(&mem_0092A23C));
    ext_006A5FF2();
    ext_006A624A(self);
}
} // namespace lift_0041B480

// [0x00410D40] sub_00410D40 (136 bytes)
namespace lift_00410D40 {
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called when an iterator check fails).
extern void* mem_00925134; // "P{b"
// IAT slot for MFC80!ord_781. Called thiscall: ecx = receiver, one stack argument.
extern void* mem_009244D4;

static inline void invalid_parameter() {
    if (mem_00925134) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
}

// Reads a 32-bit guest address-sized value at a 32-bit guest address.
static inline uint32_t load_u32(uint32_t addr) {
    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(addr));
}

// @name Container::invokeOnFirstElement
// @class Container
// @summary Walks the 4-byte element range [+0x08, +0x0C) with iterator-range checks; on the first element it calls MFC80!ord_781 on (element+0x0C) with (self+0x1C) as the argument.
// @field Container +0x08 uint32_t field_0x08
// @field Container +0x0C uint32_t field_0x0C
void fn_00410D40(void* self) {
    const uint32_t first = lift_field<uint32_t>(self, 0x08);
    const uint32_t last = lift_field<uint32_t>(self, 0x0C);
    if (first > last) {
        invalid_parameter();
    }

    for (uint32_t it = first; it != last; it += 4) {
        if (it >= last) {
            invalid_parameter();
        }

        const uint32_t element = load_u32(it);
        if (it == first) {
            auto ord781 = reinterpret_cast<void (*)(void* self, void* arg)>(mem_009244D4);
            void* receiver = reinterpret_cast<void*>(static_cast<uintptr_t>(element + 0x0C));
            void* arg = reinterpret_cast<uint8_t*>(self) + 0x1C;
            ord781(receiver, arg);
        }

        if (it >= last) {
            invalid_parameter();
        }
    }
}
} // namespace lift_00410D40

// [0x00416710]
namespace lift_00416710 {
// @name destroyFourControlDialog
// @class sub_00416710
// @summary Destructor for object with vftable 0x0092c92c, destroying four embedded MFC controls and base class.
// @field sub_00416710 +0x00 uint32_t vftable
// @field sub_00416710 +0x88 uint8_t field_0x88
// @field sub_00416710 +0xdc uint8_t field_0xdc
// @field sub_00416710 +0x130 uint8_t field_0x130
// @field sub_00416710 +0x188 uint8_t field_0x188


extern void __thiscall ext_006A5DFA(void* self); // thunk_MFC80_ord_587
extern void __thiscall ext_006A5F2C(void* self); // thunk_MFC80_ord_591
extern void __thiscall ext_006A5F38(void* self); // thunk_MFC80_ord_620
extern void __thiscall ext_006A61D2(void* self); // thunk_MFC80_ord_718

extern void __thiscall fn_00416710(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base) = 0x0092c92c;
    ext_006A5F2C(base + 0x188);
    ext_006A5F2C(base + 0x130);
    ext_006A5F38(base + 0xdc);
    ext_006A5DFA(base + 0x88);
    ext_006A61D2(base);
}
} // namespace lift_00416710

// [0x00412CE0] sub_00412CE0 (139 bytes)
namespace lift_00412CE0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00594620: sub_00594620 (Member forwarding thunk: loads subobject pointer at +0x26C and tail-calls sub_0047A4A0.)
extern void* ext_00594620(void* self, void* out); // forwardMember_0x26C
// MFC80 ord_876 / MSVCP80 basic_string ctor / dtor import slots (read as function pointers).
extern int mem_00924300;
extern int mem_00924FE4;
extern int mem_00924FF4;

namespace {
using CStrGetter = const char* (__thiscall*)(void* self);
using StrCtor = void (__thiscall*)(void* self, const char* s);
using StrDtor = void (__thiscall*)(void* self);
}

// @name MultiTrackView::CompositeEventTrack::updateCountFromVector
// @class MultiTrackView::CompositeEventTrack
// @summary Looks up a target object via ext_00594000, fetches a C-string from the embedded source at +0x18 into a temporary std::string, passes it to ext_00594620, and stores the element count of the self vector (end-begin)/4 into the returned object at +0x4E8.
// @field Unknown +0x08 DWORD vec_begin
// @field Unknown +0x0C DWORD vec_end
// @field Unknown +0x18 BYTE field_0x18
// @field Unknown +0x4E8 int32_t field_0x4E8 (on the object returned by ext_00594620)
void fn_00412CE0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Target object: returned int32 interpreted as a pointer (passed as `this` to ext_00594620).
    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    // Temporary std::string (MSVC layout, 0x1C bytes).
    alignas(8) uint8_t str[0x1C];

    auto getCStr = *reinterpret_cast<CStrGetter*>(&mem_00924300);
    const char* cs = getCStr(base + 0x18);

    auto strCtor = *reinterpret_cast<StrCtor*>(&mem_00924FE4);
    strCtor(str, cs);

    void* result = ext_00594620(target, str);
    if (result != nullptr) {
        uint32_t begin = lift_field<uint32_t>(base, 0x08);
        uint32_t end = lift_field<uint32_t>(base, 0x0C);
        int32_t count = 0;
        if (begin != 0) {
            count = static_cast<int32_t>(end - begin) >> 2;
        }
        lift_field<int32_t>(result, 0x4E8) = count;
    }

    auto strDtor = *reinterpret_cast<StrDtor*>(&mem_00924FF4);
    strDtor(str);
}
} // namespace lift_00412CE0

// [0x00413850] sub_00413850 (142 bytes)
namespace lift_00413850 {
// Known callee 0x006A611E: thunk_MFC80_ord_265 (IAT jump thunk forwarding to MFC80!ord_265.)
// Takes one stack argument (0x200) and returns a pointer in eax.
extern void* ext_006A611E(DWORD size); // thunk_MFC80_ord_265
// IAT slots for MSVCP80 / KERNEL32 imports (referenced, not called directly).
extern int mem_00924F94;   // MSVCP80 basic_streambuf base ctor
extern int mem_00924F98;   // MSVCP80 basic_streambuf::setbuf
extern int mem_009241C0;   // KERNEL32 InitializeCriticalSection

// @name StreamBuf::InitWithBuffer
// @class StreamBuf
// @summary Initializes a streambuf-derived object with a 512-byte buffer obtained from MFC80 ord_265, sets up get/put pointers and a critical section.
// @field StreamBuf +0x00 DWORD vfptr
// @field StreamBuf +0x14 void* ptrToBufferSlot
// @field StreamBuf +0x24 void* ptrToBufferSlot2
// @field StreamBuf +0x34 void* ptrToSizeSlot
// @field StreamBuf +0x3c void* buffer
// @field StreamBuf +0x40 void* owner
// @field StreamBuf +0x44 CRITICAL_SECTION lock
void* fn_00413850(void* self, void* owner) {
    // Base-class constructor (IAT import) is referenced only; its effects on
    // untouched fields are not modeled here.
    (void)&mem_00924F94;

    lift_field<DWORD>(self, 0x00) = 0x0092C1F4u;   // vfptr
    lift_field<void*>(self, 0x40) = owner;

    void* buf = ext_006A611E(0x200);
    lift_field<void*>(self, 0x3C) = buf;

    // setbuf(buf, 0x200): import call, return value discarded by the original code.
    (void)&mem_00924F98;

    buf = lift_field<void*>(self, 0x3C);
    *static_cast<void**>(lift_field<void*>(self, 0x14)) = buf;
    *static_cast<void**>(lift_field<void*>(self, 0x24)) = buf;

    // Buffer size stored as (buf + 0x1FE) - buf == 0x1FE.
    *static_cast<DWORD*>(lift_field<void*>(self, 0x34)) = 0x1FEu;

    // InitializeCriticalSection(&this->lock) (IAT import).
    (void)&mem_009241C0;

    return self;
}
} // namespace lift_00413850

// [0x00413AF0]
namespace lift_00413AF0 {
// @name WideStreambuf::WideStreambuf
// @class WideStreambuf
// @summary Constructor for a custom wide-character streambuf with a 1024-byte buffer and critical section.
// @field WideStreambuf +0x00 uint32_t vftable
// @field WideStreambuf +0x14 uint32_t* field_0x14
// @field WideStreambuf +0x24 uint32_t* field_0x24
// @field WideStreambuf +0x34 int32_t* field_0x34
// @field WideStreambuf +0x3c void* buffer
// @field WideStreambuf +0x40 uint32_t field_0x40
// @field WideStreambuf +0x44 CRITICAL_SECTION cs


extern void* ext_006A611E(size_t size); // thunk_MFC80_ord_265
extern void* mem_00924F40;
extern void* mem_00924F44;
extern void* mem_009241C0;

using streambuf_ctor_t = void (__thiscall*)(void* self);
using streambuf_setbuf_t = void* (__thiscall*)(void* self, void* buf, int32_t count);
using init_cs_t = void (__stdcall*)(void* lpCriticalSection);

extern void* __thiscall fn_00413AF0(void* self, uint32_t arg0) {
    reinterpret_cast<streambuf_ctor_t>(mem_00924F40)(self);

    lift_field<uint32_t>(self, 0x00) = 0x0092C230u;
    lift_field<uint32_t>(self, 0x40) = arg0;

    void* buf = ext_006A611E(0x400);
    lift_field<void*>(self, 0x3C) = buf;

    reinterpret_cast<streambuf_setbuf_t>(mem_00924F44)(self, buf, 0x200);

    uint32_t buf_addr = lift_field<uint32_t>(self, 0x3C);
    *lift_field<uint32_t*>(self, 0x14) = buf_addr;
    *lift_field<uint32_t*>(self, 0x24) = buf_addr;

    int32_t count = static_cast<int32_t>((buf_addr + 0x3FCu) - buf_addr) >> 1;
    *lift_field<int32_t*>(self, 0x34) = count;

    reinterpret_cast<init_cs_t>(mem_009241C0)(static_cast<uint8_t*>(self) + 0x44);

    return self;
}
} // namespace lift_00413AF0

// [0x0041AFF0] sub_0041AFF0 (121 bytes)
namespace lift_0041AFF0 {
// @name SomeContainer::clearAndReset
// @summary Auto-lifted identical-shape clone of 0x004F1BD0 (SomeContainer::clearAndReset).
// Known callee 0x004F1430: clearAndFreePointerRange (Walks the 4-byte pointer range [first,last) of a checked container: for each non-null element, clears it via sub_004F0430 and frees it via the MFC80 thunk, with container validity checks.)
extern void ext_0041AD60(uint32_t container, uint32_t first, uint32_t expected, uint32_t last); // destroyVectorElements
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t ptr); // thunk_MFC80_ord_764
// IAT slot for MSVCR80!_invalid_parameter_noinfo (0x925134)
extern int mem_00925134; // "P{b"

// @class SomeContainer
// @field SomeContainer +0x04 uint32_t field_0x04
// @field SomeContainer +0x08 uint32_t field_0x08
// @field SomeContainer +0x0C uint32_t field_0x0C
void fn_0041AFF0(void* self) {
    const uint32_t container = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));

    uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (lift_field<uint32_t>(self, 0x04) > end) {
        // Original: call MSVCR80!_invalid_parameter_noinfo via IAT (debug-check abort path).
        (void)&mem_00925134;
    }

    const uint32_t first = lift_field<uint32_t>(self, 0x04);
    if (first > lift_field<uint32_t>(self, 0x08)) {
        (void)&mem_00925134;
    }

    ext_0041AD60(container, container, first, end);

    const uint32_t element = lift_field<uint32_t>(self, 0x04);
    if (element != 0) {
        ext_006A5C5C(element);
    }

    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_0041AFF0

// [0x0041FC70] sub_0041FC70 (147 bytes)
namespace lift_0041FC70 {
// @name HotkeyDialog::~Unknown
// @class HotkeyDialog
// @summary Destructor: resets the vptr, destroys the std::string at +0x17C, then tears down the subobjects at +0x128, +0x120, +0xCC, +0x74 and finally this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x74 uint8_t field_0x74
// @field Unknown +0xCC uint8_t field_0xcc
// @field Unknown +0x120 uint8_t field_0x120
// @field Unknown +0x128 uint8_t field_0x128
// @field Unknown +0x17C std::string field_0x17c

extern void __thiscall ext_006A5DFA(void* self, uint8_t flag); // thunk_MFC80_ord_587
extern void __thiscall ext_006A60B2(void* self, uint8_t flag); // thunk_MFC80_ord_651
extern void __thiscall ext_006A63C4(void* self, uint8_t flag); // thunk_MFC80_ord_658
extern void __thiscall ext_006A5F6E(void* self, uint32_t flag); // thunk_MFC80_ord_605
extern uint32_t mem_00924FF4;

void __thiscall fn_0041FC70(uint8_t* self) {
    // Reset vptr to the base-class table.
    lift_field<uint32_t>(self, 0x00) = 0x0092E01C;

    // Destroy the std::string member at +0x17C through the MSVCP80 import slot.
    using DtorFn = void(__thiscall*)(void*);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(self + 0x17C);

    // Tear down subobjects; the flag argument mirrors the original unwind-state value.
    ext_006A5DFA(self + 0x128, 3);
    ext_006A60B2(self + 0x120, 2);
    ext_006A63C4(self + 0xCC, 1);
    ext_006A63C4(self + 0x74, 0);
    ext_006A5F6E(self, 0xFFFFFFFFu);
}
} // namespace lift_0041FC70

// [0x004197A0] sub_004197A0 (147 bytes)
namespace lift_004197A0 {
// Known callee 0x0040F0B0: Unknown::initVtableAndInit
extern void* ext_0040F0B0(void* self); // initVtableAndInit
// Known callee 0x006A5FFE: thunk_MFC80_ord_1280 (IAT jump thunk to MFC80!ord_1280)
extern void ext_006A5FFE(void); // thunk_MFC80_ord_1280
// Known callee 0x006A6250: thunk_MFC80_ord_350 (IAT jump thunk to MFC80!ord_350)
extern void ext_006A6250(void); // thunk_MFC80_ord_350
extern int mem_0093A0E8;
extern int mem_0092407C;

// @name initWithSolidBrush
// @summary Runs the MFC80 base init on sub-object at +0x114, sets vtables at +0x00/+0x74/+0x114, initializes +0x11C, and creates a GDI solid brush passed to the +0x114 sub-object.
// @field Unknown +0x00 void* vftable
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x114 void* field_0x114
// @field Unknown +0x118 DWORD field_0x118
void* fn_004197A0(void* self, DWORD a1) {
    // Base-class init on this (thiscall with three stack args: 0x31C, 0x330, a1).
    reinterpret_cast<void (*)(void*, DWORD, DWORD, DWORD)>(&ext_006A6250)(self, 0x31C, 0x330, a1);

    uint8_t* sub = static_cast<uint8_t*>(self) + 0x114;

    lift_field<uint32_t>(self, 0x00) = 0x0092D1D4u;
    lift_field<uint32_t>(self, 0x74) = 0x0092D1A4u;
    lift_field<uint32_t>(sub, 0x04) = 0u;
    lift_field<uint32_t>(sub, 0x00) = 0x0092A254u;

    ext_0040F0B0(static_cast<uint8_t*>(self) + 0x11C);

    // CreateSolidBrush(mem_0093A0E8) through the import slot mem_0092407C.
    using CreateSolidBrushFn = HBRUSH (*)(COLORREF);
    auto createSolidBrush = reinterpret_cast<CreateSolidBrushFn>(static_cast<uintptr_t>(mem_0092407C));
    HBRUSH brush = createSolidBrush(static_cast<COLORREF>(mem_0093A0E8));

    reinterpret_cast<void (*)(void*, HBRUSH)>(&ext_006A5FFE)(sub, brush);

    return self;
}
} // namespace lift_004197A0

// [0x004198C0] sub_004198C0 (91 bytes)
namespace lift_004198C0 {
// Known callee 0x004197A0: Unknown::initWithSolidBrush (Runs the MFC80 base init on sub-object at +0x114, sets vtables at +0x00/+0x74/+0x114, initializes +0x11C, and creates a GDI solid brush passed to the +0x114 sub-object.)
extern void* ext_004197A0(void* self, DWORD a1); // initWithSolidBrush
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Allocator: cdecl, one byte-count argument; returns NULL on failure.
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762

// @name allocInitWithSolidBrush
// @summary Allocates a 0x190-byte object and, if the allocation succeeds, passes it to Unknown::initWithSolidBrush (a1 = 0); returns that result, or NULL when allocation fails.
void* fn_004198C0() {
    // Original MSVC SEH frame (fs:[0] push/pop and the unwind-state slot) is compiler scaffolding and is omitted.
    void* obj = ext_006A5C62(0x190);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_004197A0(obj, 0);
}
} // namespace lift_004198C0

// [0x0041B610] sub_0041B610 (91 bytes)
namespace lift_0041B610 {
// @name allocInitWithSolidBrush
// @summary Auto-lifted identical-shape clone of 0x004198C0 (Unknown::allocInitWithSolidBrush).
// Known callee 0x004197A0: Unknown::initWithSolidBrush (Runs the MFC80 base init on sub-object at +0x114, sets vtables at +0x00/+0x74/+0x114, initializes +0x11C, and creates a GDI solid brush passed to the +0x114 sub-object.)
extern void* ext_0041B3D0(void* self, DWORD a1); // VMCActionApp::initBrushedSubobjects_0041B3D0
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Allocator: cdecl, one byte-count argument; returns NULL on failure.
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762

void* fn_0041B610() {
    // Original MSVC SEH frame (fs:[0] push/pop and the unwind-state slot) is compiler scaffolding and is omitted.
    void* obj = ext_006A5C62(0x208);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_0041B3D0(obj, 0);
}
} // namespace lift_0041B610

// [0x00416B90]
namespace lift_00416B90 {
// @name destroyMfcMemberSubobjects
// @class CObject_0092CBCC
// @summary Destructor that resets vtable and destroys five MFC member subobjects before base destructor
// @field CObject_0092CBCC +0x00 uint32_t vftable
// @field CObject_0092CBCC +0x8C uint8_t field_0x8C
// @field CObject_0092CBCC +0xE0 uint8_t field_0xE0
// @field CObject_0092CBCC +0x134 uint8_t field_0x134
// @field CObject_0092CBCC +0x188 uint8_t field_0x188
// @field CObject_0092CBCC +0x1DC uint8_t field_0x1DC


void __thiscall ext_006A5DFA(void* this_ptr);
void __thiscall ext_006A5F38(void* this_ptr);
void __thiscall ext_006A61D2(void* this_ptr);

void __thiscall fn_00416B90(void* this_ptr) {
    uint8_t* self = static_cast<uint8_t*>(this_ptr);

    lift_field<uint32_t>(self, 0x00) = 0x0092CBCCu;

    ext_006A5F38(self + 0x1DC);
    ext_006A5F38(self + 0x188);
    ext_006A5DFA(self + 0x134);
    ext_006A5F38(self + 0xE0);
    ext_006A5F38(self + 0x8C);
    ext_006A61D2(self);
}
} // namespace lift_00416B90

// [0x0041DE30]
namespace lift_0041DE30 {
// @name Class_00437B10::destructor_0041DE30
// @class Class_00437B10
// @summary Destructor that cleans up sub-objects and frees memory via MFC80
// @field UnknownClass +0x00 uint32_t vftable
// @field UnknownClass +0x08 void* field_0x08
// @field UnknownClass +0x0C void* field_0x0C
// @field UnknownClass +0x20 void* field_0x20
// @field UnknownClass +0x24 uint32_t field_0x24
// @field UnknownClass +0x28 uint32_t field_0x28


extern void* __thiscall ext_006A7BF0(void* ecx); // getSubobjectAtDC
extern void __thiscall ext_006A5FF2(void* ecx); // thunk_MFC80_ord_1934
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void __thiscall fn_0041DE30(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base) = 0x0092DF58;

    void* obj_c = *reinterpret_cast<void**>(base + 0x0C);
    void* res = ext_006A7BF0(obj_c);
    if (res != nullptr) {
        ext_006A5FF2(res);
    }

    void* ptr_20 = *reinterpret_cast<void**>(base + 0x20);
    if (ptr_20 != nullptr) {
        ext_006A5C5C(ptr_20);
    }

    *reinterpret_cast<uint32_t*>(base + 0x20) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x24) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x28) = 0;

    void* sub_c = *reinterpret_cast<void**>(base + 0x0C);
    if (sub_c != nullptr) {
        using dtor_fn = void(__thiscall*)(void*, int32_t);
        uintptr_t* vtbl = *reinterpret_cast<uintptr_t**>(sub_c);
        reinterpret_cast<dtor_fn>(vtbl[1])(sub_c, 1);
    }

    void* sub_8 = *reinterpret_cast<void**>(base + 0x08);
    if (sub_8 != nullptr) {
        using dtor_fn = void(__thiscall*)(void*, int32_t);
        uintptr_t* vtbl = *reinterpret_cast<uintptr_t**>(sub_8);
        reinterpret_cast<dtor_fn>(vtbl[1])(sub_8, 1);
    }
}
} // namespace lift_0041DE30

// [0x0041AD60]
namespace lift_0041AD60 {
// @name destroyVectorElements
// @summary Iterates over a checked vector range of pointers, freeing each element's buffer, destroying it, and deleting it.


extern void (*mem_00925134)(void); // "P{b"
extern uint32_t mem_0092A23C;
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006A5FF2(void* self); // thunk_MFC80_ord_1934

extern void __stdcall fn_0041AD60(void* firstContainer, uint32_t* firstPtr, void* lastContainer, uint32_t* lastPtr) {
    while (true) {
        if (!firstContainer || firstContainer != lastContainer) {
            mem_00925134();
        }
        if (firstPtr == lastPtr) {
            break;
        }
        void* container = firstContainer;
        uint32_t* elemPtr = firstPtr;
        if (!firstContainer) {
            mem_00925134();
        }
        if (reinterpret_cast<uintptr_t>(firstPtr) >= *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(firstContainer) + 0x8)) {
            mem_00925134();
        }
        firstPtr = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(firstPtr) + 4);
        if (!container) {
            mem_00925134();
        }
        if (reinterpret_cast<uintptr_t>(elemPtr) >= *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(container) + 0x8)) {
            mem_00925134();
        }
        uint8_t* elem = reinterpret_cast<uint8_t*>(*elemPtr);
        if (!elem) {
            continue;
        }
        void* innerBuf = *reinterpret_cast<void**>(elem + 0xC);
        if (innerBuf) {
            ext_006A5C5C(innerBuf);
        }
        *reinterpret_cast<uint32_t*>(elem + 0xC) = 0;
        *reinterpret_cast<uint32_t*>(elem + 0x10) = 0;
        *reinterpret_cast<uint32_t*>(elem + 0x14) = 0;
        *reinterpret_cast<uint32_t*>(elem) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092A23C));
        ext_006A5FF2(elem);
        ext_006A5C5C(elem);
    }
}
} // namespace lift_0041AD60

// [0x00412F80]
namespace lift_00412F80 {
extern void (*mem_00925134)(); // "P{b"

// @name findMaxByField28
// @summary Returns the element pointer in the vector at +0x4 with the largest signed int32_t at +0x28, or nullptr if empty.
// @field Self +0x8 void** vec_begin
// @field Self +0xC void** vec_end
// @field Item +0x28 int32_t score
void* __thiscall sub_00412F80(void* self) {
    void** begin = lift_field<void**>(self, 0x8);
    if (!begin) {
        return nullptr;
    }
    void** end = lift_field<void**>(self, 0xC);
    if (((reinterpret_cast<intptr_t>(end) - reinterpret_cast<intptr_t>(begin)) >> 2) == 0) {
        return nullptr;
    }

    if (begin > end) {
        mem_00925134();
    }
    if (begin >= end) {
        mem_00925134();
    }

    void* best = *begin;
    for (void** it = begin; it != end; ++it) {
        if (it >= end) {
            mem_00925134();
        }
        void* item = *it;
        int32_t item_val = lift_field<int32_t>(item, 0x28);
        int32_t best_val = lift_field<int32_t>(best, 0x28);
        if (item_val > best_val) {
            best = item;
        }
    }
    return best;
}
} // namespace lift_00412F80

// [0x00419E30]
namespace lift_00419E30 {
// @name CSomething::~CSomething
// @class CSomething
// @summary Destructor that frees the item ID list at +0x6c and buffer at +0x60 via IMalloc, destroys CString members, and calls base destructor.
// @field CSomething +0x00 uint32_t vftable
// @field CSomething +0x54 void* field_0x54
// @field CSomething +0x5c void* field_0x5c
// @field CSomething +0x68 void* field_0x68
// @field CSomething +0x6c void* field_0x6c

extern uint32_t mem_00925540;
extern uint32_t mem_009242F4;

extern void ext_00419B90(void* self, void* pMalloc); // CSomething::ReleaseBuffer
extern void ext_006A6304(int32_t hr); // thunk_MFC80_ord_1191
extern void ext_006A6310(void* self); // thunk_MFC80_ord_760

void fn_00419E30(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0092D39C;

    void* pMalloc = nullptr;
    using SHGetMallocFn = int32_t(__stdcall*)(void**);
    int32_t hr = reinterpret_cast<SHGetMallocFn>(mem_00925540)(&pMalloc);
    if (hr < 0) {
        ext_006A6304(hr);
    }

    using IMallocFreeFn = void(__stdcall*)(void*, void*);
    void** vtable = *reinterpret_cast<void***>(pMalloc);
    reinterpret_cast<IMallocFreeFn>(vtable[5])(pMalloc, lift_field<void*>(self, 0x6c));

    ext_00419B90(self, pMalloc);

    using CStringDtorFn = void(__thiscall*)(void*);
    auto cstring_dtor = reinterpret_cast<CStringDtorFn>(mem_009242F4);
    cstring_dtor(reinterpret_cast<uint8_t*>(self) + 0x68);
    cstring_dtor(reinterpret_cast<uint8_t*>(self) + 0x5c);
    cstring_dtor(reinterpret_cast<uint8_t*>(self) + 0x54);

    ext_006A6310(self);
}
} // namespace lift_00419E30

// [0x00413230] sub_00413230 (153 bytes)
namespace lift_00413230 {
// Known callee 0x00412F80: findMaxByField28 (Returns the element pointer in the vector at +0x4 with the largest signed int32_t at +0x28, or nullptr if empty.)
extern void* ext_00412F80(void* self); // findMaxByField28
// Import slot for _invalid_parameter_noinfo (MSVC iterator checks); referenced only for metadata.
extern int mem_00925134; // "P{b"

// @name SumOrMaxElementField28
// @class LiftSelf
// @summary Resets self+0x4c; if self+0x37 is set, stores the +0x28 value of the max-field28 element, otherwise stores the sum of +0x28 over all elements in the pointer vector at +0x4.
// @field LiftSelf +0x04 uint8_t** vecBegin
// @field LiftSelf +0x08 uint8_t** vecEnd
// @field LiftSelf +0x37 uint8_t field_0x37
// @field LiftSelf +0x4c int32_t field_0x4c
// @field LiftElement +0x28 int32_t field_0x28
void fn_00413230(void* self) {
    (void)&mem_00925134;
    lift_field<int32_t>(self, 0x4c) = 0;

    uint8_t** first = lift_field<uint8_t**>(self, 0x04);
    uint8_t** last  = lift_field<uint8_t**>(self, 0x08);
    if (first == nullptr || first == last) {
        return;
    }

    if (lift_field<uint8_t>(self, 0x37) != 0) {
        void* best = ext_00412F80(self);
        lift_field<int32_t>(self, 0x4c) = lift_field<int32_t>(best, 0x28);
        return;
    }

    int32_t sum = 0;
    for (uint8_t** p = first; p != last; ++p) {
        sum += lift_field<int32_t>(*p, 0x28);
    }
    lift_field<int32_t>(self, 0x4c) = sum;
}
} // namespace lift_00413230

// [0x004160F0]
namespace lift_004160F0 {
// @name measureTextSize
// @class CEnTabCtrl
// @summary Measures text extent using DrawTextA and GetTextExtentPoint32A
// @field CDC +0x04 HDC m_hDC
// @field CDC +0x08 HDC m_hAttribDC

extern uint32_t mem_0092431C;
extern uint32_t mem_00924558;
extern uint32_t mem_00925608;
extern uint32_t mem_00924554;
extern uint32_t mem_00924300;
extern uint32_t mem_00924080;

struct Rect32 {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct Size32 {
    int32_t cx;
    int32_t cy;
};

using FnThis0 = uint32_t(__thiscall*)(void* self);
using FnThis1 = uint32_t(__thiscall*)(void* self, uint32_t a1);
using FnDrawTextA = int32_t(__stdcall*)(uint32_t hdc, uint32_t lpchText, int32_t cchText, Rect32* lprc, uint32_t format);
using FnGetTextExtentPoint32A = int32_t(__stdcall*)(uint32_t hdc, uint32_t lpString, int32_t c, Size32* lpsz);

Size32* __cdecl sub_004160F0(Size32* out_size, void* str, void* dc, int32_t right) {
    Rect32 rect;
    rect.left = 0;
    rect.top = 0;
    rect.right = right;
    rect.bottom = 0x14;

    uint32_t hdc = 0;
    if (dc != nullptr) {
        hdc = lift_field<uint32_t>(dc, 0x04);
    }

    uint32_t buf_len_ptr = reinterpret_cast<FnThis0>(mem_0092431C)(str);
    uint32_t text_ptr = reinterpret_cast<FnThis1>(mem_00924558)(str, buf_len_ptr + 4);
    reinterpret_cast<FnDrawTextA>(mem_00925608)(hdc, text_ptr, -1, &rect, 0x18420);
    reinterpret_cast<FnThis1>(mem_00924554)(str, static_cast<uint32_t>(-1));

    uint32_t len = reinterpret_cast<FnThis0>(mem_0092431C)(str);
    uint32_t cstr = reinterpret_cast<FnThis0>(mem_00924300)(str);
    Size32 sz{};
    uint32_t attrib_hdc = lift_field<uint32_t>(dc, 0x08);
    reinterpret_cast<FnGetTextExtentPoint32A>(mem_00924080)(attrib_hdc, cstr, static_cast<int32_t>(len), &sz);

    out_size->cx = sz.cx;
    out_size->cy = sz.cy;
    return out_size;
}
} // namespace lift_004160F0

// [0x004132D0] sub_004132D0 (126 bytes)
namespace lift_004132D0 {
// Known callee 0x00412C20: SubobjectStringLookupSetFlag (Builds a temporary std::string from a subobject query, forwards it with an int32-derived key to sub_00594620, and stores (self->+0x37 == 0) into the returned object's +0x4E6 byte when non-null.)
extern void __thiscall ext_00412C20(void* self); // SubobjectStringLookupSetFlag
// Known callee 0x00413230: SumOrMaxElementField28 (Resets self+0x4c; if self+0x37 is set, stores the +0x28 value of the max-field28 element, otherwise stores the sum of +0x28 over all elements in the pointer vector at +0x4.)
extern void __thiscall ext_00413230(void* self); // SumOrMaxElementField28
// IAT slot: MSVCR80!_invalid_parameter_noinfo (called on failed bounds asserts)
extern int mem_00925134; // "P{b"

// @name SetFlagAndRunVectorSummaries
// @class MultiTrackView::MultiTrackViewStates::WaitState
// @summary Stores the flag byte at +0x37, walks the [+0x08, +0x0C) range in 4-byte steps with bounds asserts, then calls the two helper routines (0x00412C20, 0x00413230) on self.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
// @field Unknown +0x37 uint8_t flag_0x37
void __thiscall fn_004132D0(void* self, uint8_t flag) {
    using InvalidParamFn = void(__cdecl*)();
    auto invalid_param = []() {
        reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134))();
    };

    lift_field<uint8_t>(self, 0x37) = flag;

    uint32_t cursor = lift_field<uint32_t>(self, 0x08);
    for (;;) {
        if (lift_field<uint32_t>(self, 0x08) > lift_field<uint32_t>(self, 0x0C)) {
            invalid_param();
        }
        uint32_t end = lift_field<uint32_t>(self, 0x0C);
        if (cursor == end) {
            break;
        }
        if (!(cursor < lift_field<uint32_t>(self, 0x0C))) {
            invalid_param();
        }
        if (lift_field<uint32_t>(self, 0x08) > lift_field<uint32_t>(self, 0x0C)) {
            invalid_param();
        }
        if (!(cursor < lift_field<uint32_t>(self, 0x0C))) {
            invalid_param();
        }
        cursor += 4;
    }

    ext_00412C20(self);
    ext_00413230(self);
}
} // namespace lift_004132D0

// [0x00413350]
namespace lift_00413350 {
// Callees (lifted separately).
void ext_00412CE0(void* self);
void ext_00413230(void* self);
extern void* mem_00925134; // _invalid_parameter_noinfo import slot (debug guard, omitted)
extern void* mem_009251EC; // memmove_s import slot (replaced by std::memmove)

// @name MultiTrackView::CompositeEventTrack::eraseElementAt_00413350
// @class MultiTrackView::CompositeEventTrack
// @summary Erases the 4-byte pointer-vector element at index idx (vector begin +0x08, end +0x0C), shifts the tail down, shrinks end by one element, refreshes derived state via fn_00413230 and fn_00412CE0; returns false if the target is already end.
// @field Unknown +0x08 uint8_t* vec_begin
// @field Unknown +0x0C uint8_t* vec_end
//
// Notes: the MSVCR80 _invalid_parameter_noinfo guard calls (begin<=end, p<=end,
// p>=begin, and the always-true self==self check) are debug assertions on
// valid state and are omitted; no stubs are emitted.
bool __thiscall fn_00413350(void* self, int32_t idx) {
    uint8_t* begin = lift_field<uint8_t*>(self, 0x08);
    uint8_t* end   = lift_field<uint8_t*>(self, 0x0C);
    uint8_t* p     = begin + static_cast<ptrdiff_t>(idx) * 4;
    (void)&mem_00925134; // guard reference only; not a real access
    (void)&mem_009251EC;

    if (p == end) {
        return false;
    }

    // Bytes strictly after the element being erased (multiple of 4).
    ptrdiff_t tail = end - (p + 4);
    if (tail > 0) {
        std::memmove(p, p + 4, static_cast<size_t>(tail));
    }

    lift_field<uint8_t*>(self, 0x0C) = end - 4;

    ext_00413230(self);
    ext_00412CE0(self);
    return true;
}
} // namespace lift_00413350

// [0x004133F0] sub_004133F0 (132 bytes)
namespace lift_004133F0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(); // getGlobal_00B40D08
// Known callee 0x00594620: sub_00594620 (Member forwarding thunk: loads subobject pointer at +0x26C and tail-calls sub_0047A4A0.)
// Actual ABI at call site: this in ecx, one stack argument (string pointer), returns pointer in eax.
extern uint8_t* ext_00594620(void* self, void* str); // forwardMember_0x26C
// Known callee 0x004132D0: SetFlagAndRunVectorSummaries (thiscall, uint8 flag on stack).
void __thiscall ext_004132D0(void* self, uint8_t flag);
extern int mem_00924300;  // IAT slot: MFC80!ord_876 (thiscall, returns const char*)
extern int mem_00924FE4;  // IAT slot: MSVCP80 basic_string(const char*) ctor
extern int mem_00924FF4;  // IAT slot: MSVCP80 basic_string dtor

namespace {

// Read an IAT slot's stored function pointer.
inline void* iat_target(const int& slot) {
    return *reinterpret_cast<void* const*>(&slot);
}

using OrdFn = const char* (__thiscall*)(void* self);
using StrCtorFn = void (__thiscall*)(void* self, const char* s);
using StrDtorFn = void (__thiscall*)(void* self);

}  // namespace

// @name SubobjectNameLookupSetFlag
// @class MultiTrackView::TriggeredEventView
// @summary Builds a temporary std::string from the string at this+0x18, looks up a subobject via sub_00594620 keyed by the global from sub_00594000; when found, calls fn_004132D0 with flag = (subobject+0x4E6 byte == 0).
// @field Unknown +0x18 uint8_t field_0x18
void fn_004133F0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Key from global lookup (original: edi = eax, passed as ecx to sub_00594620).
    const uint32_t key = static_cast<uint32_t>(ext_00594000());

    // Temporary MSVC80 std::string (sizeof 0x18) built from ord_876(this + 0x18).
    alignas(8) uint8_t str[0x18];
    const char* text = reinterpret_cast<OrdFn>(iat_target(mem_00924300))(base + 0x18);
    reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4))(str, text);

    uint8_t* result = ext_00594620(
        reinterpret_cast<void*>(static_cast<uintptr_t>(key)), str);

    if (result != nullptr) {
        const uint8_t flag = (lift_field<uint8_t>(result, 0x4E6) == 0) ? 1 : 0;
        ext_004132D0(self, flag);
    }

    reinterpret_cast<StrDtorFn>(iat_target(mem_00924FF4))(str);
}
} // namespace lift_004133F0

// [0x00415E30] sub_00415E30 (156 bytes)
namespace lift_00415E30 {
// Clamp/convert helper: takes a float (passed on the x87 stack in the original) and returns an int.
extern int ext_006A6DE0(float v);

// @name ScaleRgbBytesClamped
// @summary Scales the low three bytes of a packed value (R=bits 0-7, G=8-15, B=16-23) by max(scale, 1.0), saturating each channel to 0..255 via ext_006A6DE0.
uint32_t fn_00415E30(uint32_t packed, float scale_in)
{
    // Scale is clamped to at least 1.0 (NaN also yields 1.0).
    const float scale = (scale_in > 1.0f) ? scale_in : 1.0f;

    const auto channel = [scale](uint32_t c) -> uint32_t {
        const int r = ext_006A6DE0(static_cast<float>(static_cast<int>(c)) * scale);
        return (r < 0xff) ? static_cast<uint32_t>(static_cast<uint8_t>(r)) : 0xffu;
    };

    // Call order matches the original: low, high, then middle channel.
    const uint32_t r = channel(packed & 0xffu);
    const uint32_t b = channel((packed >> 16) & 0xffu);
    const uint32_t g = channel((packed >> 8) & 0xffu);

    return (b << 16) | (g << 8) | r;
}
} // namespace lift_00415E30

// [0x0041C8E0] sub_0041C8E0 (157 bytes)
namespace lift_0041C8E0 {
// Callees / globals referenced by the original asm.
// ext_006A5C5C: IAT jump thunk forwarding to MFC80!ord_764 (cdecl, one pointer arg; frees memory).
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// mem_00925134: IAT slot holding MSVCR80!_invalid_parameter_noinfo.
extern void* mem_00925134; // "P{b"

namespace {

// The original code runs on 32-bit guest addresses; keep them as uint32_t values.
inline void* guest_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

inline void invalid_parameter() {
    reinterpret_cast<void (*)()>(mem_00925134)();
}

}  // namespace

// @name GuiControllerMFC::DestroyItemList
// @class GuiControllerMFC
// @summary Sets the vtable, deletes every non-null object in the list at self+0x4 (vtable slot 0 with flag 1), then frees the list's buffer and the list header.
// @field GuiControllerMFC +0x00 uint32_t field_0x00
// @field GuiControllerMFC +0x04 uint32_t field_0x04
void fn_0041C8E0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0092DB90u;

    // S = list header at self->+0x4; S+0x4 = begin, S+0x8 = end, S+0xC = capacity.
    const uint32_t list_addr = lift_field<uint32_t>(self, 0x04);
    void* list = guest_ptr(list_addr);

    // Pre-loop bounds check: begin <= end.
    uint32_t it = lift_field<uint32_t>(list, 0x04);
    if (it > lift_field<uint32_t>(list, 0x08)) {
        invalid_parameter();
    }

    for (;;) {
        // Loop head: begin <= end must still hold.
        if (lift_field<uint32_t>(list, 0x04) > lift_field<uint32_t>(list, 0x08)) {
            invalid_parameter();
        }
        const uint32_t end = lift_field<uint32_t>(list, 0x08);
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint32_t>(list, 0x08)) {
            invalid_parameter();
        }

        // Delete the object pointed to by this slot, if any: obj->vtable[0](1).
        const uint32_t obj_addr = lift_field<uint32_t>(guest_ptr(it), 0);
        if (obj_addr != 0) {
            void* obj = guest_ptr(obj_addr);
            const uint32_t vtable = lift_field<uint32_t>(obj, 0);
            const uint32_t slot0 = lift_field<uint32_t>(guest_ptr(vtable), 0);
            using DeletingDtorFn = void(__thiscall*)(void*, int);
            reinterpret_cast<DeletingDtorFn>(guest_ptr(slot0))(obj, 1);
        }

        if (it >= lift_field<uint32_t>(list, 0x08)) {
            invalid_parameter();
        }
        it += 4;
    }

    // Free the buffer (if any), zero the header, then free the header.
    if (list_addr != 0) {
        const uint32_t buffer = lift_field<uint32_t>(list, 0x04);
        if (buffer != 0) {
            ext_006A5C5C(guest_ptr(buffer));
        }
        lift_field<uint32_t>(list, 0x04) = 0;
        lift_field<uint32_t>(list, 0x08) = 0;
        lift_field<uint32_t>(list, 0x0C) = 0;
        ext_006A5C5C(list);
    }
}
} // namespace lift_0041C8E0

// [0x0041CDA0] sub_0041CDA0 (60 bytes)
namespace lift_0041CDA0 {
// 28-byte MSVC std::string (x86) passed by value on the stack.
struct StdString28 {
    unsigned char bytes[28];
};

extern void ext_0066AC90(void* dst, StdString28 value); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
extern int mem_00925354;  // IAT: std::type_info::_name_internal_method
extern int mem_00924FE4;  // IAT: std::basic_string<char>::basic_string(const char*)
extern int mem_00A2E2F8;  // global std::type_info object
extern int mem_00B5CE94;  // __type_info_node pointer constant
extern int mem_00924FD0;
extern int mem_00924FF4;

// @name ExprParser::GetTypeNameInto
// @summary Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.
void* fn_0041CDA0(void* dst) {
    using NameInternalMethodFn = const char* (__thiscall*)(void* self, const void* node);
    using StringCtorFn = void (__thiscall*)(void* self, const char* s);

    // Metadata-only refs (not accessed by this function's asm).
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;

    auto name_internal = *reinterpret_cast<NameInternalMethodFn*>(&mem_00925354);
    const char* name = name_internal(reinterpret_cast<void*>(&mem_00A2E2F8),
                                     reinterpret_cast<const void*>(&mem_00B5CE94));

    StdString28 str{};
    auto string_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    string_ctor(static_cast<void*>(&str), name);

    ext_0066AC90(dst, str);
    return dst;
}
} // namespace lift_0041CDA0

// [0x0041E4C0] sub_0041E4C0 (128 bytes)
namespace lift_0041E4C0 {
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0041CDA0(void* dst); // ExprParser::GetTypeNameInto
// Callee 0x0040ECB0 (166 bytes, unnamed): thiscall on global 0xB5962C with one stack argument.
extern void ext_0040ECB0(void* self, void* arg); // PushBackString_0040ECB0
extern int mem_0092DF84;
extern int mem_00B5962C;
// IAT slot for MSVCP80 ~basic_string; the destructor is implicit below (metadata reference only).
extern int mem_00924FF4;

// @name ClassFactory<CompoundSensor>::ctor
// @class ClassFactory<CompoundSensor>
// @summary Installs the factory vtable, zeroes its state fields, then writes the type name of the global type object to the stream at 0xB5962C; returns this.
// @field ClassFactory<CompoundSensor> +0x00 uint32_t vptr
// @field ClassFactory<CompoundSensor> +0x08 uint32_t field_0x08
// @field ClassFactory<CompoundSensor> +0x0c uint32_t field_0x0c
// @field ClassFactory<CompoundSensor> +0x10 uint32_t field_0x10
// @field ClassFactory<CompoundSensor> +0x18 uint32_t field_0x18
// @field ClassFactory<CompoundSensor> +0x1c uint32_t field_0x1c
// @field ClassFactory<CompoundSensor> +0x20 uint32_t field_0x20
void* fn_0041E4C0(void* self) {
    // Vtable pointer: the original stores the immediate VA of the vtable (mem_0092DF84).
    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092DF84));
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1c) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    // Temporary std::string filled by GetTypeNameInto; destroyed automatically at scope exit.
    std::string name;
    void* text = ext_0041CDA0(&name);
    ext_0040ECB0(&mem_00B5962C, text);
    (void)&mem_00924FF4;

    return self;
}
} // namespace lift_0041E4C0

// [0x00412690] sub_00412690 (131 bytes)
namespace lift_00412690 {
// sub_004115D0: thiscall (this in ecx), 4 stack args, callee-cleaned.
extern void ext_004115D0(void* self, uint32_t* arg1_ref, uint32_t self_value, uint32_t end, uint32_t arg1); // Vector::InsertCountAndGetIterator_004115D0
// sub_00596300: cdecl, 6 stack args (caller cleans up with add esp, 0x18).
extern void ext_00596300(uint32_t end, uint32_t one, uint32_t arg1_a, uint32_t self_value, uint32_t arg1_b, uint32_t zero_slot); // fillPairArray
// RDATA/IAT slot holding the MSVCR80!_invalid_parameter_noinfo function pointer.
extern int mem_00925134; // "P{b"

// @name Container_EmplaceOrGrow_00412690
// @summary Appends an 8-byte element when capacity allows (via sub_00596300, advancing end); otherwise calls sub_004115D0 to handle growth.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
void fn_00412690(void* self, uint32_t arg1) {
    const uint32_t self_value = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    const uint32_t begin = lift_field<uint32_t>(self, 0x04);
    const uint32_t end = lift_field<uint32_t>(self, 0x08);
    const uint32_t cap = lift_field<uint32_t>(self, 0x0C);

    // Fast path: begin != 0 and (end - begin) / 8 < (cap - begin) / 8 (arithmetic shifts).
    if (begin != 0) {
        const uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 3);
        const uint32_t capacity = static_cast<uint32_t>(static_cast<int32_t>(cap - begin) >> 3);
        if (count < capacity) {
            // Original stores 0 into the low byte of a stack slot and reloads it as a dword.
            uint32_t zero_slot = 0;
            ext_00596300(end, 1, arg1, self_value, arg1, zero_slot);
            lift_field<uint32_t>(self, 0x08) = end + 8;
            return;
        }
    }

    // Slow path: if begin > end the original calls the invalid-parameter handler.
    if (begin > end) {
        using invalid_param_fn = void (*)();
        (*reinterpret_cast<invalid_param_fn*>(&mem_00925134))();
    }
    ext_004115D0(self, &arg1, self_value, end, arg1);
}
} // namespace lift_00412690

// [0x0041E540] sub_0041E540 (90 bytes)
namespace lift_0041E540 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).
// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00ACC568;
// Static object (global) whose address is returned; also the `this` passed to ext_004C94E0.
extern DWORD mem_00ACC544;

// __thiscall: ECX = &mem_00AE3D94, no stack arguments.
extern void __thiscall ext_0041E4C0(void* self); // ClassFactory<CompoundSensor>::ctor
// __cdecl: one stack argument (0x00918AE0), caller pops.
extern void ext_006A6C87(DWORD arg);

void* fn_0041E540() {
    // Local SEH registration record: [0] = previous frame, [1] = handler (0x0088BD3E), [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8776DEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00ACC568 & 1u) == 0) {
        mem_00ACC568 |= 1u;
        frame[2] = 0;
        ext_0041E4C0(&mem_00ACC544);
        ext_006A6C87(0x914BD0u);
    }

    mem_fs_0 = frame[0];
    return &mem_00ACC544;
}
} // namespace lift_0041E540

// [0x0041E0D0] sub_0041E0D0 (131 bytes)
namespace lift_0041E0D0 {
extern void ext_00475710(void* self, const uint8_t* const* item_ref, uint8_t* end, const uint8_t* item); // Vector::InsertAndGetIterator_00475710
// Known callee 0x00503B20: uninitialized_fill_n_string_pair (Uninitialized-fills N 32-byte (std::string + u32) elements, destroying constructed elements on exception)
extern void ext_00503B20(uint8_t* dst, uint32_t count, const uint8_t* src); // uninitialized_fill_n_string_pair
extern int mem_00925134; // "P{b"

// @name std::vector<32-byte element>::push_back_slow_or_fill
// @class vector32
// @summary Appends one 32-byte element to a vector-like container; fills in place when capacity allows, otherwise defers to ext_00475710 (reallocating insert).
// @field vector32 +0x04 uint8_t* begin
// @field vector32 +0x08 uint8_t* end
// @field vector32 +0x0C uint8_t* end_of_storage
void fn_0041E0D0(void* self, const uint8_t* item) {
    uint8_t*& begin = lift_field<uint8_t*>(self, 0x4);
    uint8_t*& end = lift_field<uint8_t*>(self, 0x8);
    uint8_t* cap = lift_field<uint8_t*>(self, 0xC);

    // Size and capacity are in 32-byte elements; an empty (null-begin) container takes the slow path.
    uint32_t size = 0;
    if (begin != nullptr) {
        size = static_cast<uint32_t>((end - begin) >> 5);
    }

    if (begin != nullptr) {
        uint32_t capacity = static_cast<uint32_t>((cap - begin) >> 5);
        if (size < capacity) {
            // Room available: construct the new element in place at end, then bump end by one element.
            ext_00503B20(end, 1, item);
            end += 0x20;
            return;
        }
    }

    // Slow path (no room / null begin): sanity check begin <= end, then hand off to the reallocating helper.
    if (begin > end) {
        // Original calls the MSVCR80 _invalid_parameter_noinfo import here (boilerplate CRT handler); omitted, only referenced.
        (void)&mem_00925134;
    }
    ext_00475710(self, &item, end, item);
}
} // namespace lift_0041E0D0

// [0x004151D0] sub_004151D0 (126 bytes)
namespace lift_004151D0 {
// Known callee 0x00414E60: TreeIterator::releaseChildrenUntil (thiscall: ecx = this, then four stack words).
extern void ext_00414E60(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // TreeIterator::releaseChildrenUntil
// Callee 0x005DF840 (thiscall: ecx = this, then five stack words; a0 is an out-slot pointer).
extern void ext_005DF840(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764, cdecl, one arg).
extern void ext_006A5C5C(uint32_t p); // thunk_MFC80_ord_764
// SEH scope table referenced only by the frame prologue/epilogue (boilerplate).
extern int mem_00872E38;

// @name ReleaseOwnedNode_004151D0
// @summary Thiscall: reads the owned pointer at +0x04, walks it via ext_00414E60 and ext_005DF840 (re-reading the pointer and its first dword before each), releases the pointer via ext_006A5C5C, then zeroes +0x04 and +0x08.
// @field Unknown +0x04 uint32_t ownedPtr
// @field Unknown +0x08 uint32_t field_0x08
void fn_004151D0(void* self) {
    (void)&mem_00872E38;

    // First pass: ext_00414E60(this, this, *owned, this, owned)
    uint32_t p1 = lift_field<uint32_t>(self, 0x04);
    uint32_t v1 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(p1));
    uint32_t self32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_00414E60(self32, self32, v1, self32, p1);

    // Second pass: ext_005DF840(this, &out, this, *owned, this, owned)
    uint32_t p2 = lift_field<uint32_t>(self, 0x04);
    uint32_t v2 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(p2));
    uint32_t out = 0;
    ext_005DF840(self32, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&out)),
                 self32, v2, self32, p2);

    // Release the owned pointer, then clear the fields.
    ext_006A5C5C(lift_field<uint32_t>(self, 0x04));
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
}
} // namespace lift_004151D0

// [0x00415250] sub_00415250 (126 bytes)
namespace lift_00415250 {
// @name ReleaseOwnedNode
// @summary Auto-lifted identical-shape clone of 0x004151D0 (ReleaseOwnedNode_004151D0).
// Known callee 0x00414E60: TreeIterator::releaseChildrenUntil (thiscall: ecx = this, then four stack words).
extern void ext_00414E00(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // TreeRange::releaseChainUntil_00414E00
// Callee 0x005DF840 (thiscall: ecx = this, then five stack words; a0 is an out-slot pointer).
extern void ext_005AEC70(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764, cdecl, one arg).
extern void ext_006A5C5C(uint32_t p); // thunk_MFC80_ord_764
// SEH scope table referenced only by the frame prologue/epilogue (boilerplate).
extern int mem_00875928;

// @field Unknown +0x04 uint32_t ownedPtr
// @field Unknown +0x08 uint32_t field_0x08
void fn_00415250(void* self) {
    (void)&mem_00875928;

    // First pass: ext_00414E60(this, this, *owned, this, owned)
    uint32_t p1 = lift_field<uint32_t>(self, 0x04);
    uint32_t v1 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(p1));
    uint32_t self32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_00414E00(self32, self32, v1, self32, p1);

    // Second pass: ext_005DF840(this, &out, this, *owned, this, owned)
    uint32_t p2 = lift_field<uint32_t>(self, 0x04);
    uint32_t v2 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(p2));
    uint32_t out = 0;
    ext_005AEC70(self32, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&out)),
                 self32, v2, self32, p2);

    // Release the owned pointer, then clear the fields.
    ext_006A5C5C(lift_field<uint32_t>(self, 0x04));
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
}
} // namespace lift_00415250

// [0x0041ACE0] sub_0041ACE0 (126 bytes)
namespace lift_0041ACE0 {
// @name Container::ReleaseOwnedNode
// @summary Auto-lifted identical-shape clone of 0x004151D0 (ReleaseOwnedNode_004151D0).
// Known callee 0x00414E60: TreeIterator::releaseChildrenUntil (thiscall: ecx = this, then four stack words).
extern void ext_0041A200(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // TreeIterator_EraseRange
// Callee 0x005DF840 (thiscall: ecx = this, then five stack words; a0 is an out-slot pointer).
extern void ext_005DF840(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764, cdecl, one arg).
extern void ext_006A5C5C(uint32_t p); // thunk_MFC80_ord_764
// SEH scope table referenced only by the frame prologue/epilogue (boilerplate).
extern int mem_00872E38;

// @class Container
// @field Unknown +0x04 uint32_t ownedPtr
// @field Unknown +0x08 uint32_t field_0x08
void fn_0041ACE0(void* self) {
    (void)&mem_00872E38;

    // First pass: ext_00414E60(this, this, *owned, this, owned)
    uint32_t p1 = lift_field<uint32_t>(self, 0x04);
    uint32_t v1 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(p1));
    uint32_t self32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_0041A200(self32, self32, v1, self32, p1);

    // Second pass: ext_005DF840(this, &out, this, *owned, this, owned)
    uint32_t p2 = lift_field<uint32_t>(self, 0x04);
    uint32_t v2 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(p2));
    uint32_t out = 0;
    ext_005DF840(self32, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&out)),
                 self32, v2, self32, p2);

    // Release the owned pointer, then clear the fields.
    ext_006A5C5C(lift_field<uint32_t>(self, 0x04));
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
}
} // namespace lift_0041ACE0

// [0x0041DFC0]
namespace lift_0041DFC0 {
// @name SortedVector::insertUnique
// @class SortedVector
// @summary Inserts a uint32_t into a sorted vector if not already present, returning true if inserted
// @field SortedVector +0x04 uint32_t* begin
// @field SortedVector +0x08 uint32_t* end


    extern uint32_t (*mem_00925134)(void); // "P{b"
    uint32_t __cdecl ext_00477A30(uint32_t begin, uint32_t end, const uint32_t* val, uint32_t hint, uint32_t zero);
    void __thiscall ext_004115D0(void* self, uint32_t* out_iter, void* container, uint32_t pos, const uint32_t* val);

bool __thiscall fn_0041DFC0(void* self, const uint32_t* val) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t local_flag = 0;
    uint32_t local_out = 0;

    uint32_t end = lift_field<uint32_t>(s, 0x08);
    if (lift_field<uint32_t>(s, 0x04) > end) {
        mem_00925134();
    }

    uint32_t begin = lift_field<uint32_t>(s, 0x04);
    if (begin > lift_field<uint32_t>(s, 0x08)) {
        mem_00925134();
    }

    uint32_t pos = ext_00477A30(begin, end, val, static_cast<uint32_t>(local_flag), 0);

    end = lift_field<uint32_t>(s, 0x08);
    if (lift_field<uint32_t>(s, 0x04) > end) {
        mem_00925134();
    }

    if (s == nullptr) {
        mem_00925134();
    }

    if (pos != end) {
        if (s == nullptr) {
            mem_00925134();
        }
        if (pos >= lift_field<uint32_t>(s, 0x08)) {
            mem_00925134();
        }
        if (*val >= *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(pos))) {
            return false;
        }
    }

    ext_004115D0(s, &local_out, s, pos, val);
    return true;
}
} // namespace lift_0041DFC0

// [0x00416FB0] sub_00416FB0 (158 bytes)
namespace lift_00416FB0 {
// Known callee 0x00404F00: formatIntToString (Formats an integer into a stack buffer via _snprintf and constructs a std::string.)
extern void* ext_00404F00(void* out_str, int32_t value); // formatIntToString
// Known callee 0x00416C30: readIntFromAccessor (Fetches a string through thunk_MFC80_ord_3761 into a temporary string object and returns atoi() of it.)
extern int ext_00416C30(void* obj); // readIntFromAccessor
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(void* self, const char* s); // thunk_MFC80_ord_6067
// IAT slots (MSVCP80): basic_string::c_str and basic_string::~basic_string (thiscall)
extern void* mem_00924FF0;
extern void* mem_00924FF4;

// @name readIntAndStoreOrRefreshString
// @summary Reads an int via readIntFromAccessor on the field at +0x8C; if positive, stores it at inner+0x168 (inner = this+0x88). Otherwise formats the stored int at inner+0x168 into a std::string and assigns its c_str() to the field at +0x8C.
// @field Unknown +0x88 void* field_0x88
// @field Unknown +0x8C void* field_0x8C
void fn_00416FB0(void* self) {
    uint8_t* const self_bytes = static_cast<uint8_t*>(self);
    void* const str_field = self_bytes + 0x8C;

    const int32_t result = ext_00416C30(str_field);
    void* const inner = lift_field<void*>(self, 0x88);

    if (result > 0) {
        lift_field<int32_t>(inner, 0x168) = result;
        return;
    }

    const int32_t value = lift_field<int32_t>(inner, 0x168);

    alignas(8) unsigned char tmp[0x1C];
    void* const str = ext_00404F00(tmp, value);

    using CStrFn = const char* (__thiscall*)(void*);
    using DtorFn = void (__thiscall*)(void*);

    const char* const cstr = reinterpret_cast<CStrFn>(mem_00924FF0)(str);
    ext_006A5F50(str_field, cstr);
    reinterpret_cast<DtorFn>(mem_00924FF4)(tmp);
}
} // namespace lift_00416FB0

// [0x00417050] sub_00417050 (158 bytes)
namespace lift_00417050 {
// @name readIntAndStoreOrRefreshString
// @summary Auto-lifted identical-shape clone of 0x00416FB0 (Unknown::readIntAndStoreOrRefreshString).
// Known callee 0x00404F00: formatIntToString (Formats an integer into a stack buffer via _snprintf and constructs a std::string.)
extern void* ext_00404F00(void* out_str, int32_t value); // formatIntToString
// Known callee 0x00416C30: readIntFromAccessor (Fetches a string through thunk_MFC80_ord_3761 into a temporary string object and returns atoi() of it.)
extern int ext_00416C30(void* obj); // readIntFromAccessor
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(void* self, const char* s); // thunk_MFC80_ord_6067
// IAT slots (MSVCP80): basic_string::c_str and basic_string::~basic_string (thiscall)
extern void* mem_00924FF0;
extern void* mem_00924FF4;

// @field Unknown +0x88 void* field_0x88
// @field Unknown +0x8C void* field_0x8C
void fn_00417050(void* self) {
    uint8_t* const self_bytes = static_cast<uint8_t*>(self);
    void* const str_field = self_bytes + 0xE0;

    const int32_t result = ext_00416C30(str_field);
    void* const inner = lift_field<void*>(self, 0x88);

    if (result > 0) {
        lift_field<int32_t>(inner, 0x16C) = result;
        return;
    }

    const int32_t value = lift_field<int32_t>(inner, 0x16C);

    alignas(8) unsigned char tmp[0x1C];
    void* const str = ext_00404F00(tmp, value);

    using CStrFn = const char* (__thiscall*)(void*);
    using DtorFn = void (__thiscall*)(void*);

    const char* const cstr = reinterpret_cast<CStrFn>(mem_00924FF0)(str);
    ext_006A5F50(str_field, cstr);
    reinterpret_cast<DtorFn>(mem_00924FF4)(tmp);
}
} // namespace lift_00417050

// [0x004170F0] sub_004170F0 (158 bytes)
namespace lift_004170F0 {
// @name readIntAndStoreOrRefreshString
// @summary Auto-lifted identical-shape clone of 0x00416FB0 (Unknown::readIntAndStoreOrRefreshString).
// Known callee 0x00404F00: formatIntToString (Formats an integer into a stack buffer via _snprintf and constructs a std::string.)
extern void* ext_00404F00(void* out_str, int32_t value); // formatIntToString
// Known callee 0x00416C30: readIntFromAccessor (Fetches a string through thunk_MFC80_ord_3761 into a temporary string object and returns atoi() of it.)
extern int ext_00416C30(void* obj); // readIntFromAccessor
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(void* self, const char* s); // thunk_MFC80_ord_6067
// IAT slots (MSVCP80): basic_string::c_str and basic_string::~basic_string (thiscall)
extern void* mem_00924FF0;
extern void* mem_00924FF4;

// @field Unknown +0x88 void* field_0x88
// @field Unknown +0x8C void* field_0x8C
void fn_004170F0(void* self) {
    uint8_t* const self_bytes = static_cast<uint8_t*>(self);
    void* const str_field = self_bytes + 0x188;

    const int32_t result = ext_00416C30(str_field);
    void* const inner = lift_field<void*>(self, 0x88);

    if (result > 0) {
        lift_field<int32_t>(inner, 0x170) = result;
        return;
    }

    const int32_t value = lift_field<int32_t>(inner, 0x170);

    alignas(8) unsigned char tmp[0x1C];
    void* const str = ext_00404F00(tmp, value);

    using CStrFn = const char* (__thiscall*)(void*);
    using DtorFn = void (__thiscall*)(void*);

    const char* const cstr = reinterpret_cast<CStrFn>(mem_00924FF0)(str);
    ext_006A5F50(str_field, cstr);
    reinterpret_cast<DtorFn>(mem_00924FF4)(tmp);
}
} // namespace lift_004170F0

// [0x004115D0] sub_004115D0 (141 bytes)
namespace lift_004115D0 {
// Callee 0x00411280 (sub_00411280): thiscall-style insert helper, args (a2, a3, 1, a4).
extern void ext_00411280(void* self, void* a2, uint8_t* a3, uint32_t one, uint32_t a4); // VectorU64::_Insert_n
// IAT slot for MSVCR80!_invalid_parameter_noinfo (value at 0x00925134).
extern int mem_00925134; // "P{b"

// @name Vector::InsertCountAndGetIterator_004115D0
// @class Vector
// @summary Validates the vector range, calls ext_00411280 to insert at a3, advances begin by the computed element count, then writes {container, iterator} to out.
// @field Vector +0x04 uint8_t* begin
// @field Vector +0x08 uint8_t* end

namespace {

struct VecHeader {
    void*    field_0x00;
    uint8_t* begin;   // +0x04
    uint8_t* end;     // +0x08
};

struct IterResult {
    void*    container;  // written from self
    uint8_t* pos;        // +0x04 in out struct
};

[[noreturn]] void invalid_parameter_noinfo() {
    (void)&mem_00925134;  // original: call dword ptr [0x925134]
    std::abort();
}

} // namespace

void fn_004115D0(void* self, IterResult* out, void* a2, uint8_t* a3, uint32_t a4) {
    auto* vec = static_cast<VecHeader*>(self);

    uint8_t* begin = vec->begin;
    ptrdiff_t index = 0;
    if (begin != nullptr && ((vec->end - begin) >> 3) != 0) {
        if (begin > vec->end) {
            invalid_parameter_noinfo();
        }
        if (a2 == nullptr || a2 != self) {
            invalid_parameter_noinfo();
        }
        index = (a3 - begin) >> 3;
    }

    ext_00411280(self, a2, a3, 1, a4);

    begin = vec->begin;
    if (begin > vec->end) {
        invalid_parameter_noinfo();
    }

    uint8_t* newpos = begin + (index << 3);
    if (newpos > vec->end || newpos < vec->begin) {
        invalid_parameter_noinfo();
    }

    out->pos = newpos;
    out->container = self;
}
} // namespace lift_004115D0

// [0x0041E160] sub_0041E160 (161 bytes)
namespace lift_0041E160 {
// Known callee 0x0041D980: GetStaticObject_0041D980 (cdecl, no args, returns object address)
extern void* ext_0041D980(); // GetStaticObject_0041D980
// Known callee 0x0041DFC0: SortedVector::insertUnique (__thiscall(self, const uint32_t* val) -> bool)
extern bool __thiscall ext_0041DFC0(void* self, const uint32_t* val); // SortedVector::insertUnique
// Known callee 0x00664C30: auto-lifted clone of forwardMakeBoolString (cdecl(out_str, flag) -> void*)
extern void* ext_00664C30(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x004142E0: __thiscall(this, a, b), two stack args (order: arg1 = D980 result, arg2 = 664C30 result)
extern void __thiscall ext_004142E0(void* self, void* a, void* b); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x006A6DD2: MSVCR80!_CxxThrowException thunk (object, throw info)
extern void ext_006A6DD2(void* exc_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

// Throw-info descriptor for the exception raised below (asm: push 0x9d1278).
#define LIFT_EXC_THROW_INFO_0041E160 reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u))

// @name SortedVector::insertUniqueOrThrow
// @class SortedVector
// @summary Inserts *a into the sorted vector if absent (returns true); otherwise returns false, or when flag is set builds a message from *a and throws.
bool __thiscall fn_0041E160(void* self, const uint32_t* a, const uint32_t* b, uint8_t flag) {
    // Local copy of *a used as the insertion key.
    uint32_t key = *a;
    if (ext_0041DFC0(self, &key)) {
        return true;
    }

    // Original asm reads *b unconditionally and stores it in a stack slot; the value is not otherwise used.
    (void)*b;

    if (flag == 0) {
        return false;
    }

    // Error path: format a message from *a, then throw.
    uint8_t str_buf[0x1C] = {};
    uint8_t exc_obj[0x20] = {};

    void* formatted = ext_00664C30(str_buf, *a);
    void* singleton = ext_0041D980();
    ext_004142E0(exc_obj + 4, singleton, formatted);
    ext_006A6DD2(exc_obj, LIFT_EXC_THROW_INFO_0041E160);
    return false;
}
} // namespace lift_0041E160

// [0x0041A5A0] sub_0041A5A0 (172 bytes)
namespace lift_0041A5A0 {
// Known callee 0x0041A530: Unknown::lowerBoundValue_0041A530 (thiscall, key -> 32-bit value at node+0x10, 0 if none).
extern uint32_t ext_0041A530(void* self, uint32_t key); // lowerBoundValue_0041A530
// Known callee 0x00414410: exception-object ctor (this=exc, msg string, &key).
extern void ext_00414410(void* self, void* msg, const uint32_t* key); // VMCSModes::DefaultImplementation::ConstructFormattedExceptionMessage
// Known callee 0x0045E770: sub_0045E770 (Auto-lifted clone of 0x00493270 _Tree::insertUniqueAtHint; this, out, pair*).
extern void ext_0045E770(void* self, void* out, void* pair); // _Tree::insertUniqueAtHint
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException).
extern void ext_006A6DD2(void* exc, const void* info); // thunk_MSVCR80__CxxThrowException
// Metadata-only thunks (listed in CALLEES, absent from the asm bytes).
// .data slot holding the guest address of the throw message literal (0x0092D4EC).
extern int mem_00A2EDD4;
// IAT slot for MSVCP80 basic_string(const char*) ctor.
extern int mem_00924FE4;

using StringCtorFn = void (*)(void* self, const char* s);

// @name insertUniqueOrThrow_0041A5A0
// @summary Throws if the tree already has a nonzero value for key; otherwise inserts the (key,value) pair via insertUniqueAtHint and returns value.
uint32_t __thiscall fn_0041A5A0(void* self, uint32_t key, uint32_t value) {
    if (ext_0041A530(self, key) != 0) {
        // Duplicate key: build the message std::string and throw (noreturn in the original).
        alignas(8) uint8_t msg[0x1C];
        alignas(8) uint8_t exc[0x18];
        const char* text = reinterpret_cast<const char*>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A2EDD4)));
        StringCtorFn str_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
        str_ctor(msg, text);
        ext_00414410(exc, msg, &key);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u)));
    }

    // Insert path: out slot (written by callee) and the {key,value} pair on the stack.
    uint32_t out = 0;
    uint32_t pair[2] = {key, value};
    ext_0045E770(self, &out, pair);
    // Original returns the value argument (eax = edi).
    // Metadata-only callees (not called in the asm bytes): address-take only, no call emitted.
    return value;
}
} // namespace lift_0041A5A0

// [0x0041A650] sub_0041A650 (172 bytes)
namespace lift_0041A650 {
// @name insertUniqueOrThrow
// @summary Auto-lifted identical-shape clone of 0x0041A5A0 (Unknown::insertUniqueOrThrow_0041A5A0).
// Known callee 0x0041A530: Unknown::lowerBoundValue_0041A530 (thiscall, key -> 32-bit value at node+0x10, 0 if none).
extern uint32_t ext_0041A530(void* self, uint32_t key); // lowerBoundValue_0041A530
// Known callee 0x00414410: exception-object ctor (this=exc, msg string, &key).
extern void ext_00414410(void* self, void* msg, const uint32_t* key); // VMCSModes::DefaultImplementation::ConstructFormattedExceptionMessage
// Known callee 0x0045E770: sub_0045E770 (Auto-lifted clone of 0x00493270 _Tree::insertUniqueAtHint; this, out, pair*).
extern void ext_0045E770(void* self, void* out, void* pair); // _Tree::insertUniqueAtHint
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException).
extern void ext_006A6DD2(void* exc, const void* info); // thunk_MSVCR80__CxxThrowException
// Metadata-only thunks (listed in CALLEES, absent from the asm bytes).
// .data slot holding the guest address of the throw message literal (0x0092D4EC).
extern int mem_00A2EDD8;
// IAT slot for MSVCP80 basic_string(const char*) ctor.
extern int mem_00924FE4;

using StringCtorFn = void (*)(void* self, const char* s);

uint32_t __thiscall fn_0041A650(void* self, uint32_t key, uint32_t value) {
    if (ext_0041A530(self, key) != 0) {
        // Duplicate key: build the message std::string and throw (noreturn in the original).
        alignas(8) uint8_t msg[0x1C];
        alignas(8) uint8_t exc[0x18];
        const char* text = reinterpret_cast<const char*>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A2EDD8)));
        StringCtorFn str_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
        str_ctor(msg, text);
        ext_00414410(exc, msg, &key);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u)));
    }

    // Insert path: out slot (written by callee) and the {key,value} pair on the stack.
    uint32_t out = 0;
    uint32_t pair[2] = {key, value};
    ext_0045E770(self, &out, pair);
    // Original returns the value argument (eax = edi).
    // Metadata-only callees (not called in the asm bytes): address-take only, no call emitted.
    return value;
}
} // namespace lift_0041A650

// [0x0041FDA0] sub_0041FDA0 (223 bytes)
namespace lift_0041FDA0 {
// Known callee 0x006A5EDE: thunk_MFC80_ord_1084 (IAT jump thunk forwarding to MFC80!ord_1084.)
extern void* __stdcall ext_006A5EDE(uint32_t* out); // thunk_MFC80_ord_1084
// Known callee 0x006A63D0: thunk_MFC80_ord_6752 (IAT jump thunk forwarding to MFC80!ord_6752.)
extern uint32_t __stdcall ext_006A63D0(uint32_t arg); // thunk_MFC80_ord_6752
// Known callee 0x0041FD70: sub_0041FD70 (Auto-lifted identical-shape clone of 0x006A7FF0 (Unknown::GetOrResolveProcAddress).)
extern void ext_0041FD70(void* self, void** out); // HotkeyDialog::GetOrResolveProcAddress
// Known callee 0x006A60EE: thunk_MFC80_ord_1185 (IAT jump thunk forwarding to MFC80!ord_1185.)
extern void __stdcall ext_006A60EE(void); // thunk_MFC80_ord_1185
// Known callee 0x006A63CA: thunk_MFC80_ord_6754 (IAT jump thunk forwarding to MFC80!ord_6754.)
extern void __stdcall ext_006A63CA(uint32_t handle, uint32_t flags); // thunk_MFC80_ord_6754
// Win32 IAT slots (KERNEL32!GetLastError / KERNEL32!SetLastError), read as function pointers.
extern uintptr_t mem_00924204;
extern uintptr_t mem_0092420C;

typedef int32_t (__stdcall* PfnInvoke3)(uint32_t, uint32_t, uint32_t);

// @name HotkeyDialog::invokeResolvedProcWithLastError_0041FDA0
// @class HotkeyDialog
// @summary Resolves a proc via GetOrResolveProcAddress, calls the function pointer at this+0x2c with three stack args, and on -1 saves/restores GetLastError around a cleanup call.
// @field Unknown +0x2c PfnInvoke3 pfnInvoke3
int32_t fn_0041FDA0(void* self, uint32_t a0, uint32_t a1, uint32_t a2) {
    uint32_t handle = 0;       // [ebp-0x20]
    void* resolved = nullptr;  // [ebp-0x28]
    int32_t result = -1;       // [ebp-0x1c]

    // Acquire the object at the thread-state pointer and read its +0x9c word.
    void* state = ext_006A5EDE(&handle);
    uint32_t status = ext_006A63D0(lift_field<uint32_t>(state, 0x9c));  // [ebp-0x24]

    if (status == 0) {
        return -1;
    }

    ext_0041FD70(self, &resolved);

    PfnInvoke3 fn = lift_field<PfnInvoke3>(self, 0x2c);
    if (fn == nullptr) {
        ext_006A60EE();
    }

    result = fn(a0, a1, a2);

    // Cleanup path (0x41FE49): skipped entirely when status == 0 above.
    if (status != 2) {
        bool failed = (result == -1);
        uint32_t lastError = 0;
        if (failed) {
            lastError = static_cast<uint32_t>(
                reinterpret_cast<uint32_t(__stdcall*)()>(mem_00924204)());  // KERNEL32!GetLastError
        }
        ext_006A63CA(handle, 0);
        if (failed) {
            reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_0092420C)(lastError);  // KERNEL32!SetLastError
        }
    }

    return result;
}
} // namespace lift_0041FDA0

// [0x0041A700] sub_0041A700 (134 bytes)
namespace lift_0041A700 {
extern void __thiscall ext_0041A260(void* self, void* p, uint32_t n, uint32_t flag, uint32_t x); // VectorU8::_Insert_n
extern void* mem_00925134; // "P{b"

// @name RangeView::sliceInto
// @class RangeView
// @summary Validates the [begin,end) range, calls ext_0041A260 on it, then writes {this, newEnd} to *out.
// @field RangeView +0x04 uint32_t field_0x04
// @field RangeView +0x08 uint32_t field_0x08
static void invalid_parameter_noinfo() {
    (*reinterpret_cast<void(__cdecl**)()>(&mem_00925134))();
}

void __thiscall fn_0041A700(void* self, uint32_t* out, void* arg2, uint32_t arg3, uint32_t arg4) {
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    uint32_t ebx = 0;

    if (begin != 0 && end != begin) {
        if (begin > end) {
            invalid_parameter_noinfo();
        }
        if (arg2 == nullptr || arg2 != self) {
            invalid_parameter_noinfo();
        }
        ebx = arg3 - begin;
    }

    ext_0041A260(self, arg2, arg3, 1, arg4);

    begin = lift_field<uint32_t>(self, 0x04);
    if (begin > lift_field<uint32_t>(self, 0x08)) {
        invalid_parameter_noinfo();
    }

    uint32_t newEnd = begin + ebx;
    if (newEnd > lift_field<uint32_t>(self, 0x08)) {
        invalid_parameter_noinfo();
    }
    if (newEnd < begin) {
        invalid_parameter_noinfo();
    }

    lift_field<void*>(out, 0) = self;
    lift_field<uint32_t>(out, 4) = newEnd;
}
} // namespace lift_0041A700

// [0x0041A8B0]
namespace lift_0041A8B0 {
// @name ByteVector::push_back
// @class ByteVector
// @summary Appends one byte to the vector, falling back to the slow insert path when full.
// @field ByteVector +0x04 char* first
// @field ByteVector +0x08 char* last
// @field ByteVector +0x0C char* end

extern void ext_0041A700(void* self, void* out, void* a, char* pos, const char* val); // RangeView::sliceInto
extern void (*mem_00925134)(); // MSVCR80!_invalid_parameter_noinfo

void sub_0041A8B0(void* self, const char* val) {
    char** f = reinterpret_cast<char**>(self);
    char*& first = f[1];
    char*& last = f[2];
    char*& endp = f[3];
    unsigned size = first ? static_cast<unsigned>(last - first) : 0;
    if (first && size < static_cast<unsigned>(endp - first)) {
        *last = *val;
        last = last + 1;
        return;
    }
    char* pos = last;
    if (first > pos) mem_00925134();
    unsigned out[2];
    ext_0041A700(self, out, self, pos, val);
}
} // namespace lift_0041A8B0

// [0x0041A920] sub_0041A920 (106 bytes)
namespace lift_0041A920 {
// Known callee 0x0059A140: sub_0059A140 (Auto-lifted identical-shape clone of 0x0044CAF0 (vectorRangeInsertHelper_0044CAF0).)
extern void ext_0059A140(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value); // vectorRangeInsertHelper
extern void (*mem_00925134)(); // "P{b"

// @name push_back_0041A920
// @summary Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.
// @field Unknown +0x04 uint32_t field_0x04 (vector begin pointer)
// @field Unknown +0x08 uint32_t field_0x08 (vector end pointer)
// @field Unknown +0x0C uint32_t field_0x0C (vector capacity-end pointer)
void fn_0041A920(void* self, uint32_t valuePtr) {
    uint32_t begin = lift_field<uint32_t>(self, 0x4);
    uint32_t end = lift_field<uint32_t>(self, 0x8);
    uint32_t capEnd = lift_field<uint32_t>(self, 0xC);

    if (begin != 0) {
        int32_t size = static_cast<int32_t>(end - begin) >> 2;
        int32_t cap = static_cast<int32_t>(capEnd - begin) >> 2;
        if (size < cap) {
            // Fast path: room available; store element at end and bump end.
            uint32_t src = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(valuePtr));
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(end)) = src;
            lift_field<uint32_t>(self, 0x8) = end + 4;
            return;
        }
    }

    // Slow path: begin > end is an invalid state; report it, then delegate.
    if (begin > end) {
        mem_00925134();
    }

    uint32_t local[2] = {0, 0};
    ext_0059A140(self, local, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), end, valuePtr);
}
} // namespace lift_0041A920

// [0x0041A830]
namespace lift_0041A830 {
// @name getOrInsertEntry_0041A830
// @summary Looks up an entry in the tree at +0x18 by key, creating and inserting a new 8-byte object if absent, then forwards it to arg1.
// @field Unknown +0x18 void* field_0x18


extern uint32_t __thiscall ext_0041A530(void* self, uint32_t key); // lowerBoundValue_0041A530
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006A61AE(void* self, uint32_t arg); // thunk_MFC80_ord_326
extern uint32_t __thiscall ext_0041A650(void* self, uint32_t key, uint32_t value); // insertUniqueOrThrow
extern void __thiscall ext_006A61A8(void* self, uint32_t value); // thunk_MFC80_ord_5640

void __thiscall fn_0041A830(void* self, void* arg1, uint32_t key) {
    void* tree = static_cast<uint8_t*>(self) + 0x18;
    uint32_t val = ext_0041A530(tree, key);
    if (val == 0) {
        void* obj = ext_006A5C62(8);
        if (obj != nullptr) {
            obj = ext_006A61AE(obj, key);
        }
        val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
        ext_0041A650(tree, key, val);
    }
    ext_006A61A8(arg1, val);
}
} // namespace lift_0041A830

// [0x0041A790] sub_0041A790 (157 bytes)
namespace lift_0041A790 {
// Known callee 0x0041A530: Unknown::lowerBoundValue_0041A530 (thiscall, key -> 32-bit value at node+0x10, 0 if none).
extern uint32_t ext_0041A530(void* self, uint32_t key); // lowerBoundValue_0041A530
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; cdecl, one size arg, returns pointer in eax).
extern uint32_t ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6148: thunk_MFC80_ord_502 (IAT jump thunk forwarding to MFC80!ord_502; ecx = new object, 3 stack args, callee-cleaned, returns eax).
extern uint32_t ext_006A6148(void* self, uint32_t flag, uint32_t arg3, uint32_t arg2); // thunk_MFC80_ord_502
// Known callee 0x0041A5A0: Unknown::insertUniqueOrThrow_0041A5A0 (thiscall, key/value insert; throws on duplicate).
extern uint32_t ext_0041A5A0(void* self, uint32_t key, uint32_t value); // insertUniqueOrThrow_0041A5A0
// Known callee 0x006A610C: thunk_MFC80_ord_5641 (IAT jump thunk forwarding to MFC80!ord_5641; ecx = arg1, one stack arg, callee-cleaned).
extern void ext_006A610C(void* self, uint32_t value); // thunk_MFC80_ord_5641

static inline void* guest_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name getOrInsertValue_0041A790
// @summary Looks up a key derived from three args in the tree; if absent, allocates an 8-byte object, constructs it from the args, inserts it under the key, then notifies the arg1 owner with the resulting value.
void __thiscall fn_0041A790(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    // Key packs a3 into the top byte, OR-ed with a2 and a4 (as in the original shl/or sequence).
    const uint32_t key = (a3 << 24) | a2 | a4;

    uint32_t value = ext_0041A530(self, key);
    if (value == 0) {
        const uint32_t obj = ext_006A5C62(8);
        value = 0;
        if (obj != 0) {
            const uint32_t flag = (a4 != 0) ? 2u : 0u;
            value = ext_006A6148(guest_ptr(obj), flag, a3, a2);
        }
        ext_0041A5A0(self, key, value);
    }

    ext_006A610C(guest_ptr(a1), value);
}
} // namespace lift_0041A790

// [0x00417190] sub_00417190 (158 bytes)
namespace lift_00417190 {
// Known callee 0x00416C30: readIntFromAccessor (Fetches a string through thunk_MFC80_ord_3761 into a temporary string object and returns atoi() of it.)
extern int ext_00416C30(void* obj); // readIntFromAccessor
// Known callee 0x00404F00: formatIntToString (Formats an integer into a stack buffer via _snprintf and constructs a std::string.)
extern void* ext_00404F00(void* out_str, int32_t value); // formatIntToString
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(void* self, const char* s); // thunk_MFC80_ord_6067
// MSVCP80 IAT slots: [0x924FF0] = basic_string::c_str, [0x924FF4] = basic_string::~basic_string
extern void* mem_00924FF0;
extern void* mem_00924FF4;

// @name readIntFieldOrFormatString_00417190
// @summary Reads an int via ext_00416C30 into obj->field_0x174 on success; on failure formats the stored int to a string and passes its c_str to ext_006A5F50.
// @field <unknown> +0x88 void* field_0x88
// @field <unknown> +0x174 int32_t field_0x174
// @field <unknown> +0x1DC void* field_0x1DC
void fn_00417190(void* self) {
    // self (ECX) -> string member at +0x1DC; +0x88 holds a pointer to an object with an int at +0x174.
    void* strMember = static_cast<uint8_t*>(self) + 0x1dc;
    int32_t result = ext_00416C30(strMember);
    uint8_t* obj = lift_field<uint8_t*>(self, 0x88);

    if (result >= 0) {
        lift_field<int32_t>(obj, 0x174) = result;
        return;
    }

    int32_t value = lift_field<int32_t>(obj, 0x174);
    alignas(8) uint8_t tmp[0x1c];  // temporary std::string (MSVC80 layout)
    void* strObj = ext_00404F00(tmp, value);

    using CStrFn = const char* (*)(void*);
    using DtorFn = void (*)(void*);
    const char* s = reinterpret_cast<CStrFn>(mem_00924FF0)(strObj);
    ext_006A5F50(strMember, s);
    reinterpret_cast<DtorFn>(mem_00924FF4)(tmp);
}
} // namespace lift_00417190

// [0x00412D70] sub_00412D70 (164 bytes)
namespace lift_00412D70 {
// MSVCR80!_invalid_parameter_noinfo slot (IAT). The original calls it only on
// MSVC iterator-range assertion failures, which cannot happen for valid ranges,
// so those calls are omitted here. The reference is kept for the metadata check.
extern int mem_00925134; // "P{b"

// @name indexOfNonZeroValue
// @summary Returns the element index of `value` within the [+0x08, +0x0C) uint32 range (0 if value is 0 or not found).
// @field Unknown +0x08 uint32_t rangeBegin
// @field Unknown +0x0C uint32_t rangeEnd
int32_t __thiscall fn_00412D70(void* self, uint32_t value) {
    (void)&mem_00925134;  // metadata-only reference; no runtime effect

    if (value == 0) {
        return 0;
    }

    uint32_t begin = lift_field<uint32_t>(self, 0x08);
    uint32_t end = lift_field<uint32_t>(self, 0x0C);

    uint32_t found = begin;
    if (begin != end) {
        const auto* first = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(begin));
        const auto* last = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(end));
        const uint32_t* p = first;
        while (p != last) {
            if (*p == value) {
                break;
            }
            ++p;
        }
        found = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    }

    if (found == end) {
        return 0;
    }

    int32_t byteOffset = static_cast<int32_t>(found - begin);
    return byteOffset >> 2;
}
} // namespace lift_00412D70

// [0x00412F50] sub_00412F50 (46 bytes)
namespace lift_00412F50 {
// Known callee 0x00412EC0: Unknown::FindElementContainingPoint (Linear scan over a [begin,end) pointer vector at self+0x08; returns the first element whose RECT at +0x30 contains the POINT, else nullptr.)
extern void* ext_00412EC0(void* self, const POINT* pt); // FindElementContainingPoint
// Known callee 0x0043B400: Unknown::indexOfField10NonZero (Returns 0 if this->field_0x10 is zero, otherwise forwards field_0x10 and this to ext_00412D70 and returns its result.)
extern int32_t ext_0043B400(void* self); // indexOfField10NonZero

// @name MultiTrackView::MultiTrackViewStates::WaitState::isPointHitAvailable
// @class MultiTrackView::MultiTrackViewStates::WaitState
// @summary Returns 1 when the POINT hits an element (via ext_00412EC0) whose ext_0043B400 result is zero and whose pt->x is below 15; otherwise 0.
int32_t __thiscall fn_00412F50(void* self, const POINT* pt) {
    void* element = ext_00412EC0(self, pt);
    if (element == nullptr) {
        return 0;
    }
    if (ext_0043B400(element) != 0) {
        return 0;
    }
    if (pt->x >= 0xf) {
        return 0;
    }
    return 1;
}
} // namespace lift_00412F50

// [0x00419C20]
namespace lift_00419C20 {
// @name Dialog::Dialog
// @class Dialog
// @summary Constructor initializing base class, CString members, fields, and shell folder location.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6C void* field_0x6C

extern void __thiscall ext_006A5C6E(void* self); // thunk_MFC80_ord_572
extern void* __stdcall ext_00419BF0(void* arg); // shellFolderLocationOrNull

extern void* (__thiscall* mem_009242FC)(void* self);
extern void* (__thiscall* mem_00924494)(void* self, const char* str);

void* __thiscall fn_00419C20(
    void* self,
    uint32_t arg0,
    const char* arg1,
    const char* arg2,
    uint32_t arg3,
    void* arg4)
{
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_006A5C6E(base);
    *reinterpret_cast<uint32_t*>(base) = 0x0092D39Cu;

    mem_009242FC(base + 0x54);

    *reinterpret_cast<uint32_t*>(base + 0x58) = arg3;
    mem_00924494(base + 0x5C, arg2);

    *reinterpret_cast<uint32_t*>(base + 0x60) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x64) = arg0;
    mem_00924494(base + 0x68, arg1);

    *reinterpret_cast<void**>(base + 0x6C) = nullptr;
    *reinterpret_cast<void**>(base + 0x6C) = ext_00419BF0(arg4);

    return base;
}
} // namespace lift_00419C20

// [0x00416820] sub_00416820 (168 bytes)
namespace lift_00416820 {
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
// Thiscall-style: object pointer is passed in ecx.
extern void __fastcall ext_006A5C6E(void* self); // thunk_MFC80_ord_572
// Known callee 0x006A6220: thunk_MFC80_ord_516 (IAT jump thunk forwarding to MFC80!ord_516.)
extern void ext_006A6220(); // thunk_MFC80_ord_516

// @name MultiTrackView::TriggeredEventView::initVtablesAndSubobjects_00416820
// @class MultiTrackView::TriggeredEventView
// @summary Initializes the object's vtable pointer and three embedded subobjects (at +0x88, +0xDC, +0x130, +0x188) by running the MFC80 base-init thunks and stamping each vtable slot; returns self.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0xDC uint32_t field_0xdc
// @field Unknown +0x130 uint32_t field_0x130
// @field Unknown +0x188 uint32_t field_0x188
void* fn_00416820(void* self) {
    ext_006A6220();

    lift_field<uint32_t>(self, 0x00) = 0x0092C92Cu;

    void* sub88 = static_cast<uint8_t*>(self) + 0x88;
    ext_006A5C6E(sub88);
    lift_field<uint32_t>(sub88, 0x00) = 0x009287E4u;

    void* subDc = static_cast<uint8_t*>(self) + 0xDC;
    ext_006A5C6E(subDc);
    lift_field<uint32_t>(subDc, 0x00) = 0x00929E0Cu;

    void* sub130 = static_cast<uint8_t*>(self) + 0x130;
    ext_006A5C6E(sub130);
    lift_field<uint32_t>(sub130, 0x00) = 0x00929CB4u;

    void* sub188 = static_cast<uint8_t*>(self) + 0x188;
    ext_006A5C6E(sub188);
    lift_field<uint32_t>(sub188, 0x00) = 0x00929CB4u;

    return self;
}
} // namespace lift_00416820

// [0x00419FC0] sub_00419FC0 (168 bytes)
namespace lift_00419FC0 {
// Win32 import MSIMG32!GradientFill, read through its IAT slot.
extern void* mem_00924E38;

namespace {

// Layout of GDI TRIVERTEX (16 bytes): x, y, then 16-bit Red/Green/Blue/Alpha.
struct TriVertex16 {
    int32_t  x;
    int32_t  y;
    uint16_t Red;
    uint16_t Green;
    uint16_t Blue;
    uint16_t Alpha;
};

// GDI GRADIENT_RECT: indices of the two vertices.
struct GradientRect {
    uint32_t UpperLeft;
    uint32_t LowerRight;
};

using GradientFillFn = int(__stdcall*)(HDC hdc, void* pVertex, uint32_t nVertex,
                                       void* pMesh, uint32_t nCount, uint32_t ulMode);

// COLORREF channel (0x00BBGGRR) expanded to a 16-bit GDI color (channel << 8).
inline uint16_t colorChannel16(uint32_t color, int shift) {
    return static_cast<uint16_t>(((color >> shift) & 0xFFu) << 8);
}

inline TriVertex16 makeVertex(int32_t x, int32_t y, uint32_t color) {
    TriVertex16 v{};
    v.x = x;
    v.y = y;
    v.Red = colorChannel16(color, 0);
    v.Green = colorChannel16(color, 8);
    v.Blue = colorChannel16(color, 16);
    v.Alpha = 0;
    return v;
}

} // namespace

// @name drawHorizontalGradientRect_00419FC0
// @summary Draws a horizontal two-color gradient fill over the rect (x0,y0)-(x1,y1) on the HDC stored at +0x04 of the first argument (0 if that argument is null), going from color c0 at the left vertex to color c1 at the right vertex, via MSIMG32!GradientFill with GRADIENT_FILL_RECT_H.
// @field Unknown +0x04 HDC hdc
void fn_00419FC0(void* self, const int32_t* rect, uint32_t c0, uint32_t c1) {
    HDC hdc = self ? lift_field<HDC>(self, 0x04) : nullptr;

    TriVertex16 verts[2] = {
        makeVertex(rect[0], rect[1], c0),
        makeVertex(rect[2], rect[3], c1),
    };
    GradientRect mesh{0u, 1u};

    auto gradientFill = *reinterpret_cast<GradientFillFn*>(&mem_00924E38);
    gradientFill(hdc, verts, 2u, &mesh, 1u, 0u /* GRADIENT_FILL_RECT_H */);
}
} // namespace lift_00419FC0

// [0x0041B3D0] sub_0041B3D0 (170 bytes)
namespace lift_0041B3D0 {
// Known callee 0x0040FDC0: initRecordDefaults_0040FDC0 (Calls an MFC thunk, then zeroes five dwords and sets a vtable-like word and two 0xE6 fields in the object.)
extern void ext_0040FDC0(void* self); // initRecordDefaults_0040FDC0
// Known callee 0x006A6250: thunk_MFC80_ord_350 (IAT jump thunk forwarding to MFC80!ord_350. Thiscall with three stack args.)
extern void ext_006A6250(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // thunk_MFC80_ord_350
// Known callee 0x0040F0B0: Unknown::initVtableAndInit (Calls the MFC80 base-class initializer on this, sets vtable to mem_0092B7F4, then calls sub_0040EFA0(this); returns this.)
extern void* ext_0040F0B0(void* self); // initVtableAndInit
// Known callee 0x006A5FFE: thunk_MFC80_ord_1280 (IAT jump thunk forwarding to MFC80!ord_1280. Thiscall with one stack arg.)
extern void ext_006A5FFE(void* self, void* a0); // thunk_MFC80_ord_1280
// Global COLORREF value (0x00000000) passed to GDI32!CreateSolidBrush.
extern uint32_t mem_0093A0E8;
// GDI32!CreateSolidBrush IAT slot (value 0x00628CF4).
extern void* mem_0092407C;

// @name VMCActionApp::initBrushedSubobjects_0041B3D0
// @class VMCActionApp
// @summary Sets up the object's SEH-guarded init: runs MFC base init, stamps vtables and flag, initializes two sub-objects, and creates a solid brush for the embedded child at +0x114.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x74 uint32_t vtable_0x74
// @field Unknown +0x114 uint32_t subobject_vtable
// @field Unknown +0x118 uint32_t subobject_word_0x118
// @field Unknown +0x11C uint8_t flag_0x11C
// @field Unknown +0x120 void field_0x120
// @field Unknown +0x194 void field_0x194
void* fn_0041B3D0(void* self, uint32_t arg) {
    // The original SEH frame (fs:[0] push/pop, trylevel slots) and the dead
    // stack-local byte stores are not represented; they have no observable effect here.

    // MFC base-class init call on this (thiscall, three stack args).
    ext_006A6250(self, 0x320, 0x9E, arg);

    // Stamp vtable-like words and clear the embedded sub-object word.
    lift_field<uint32_t>(self, 0x00) = 0x0092D5C4u;
    lift_field<uint32_t>(self, 0x74) = 0x0092D594u;
    lift_field<uint32_t>(self, 0x118) = 0u;
    lift_field<uint32_t>(self, 0x114) = 0x0092A254u;
    lift_field<uint8_t>(self, 0x11C) = 1;

    // Initialize the sub-object at +0x120 (ecx = this+0x120, no stack args).
    ext_0040FDC0(static_cast<uint8_t*>(self) + 0x120);

    // Initialize the sub-object at +0x194 (ecx = this+0x194, no stack args).
    ext_0040F0B0(static_cast<uint8_t*>(self) + 0x194);

    // Create a solid brush from the global COLORREF and hand it to the embedded
    // child at +0x114 (ecx = this+0x114, one stack arg).
    using CreateSolidBrushFn = void*(__stdcall*)(uint32_t);
    auto create_solid_brush = *reinterpret_cast<CreateSolidBrushFn*>(&mem_0092407C);
    void* brush = create_solid_brush(mem_0093A0E8);
    ext_006A5FFE(static_cast<uint8_t*>(self) + 0x114, brush);

    return self;
}
} // namespace lift_0041B3D0

// [0x00415720] sub_00415720 (174 bytes)
namespace lift_00415720 {
// thunk_MFC80_ord_265 (IAT jump thunk forwarding to MFC80!ord_265): cdecl allocator, returns buffer.
extern void* ext_006A611E(uint32_t bytes); // thunk_MFC80_ord_265
// thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764): cdecl free of the heap buffer.
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// KERNEL32!MultiByteToWideChar IAT slot.
// sub_006A6EC0 (44B): stack-probe/alloca helper; called with the byte count of the stack buffer.
extern void* ext_006A6EC0(size_t bytes);
extern uint32_t mem_009241FC;

typedef int (__stdcall* MultiByteToWideCharFn)(UINT codePage, DWORD flags, LPCSTR src, int srcLen,
                                              LPWSTR dst, int dstLen);
// Virtual slot 3 (vtable offset 0x0C) of the object: thiscall(LPCWSTR wide, uint32 arg).
typedef void(__thiscall* WideDispatchFn)(void* self, LPCWSTR wide, uint32_t arg);

// @name convertAnsiToWideAndDispatch_00415720
// @summary Converts a NUL-terminated ANSI string to a UTF-16 buffer (stack for <=0x400 chars, heap otherwise) and passes it to the object's virtual slot 3 with the second argument, then frees the heap buffer if used.
// @field Unknown +0x00 void** vtable
void __thiscall fn_00415720(void* self, const char* src, uint32_t arg) {
    if (src == nullptr) {
        return;
    }

    const int32_t count = static_cast<int32_t>(std::strlen(src)) + 1; // includes terminating NUL
    auto mbtwc = reinterpret_cast<MultiByteToWideCharFn>(static_cast<uintptr_t>(mem_009241FC));

    if (count <= 0x400) {
        WCHAR stackBuf[0x400];
        ext_006A6EC0(static_cast<size_t>(count) * 2u);
        mbtwc(0u, 1u, src, count, stackBuf, count);
        void** vtbl = lift_field<void**>(self, 0);
        reinterpret_cast<WideDispatchFn>(vtbl[3])(self, stackBuf, arg);
        return;
    }

    // Byte count = count * 2, saturating to 0xFFFFFFFF on overflow.
    const uint64_t wideBytes = static_cast<uint64_t>(count) * 2u;
    const uint32_t allocBytes = wideBytes > 0xFFFFFFFFu ? 0xFFFFFFFFu : static_cast<uint32_t>(wideBytes);

    WCHAR* heapBuf = static_cast<WCHAR*>(ext_006A611E(allocBytes));
    mbtwc(0u, 1u, src, count, heapBuf, count);
    void** vtbl = lift_field<void**>(self, 0);
    reinterpret_cast<WideDispatchFn>(vtbl[3])(self, heapBuf, arg);
    ext_006A5C5C(heapBuf);
}
} // namespace lift_00415720

// [0x0041B140]
namespace lift_0041B140 {
extern void ext_0041ACE0(void* self); // Container::ReleaseOwnedNode
extern void ext_0041AFF0(void* self); // SomeContainer::clearAndReset
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name Container::clearAll
// @class Container
// @summary Frees three owned buffers (zeroing their begin/end/cap triples) and destroys the sub-objects at +0x44, +0x18, +0x0C and +0x00.
// @field Container +0x58 void* bufC_begin
// @field Container +0x5C void* bufC_end
// @field Container +0x60 void* bufC_cap
// @field Container +0x38 void* bufB_begin
// @field Container +0x3C void* bufB_end
// @field Container +0x40 void* bufB_cap
// @field Container +0x28 void* bufA_begin
// @field Container +0x2C void* bufA_end
// @field Container +0x30 void* bufA_cap
void fn_0041B140(void* self)
{
    char* base = static_cast<char*>(self);
    void** p;

    p = reinterpret_cast<void**>(base + 0x58);
    if (p[0]) ext_006A5C5C(p[0]);
    p[0] = nullptr; p[1] = nullptr; p[2] = nullptr;

    ext_0041AFF0(base + 0x44);

    p = reinterpret_cast<void**>(base + 0x38);
    if (p[0]) ext_006A5C5C(p[0]);
    p[0] = nullptr; p[1] = nullptr; p[2] = nullptr;

    p = reinterpret_cast<void**>(base + 0x28);
    if (p[0]) ext_006A5C5C(p[0]);
    p[0] = nullptr; p[1] = nullptr; p[2] = nullptr;

    ext_0041ACE0(base + 0x18);
    ext_0041ACE0(base + 0x0C);
    ext_0041ACE0(base);
}
} // namespace lift_0041B140

// [0x004147C0]
namespace lift_004147C0 {
// @name drawStyledLine
// @summary Creates a styled pen, selects it into the DC, draws a line between two points, restores the old pen and destroys the pen.

extern void ext_00414530(void* penObj, void* colorObj, int nWidth, uint32_t penStyle); // createStyledPen
extern void* __thiscall ext_006A610C(void* self, void* obj);   // CDC::SelectObject(CPen*)
extern void* __thiscall ext_006A6106(void* self, void* pt);    // CDC::MoveTo-like (x, y)
extern void* __thiscall ext_006A6100(void* self, void* pt);    // CDC::LineTo-like (x, y)
extern void __thiscall ext_006A5FF2(void* self);               // CPen destructor

struct LinePoint { int x; int y; };

void __stdcall fn_004147C0(void* pDC, const LinePoint* from, const LinePoint* to,
                           void* color, int width, uint32_t style)
{
    struct { void* vtbl; void* hObject; } pen;
    pen.vtbl = reinterpret_cast<void*>(0x0092B93C);
    pen.hObject = nullptr;

    ext_00414530(&pen, color, width, style);

    void* oldPen = ext_006A610C(pDC, &pen);

    LinePoint prev;
    reinterpret_cast<void* (__thiscall*)(void*, void*, int, int)>(&ext_006A6106)(pDC, &prev, from->x, from->y);
    reinterpret_cast<void* (__thiscall*)(void*, int, int)>(&ext_006A6100)(pDC, to->x, to->y);

    ext_006A610C(pDC, oldPen);

    pen.vtbl = reinterpret_cast<void*>(0x0092A23C);
    ext_006A5FF2(&pen);
}
} // namespace lift_004147C0

// [0x0041A430]
namespace lift_0041A430 {
extern uint32_t __thiscall ext_0048EF80(void* self, uint32_t ret_iter, uint32_t first_proxy, uint32_t first_ptr, uint32_t last_proxy, uint32_t last_ptr); // std_vector_8_erase_range
extern uint32_t mem_00925134; // "P{b"

// @name Container::clearChildVectors
// @class Container
// @summary Iterates a vector of object pointers and clears the inner vector (at +0x8) of each.
// @field Container +0x48 uint32_t* vec_begin
// @field Container +0x4C uint32_t* vec_end
void __thiscall sub_0041A430(void* self)
{
    uint8_t* base = (uint8_t*)self + 0x44;
    typedef void (__cdecl *InvalidParamFn)(void);
    InvalidParamFn invalid_param = *(InvalidParamFn*)(uintptr_t)&mem_00925134;
    uint32_t* it = *(uint32_t**)(base + 4);
    if (it > *(uint32_t**)(base + 8)) invalid_param();
    for (;;) {
        uint32_t* end = *(uint32_t**)(base + 8);
        if (it == end) break;
        if (it >= *(uint32_t**)(base + 8)) invalid_param();
        uint8_t* p = (uint8_t*)(uintptr_t)*it;
        uint32_t ret_iter[4];
        uint32_t first_ptr = *(uint32_t*)(p + 0xC);
        uint32_t last_ptr = *(uint32_t*)(p + 0x10);
        ext_0048EF80(p + 8, (uint32_t)(uintptr_t)ret_iter, (uint32_t)(uintptr_t)(p + 8), first_ptr, (uint32_t)(uintptr_t)(p + 8), last_ptr);
        ++it;
    }
}
} // namespace lift_0041A430

// [0x00419F20] sub_00419F20 (41 bytes)
namespace lift_00419F20 {
// Known callee 0x004147C0: drawStyledLine (cdecl; caller cleans six dword args)
extern void ext_004147C0(uint32_t a1, uint32_t a2, uint32_t a3,
                             uint32_t a4, uint32_t a5, uint32_t a6);

// @name drawStyledLine_forward
// @summary Forwards six stack arguments unchanged to drawStyledLine (0x004147C0) and returns, cleaning its own 0x18 bytes of arguments.
void fn_00419F20(uint32_t a1, uint32_t a2, uint32_t a3,
                 uint32_t a4, uint32_t a5, uint32_t a6) {
    ext_004147C0(a1, a2, a3, a4, a5, a6);
}
} // namespace lift_00419F20

// [0x00416CA0] sub_00416CA0 (195 bytes)
namespace lift_00416CA0 {
// Known callee 0x006A6220: thunk_MFC80_ord_516 (IAT jump thunk forwarding to MFC80!ord_516).
// Called with three stack arguments (0x20C, 0, 0x34); callee cleans the stack (stdcall).
extern void __stdcall ext_006A6220(uint32_t arg0, uint32_t arg1, uint32_t arg2); // thunk_MFC80_ord_516
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572).
// Called with `this` in ecx, no stack arguments.
extern void __thiscall ext_006A5C6E(void* self); // thunk_MFC80_ord_572

// @name CObject_0092CBCC::CObject_0092CBCC
// @class CObject_0092CBCC
// @summary Constructor: calls ext_006A6220, zeroes +0x88, sets vtable 0x0092CBCC, constructs five embedded subobjects at +0x8C/+0xE0/+0x134/+0x188/+0x1DC via ext_006A5C6E (each stamped with a vtable pointer), and returns this. The MSVC SEH frame (fs:[0]) setup/teardown is omitted: it only maintains unwinder state and has no portable equivalent.
// @field CObject_0092CBCC +0x00 uint32_t vftable
// @field CObject_0092CBCC +0x88 uint32_t field_0x88
// @field CObject_0092CBCC +0x8C uint32_t field_0x8C
// @field CObject_0092CBCC +0xE0 uint32_t field_0xE0
// @field CObject_0092CBCC +0x134 uint32_t field_0x134
// @field CObject_0092CBCC +0x188 uint32_t field_0x188
// @field CObject_0092CBCC +0x1DC uint32_t field_0x1DC
extern void* __fastcall fn_00416CA0(void* self, int edx_unused) {
    (void)edx_unused;

    ext_006A6220(0x20C, 0, 0x34);
    lift_field<uint32_t>(self, 0x88) = 0;
    lift_field<uint32_t>(self, 0x00) = 0x0092CBCC;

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

    return self;
}
} // namespace lift_00416CA0

// [0x0041B070] sub_0041B070 (204 bytes)
namespace lift_0041B070 {
// Known callee 0x0043D780: AllocAndInitRecord (Allocates a 0x18-byte record, zeroes its three dword slots at +0x00/+0x04/+0x08, sets the flag bytes at +0x14=1 and +0x15=0, and returns the record.)
extern void* ext_0043D780(); // AllocAndInitRecord

// @name InitThreeSentinelRecords
// @class InitThreeSentinelRecords
// @summary Initializes three sentinel record heads (each self-linked, flag byte set) at +0x04/+0x10/+0x1C with zeroed companion dwords, and zeroes a block of trailing dword fields.
// @field InitThreeSentinelRecords +0x04 void* field_0x04
// @field InitThreeSentinelRecords +0x08 uint32_t field_0x08
// @field InitThreeSentinelRecords +0x10 void* field_0x10
// @field InitThreeSentinelRecords +0x14 uint32_t field_0x14
// @field InitThreeSentinelRecords +0x1C void* field_0x1C
// @field InitThreeSentinelRecords +0x20 uint32_t field_0x20
// @field InitThreeSentinelRecords +0x28 uint32_t field_0x28
// @field InitThreeSentinelRecords +0x2C uint32_t field_0x2C
// @field InitThreeSentinelRecords +0x30 uint32_t field_0x30
// @field InitThreeSentinelRecords +0x38 uint32_t field_0x38
// @field InitThreeSentinelRecords +0x3C uint32_t field_0x3C
// @field InitThreeSentinelRecords +0x40 uint32_t field_0x40
// @field InitThreeSentinelRecords +0x48 uint32_t field_0x48
// @field InitThreeSentinelRecords +0x4C uint32_t field_0x4C
// @field InitThreeSentinelRecords +0x50 uint32_t field_0x50
// @field InitThreeSentinelRecords +0x58 uint32_t field_0x58
// @field InitThreeSentinelRecords +0x5C uint32_t field_0x5C
// @field InitThreeSentinelRecords +0x60 uint32_t field_0x60
void* __thiscall fn_0041B070(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    // Slot 0 at +0x04 / +0x08
    void* head0 = ext_0043D780();
    *reinterpret_cast<void**>(base + 0x04) = head0;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(head0) + 0x15) = 1;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head0) + 0x04) = head0;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head0) + 0x00) = head0;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head0) + 0x08) = head0;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0;

    // Slot 1 at +0x10 / +0x14
    uint8_t* second = base + 0x0C;
    void* head1 = ext_0043D780();
    *reinterpret_cast<void**>(second + 0x04) = head1;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(head1) + 0x15) = 1;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head1) + 0x04) = head1;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head1) + 0x00) = head1;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head1) + 0x08) = head1;
    *reinterpret_cast<uint32_t*>(second + 0x08) = 0;

    // Slot 2 at +0x1C / +0x20
    uint8_t* third = base + 0x18;
    void* head2 = ext_0043D780();
    *reinterpret_cast<void**>(third + 0x04) = head2;
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(head2) + 0x15) = 1;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head2) + 0x04) = head2;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head2) + 0x00) = head2;
    *reinterpret_cast<void**>(static_cast<uint8_t*>(head2) + 0x08) = head2;
    *reinterpret_cast<uint32_t*>(third + 0x08) = 0;

    // Trailing zeroed dword fields
    *reinterpret_cast<uint32_t*>(base + 0x28) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x2C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x30) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x38) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x3C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x40) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x48) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x4C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x50) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x58) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x5C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x60) = 0;

    return self;
}
} // namespace lift_0041B070

// [0x0041B860]
namespace lift_0041B860 {
extern void ext_006A5FF2(void); // thunk_MFC80_ord_1934
extern void ext_006A6196(void); // thunk_MFC80_ord_5637
extern void ext_006A619C(void); // thunk_MFC80_ord_602
extern uint32_t mem_009240F8;

// @name BackBufferDC::~BackBufferDC
// @class BackBufferDC
// @summary Destructor: blits saved background back to the DC, reselects the old GDI object, then destroys members and base.
// @field BackBufferDC +0x04 uint32_t hdc
// @field BackBufferDC +0x08 uint32_t field_0x08
// @field BackBufferDC +0x10 uint32_t member_vtable
// @field BackBufferDC +0x18 uint32_t oldObject
// @field BackBufferDC +0x1c uint32_t srcDc
// @field BackBufferDC +0x20 int32_t left
// @field BackBufferDC +0x24 int32_t top
// @field BackBufferDC +0x28 int32_t right
// @field BackBufferDC +0x2c int32_t bottom
// @field BackBufferDC +0x30 uint32_t active
extern void __fastcall sub_0041B860(void* self) {
    uint8_t* p = (uint8_t*)self;
    typedef int (__stdcall *BitBltFn)(uint32_t, int, int, int, int, uint32_t, int, int, uint32_t);
    typedef void (__stdcall *Sel)(uint32_t, uint32_t);
    *(uint32_t*)p = 0x0092D814;
    if (*(uint32_t*)(p + 0x30) != 0) {
        int32_t l = *(int32_t*)(p + 0x20), t = *(int32_t*)(p + 0x24);
        int32_t r = *(int32_t*)(p + 0x28), b = *(int32_t*)(p + 0x2c);
        uint32_t src = *(uint32_t*)(p + 0x04);
        uint32_t dc = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*(uint32_t*)(p + 0x1c)) + 4);
        (*(BitBltFn*)&mem_009240F8)(dc, l, t, r - l, b - t, src, l, t, 0x00CC0020);
        uint32_t old = *(uint32_t*)(p + 0x18);
        uint32_t h = old ? *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(old) + 4) : 0;
        ((Sel)ext_006A6196)(*(uint32_t*)(p + 0x04), h);
    } else {
        *(uint32_t*)(p + 0x08) = 0;
        *(uint32_t*)(p + 0x04) = 0;
    }
    *(uint32_t*)(p + 0x10) = 0x0092A23C;
    ((void (__fastcall *)(void*))ext_006A5FF2)(p + 0x10);
    ((void (__fastcall *)(void*))ext_006A619C)(p);
}
} // namespace lift_0041B860

// [0x004111C0]
namespace lift_004111C0 {
extern int __thiscall ext_00412CC0(void* self); // vfunc_9
extern uint32_t __thiscall ext_00412E60(void* self, int32_t index); // getVectorElementAt
extern void __thiscall ext_00413710(void* self, void* arg); // MultiTrackView::CompositeEventTrack::addTrack
extern void* __thiscall ext_0043BB40(void* self, uint32_t a1, uint32_t a2, uint32_t a3); // Unknown_0043BB40
extern void __thiscall ext_0043DC90(void* self, int32_t arg1); // Object::updateEntryCount
extern void __thiscall ext_00410D40(void* self); // Container::invokeOnFirstElement
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern uint8_t mem_00925688[];
extern uint8_t mem_0092568C[];
extern uint8_t mem_008A7A5B[];

// @name Container::growToIndex
// @class Container
// @summary Appends new elements until the container holds index+1 entries, refreshes the window, then returns the element at index.
// @field Container +0x30 void* view
// @field Container +0x50 uint32_t owner_id
uint32_t __thiscall fn_004111C0(void* self, int32_t index)
{
    (void)&mem_008A7A5B;
    typedef int (__stdcall *InvalidateRectFn)(uint32_t, const void*, int);
    typedef int (__stdcall *UpdateWindowFn)(uint32_t);

    int cur = ext_00412CC0(self);
    int count = index - cur + 1;
    if (count > 0) {
        do {
            void* mem = ext_006A5C62(0x40);
            void* obj = 0;
            if (mem) {
                obj = ext_0043BB40(mem, 0, (uint32_t)(uintptr_t)self,
                                   lift_field<uint32_t>(self, 0x50));
            }
            ext_00413710(self, obj);
        } while (--count != 0);

        ext_00410D40(self);
        void* view = lift_field<void*>(self, 0x30);
        uint32_t hwnd = lift_field<uint32_t>(view, 0x20);
        (*(InvalidateRectFn*)mem_00925688)(hwnd, 0, 1);
        view = lift_field<void*>(self, 0x30);
        (*(UpdateWindowFn*)mem_0092568C)(lift_field<uint32_t>(view, 0x20));
        ext_0043DC90(lift_field<void*>(self, 0x30), -1);
    }
    return ext_00412E60(self, index);
}
} // namespace lift_004111C0

// [0x00413F90] sub_00413F90 (210 bytes)
namespace lift_00413F90 {
// Known callee 0x00454BA0: sub_00454BA0 (Destructor tail-call: restores vtable mem_0093652C and tail-calls base destructor sub_00455EB0.)
extern void ext_00454BA0(void* self); // CSizingControlBarG::~CSizingControlBarG
// Known callee 0x006A5F38: thunk_MFC80_ord_620 (IAT jump thunk forwarding to MFC80!ord_620.)
extern void ext_006A5F38(void* self); // thunk_MFC80_ord_620
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
extern void ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
extern int mem_009242F4;
extern int mem_0092C26C; // "PEE"
extern int mem_0092A23C;

// @name ConsoleWnd::destructWithMemberCleanup_00413F90
// @class ConsoleWnd
// @summary Derived-class destructor: sets vtables, releases owned sub-objects via their scalar-deleting dtor (slot 0), then tail-calls the base destructor.
// @field Unknown +0x0 void* vptr
// @field Unknown +0x12c uint8_t field_0x12c
// @field Unknown +0x144 uint8_t field_0x144
// @field Unknown +0x198 void* field_0x198
// @field Unknown +0x1a0 void* field_0x1a0
// @field Unknown +0x1a4 void* field_0x1a4
// @field Unknown +0x1a8 void* field_0x1a8
// @field Unknown +0x1b4 void* field_0x1b4
void fn_00413F90(void* self) {
    // Exception-frame (SEH) setup/teardown is not modeled; only the normal path is lifted.
    lift_field<void*>(self, 0x0) = &mem_0092C26C;

    // Sub-object at +0x1b4: set its vtable, then call thunk_MFC80_ord_1934 with it as `this`.
    lift_field<void*>(self, 0x1b4) = &mem_0092A23C;
    ext_006A5FF2(static_cast<uint8_t*>(self) + 0x1b4);

    // Release three owned objects (if non-null) via vtable slot 0 with arg 1 (scalar deleting dtor).
    for (ptrdiff_t off : {ptrdiff_t{0x1a8}, ptrdiff_t{0x1a4}, ptrdiff_t{0x1a0}}) {
        void* obj = lift_field<void*>(self, off);
        if (obj != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[0])(obj, 1);
        }
    }

    // Sub-object at +0x198: set its vtable, then call thunk_MFC80_ord_1934 with it as `this`.
    lift_field<void*>(self, 0x198) = &mem_0092A23C;
    ext_006A5FF2(static_cast<uint8_t*>(self) + 0x198);

    // Sub-object at +0x144: thunk_MFC80_ord_620 with it as `this`.
    ext_006A5F38(static_cast<uint8_t*>(self) + 0x144);

    // Sub-object at +0x12c: MFC80!ord_578 through its IAT slot, `this` = +0x12c.
    // (The SEH state push of -1 in the asm is not an argument and is not modeled.)
    (*reinterpret_cast<void(__thiscall**)(void*)>(&mem_009242F4))(static_cast<uint8_t*>(self) + 0x12c);

    // Tail-call the base destructor with ecx = self.
    ext_00454BA0(self);
}
} // namespace lift_00413F90

// [0x00415BD0] sub_00415BD0 (120 bytes)
namespace lift_00415BD0 {
// Known callee 0x00458DF0: sub_004543E0 (Returns the address of the read-only constant mem_00935E44 (initialised to 0x006A5FCE).)
extern void ext_00458DF0(); // CSubclassWnd::initVtable
// Known callee 0x004157D0: CEditLog::vfunc_4 (If hwnd differs from the stored window at +0x1C (and that window is non-null) notifies it via ext_00458E10; then subclasses hwnd via ext_00459100 and, on success, sends WM_USER+0xC5 (0xC5) to hwnd. Returns the SendMessageA result, or 0 if subclassing failed.)
extern void ext_004157D0(void* self, uint32_t hwnd); // CEditLog::vfunc_4
extern int mem_00875C24;
extern int mem_0092C744; // "P\\A"
extern int mem_00924ED4;
extern int mem_009241C0;

// @name CEditLog::CEditLog
// @class CEditLog
// @summary Constructor: sets vtable, constructs string at +0x48, initialises critical section at +0x2C, stores arg2 at +0x24, calls vfunc_4(arg1) and returns this. SEH frame (fs:[0]) omitted.
// @field CEditLog +0x00 void* vtable
// @field CEditLog +0x20 uint32_t field_0x20
// @field CEditLog +0x24 uint32_t field_0x24
// @field CEditLog +0x28 uint8_t field_0x28
// @field CEditLog +0x2C uint8_t field_0x2C
// @field CEditLog +0x44 uint8_t field_0x44
// @field CEditLog +0x48 uint8_t field_0x48
void* fn_00415BD0(void* self, uint32_t arg1, uint32_t arg2) {
    // Thiscall slot call: MSVCP80 basic_string default ctor on this+0x48.
    using StringCtorFn = void (*)(void*);
    using InitCsFn = void (*)(void*);

    // Vtable store (original writes the address of mem_0092C744 into [this]).
    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(&mem_0092C744);

    // Helper call with no effect on the result (return value discarded).
    ext_00458DF0();

    (*reinterpret_cast<StringCtorFn*>(&mem_00924ED4))(reinterpret_cast<uint8_t*>(self) + 0x48);

    lift_field<uint8_t>(self, 0x28) = 0;
    lift_field<uint8_t>(self, 0x44) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = arg2;

    (*reinterpret_cast<InitCsFn*>(&mem_009241C0))(reinterpret_cast<uint8_t*>(self) + 0x2C);

    ext_004157D0(self, arg1);

    return self;
}
} // namespace lift_00415BD0

// [0x0041AE00] sub_0041AE00 (217 bytes)
namespace lift_0041AE00 {
// Known callee 0x004115D0: Vector::InsertCountAndGetIterator_004115D0 (Validates the vector range, calls ext_00411280 to insert at a3, advances begin by the computed element count, then writes {container, iterator} to out.)
// thiscall: this in ecx; four stack args (out, self_value, pos, value_ref); callee-cleaned; returns pointer to out struct in eax.
extern uint32_t ext_004115D0(void* self, uint32_t* out, uint32_t self_value, uint32_t pos, const uint32_t* value_ref); // Vector::InsertCountAndGetIterator_004115D0
// cdecl: (begin, end, val_ref, hint, zero) -> slot position.
extern uint32_t ext_00477A30(uint32_t begin, uint32_t end, const uint32_t* val, uint32_t hint, uint32_t zero); // lowerBoundByKey
// RDATA/IAT slot holding the MSVCR80!_invalid_parameter_noinfo function pointer.
extern int mem_00925134; // "P{b"

static inline void* addr_to_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static void call_invalid_parameter_noinfo() {
    using invalid_param_fn = void (*)();
    (*reinterpret_cast<invalid_param_fn*>(&mem_00925134))();
}

// @name Vector::LocateOrInsert_0041AE00
// @class Vector
// @summary Finds the slot for *val via sub_00477A30; if *val is not less than the slot value it inserts through sub_004115D0 and takes the iterator from its out struct; validates against the container end and returns slot + 4.
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
uint32_t fn_0041AE00(void* self, const uint32_t* val) {
    // Original zeroes only the low byte of this stack slot before the search call.
    const uint32_t hint = 0;

    const uint32_t begin = lift_field<uint32_t>(self, 0x04);
    if (begin > lift_field<uint32_t>(self, 0x08)) {
        call_invalid_parameter_noinfo();
    }

    const uint32_t pos = ext_00477A30(begin, lift_field<uint32_t>(self, 0x08), val, hint, 0);

    const uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (lift_field<uint32_t>(self, 0x04) > end) {
        call_invalid_parameter_noinfo();
    }

    void* container = self;
    uint32_t slot = pos;

    bool insert = true;
    if (pos != end) {
        if (pos >= end) {
            call_invalid_parameter_noinfo();
        }
        insert = *val < lift_field<uint32_t>(addr_to_ptr(pos), 0);
    }

    if (insert) {
        const uint32_t value = *val;
        uint32_t out_slot[2] = {0, 0};
        const uint32_t self_value = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
        const uint32_t res = ext_004115D0(self, out_slot, self_value, pos, &value);
        container = addr_to_ptr(lift_field<uint32_t>(addr_to_ptr(res), 0x00));
        slot = lift_field<uint32_t>(addr_to_ptr(res), 0x04);
    }

    if (container == nullptr) {
        call_invalid_parameter_noinfo();
    }
    if (slot >= lift_field<uint32_t>(container, 0x08)) {
        call_invalid_parameter_noinfo();
    }
    return slot + 4;
}
} // namespace lift_0041AE00

// [0x00413750] sub_00413750 (146 bytes)
namespace lift_00413750 {
// Known callee 0x00412CE0: Unknown::updateCountFromVector
extern void ext_00412CE0(void* self); // MultiTrackView::CompositeEventTrack::updateCountFromVector
// Known callee 0x00413230: SumOrMaxElementField28
extern void ext_00413230(void* self); // SumOrMaxElementField28
// Known callee 0x0041A920: Unknown::push_back_0041A920 (4-byte element; asm passes a pointer to the value)
extern void ext_0041A920(void* self, const uint32_t* valuePtr); // push_back_0041A920
// Known callee 0x0059A140: sub_0059A140 (range-insert helper; args: out, pos=vector base, count=new end pointer, value pointer)
extern void ext_0059A140(void* self, void* out, void* pos, void* newEnd, const uint32_t* valuePtr); // vectorRangeInsertHelper
// Listed as a callee in metadata, but the original bytes never call 0x0041AE00; referenced by address only.
// Data referenced by the original asm's MSVC debug-check slot (_invalid_parameter_noinfo) and an unused rdata constant.
extern int mem_00925134; // "P{b"
extern int mem_00924084;

// @name MultiTrackView::CompositeEventTrack::appendValueAndRefresh_00413750
// @class MultiTrackView::CompositeEventTrack
// @summary If value is nonzero, appends count copies of value to the vector at self+0x4 (push_back when it exactly fills to the end, otherwise range-insert), then refreshes the summary fields via ext_00413230 and ext_00412CE0; returns false when value is zero.
// @field Unknown +0x08 void* field_0x8
// @field Unknown +0x0C void* field_0xc
bool fn_00413750(void* self, uint32_t value, uint32_t count) {
    // Address-only references to metadata-listed symbols the bytes do not touch; no runtime effect.
    (void)&mem_00925134;
    (void)&mem_00924084;

    if (value == 0) {
        return false;
    }

    // Vector header lives at self+0x4; its finish/end-of-storage pointers are at +0x8 and +0xC.
    // The MSVC iterator-debug validity checks (calls through _invalid_parameter_noinfo) are
    // boilerplate that only fire on corrupted state, so they are not reproduced.
    void* vec = static_cast<uint8_t*>(self) + 0x4;
    uint8_t* last = static_cast<uint8_t*>(lift_field<void*>(self, 0x8));
    uint8_t* end = static_cast<uint8_t*>(lift_field<void*>(self, 0xC));
    uint8_t* newLast = last + static_cast<size_t>(count) * 4u;

    if (newLast == end) {
        ext_0041A920(vec, &value);
    } else {
        uint32_t outSlot = 0;
        ext_0059A140(vec, &outSlot, vec, newLast, &value);
    }

    ext_00413230(self);
    ext_00412CE0(self);
    return true;
}
} // namespace lift_00413750

// [0x004199B0] sub_004199B0 (222 bytes)
namespace lift_004199B0 {
// Known callee 0x006A62FE: thunk_MFC80_ord_1091 (IAT jump thunk forwarding to MFC80!ord_1091.)
extern void* ext_006A62FE(); // thunk_MFC80_ord_1091

// IAT slots (read through the slot address, see liftwork-win32-imports-use-iat-slots)
extern void* mem_00925540;   // SHELL32!SHGetMalloc
extern void* mem_00925544;   // SHELL32!SHBrowseForFolderA
extern void* mem_00925548;   // SHELL32!SHGetPathFromIDListA
extern void* mem_009242F8;   // MFC80!ord_784

// @name BrowseForFolderToPath
// @class Properties::PropertiesControl
// @summary Shows the SHBrowseForFolder dialog (owner from the thunk object's +0x20 window handle, title from the stack argument); on success stores the chosen path into self via MFC80!ord_784. Returns non-zero if a folder was picked (or, on a failed SHGetMalloc, if the IMalloc pointer is non-null).
BOOL fn_004199B0(void* self, LPCSTR title) {
    // Layout of BROWSEINFOA as written by the original (32-bit field sizes preserved).
    struct BrowseInfo {
        DWORD hwndOwner;       // +0x00
        DWORD pidlRoot;        // +0x04
        DWORD pszDisplayName;  // +0x08
        DWORD lpszTitle;       // +0x0C
        DWORD ulFlags;         // +0x10
        DWORD lpfn;            // +0x14
        DWORD lParam;          // +0x18
    };

    using PFN_SHGetMalloc          = HRESULT(__stdcall*)(void**);
    using PFN_SHBrowseForFolderA   = void*(__stdcall*)(BrowseInfo*);
    using PFN_SHGetPathFromIDListA = BOOL(__stdcall*)(void*, char*);
    using PFN_Ord784               = void(__thiscall*)(void*, char*);
    using PFN_ThisBool             = BOOL(__thiscall*)(void*);
    using PFN_StdcallFree          = void(__stdcall*)(void*, void*);
    using PFN_StdcallRelease       = ULONG(__stdcall*)(void*);

    void* pMalloc = nullptr;                       // [esp+0x08]
    char  path[260];                               // [esp+0x2c] (MAX_PATH)
    BrowseInfo bi{};                               // [esp+0x0c]

    HRESULT hr = (*reinterpret_cast<PFN_SHGetMalloc*>(&mem_00925540))(&pMalloc);
    if (hr != 0) {
        return pMalloc != nullptr;
    }

    // Owner window: thunk returns an object; if its virtual slot 31 (+0x7C) reports true,
    // take the window handle stored at object+0x20.
    DWORD hwndOwner = 0;
    void* wnd = ext_006A62FE();
    if (wnd != nullptr) {
        void** vt = *reinterpret_cast<void***>(wnd);
        if (reinterpret_cast<PFN_ThisBool>(vt[31])(wnd)) {
            hwndOwner = lift_field<DWORD>(wnd, 0x20);
        }
    }

    bi.hwndOwner      = hwndOwner;
    bi.pidlRoot       = 0;
    bi.pszDisplayName = static_cast<DWORD>(reinterpret_cast<uintptr_t>(path));
    bi.lpszTitle      = static_cast<DWORD>(reinterpret_cast<uintptr_t>(title));
    bi.ulFlags        = 0x41;  // BIF_RETURNONLYFSDIRS | BIF_NEWDIALOGSTYLE
    // Callback procedure at 0x00419990 (address only; not called directly here).
    bi.lpfn           = static_cast<DWORD>(static_cast<uintptr_t>(0x00419990));
    bi.lParam         = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));

    void* pidl = (*reinterpret_cast<PFN_SHBrowseForFolderA*>(&mem_00925544))(&bi);
    if (pidl != nullptr) {
        auto** vt = *reinterpret_cast<void***>(pMalloc);
        if ((*reinterpret_cast<PFN_SHGetPathFromIDListA*>(&mem_00925548))(pidl, path)) {
            (*reinterpret_cast<PFN_Ord784*>(&mem_009242F8))(self, path);
        }
        // IMalloc::Free(pidl)  (vtable slot +0x14)
        reinterpret_cast<PFN_StdcallFree>(vt[5])(pMalloc, pidl);
    }

    // IMalloc::Release()  (vtable slot +0x08)
    void** vtRel = *reinterpret_cast<void***>(pMalloc);
    reinterpret_cast<PFN_StdcallRelease>(vtRel[2])(pMalloc);

    return pidl != nullptr;
}
} // namespace lift_004199B0

// [0x00415D50] sub_00415D50 (224 bytes)
namespace lift_00415D50 {
// @name ScaleRgbByFactor_00415D50
// @summary Clamps a float factor to [0,1] (NaN -> 1) and scales the three low bytes of the packed DWORD (bits 23..16, 15..8, 7..0) by it, truncating toward zero; returns the rebuilt DWORD.
uint32_t fn_00415D50(uint32_t packed, float factor) {
    // Clamp: if (factor < 1) { t = (0 < factor) ? factor : 0 } else t = 1.  NaN falls to 1.
    float t;
    if (factor < 1.0f) {
        t = (0.0f < factor) ? factor : 0.0f;
    } else {
        t = 1.0f;
    }

    // Each channel is in [0,255] and t is in [0,1], so trunc(channel * t) is in [0,255].
    // Double multiply is exact here (8-bit integer * 24-bit float fits in 53 bits).
    const uint32_t b2 = (packed >> 16) & 0xFFu;
    const uint32_t b1 = (packed >> 8) & 0xFFu;
    const uint32_t b0 = packed & 0xFFu;

    const uint32_t v2 = static_cast<uint32_t>(static_cast<double>(b2) * static_cast<double>(t)) & 0xFFu;
    const uint32_t v1 = static_cast<uint32_t>(static_cast<double>(b1) * static_cast<double>(t)) & 0xFFu;
    const uint32_t v0 = static_cast<uint32_t>(static_cast<double>(b0) * static_cast<double>(t)) & 0xFFu;

    return (v2 << 16) | (v1 << 8) | v0;
}
} // namespace lift_00415D50

// [0x0041604C] sub_0041604C (76 bytes)
namespace lift_0041604C {
// Known callee 0x00415D50: ScaleRgbByFactor_00415D50 (Clamps a float factor to [0,1] (NaN -> 1) and scales the three low bytes of the packed DWORD (bits 23..16, 15..8, 7..0) by it, truncating toward zero; returns the rebuilt DWORD.)
extern uint32_t ext_00415D50(uint32_t packed, float factor); // ScaleRgbByFactor_00415D50
extern int mem_0092C8C4;
extern int mem_00925680;

// @name scaleSysColorByFactor_0041604C
// @summary Picks a packed RGB DWORD (the field at +0x58 unless it is -1, in which case COLOR_BTNFACE via USER32!GetSysColor(15)) and scales it by 0.75 through ext_00415D50; when both edx and eax are zero it uses GetSysColor(15) unconditionally.
// @field Unknown +0x58 int32_t field_0x58
uint32_t fn_0041604C(void* self, uint32_t edx_in, uint32_t eax_in, uint32_t stack_arg) {
    (void)stack_arg; // popped by "ret 4"; not read by the body
    using GetSysColorFn = uint32_t(__stdcall*)(int nIndex);
    auto getSysColor = reinterpret_cast<GetSysColorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925680)));
    const float kFactor = *reinterpret_cast<const float*>(&mem_0092C8C4); // 0.75f

    if (edx_in == 0 && eax_in == 0) {
        const uint32_t color = getSysColor(15);
        return ext_00415D50(color, kFactor);
    }

    uint32_t packed = static_cast<uint32_t>(lift_field<int32_t>(self, 0x58));
    if (packed == 0xFFFFFFFFu) {
        packed = getSysColor(15);
    }
    return ext_00415D50(packed, kFactor);
}
} // namespace lift_0041604C

// [0x00415FBA] scaled COLOR_3DFACE (index 15) by the 0.9f constant.
namespace lift_00415FB3 {
// Known callee 0x00415D50: ScaleRgbByFactor_00415D50 (Clamps a float factor to [0,1] (NaN -> 1) and scales the three low bytes of the packed DWORD (bits 23..16, 15..8, 7..0) by it, truncating toward zero; returns the rebuilt DWORD.)
extern uint32_t ext_00415D50(uint32_t packed, float factor); // ScaleRgbByFactor_00415D50
extern int mem_0092C8BC;
extern int mem_00925680;
extern int mem_0092C8C4;

typedef uint32_t(__stdcall* GetSysColorFn)(int index);

static uint32_t scaleSysColor_00415FBA() {
    const float factor = *reinterpret_cast<const float*>(&mem_0092C8BC);
    GetSysColorFn getSysColor = *reinterpret_cast<GetSysColorFn*>(&mem_00925680);
    const uint32_t color = getSysColor(15);
    return ext_00415D50(color, factor);
}
} // namespace lift_00415FB3

// [0x0041BE00]
namespace lift_0041BE00 {
// @name GridPropertyPage::~GridPropertyPage
// @class GridPropertyPage
// @summary Destructor for an MFC dialog/window class, deleting 4 owned subobjects and destroying 4 embedded controls.
// @field Self +0x00 uint32_t vftable_0x00
// @field Self +0x88 uint32_t vftable_0x88
// @field Self +0x8c uint8_t field_0x8c
// @field Self +0xe0 uint8_t field_0xe0
// @field Self +0x134 uint8_t field_0x134
// @field Self +0x188 uint8_t field_0x188
// @field Self +0x1dc void* field_0x1dc
// @field Self +0x1e0 void* field_0x1e0
// @field Self +0x1e4 void* field_0x1e4
// @field Self +0x1e8 void* field_0x1e8


extern void __thiscall ext_006A5F38(void* self); // thunk_MFC80_ord_620
extern void __thiscall ext_006A61D2(void* self); // thunk_MFC80_ord_718
extern uint32_t mem_00924204;
extern uint32_t mem_009242F0;
extern uint32_t mem_009242F4;

static void delete_vtable_obj(void* obj) {
    if (!obj) {
        return;
    }
    using DeletingDtor = void(__thiscall*)(void*, int);
    uintptr_t* vtbl = *reinterpret_cast<uintptr_t**>(obj);
    auto dtor = reinterpret_cast<DeletingDtor>(vtbl[1]);
    dtor(obj, 1);
}

void __thiscall fn_0041BE00(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0092D904u;
    *reinterpret_cast<uint32_t*>(base + 0x88) = 0x0092D8F4u;

    delete_vtable_obj(lift_field<void*>(self, 0x1E8));
    delete_vtable_obj(lift_field<void*>(self, 0x1E4));
    delete_vtable_obj(lift_field<void*>(self, 0x1E0));
    delete_vtable_obj(lift_field<void*>(self, 0x1DC));

    ext_006A5F38(base + 0x188);
    ext_006A5F38(base + 0x134);
    ext_006A5F38(base + 0x0E0);
    ext_006A5F38(base + 0x08C);

    ext_006A61D2(self);

    (void)&mem_00924204;
    (void)&mem_009242F0;
    (void)&mem_009242F4;
}
} // namespace lift_0041BE00

// [0x00415420]
namespace lift_00415420 {
extern uint32_t ext_006A5EA8(void); // thunk_MFC80_ord_1903

// @name getMfcFlagsWith0x80
// @summary Calls MFC80!ord_1903 and sets bit 0x80 on the returned value.
uint32_t fn_00415420(void) {
    return ext_006A5EA8() | 0x80u;
}
} // namespace lift_00415420

// [0x0041DB60]
namespace lift_0041DB60 {
extern void* __stdcall ext_0041CB40(void* arg0); // dynamicCastSubobject0x10
extern void* ext_006A89B0(void* self, uint32_t targetId); // findItemByIdInArray
extern void* ext_0041D040(void* self, void* arg0); // findFirstMatchingSubobject
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern void ext_00469080(void* self, void* arg0); // resetAndNotifyTarget
extern void* ext_00468660(void* self); // AVIIO::vfunc_23

using VSlotVoid = void (*)(void*);

static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

// @name resolveAndSelectItem
// @class Properties::PropertiesControl
// @summary Resolves an item via dynamicCastSubobject0x10, item array lookup (id 0), or sub_0041D040, then registers it and invokes vtable slot 0xD4.
// @field Unknown +0x0C void* field_0x0C
void fn_0041DB60(void* self, void* arg0) {
    void* obj = ext_0041CB40(arg0);
    if (!obj) {
        void* item = ext_006A89B0(lift_field<void*>(self, 0x0C), 0);
        obj = ext_0041CB40(item);
        if (!obj) {
            obj = ext_0041D040(self, arg0);
            if (!obj) {
                return;
            }
        }
    }

    void* mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
    ext_00469080(mgr, obj);

    void* mgr2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
    void* target = ext_00468660(mgr2);
    reinterpret_cast<VSlotVoid>(vslot(target, 0xD4))(target);
}
} // namespace lift_0041DB60

// [0x00419A90]
namespace lift_00419A90 {
// @name CWnd_DispatchOrThrow
// @class CSomething
// @summary Ensures CWnd m_hWnd is attached (throwing OLE exception on failure) and dispatches action 1, 2, or 3 via vtable
// @field CWnd +0x20 uint32_t m_hWnd


extern int32_t __thiscall ext_006A630A(void* self, uint32_t arg1); // thunk_MFC80_ord_6120
extern void __stdcall ext_006A6304(uint32_t hr); // thunk_MFC80_ord_1191

extern uint32_t (__stdcall *mem_00924204)(void);
extern uint32_t (__thiscall *mem_009242F0)(void* self, uint32_t arg);
extern void (__thiscall *mem_009242F4)(void* self);

extern uint32_t __stdcall fn_00419A90(uint32_t arg1, uint32_t arg2, uint32_t arg3, void* obj) {
    if (lift_field<uint32_t>(obj, 0x20) == 0) {
        if (ext_006A630A(obj, arg1) == 0) {
            int32_t err = static_cast<int32_t>(mem_00924204());
            uint32_t hr;
            if (err <= 0) {
                hr = mem_00924204();
            } else {
                hr = (mem_00924204() & 0xFFFFu) | 0x80070000u;
            }
            ext_006A6304(hr);
        }
    }

    if (arg2 == 1) {
        uint32_t vtbl = *reinterpret_cast<uint32_t*>(obj);
        auto fn = reinterpret_cast<void (__thiscall *)(void*)>(*reinterpret_cast<uint32_t*>(vtbl + 0x13C));
        fn(obj);
        return 0;
    }

    if (arg2 == 2) {
        uint32_t vtbl = *reinterpret_cast<uint32_t*>(obj);
        auto fn = reinterpret_cast<void (__thiscall *)(void*, uint32_t)>(*reinterpret_cast<uint32_t*>(vtbl + 0x140));
        fn(obj, arg3);
        return 0;
    }

    if (arg2 == 3) {
        uint32_t str_obj = arg3;
        uint32_t str_ptr = mem_009242F0(&str_obj, arg3);
        uint32_t vtbl = *reinterpret_cast<uint32_t*>(obj);
        auto fn = reinterpret_cast<int32_t (__thiscall *)(void*, uint32_t)>(*reinterpret_cast<uint32_t*>(vtbl + 0x144));
        int32_t res = fn(obj, str_ptr);
        mem_009242F4(&str_obj);
        return (res == 0) ? 1u : 0u;
    }

    return 0;
}
} // namespace lift_00419A90

// [0x00414410] sub_00414410 (248 bytes)
namespace lift_00414410 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)

extern void ext_00403560(); // StringExceptionWithMember::ctor
void* fn_00403560(void* self, const void* src);

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_basic_string_ctor_cstr(void* self, const char* s);                  // mem_00924FE4
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs);  // mem_00924FD0
extern void ext_basic_string_dtor(void* self);                                       // mem_00924FF4

// String literals in .rdata
extern const char mem_0092C4E0[]; // "' already exists."
extern const char mem_0092C4F4[]; // " with the ID ^"

extern int mem_00924FE4;
extern int mem_00924FD0;
extern int mem_00924FF4;

// @name VMCSModes::DefaultImplementation::ConstructFormattedExceptionMessage
// @class VMCSModes::DefaultImplementation
// @summary Builds msg = arg1 + lit2 + lit1, constructs the exception-style object at self from msg via fn_00403560, and sets the vtable to 0x0092C4C4. Returns self.
// @field unknown +0x00 uint32_t vptr
void* fn_00414410(void* self, const void* arg1, uint32_t /*unused*/) {
    // IAT slots referenced by the original indirect calls (metadata only).
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;

    alignas(8) uint8_t lit1[0x1C];  // std::string built from mem_0092C4E0
    alignas(8) uint8_t lit2[0x1C];  // std::string built from mem_0092C4F4
    alignas(8) uint8_t tmp1[0x1C];  // std::string = arg1 + lit2
    alignas(8) uint8_t msg[0x1C];   // std::string = tmp1 + lit1

    ext_basic_string_ctor_cstr(lit1, mem_0092C4E0);
    ext_basic_string_ctor_cstr(lit2, mem_0092C4F4);
    ext_basic_string_concat(tmp1, arg1, lit2);
    ext_basic_string_concat(msg, tmp1, lit1);
    (void)&ext_00403560;
    fn_00403560(self, msg);
    ext_basic_string_dtor(msg);
    ext_basic_string_dtor(tmp1);
    ext_basic_string_dtor(lit2);
    ext_basic_string_dtor(lit1);

    lift_field<uint32_t>(self, 0x00) = 0x0092C4C4u;
    return self;
}
} // namespace lift_00414410

// [0x00417650]
namespace lift_00417650 {
// @name resetScaleAndWindowText
// @summary Resets field_0x78+0x10 to 1.0f, optionally updates field_0x78+0x24 from a looked-up object's +0x4f0, and sets window text at +0x218.
// @field UnknownClass +0x78 void* field_0x78
// @field UnknownClass +0x84 void* field_0x84
// @field UnknownClass +0x218 void* field_0x218


extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __fastcall ext_00594630(void* self, const std::string* name); // forwardMember_0x26C
extern uint8_t __fastcall ext_00410390(void* self); // isKnownStateString
extern std::string* __cdecl ext_00664840(std::string* out, float value); // formatFloatTrimmedString
extern void __fastcall ext_006A5F50(void* self, void* edx, const char* text); // thunk_MFC80_ord_6067

extern const char* (__fastcall* mem_00924300)(void* self);
extern std::string* (__fastcall* mem_00924FE4)(std::string* self, void* edx, const char* s);
extern void (__fastcall* mem_00924FF4)(std::string* self);
extern const char* (__fastcall* mem_00924FF0)(const std::string* self);

void __fastcall fn_00417650(void* self, void* edx, uint8_t flag) {
    (void)edx;
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    (void)mem_00924FF0;
    void* obj78 = lift_field<void*>(self, 0x78);
    lift_field<float>(obj78, 0x10) = 1.0f;

    if (flag != 0) {
        const char* str = mem_00924300(static_cast<uint8_t*>(self) + 0x84);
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
    float val10 = lift_field<float>(cur78, 0x10);
    std::string formatted;
    std::string* res = ext_00664840(&formatted, val10);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0x218, nullptr, res->c_str());
}
} // namespace lift_00417650

// [0x0041AEE0]
namespace lift_0041AEE0 {
// @name PenCache::getOrCreatePen
// @class PenCache
// @summary Looks up or creates and caches a CPen for the given color, width, and dashed flag.
// @field PenCache +0x34 uint32_t map_0x34
// @field PenCache +0x44 uint32_t vec_0x44
// @field PenCache +0x48 uint32_t vecBegin
// @field PenCache +0x4c uint32_t vecEnd


extern uint32_t ext_0041AE00(void* self, uint32_t* keyPtr); // Vector::LocateOrInsert_0041AE00
extern uint32_t ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void ext_006A5FFE(void* self, uint32_t handle); // thunk_MFC80_ord_1280

extern uint32_t (*mem_00924084)(uint32_t style, uint32_t width, uint32_t color);
extern void (*mem_00925134)(void); // "P{b"

uint32_t __thiscall fn_0041AEE0(void* self, uint32_t color, uint32_t width, uint32_t dashed) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t key = (width << 24) | color | dashed;
    uint32_t* slotPtr = reinterpret_cast<uint32_t*>(ext_0041AE00(base + 0x34, &key));
    uint32_t idx = *slotPtr;

    if (idx != 0xFFFFFFFFu) {
        uint32_t vecBegin = *reinterpret_cast<uint32_t*>(base + 0x48);
        if (vecBegin == 0 ||
            idx >= ((*reinterpret_cast<uint32_t*>(base + 0x4c) - vecBegin) >> 2)) {
            mem_00925134();
        }
        uint32_t* vecPtr = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(base + 0x48));
        return vecPtr[idx];
    }

    uint32_t vecBegin = *reinterpret_cast<uint32_t*>(base + 0x48);
    void* vec = base + 0x44;
    uint32_t newIdx = 0;
    if (vecBegin != 0) {
        newIdx = (*reinterpret_cast<uint32_t*>(base + 0x4c) - vecBegin) >> 2;
    }
    *slotPtr = newIdx;

    uint32_t penAddr = ext_006A5C62(0x18);
    uint32_t penObj = 0;
    if (penAddr != 0) {
        uint32_t* pen = reinterpret_cast<uint32_t*>(penAddr);
        pen[1] = 0;
        pen[0] = 0x0092B93C;
        pen[3] = 0;
        pen[4] = 0;
        pen[5] = 0;
        penObj = penAddr;
    }

    ext_0041A920(vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&penObj)));
    uint32_t penStyle = (dashed != 0) ? 2u : 0u;
    uint32_t hPen = mem_00924084(penStyle, width, color);
    ext_006A5FFE(reinterpret_cast<void*>(static_cast<uintptr_t>(penObj)), hPen);
    return penObj;
}
} // namespace lift_0041AEE0

// [0x004135C0]
namespace lift_004135C0 {
extern void __thiscall ext_004133F0(void* self); // SubobjectNameLookupSetFlag
extern void __thiscall ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern uint32_t __thiscall ext_00406510(void* self, void* a1, void* a2, uint32_t a3, void* a4, uint32_t a5); // copyStringRangeTruncate
extern void (__thiscall* mem_00924494)(void* self, void* arg);
extern const char* (__thiscall* mem_00924300)(void* self);
extern void* (__thiscall* mem_00924FE4)(void* self, const char* s);
extern void (__thiscall* mem_00924FF4)(void* self);
extern void (*mem_00925134)(); // "P{b"

// @name MultiTrackView::TriggeredEventView::ctor_004135C0
// @class MultiTrackView::TriggeredEventView
// @summary Constructor: sets vtable 0x92C1B4, zeroes range fields, stores a1 at +0x14, constructs two objects from a2 at +0x18/+0x1C, fills range at +0x20 via ext_00406510, push_backs a string built from a global name lookup, then calls ext_004133F0(this).
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x1C void* field_0x1C
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint8_t field_0x34
// @field Unknown +0x35 uint8_t field_0x35
// @field Unknown +0x36 uint8_t field_0x36
// @field Unknown +0x37 uint8_t field_0x37
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
void* __thiscall fn_004135C0(void* self, uint32_t a1, void* a2, uint32_t a3) {
    uint8_t* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<void**>(base + 0x00) = reinterpret_cast<void*>(0x0092C1B4);
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x14) = a1;

    mem_00924494(base + 0x18, a2);
    mem_00924494(base + 0x1C, a2);

    uint8_t* vec = base + 0x20;
    *reinterpret_cast<uint32_t*>(base + 0x24) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x28) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x2C) = 0;

    *reinterpret_cast<uint32_t*>(base + 0x30) = a3;
    *(base + 0x34) = 1;
    *(base + 0x35) = 0;
    *(base + 0x36) = 1;
    *(base + 0x37) = 0;
    *(base + 0x38) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x3C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x40) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x44) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x48) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x4C) = 0;

    // Range checks (begin <= end); the asm performs the same comparison twice.
    uint32_t first = *reinterpret_cast<uint32_t*>(base + 0x24);
    uint32_t last = *reinterpret_cast<uint32_t*>(base + 0x28);
    if (first > last) {
        mem_00925134();
    }

    uint32_t range[2] = {0, 0};
    ext_00406510(vec, range, vec, first, vec, last);

    const char* s = mem_00924300(a2);
    alignas(4) uint8_t str[28];
    mem_00924FE4(str, s);
    ext_0040ECB0(vec, str);
    mem_00924FF4(str);

    ext_004133F0(self);
    return self;
}
} // namespace lift_004135C0

// [0x004114D0]
namespace lift_004114D0 {
// Callees
extern void* ext_004135C0(void* self, uint32_t a1, void* a2, uint32_t a3); // MultiTrackView::TriggeredEventView::ctor_004135C0
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_0043BB40(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // Unknown_0043BB40
extern void ext_00413710(void* self, void* obj); // MultiTrackView::CompositeEventTrack::addTrack
extern void ext_00410D40(void* self); // Container::invokeOnFirstElement

// @name MultiTrackView::TriggeredEventView::ctor_004114D0
// @class MultiTrackView::TriggeredEventView
// @summary Constructor: runs base ctor ext_004135C0, sets vtable 0x92BE30, stores arg3 at +0x50, zeroes +0x58/+0x5C/+0x60, then allocates and initializes arg1 0x40-byte objects (each registered via ext_00413710), finishes via ext_00410D40; returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5c uint32_t field_0x5c
// @field Unknown +0x60 uint32_t field_0x60
// Note: the original SEH frame setup/teardown (fs:[0] push/restore) and its
// state-byte bookkeeping are not representable in portable C++ and are omitted.
void* fn_004114D0(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4) {
    (void)arg4;

    ext_004135C0(self, arg1, arg2, arg3);

    lift_field<uint32_t>(self, 0x00) = 0x0092BE30u;
    lift_field<uint32_t>(self, 0x50) = arg3;
    lift_field<uint32_t>(self, 0x58) = 0;
    lift_field<uint32_t>(self, 0x5c) = 0;
    lift_field<uint32_t>(self, 0x60) = 0;

    const int32_t count = static_cast<int32_t>(arg1);
    for (int32_t i = count; i > 0; --i) {
        void* mem = ext_006A5C62(0x40);
        void* obj = nullptr;
        if (mem != nullptr) {
            const uint32_t selfBits = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
            obj = ext_0043BB40(mem, 0, selfBits, lift_field<uint32_t>(self, 0x50));
        }
        ext_00413710(self, obj);
    }

    ext_00410D40(self);
    return self;
}
} // namespace lift_004114D0

// [0x00419CD0] sub_00419CD0 (279 bytes)
namespace lift_00419CD0 {
// Known callee 0x006A6304: thunk_MFC80_ord_1191 (IAT jump thunk forwarding to MFC80!ord_1191.)
extern void ext_006A6304(uint32_t hr); // thunk_MFC80_ord_1191
// Known callee 0x00419A90: CWnd_DispatchOrThrow (BFFCALLBACK used as BROWSEINFO.lpfn)
extern uint32_t __stdcall ext_00419A90(uint32_t arg1, uint32_t arg2, uint32_t arg3, void* obj); // CWnd_DispatchOrThrow
// Known callee 0x00419B90: CSomething::ReleaseBuffer (thiscall, pMalloc = nullptr means fetch SHGetMalloc)
extern void ext_00419B90(void* self, void* pMalloc); // CSomething::ReleaseBuffer

// IAT slots (runtime addresses of imported functions)
extern void* mem_00925540;  // SHELL32!SHGetMalloc
extern void* mem_0092464C;  // MFC80!ord_2475  (CString::GetBuffer)
extern void* mem_00924300;  // MFC80!ord_876   (CString::operator LPCTSTR)
extern void* mem_00925544;  // SHELL32!SHBrowseForFolderA
extern void* mem_00924554;  // MFC80!ord_5403  (CString::ReleaseBuffer)
extern void* mem_00925548;  // SHELL32!SHGetPathFromIDListA

namespace {

// BROWSEINFOA, 32-bit layout (0x20 bytes).
struct BrowseInfo {
    void*       hwndOwner;
    void*       pidlRoot;
    char*       displayName;
    const char* title;
    uint32_t    flags;
    void*       callback;
    void*       lParam;
    int32_t     image;
};

using CStringGetBuffer_t     = char* (__thiscall*)(void* self, int minLength);
using CStringGetString_t     = const char* (__thiscall*)(void* self);
using CStringReleaseBuffer_t = void (__thiscall*)(void* self, int newLength);
using SHGetMalloc_t          = int32_t (__stdcall*)(void** ppMalloc);
using SHBrowseForFolder_t    = void* (__stdcall*)(BrowseInfo* bi);
using SHGetPathFromIDList_t  = int32_t (__stdcall*)(void* pidl, char* path);
using MallocRelease_t        = uint32_t (__stdcall*)(void* self);

constexpr int kMaxPath = 0x104;

} // namespace

// @name CSomething::BrowseForFolder
// @class CSomething
// @summary Shows the SHBrowseForFolder dialog owned by the CWnd at +0x64 and stores the chosen PIDL at +0x60 (returns 1 on success, 2 on cancel)
// @field CSomething +0x54 CString displayName
// @field CSomething +0x58 uint32_t browseFlags
// @field CSomething +0x5c CString title
// @field CSomething +0x60 void* pidlSelected
// @field CSomething +0x64 void* pOwnerWnd
// @field CSomething +0x68 CString pathBuffer
// @field CSomething +0x6c void* pidlRoot
uint32_t __thiscall fn_00419CD0(void* self) {
    void* pMalloc = nullptr;
    auto shGetMalloc = *reinterpret_cast<SHGetMalloc_t*>(&mem_00925540);
    int32_t hr = shGetMalloc(&pMalloc);
    if (hr < 0) {
        ext_006A6304(static_cast<uint32_t>(hr));
    }

    auto cstrGetBuffer = *reinterpret_cast<CStringGetBuffer_t*>(&mem_0092464C);
    auto cstrGetString = *reinterpret_cast<CStringGetString_t*>(&mem_00924300);
    auto cstrRelease   = *reinterpret_cast<CStringReleaseBuffer_t*>(&mem_00924554);
    auto shBrowse      = *reinterpret_cast<SHBrowseForFolder_t*>(&mem_00925544);
    auto shGetPath     = *reinterpret_cast<SHGetPathFromIDList_t*>(&mem_00925548);

    BrowseInfo bi{};

    void* owner = lift_field<void*>(self, 0x64);
    bi.hwndOwner   = owner ? lift_field<void*>(owner, 0x20) : nullptr;
    bi.pidlRoot    = lift_field<void*>(self, 0x6c);
    bi.displayName = cstrGetBuffer(&lift_field<uint8_t>(self, 0x54), kMaxPath);
    bi.title       = cstrGetString(&lift_field<uint8_t>(self, 0x5c));
    bi.flags       = lift_field<uint32_t>(self, 0x58);
    bi.callback    = reinterpret_cast<void*>(&ext_00419A90);
    bi.lParam      = self;

    if (lift_field<void*>(self, 0x60) != nullptr) {
        ext_00419B90(self, nullptr);
    }

    void* pidl = shBrowse(&bi);
    lift_field<void*>(self, 0x60) = pidl;

    if (pidl == nullptr) {
        cstrRelease(&lift_field<uint8_t>(self, 0x54), -1);
        void** vtbl = *reinterpret_cast<void***>(pMalloc);
        auto release = reinterpret_cast<MallocRelease_t>(vtbl[2]);
        release(pMalloc);
        return 2;
    }

    char* path = cstrGetBuffer(&lift_field<uint8_t>(self, 0x68), kMaxPath);
    shGetPath(lift_field<void*>(self, 0x60), path);
    cstrRelease(&lift_field<uint8_t>(self, 0x68), -1);
    cstrRelease(&lift_field<uint8_t>(self, 0x54), -1);
    void** vtbl = *reinterpret_cast<void***>(pMalloc);
    auto release = reinterpret_cast<MallocRelease_t>(vtbl[2]);
    release(pMalloc);
    return 1;
}
} // namespace lift_00419CD0

// [0x00413480] sub_00413480 (282 bytes)
namespace lift_00413480 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// IAT slots: MSVCR80!_invalid_parameter_noinfo, MFC80!ord_578 (thiscall, no args),
// MSVCP80 basic_string<char> dtor (thiscall, no args).
extern int mem_00925134; // "P{b"
extern int mem_009242F4;
extern int mem_00924FF4;

// @name dtor_00413480
// @summary Destructor: releases each owned element (virtual deleting dtor), frees the element array, destroys a string array (stride 0x1C), and destroys two embedded members.
// @field Unknown +0x00 void* vptr
// @field Unknown +0x08 void** vecBegin
// @field Unknown +0x0C void** vecEnd
// @field Unknown +0x10 void* vecCapEnd
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x1C uint8_t field_0x1C
// @field Unknown +0x24 uint8_t* strBegin
// @field Unknown +0x28 uint8_t* strEnd
// @field Unknown +0x2C uint8_t field_0x2C
void fn_00413480(void* self) {
    // SEH frame setup/teardown (push -1 / __except_handler / fs:[0] restore) is compiler boilerplate and omitted.
    using ThisCall0Slot = void (__thiscall**)(void*);
    using ThisCall1Fn = void (__thiscall*)(void*, int);

    auto const invalid_parameter = [] {
        (*reinterpret_cast<void (**)(void)>(&mem_00925134))();
    };
    auto const addr = [](const void* p) { return reinterpret_cast<uintptr_t>(p); };

    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(uintptr_t{0x0092C1B4});

    // Vector-like range at self+0x08 (begin) / self+0x0C (end); assert-style checks begin <= end.
    if (!(addr(lift_field<void**>(self, 0x08)) <= addr(lift_field<void**>(self, 0x0C))))
        invalid_parameter();

    void** cur = lift_field<void**>(self, 0x08);
    for (;;) {
        if (!(addr(lift_field<void**>(self, 0x08)) <= addr(lift_field<void**>(self, 0x0C))))
            invalid_parameter();
        if (cur == lift_field<void**>(self, 0x0C))
            break;
        if (!(addr(cur) < addr(lift_field<void**>(self, 0x0C))))
            invalid_parameter();

        void* obj = *cur;
        if (obj != nullptr) {
            // Virtual deleting destructor: obj->vtbl[0](1)
            void** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<ThisCall1Fn>(vtbl[0])(obj, 1);
        }

        if (!(addr(cur) < addr(lift_field<void**>(self, 0x0C))))
            invalid_parameter();
        cur = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 4);
    }

    // Destroy string array [strBegin, strEnd) with stride 0x1C, then free its storage.
    uint8_t* strBegin = lift_field<uint8_t*>(self, 0x24);
    if (strBegin != nullptr) {
        uint8_t* strEnd = lift_field<uint8_t*>(self, 0x28);
        for (uint8_t* p = strBegin; p != strEnd; p += 0x1C)
            (*reinterpret_cast<ThisCall0Slot>(&mem_00924FF4))(p);
        ext_006A5C5C(lift_field<void*>(self, 0x24));
    }
    lift_field<void*>(self, 0x24) = nullptr;
    lift_field<void*>(self, 0x28) = nullptr;
    lift_field<void*>(self, 0x2C) = nullptr;

    // Destroy embedded members at +0x1C then +0x18 via MFC80!ord_578 (thiscall, no args).
    (*reinterpret_cast<ThisCall0Slot>(&mem_009242F4))(lift_field<void*>(self, 0x1C));
    (*reinterpret_cast<ThisCall0Slot>(&mem_009242F4))(lift_field<void*>(self, 0x18));

    // Free the element array (original begin pointer), then clear begin/end/cap.
    void* begin = lift_field<void*>(self, 0x08);
    if (begin != nullptr)
        ext_006A5C5C(begin);
    lift_field<void*>(self, 0x08) = nullptr;
    lift_field<void*>(self, 0x0C) = nullptr;
    lift_field<void*>(self, 0x10) = nullptr;
}
} // namespace lift_00413480

// [0x0041D890]
namespace lift_0041D890 {
// Known callee 0x004545D0: Unknown::initFontsAndDc_004545D0 (thiscall, no args)
extern void ext_004545D0(void* self); // CSizingControlBarCF::initFontsAndDc_004545D0
// Known callee 0x00455F10: Unknown::setBackgroundColor (thiscall, COLORREF arg)
extern void ext_00455F10(void* self, uint32_t color); // setBackgroundColor
// Known callee 0x00454BE0: SetValueAndForward (fastcall, one int arg)
extern void ext_00454BE0(void* self, void* edx, uint32_t arg); // setField120AndSubobjectField10
// Known callee 0x00454560: sub_00454560 (thiscall, five args)
extern void ext_00454560(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // setFiveIntsAt130
// Known callee 0x006A63B2: thunk_MFC80_ord_5733 (thiscall, four stack args)
extern void ext_006A63B2(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // thunk_MFC80_ord_5733

// Rdata/global constants read by this function
extern uint32_t mem_0093A0C4; // "bfu"
extern uint32_t mem_0093A0CC;
extern uint32_t mem_0093A0D8; // "!\"'"
extern uint32_t mem_0093A0D4; // "127"
extern uint32_t mem_0093A0E0;
extern uint32_t mem_0093A0DC;

// @name GWCPropertyEditFeel::initFontsAndSetFields_0041D890
// @class GWCPropertyEditFeel
// @summary Runs base init, sets vptr, stores the arg at +0x144, applies color/value setup and font/DC init, then returns self.
// @field Unknown +0x00 uint32_t vptr
// @field Unknown +0x144 uint32_t field_0x144
void* fn_0041D890(void* self, uint32_t a1) {
    ext_004545D0(self);
    lift_field<uint32_t>(self, 0x00) = 0x0092DD84u;
    lift_field<uint32_t>(self, 0x144) = a1;
    ext_00455F10(self, mem_0093A0C4);
    ext_00454BE0(self, nullptr, mem_0093A0CC);
    ext_00454560(self, mem_0093A0DC, mem_0093A0E0, mem_0093A0D4, mem_0093A0D8, mem_0093A0C4);
    ext_006A63B2(self, 0x0Fu, 0x0Fu, 0x0Fu, 0x0Fu);
    return self;
}
} // namespace lift_0041D890

// [0x004142E0] sub_004142E0 (302 bytes)
namespace lift_004142E0 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)

extern void ext_00403560(); // StringExceptionWithMember::ctor
void* fn_00403560(void* self, const void* src);

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_basic_string_ctor_cstr(void* self, const char* s);                  // mem_00924FE4
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs);  // mem_00924FD0
extern void ext_basic_string_dtor(void* self);                                       // mem_00924FF4

// String literals in .rdata
extern const char mem_0092C4E0[]; // "' already exists."
extern const char mem_0092C4CC[]; // " with the name '"

extern int mem_00924FE4;
extern int mem_00924FD0;
extern int mem_00924FF4;

// @name ConstructPrefixedExceptionMessage_004142E0
// @summary Builds msg = arg1 + lit2 + lit1 from two .rdata literals, constructs the exception-style object at self from msg via fn_00403560, and sets the vtable to 0x0092C4C4. Returns self.
// @field unknown +0x00 uint32_t vptr
void* fn_004142E0(void* self, const void* arg1) {
    // IAT slots referenced by the original indirect calls (metadata only).
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;

    alignas(8) uint8_t lit1[0x1C];  // std::string from mem_0092C4E0
    alignas(8) uint8_t lit2[0x1C];  // std::string from mem_0092C4CC
    alignas(8) uint8_t tmp1[0x1C];  // std::string = arg1 + lit2
    alignas(8) uint8_t msg[0x1C];   // std::string = tmp1 + lit1

    ext_basic_string_ctor_cstr(lit1, mem_0092C4E0);
    ext_basic_string_ctor_cstr(lit2, mem_0092C4CC);
    ext_basic_string_concat(tmp1, arg1, lit2);
    ext_basic_string_concat(msg, tmp1, lit1);
    (void)&ext_00403560;
    fn_00403560(self, msg);
    ext_basic_string_dtor(msg);
    ext_basic_string_dtor(tmp1);
    ext_basic_string_dtor(lit2);
    ext_basic_string_dtor(lit1);

    lift_field<uint32_t>(self, 0x00) = 0x0092C4C4u;
    return self;
}
} // namespace lift_004142E0

// [0x0041FF30]
namespace lift_0041FF30 {
extern void ext_00403560(); // StringExceptionWithMember::ctor
void* fn_00403560(void* self, const void* src);

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_basic_string_ctor_cstr(void* self, const char* s);                  // mem_00924FE4
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs);  // mem_00924FD0
extern void ext_basic_string_dtor(void* self);                                       // mem_00924FF4
extern void* ext_basic_string_copy_ctor(void* self, const void* src);                // mem_00924FE0

// String literals in .rdata
extern const char mem_0092E2E8[]; // "' could not be found."
extern const char mem_0092C4CC[]; // " with the name '"

extern int mem_00924FE4;
extern int mem_00924FD0;
extern int mem_00924FF4;
extern int mem_00924FE0;

// @name ConstructDecoratedExceptionMessage_0041FF30
// @summary Builds msg = arg1 + lit2 + arg2 + lit1 from two .rdata literals, constructs the exception-style object at self from msg via fn_00403560, sets the vtable to 0x0092E2E0, copy-constructs the std::string at +0x28 from arg2. Returns self.
// @field unknown +0x00 uint32_t vptr
// @field unknown +0x28 std::string message
void* fn_0041FF30(void* self, const void* arg1, const void* arg2) {
    // IAT slots referenced by the original indirect calls (metadata only).
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;
    (void)&mem_00924FE0;

    alignas(8) uint8_t lit1[0x1C];  // std::string from mem_0092E2E8
    alignas(8) uint8_t lit2[0x1C];  // std::string from mem_0092C4CC
    alignas(8) uint8_t tmp1[0x1C];  // std::string = arg1 + lit2
    alignas(8) uint8_t tmp2[0x1C];  // std::string = tmp1 + arg2
    alignas(8) uint8_t msg[0x1C];   // std::string = tmp2 + lit1

    ext_basic_string_ctor_cstr(lit1, mem_0092E2E8);
    ext_basic_string_ctor_cstr(lit2, mem_0092C4CC);
    ext_basic_string_concat(tmp1, arg1, lit2);
    ext_basic_string_concat(tmp2, tmp1, arg2);
    ext_basic_string_concat(msg, tmp2, lit1);
    (void)&ext_00403560;
    fn_00403560(self, msg);
    ext_basic_string_dtor(msg);
    ext_basic_string_dtor(tmp2);
    ext_basic_string_dtor(tmp1);
    ext_basic_string_dtor(lit2);
    ext_basic_string_dtor(lit1);

    lift_field<uint32_t>(self, 0x00) = 0x0092E2E0u;
    ext_basic_string_copy_ctor(static_cast<uint8_t*>(self) + 0x28, arg2);
    return self;
}
} // namespace lift_0041FF30

// [0x004174F0] sub_004174F0 (319 bytes)
namespace lift_004174F0 {
// Known callee 0x006A5FDA: thunk_MFC80_ord_2164 (IAT jump thunk forwarding to MFC80!ord_2164.)
extern void ext_006A5FDA(void* self, uint32_t arg); // thunk_MFC80_ord_2164
// Known callee 0x006629B0: fileExistsFromString (Returns 1 if _stat64i32(c_str(*self), buf) succeeds (returns 0), else 0.)
extern int ext_006629B0(void* self); // fileExistsFromString

// @name ExportDialog::refreshStateFlags_004174F0
// @class ExportDialog
// @summary Gate on a vfunc check and a sub-object flag; push six state values into sub-objects at +0x610..+0x7b4 via ext_006A5FDA, zeroing them all when the gate fails.
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 void* field_0x78
// @field Unknown +0xac void field_0xac
// @field Unknown +0x610 void field_0x610
// @field Unknown +0x664 void field_0x664
// @field Unknown +0x6b8 void field_0x6b8
// @field Unknown +0x70c void field_0x70c
// @field Unknown +0x760 void field_0x760
// @field Unknown +0x7b4 void field_0x7b4
void fn_004174F0(void* self) {
    using VFn = uint8_t(__thiscall*)(void*);

    auto push_to = [self](ptrdiff_t off, uint32_t arg) {
        ext_006A5FDA(static_cast<uint8_t*>(self) + off, arg);
    };

    void* p74 = lift_field<void*>(self, 0x74);
    void** vtbl = *reinterpret_cast<void***>(p74);
    auto vfn = reinterpret_cast<VFn>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x94));
    uint8_t gate = vfn(p74);

    void* p78 = lift_field<void*>(self, 0x78);
    if (gate == 0 || lift_field<uint8_t>(p78, 0x4e) != 0) {
        push_to(0x610, 0);
        push_to(0x664, 0);
        push_to(0x6b8, 0);
        push_to(0x70c, 0);
        push_to(0x760, 0);
        push_to(0x7b4, 0);
        return;
    }

    push_to(0x610, 1);

    uint8_t bl = static_cast<uint8_t>(ext_006629B0(static_cast<uint8_t*>(self) + 0xac));

    push_to(0x664, lift_field<uint8_t>(lift_field<void*>(self, 0x78), 0xb8));
    push_to(0x6b8, lift_field<uint8_t>(lift_field<void*>(self, 0x78), 0xb8));

    auto flag = [self, bl]() -> uint32_t {
        return (lift_field<uint8_t>(lift_field<void*>(self, 0x78), 0xb8) != 0 && bl != 0) ? 1u : 0u;
    };

    push_to(0x70c, flag());
    push_to(0x760, flag());
    push_to(0x7b4, flag());
}
} // namespace lift_004174F0

// [0x00418870]
namespace lift_00418870 {
// @name syncCheckStateFromWindow_00418870
// @summary Sends BM_GETCHECK (0xF0) to the control at +0x630, stores (state==1) into sub-object +0x78 +0xB8, then refreshes state flags and the UI callback.
// @field Unknown +0x78 void* subObject
// @field Unknown +0x630 uint32_t hwnd

extern uint32_t mem_00925694;
extern void __thiscall ext_004174F0(void* self); // ExportDialog::refreshStateFlags_004174F0
extern void __fastcall ext_00417650(void* self, void* edx, uint8_t flag); // resetScaleAndWindowText

extern void __thiscall fn_00418870(void* self) {
    using SendMessageAFn = int(__stdcall*)(void* hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);
    auto* base = static_cast<uint8_t*>(self);

    uint32_t hwnd = *reinterpret_cast<uint32_t*>(base + 0x630);
    auto sendMessageA = *reinterpret_cast<SendMessageAFn*>(&mem_00925694);
    int state = sendMessageA(reinterpret_cast<void*>(static_cast<uintptr_t>(hwnd)), 0xF0, 0, 0);

    uint8_t* sub = *reinterpret_cast<uint8_t**>(base + 0x78);
    uint8_t flag = (state == 1) ? 1 : 0;
    sub[0xB8] = flag;

    ext_004174F0(self);
    ext_00417650(self, reinterpret_cast<void*>(static_cast<uintptr_t>(flag)), flag);
}
} // namespace lift_00418870

// [0x0041AB80] sub_0041AB80 (349 bytes)
namespace lift_0041AB80 {
// Known callee 0x0041A700: RangeView::sliceInto (Validates the [begin,end) range, calls ext_0041A260 on it, then writes {this, newEnd} to *out.)
// thiscall: this=range, stack: out, range, end, val
void __thiscall ext_0041A700(void* self, void* out, void* range, uint32_t end, uint8_t* val);
// Known callee 0x0041A790: Unknown::getOrInsertValue_0041A790 (Looks up a key derived from three args in the tree; if absent, allocates an 8-byte object, constructs it from the args, inserts it under the key, then notifies the arg1 owner with the resulting value.)
// thiscall: this=self, stack: owner, arg2, 1, 0
uint32_t __thiscall ext_0041A790(void* self, void* owner, uint32_t arg2, uint32_t one, uint32_t zero);
// Known callee 0x006A6322: thunk_MFC80_ord_5136 (IAT jump thunk forwarding to MFC80!ord_5136.)
// thiscall: this=owner, stack: a, b, c
void __thiscall ext_006A6322(void* self, uint32_t a, uint32_t b, uint32_t c);
// Known callee 0x006A610C: thunk_MFC80_ord_5641 (IAT jump thunk forwarding to MFC80!ord_5641.)
void __thiscall ext_006A610C(void* self, uint32_t value);
// Imported slot 0x00925134: MSVCR80!_invalid_parameter_noinfo
extern void (*mem_00925134)(); // "P{b"

// @name MultiTrackView::CompositeEventTrack::emitTagBytesAndNotify_0041AB80
// @class MultiTrackView::CompositeEventTrack
// @summary Emits (count-of-items minus range-used)/2 pairs of tag bytes {0x06,0x02} into the byte range at +0x28, then reports the item range and lookup result to the owner arg1.
// @field Unknown +0x28 uint32_t tagBegin
// @field Unknown +0x2c uint32_t tagEnd
// @field Unknown +0x30 uint32_t tagCap
// @field Unknown +0x58 uint32_t itemBegin
// @field Unknown +0x5c uint32_t itemEnd
void __thiscall fn_0041AB80(void* self, void* arg1, uint32_t arg2) {
    // Item vector (+0x58..+0x5c, 8-byte elements).
    uint32_t itemBegin = lift_field<uint32_t>(self, 0x58);
    uint32_t itemEnd = lift_field<uint32_t>(self, 0x5c);
    if (itemBegin == 0) {
        return;
    }
    int32_t count = static_cast<int32_t>(itemEnd - itemBegin) >> 3;
    if (count == 0) {
        return;
    }

    // Tag range object at this+0x24 (begin/end/cap at +0x28/+0x2c/+0x30).
    void* range = static_cast<uint8_t*>(self) + 0x24;

    uint32_t used = lift_field<uint32_t>(self, 0x28) != 0
                        ? lift_field<uint32_t>(self, 0x2c) - lift_field<uint32_t>(self, 0x28)
                        : 0u;
    int32_t diff = static_cast<int32_t>(static_cast<uint32_t>(count) - used);
    int32_t pairs = diff / 2;

    auto emitTag = [&](uint8_t tag) {
        uint8_t val = tag;
        uint32_t begin = lift_field<uint32_t>(self, 0x28);
        uint32_t curUsed = begin != 0 ? lift_field<uint32_t>(self, 0x2c) - begin : 0u;
        if (begin != 0 && curUsed < lift_field<uint32_t>(self, 0x30) - begin) {
            // Fast path: room in the tag buffer, append inline.
            uint32_t end = lift_field<uint32_t>(self, 0x2c);
            *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(end)) = val;
            lift_field<uint32_t>(self, 0x2c) = end + 1;
            return;
        }
        // Slow path: grow via RangeView::sliceInto.
        uint32_t end = lift_field<uint32_t>(self, 0x2c);
        if (begin > end) {
            mem_00925134();
        }
        uint32_t out[2] = {};
        ext_0041A700(range, out, range, end, &val);
    };

    for (int32_t i = 0; i < pairs; ++i) {
        emitTag(0x06);
        emitTag(0x02);
    }

    uint32_t result = ext_0041A790(self, arg1, arg2, 1u, 0u);

    uint32_t tagBegin = lift_field<uint32_t>(self, 0x28);
    if (tagBegin == 0 || lift_field<uint32_t>(self, 0x2c) - tagBegin == 0) {
        mem_00925134();
    }

    itemBegin = lift_field<uint32_t>(self, 0x58);
    itemEnd = lift_field<uint32_t>(self, 0x5c);
    if (itemBegin == 0 || (static_cast<int32_t>(itemEnd - itemBegin) >> 3) == 0) {
        mem_00925134();
    }

    // Stack slot [esp+0x14] of the original frame is read here but never written
    // by this function; kept as an explicit zero-initialized local.
    uint32_t staleSlot = 0;
    ext_006A6322(arg1, itemBegin, lift_field<uint32_t>(self, 0x28), staleSlot);
    ext_006A610C(arg1, result);
}
} // namespace lift_0041AB80

// [0x00414070] sub_00414070 (352 bytes)
namespace lift_00414070 {
// Known callee 0x00455C80: CheckResultAndClearField_E8 (Forwards its argument to an MFC80 import; returns -1 on failure, otherwise clears the dword at +0xE8 and returns 0.)
extern int32_t ext_00455C80(void* self, int32_t arg); // CheckResultAndClearField_E8
// Known callee 0x006A6184: thunk_MFC80_ord_1554 (IAT jump thunk forwarding to MFC80!ord_1554.)
extern int32_t ext_006A6184(void* self, uint32_t a0, uint32_t* a1, void* a2, uint32_t a3); // thunk_MFC80_ord_1554
// Known callee 0x006A617E: thunk_MFC80_ord_1728 (IAT jump thunk forwarding to MFC80!ord_1728.)
extern int32_t ext_006A617E(void* self, uint32_t a0, uint32_t a1); // thunk_MFC80_ord_1728
// Known callee 0x00401080: CWnd::SetFont (Sends WM_SETFONT to the window handle with the font handle (or 0 if null) and redraw flag.)
extern uint32_t ext_00401080(void* self, void* font, uint32_t redraw); // CWnd::SetFont
// Known callee 0x00455F10: Unknown::setBackgroundColor (Stores the COLORREF argument at +0x104, creates a GDI solid brush of that color, and passes the brush to the embedded sub-object at +0xFC (ret 4).)
extern void ext_00455F10(void* self, COLORREF color); // setBackgroundColor
// Known callee 0x00454BE0: SetValueAndForward (Stores arg at this+0x120, then forwards it to the sub-object at this+0x10C via sub_00454BB0.)
extern void ext_00454BE0(void* self, void* edx, int32_t arg); // setField120AndSubobjectField10
extern void ext_00454560(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // setFiveIntsAt130
extern int mem_0093A0BC;
extern int mem_0093A0B0;
extern int mem_00925694;
extern int mem_00924FA0;
extern int mem_00924FA4;
extern int mem_00924FA8;
extern int mem_00924FAC;
extern int mem_0093A0C4; // "bfu"
extern int mem_0093A0CC;
extern int mem_0093A0D8; // "!\"'"
extern int mem_0093A0D4; // "127"
extern int mem_0093A0E0;
extern int mem_0093A0DC;

// @name createChildControlsAndStreams_00414070
// @summary Validates via +0xE8 check, creates two MFC child controls, applies font and colour settings, caches cout/wcout streambufs, and forwards constants to the sub-object.
// @field Unknown +0x94 uint32_t styleFlags
// @field Unknown +0x144 void* subWindow
// @field Unknown +0x164 void* hwnd
// @field Unknown +0x198 void* subControl
// @field Unknown +0x1A0 void* vtblObject
// @field Unknown +0x1A4 uint32_t streamArgA
// @field Unknown +0x1A8 uint32_t streamArgB
// @field Unknown +0x1AC uint32_t coutStreambuf
// @field Unknown +0x1B0 uint32_t wcoutStreambuf
int32_t fn_00414070(void* self, int32_t arg) {
    int32_t r = ext_00455C80(self, arg);
    if (r == -1) {
        return -1;
    }

    uint32_t& styleFlags = lift_field<uint32_t>(self, 0x94);
    styleFlags = (styleFlags & ~0xFu) | 0x20u;

    void* subWindow = static_cast<uint8_t*>(self) + 0x144;
    uint32_t block[4] = {0, 0, 0, 0};
    if (ext_006A6184(subWindow, 0x50201044u, block, self, 0x7bu) == 0) {
        return -1;
    }

    void* subControl = static_cast<uint8_t*>(self) + 0x198;
    if (ext_006A617E(subControl, static_cast<uint32_t>(mem_0093A0B0),
                     static_cast<uint32_t>(mem_0093A0BC)) == 0) {
        return -1;
    }

    ext_00401080(subWindow, subControl, 1u);

    void* hwnd = lift_field<void*>(self, 0x164);
    using SendMessageAFn = intptr_t(*)(void*, uint32_t, uintptr_t, intptr_t);
    auto sendMessageA = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
    (void)sendMessageA(hwnd, 0xcfu, 1u, 0);

    // edi = subWindow ? [subWindow + 0x20] : 0
    void* edi = subWindow ? lift_field<void*>(subWindow, 0x20) : nullptr;

    void* vtblObject = lift_field<void*>(self, 0x1A0);
    uint32_t vtbl = lift_field<uint32_t>(vtblObject, 0);
    uint32_t slot = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl)), 0x10);
    auto method = reinterpret_cast<int32_t(*)(void*, void*)>(static_cast<uintptr_t>(slot));
    (void)method(vtblObject, edi);

    uint32_t streamArgA = lift_field<uint32_t>(self, 0x1A4);

    // cout streambuf: rdbuf() on the ios sub-object located via vbase offset.
    uint32_t coutObj = static_cast<uint32_t>(mem_00924FA0);
    uint32_t coutVtbl = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(coutObj)), 0);
    int32_t coutVbase = lift_field<int32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(coutVtbl)), 4);
    uint32_t coutIos = coutObj + static_cast<uint32_t>(coutVbase);
    auto coutRdbuf = reinterpret_cast<uint32_t(*)(uint32_t)>(static_cast<uintptr_t>(mem_00924FA4));
    lift_field<uint32_t>(self, 0x1AC) = coutRdbuf(coutIos);

    uint32_t streamArgB = lift_field<uint32_t>(self, 0x1A8);

    // wcout streambuf
    uint32_t wcoutObj = static_cast<uint32_t>(mem_00924FA8);
    uint32_t wcoutVtbl = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(wcoutObj)), 0);
    int32_t wcoutVbase = lift_field<int32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(wcoutVtbl)), 4);
    uint32_t wcoutIos = wcoutObj + static_cast<uint32_t>(wcoutVbase);
    auto wcoutRdbuf = reinterpret_cast<uint32_t(*)(uint32_t)>(static_cast<uintptr_t>(mem_00924FAC));
    lift_field<uint32_t>(self, 0x1B0) = wcoutRdbuf(wcoutIos);

    ext_00455F10(self, static_cast<COLORREF>(mem_0093A0C4));
    ext_00454BE0(self, nullptr, static_cast<int32_t>(mem_0093A0CC));

    ext_00454560(self,
                 static_cast<uint32_t>(mem_0093A0DC),
                 static_cast<uint32_t>(mem_0093A0E0),
                 static_cast<uint32_t>(mem_0093A0D4),
                 static_cast<uint32_t>(mem_0093A0D8),
                 static_cast<uint32_t>(mem_0093A0C4),
                 streamArgB,
                 streamArgA);
    return 0;
}
} // namespace lift_00414070

// [0x00416E00]
namespace lift_00416E00 {
extern void* ext_00404F00(void* out_str, int32_t value); // formatIntToString
extern void ext_006A5F50(void* self, const char* text); // thunk_MFC80_ord_6067
extern void ext_006A5FDA(void* self, int enable); // thunk_MFC80_ord_2164

extern int mem_00925694;  // IAT slot: USER32!SendMessageA
extern int mem_00924FF0;  // IAT slot: MSVCP80 std::string::c_str
extern int mem_00924FF4;  // IAT slot: MSVCP80 std::string dtor

using SendMessageFn = intptr_t(__stdcall*)(void* hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);
using CStrFn = const char*(__thiscall*)(void* self);
using StringDtorFn = void(__thiscall*)(void* self);

// @name syncDialogControls
// @class EventViewPrefs
// @summary Syncs a checkbox state, three formatted integer edit controls, and their enabled states from the backing object at +0x88.
// @field Dialog +0x88 void* field_0x88
// @field Dialog +0x8C CWnd edit_1
// @field Dialog +0xE0 CWnd edit_2
// @field Dialog +0x154 void* checkbox_hwnd
// @field Dialog +0x1DC CWnd edit_3
void fn_00416E00(void* self) {
    void* target = lift_field<void*>(self, 0x88);
    uint8_t checked = lift_field<uint8_t>(target, 0x165);

    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    constexpr unsigned kBmSetCheck = 0x00F1;
    sendMessage(lift_field<void*>(self, 0x154), kBmSetCheck, static_cast<uintptr_t>(checked), 0);

    auto cstrFn = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto dtorFn = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    auto setEditInt = [&](size_t editOffset, size_t valueOffset) {
        void* obj = lift_field<void*>(self, 0x88);
        int32_t val = lift_field<int32_t>(obj, valueOffset);
        alignas(8) uint8_t strBuf[0x1C];
        void* s = ext_00404F00(strBuf, val);
        const char* text = cstrFn(s);
        ext_006A5F50(static_cast<uint8_t*>(self) + editOffset, text);
        dtorFn(strBuf);
    };

    setEditInt(0x8C, 0x168);
    setEditInt(0xE0, 0x16C);
    setEditInt(0x1DC, 0x174);

    int enable = (lift_field<uint8_t>(lift_field<void*>(self, 0x88), 0x165) != 0) ? 1 : 0;
    ext_006A5FDA(static_cast<uint8_t*>(self) + 0x8C, enable);
    ext_006A5FDA(static_cast<uint8_t*>(self) + 0xE0, enable);
    ext_006A5FDA(static_cast<uint8_t*>(self) + 0x1DC, enable);
}
} // namespace lift_00416E00

// [0x00413DF0]
namespace lift_00413DF0 {
extern uint32_t mem_0093A0C4; // "bfu"
extern void* mem_0092407C;

void* __thiscall ext_004545D0(void* self);
void __thiscall ext_006A5C6E(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_00415BD0(void* self, uint32_t arg1, uint32_t arg2);
void* __thiscall ext_00413850(void* self, void* owner);
void* __thiscall ext_00413AF0(void* self, uint32_t arg0);
void __thiscall ext_006A5FFE(void* self, void* brush);

// @name GWCPropertyEditFeel::ctor_00413DF0
// @class GWCPropertyEditFeel
// @summary Constructor calling base init, setting vtables, allocating CEditLog and streambuf helpers, and creating a solid brush.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x144 uint32_t subobj_0x144_vtable
// @field Unknown +0x198 uint32_t subobj_0x198_vtable
// @field Unknown +0x19C uint32_t field_0x19C
// @field Unknown +0x1A0 void* edit_log
// @field Unknown +0x1A4 void* stream_buf
// @field Unknown +0x1A8 void* wide_stream_buf
// @field Unknown +0x1AC uint32_t field_0x1AC
// @field Unknown +0x1B0 uint32_t field_0x1B0
// @field Unknown +0x1B4 uint32_t brush_vtable
// @field Unknown +0x1B8 uint32_t field_0x1B8
void* __thiscall fn_00413DF0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_004545D0(self);

    void* sub_144 = base + 0x144;
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0092C26Cu;
    ext_006A5C6E(sub_144);
    *reinterpret_cast<uint32_t*>(sub_144) = 0x00929E0Cu;

    *reinterpret_cast<uint32_t*>(base + 0x19C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x198) = 0x0092A5D4u;
    *reinterpret_cast<uint32_t*>(base + 0x1A0) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1A4) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1A8) = 0;

    void* sub_1B4 = base + 0x1B4;
    *reinterpret_cast<uint32_t*>(base + 0x1B8) = 0;
    *reinterpret_cast<uint32_t*>(sub_1B4) = 0x0092A254u;
    *reinterpret_cast<uint32_t*>(base + 0x1AC) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1B0) = 0;

    using DeletingDtor = void(__thiscall*)(void*, uint32_t);
    auto replace_ptr = [&](size_t offset, void* next) {
        void* old = *reinterpret_cast<void**>(base + offset);
        if (next != old && old != nullptr) {
            auto* vtable = *reinterpret_cast<uintptr_t**>(old);
            reinterpret_cast<DeletingDtor>(vtable[0])(old, 1);
        }
        *reinterpret_cast<void**>(base + offset) = next;
    };

    void* alloc_log = ext_006A5C62(0x64u);
    void* edit_log = alloc_log ? ext_00415BD0(alloc_log, 0u, 0x1F4u) : nullptr;
    replace_ptr(0x1A0, edit_log);

    void* alloc_sbuf = ext_006A5C62(0x5Cu);
    void* stream_buf = alloc_sbuf
        ? ext_00413850(alloc_sbuf, *reinterpret_cast<void**>(base + 0x1A0))
        : nullptr;
    replace_ptr(0x1A4, stream_buf);

    void* alloc_wbuf = ext_006A5C62(0x5Cu);
    void* wide_buf = alloc_wbuf
        ? ext_00413AF0(alloc_wbuf, *reinterpret_cast<uint32_t*>(base + 0x1A0))
        : nullptr;
    replace_ptr(0x1A8, wide_buf);

    using CreateSolidBrushFn = void*(__stdcall*)(uint32_t);
    void* brush = reinterpret_cast<CreateSolidBrushFn>(mem_0092407C)(mem_0093A0C4);
    ext_006A5FFE(sub_1B4, brush);

    return self;
}
} // namespace lift_00413DF0

// [0x0041D7B0]
namespace lift_0041D7B0 {
extern int __thiscall ext_0041D330(void* self); // isSubobjectWindowValid
extern void __thiscall ext_006A7CA0(void* self, uint32_t arg); // setColorFromRgb
extern void __thiscall ext_006A7D20(void* self, uint32_t arg); // setField18c
extern void __thiscall ext_006A7D40(void* self, uint32_t arg); // setField194
extern void __thiscall ext_006A7D00(void* self, uint32_t arg); // setField188
extern void __thiscall ext_006A7D60(void* self, uint32_t arg); // NMData::TransitionEventData::vfunc_78
extern void* __thiscall ext_00503A00(void* self); // getIntField0C

extern const uint32_t mem_00925688; // USER32!InvalidateRect
extern const uint32_t mem_0092568C; // USER32!UpdateWindow

typedef int (__stdcall *InvalidateRect_t)(uint32_t hWnd, const void* lpRect, int bErase);
typedef int (__stdcall *UpdateWindow_t)(uint32_t hWnd);

// @name applyColorSettingsAndRepaint
// @class Dialog
// @summary Applies five color/style fields from self to its subobject at +0x0C and repaints the associated window if valid.
// @field Self +0x0C void* subobject
// @field Self +0x30 uint32_t field_0x30
// @field Self +0x34 uint32_t field_0x34
// @field Self +0x38 uint32_t field_0x38
// @field Self +0x3C uint32_t field_0x3C
// @field Self +0x40 uint32_t field_0x40
void __thiscall fn_0041D7B0(void* self)
{
    if (!static_cast<uint8_t>(ext_0041D330(self))) {
        return;
    }

    void* subobj = lift_field<void*>(self, 0x0C);
    ext_006A7CA0(subobj, lift_field<uint32_t>(self, 0x30));
    ext_006A7D20(subobj, lift_field<uint32_t>(self, 0x34));
    ext_006A7D40(subobj, lift_field<uint32_t>(self, 0x38));
    ext_006A7D00(subobj, lift_field<uint32_t>(self, 0x3C));
    ext_006A7D60(subobj, lift_field<uint32_t>(self, 0x40));

    void* wndObj = ext_00503A00(self);
    if (!wndObj || lift_field<uint32_t>(wndObj, 0x20) == 0) {
        return;
    }

    InvalidateRect_t invalidateRect = reinterpret_cast<InvalidateRect_t>(static_cast<uintptr_t>(mem_00925688));
    UpdateWindow_t updateWindow = reinterpret_cast<UpdateWindow_t>(static_cast<uintptr_t>(mem_0092568C));

    void* wndObj2 = ext_00503A00(self);
    invalidateRect(lift_field<uint32_t>(wndObj2, 0x20), nullptr, 1);

    void* wndObj3 = ext_00503A00(self);
    updateWindow(lift_field<uint32_t>(wndObj3, 0x20));
}
} // namespace lift_0041D7B0

// [0x0041A260]
namespace lift_0041A260 {
// @name VectorU8::_Insert_n
// @class VectorU8
// @summary Inserts count copies of a byte value into a std::vector<uint8_t> at the given iterator position.
// @field VectorU8 +0x04 uint8_t* _Myfirst
// @field VectorU8 +0x08 uint8_t* _Mylast
// @field VectorU8 +0x0C uint8_t* _Myend

extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_0041A100(uint32_t count); // allocateArrayOrThrow
extern uint8_t* __stdcall ext_00577AE0(uint8_t* dst, uint32_t count, const uint8_t* src); // FillBytesFromSource
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t* __thiscall ext_0065D540(void* self, uint8_t* first, uint8_t* last, uint8_t* dst); // moveMemoryRange
extern void ext_00576240(uint8_t* dst, uint8_t* dstEnd, const uint8_t* src); // fillBytesFromSource
extern void* __cdecl ext_0041A160(const void* first, const void* last, void* destEnd); // copyBackwardBytes
extern int (__cdecl *mem_009251EC)(void* dest, size_t destsz, const void* src, size_t count); // "V|b"

void __thiscall fn_0041A260(void* self, void* /*iter_cont*/, uint8_t* where_ptr, uint32_t count, const uint8_t* val_ptr) {
    uint8_t val = *val_ptr;
    uint8_t* first = lift_field<uint8_t*>(self, 0x04);
    uint32_t cap = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x0C) - first);

    if (count == 0) {
        return;
    }

    uint32_t size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first);
    if (0xFFFFFFFFu - size < count) {
        ext_00405FB0(self);
    }

    size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first);
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0xFFFFFFFFu - half_cap < cap) ? 0u : (cap + half_cap);
        size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - first);
        if (new_cap < size + count) {
            new_cap = size + count;
        }

        uint8_t* new_buf = static_cast<uint8_t*>(ext_0041A100(new_cap));
        uint8_t* cur_first = lift_field<uint8_t*>(self, 0x04);
        size_t prefix_len = static_cast<size_t>(where_ptr - cur_first);
        uint8_t* ptr = new_buf + prefix_len;
        if (prefix_len != 0) {
            mem_009251EC(new_buf, prefix_len, cur_first, prefix_len);
        }
        ptr = ext_00577AE0(ptr, count, &val);
        size_t suffix_len = static_cast<size_t>(lift_field<uint8_t*>(self, 0x08) - where_ptr);
        if (suffix_len != 0) {
            mem_009251EC(ptr, suffix_len, where_ptr, suffix_len);
        }

        uint8_t* old_first = lift_field<uint8_t*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - old_first);
        uint32_t new_size = count + old_size;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }

        lift_field<uint8_t*>(self, 0x04) = new_buf;
        lift_field<uint8_t*>(self, 0x08) = new_buf + new_size;
        lift_field<uint8_t*>(self, 0x0C) = new_buf + new_cap;
        return;
    }

    uint8_t* old_last = lift_field<uint8_t*>(self, 0x08);
    uint32_t tail_len = static_cast<uint32_t>(old_last - where_ptr);
    if (tail_len < count) {
        ext_0065D540(self, where_ptr, old_last, where_ptr + count);
        uint8_t* cur_last = lift_field<uint8_t*>(self, 0x08);
        ext_00577AE0(cur_last, count - static_cast<uint32_t>(cur_last - where_ptr), &val);
        lift_field<uint8_t*>(self, 0x08) += count;
        ext_00576240(where_ptr, lift_field<uint8_t*>(self, 0x08) - count, &val);
    } else {
        uint8_t* split = old_last - count;
        ext_0065D540(self, split, old_last, old_last);
        lift_field<uint8_t*>(self, 0x08) = old_last + count;
        ext_0041A160(where_ptr, split, old_last);
        ext_00576240(where_ptr, where_ptr + count, &val);
    }
}
} // namespace lift_0041A260

// [0x0041A990] sub_0041A990 (483 bytes)
namespace lift_0041A990 {
// Known callee 0x0041A700: RangeView::sliceInto (Validates the [begin,end) range, calls ext_0041A260 on it, then writes {this, newEnd} to *out.)
// thiscall: this=range, stack: out, range, end, val
void __thiscall ext_0041A700(void* self, void* out, void* range, uint32_t end, uint8_t* val);
// Known callee 0x006A610C: thunk_MFC80_ord_5641 (IAT jump thunk forwarding to MFC80!ord_5641.)
uint32_t __thiscall ext_006A610C(void* self, uint32_t value);
// Known callee 0x006A6322: thunk_MFC80_ord_5136 (IAT jump thunk forwarding to MFC80!ord_5136.)
void __thiscall ext_006A6322(void* self, uint32_t a, uint32_t b, uint32_t c);
// Imported slot 0x00925134: MSVCR80!_invalid_parameter_noinfo
extern void (*mem_00925134)(); // "P{b"

// @name TimelineView::emitTagBytesForChildren_0041A990
// @class TimelineView
// @summary Iterates child objects in +0x48..+0x4c, emits (itemCount - tagUsed)/2 pairs of tag bytes {0x06, 0x02} into +0x28, and reports each child's item range to arg1.
// @field Unknown +0x28 uint32_t tagBegin
// @field Unknown +0x2c uint32_t tagEnd
// @field Unknown +0x30 uint32_t tagCap
// @field Unknown +0x48 uint32_t childBegin
// @field Unknown +0x4c uint32_t childEnd
void __thiscall fn_0041A990(void* self, void* arg1) {
    uint32_t it = lift_field<uint32_t>(self, 0x48);
    if (it > lift_field<uint32_t>(self, 0x4c)) {
        mem_00925134();
    }

    void* range = static_cast<uint8_t*>(self) + 0x24;

    while (true) {
        uint32_t childEnd = lift_field<uint32_t>(self, 0x4c);
        if (lift_field<uint32_t>(self, 0x48) > childEnd) {
            mem_00925134();
        }
        if (it == childEnd) {
            break;
        }
        if (it >= lift_field<uint32_t>(self, 0x4c)) {
            mem_00925134();
        }

        uint32_t childAddr = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it));
        void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(childAddr));
        uint32_t itemBegin = lift_field<uint32_t>(child, 0x0c);
        if (itemBegin != 0) {
            uint32_t itemEnd = lift_field<uint32_t>(child, 0x10);
            int32_t count = static_cast<int32_t>(itemEnd - itemBegin) >> 3;
            if (count != 0) {
                uint32_t tagBegin = lift_field<uint32_t>(self, 0x28);
                uint32_t used = tagBegin != 0 ? lift_field<uint32_t>(self, 0x2c) - tagBegin : 0u;
                int32_t diff = static_cast<int32_t>(static_cast<uint32_t>(count) - used);
                int32_t pairs = diff / 2;

                auto emitTag = [&](uint8_t tag) {
                    uint8_t val = tag;
                    uint32_t begin = lift_field<uint32_t>(self, 0x28);
                    uint32_t curUsed = begin != 0 ? lift_field<uint32_t>(self, 0x2c) - begin : 0u;
                    if (begin != 0 && curUsed < lift_field<uint32_t>(self, 0x30) - begin) {
                        uint32_t end = lift_field<uint32_t>(self, 0x2c);
                        *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(end)) = val;
                        lift_field<uint32_t>(self, 0x2c) = end + 1;
                        return;
                    }
                    uint32_t end = lift_field<uint32_t>(self, 0x2c);
                    if (begin > end) {
                        mem_00925134();
                    }
                    uint32_t out[2] = {};
                    ext_0041A700(range, out, range, end, &val);
                };

                for (int32_t i = 0; i < pairs; ++i) {
                    emitTag(0x06);
                    emitTag(0x02);
                }

                if (it >= lift_field<uint32_t>(self, 0x4c)) {
                    mem_00925134();
                }
                uint32_t prev = ext_006A610C(arg1, *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it)));

                uint32_t curTagBegin = lift_field<uint32_t>(self, 0x28);
                if (curTagBegin == 0 || (lift_field<uint32_t>(self, 0x2c) - curTagBegin) == 0) {
                    mem_00925134();
                }

                uint32_t curItemBegin = lift_field<uint32_t>(child, 0x0c);
                if (curItemBegin == 0 || (static_cast<int32_t>(lift_field<uint32_t>(child, 0x10) - curItemBegin) >> 3) == 0) {
                    mem_00925134();
                }

                ext_006A6322(
                    arg1,
                    lift_field<uint32_t>(child, 0x0c),
                    lift_field<uint32_t>(self, 0x28),
                    static_cast<uint32_t>(count));
                ext_006A610C(arg1, prev);
            }
        }

        if (it >= lift_field<uint32_t>(self, 0x4c)) {
            mem_00925134();
        }
        it += 4;
    }
}
} // namespace lift_0041A990

// [0x00417420] sub_00417420 (193 bytes)
namespace lift_00417420 {
extern void* ext_006639E0(void* ret_buf, const char* path); // getFileName
extern void ext_006A5F50(void* self, const char* s); // thunk_MFC80_ord_6067
extern int mem_00924FE4;
extern int mem_00924FC8;
extern int mem_00924FF0;
extern int mem_00924FDC;
extern int mem_00924FF4;
extern const char mem_00928B5D[];

// @name ExportDialog::updateLabelFromPath
// @class ExportDialog
// @summary Extracts the filename from *(this+0x78)+0x8C if non-empty and passes it to this+0x418 via thunk_MFC80_ord_6067.
// @field Unknown +0x78 void* field_0x78
// @field Unknown +0x418 void* field_0x418

template <typename F>
static inline F slot_fn(const void* slot) {
    return reinterpret_cast<F>(*reinterpret_cast<void* const*>(slot));
}

using cstr_fn   = const char* (*)(void* self);
using ctor_fn   = void        (*)(void* self, const char*);
using neq_fn    = bool        (*)(const void* lhs, const char* rhs);
using assign_fn = void*       (*)(void* self, void* rhs);
using dtor_fn   = void        (*)(void* self);

void fn_00417420(void* self) {
    unsigned char* const base = static_cast<unsigned char*>(self);
    alignas(8) unsigned char tmp_a[0x1c];
    alignas(8) unsigned char tmp_b[0x1c];

    slot_fn<ctor_fn>(&mem_00924FE4)(tmp_a, mem_00928B5D);

    unsigned char* obj = *reinterpret_cast<unsigned char**>(base + 0x78);
    unsigned char* path_str = obj + 0x8c;

    if (slot_fn<neq_fn>(&mem_00924FC8)(path_str, mem_00928B5D)) {
        const char* path = slot_fn<cstr_fn>(&mem_00924FF0)(path_str);
        void* result = ext_006639E0(tmp_b, path);
        slot_fn<assign_fn>(&mem_00924FDC)(tmp_a, result);
        slot_fn<dtor_fn>(&mem_00924FF4)(tmp_b);
    }

    const char* s = slot_fn<cstr_fn>(&mem_00924FF0)(tmp_a);
    ext_006A5F50(base + 0x418, s);

    slot_fn<dtor_fn>(&mem_00924FF4)(tmp_a);
}
} // namespace lift_00417420

// [0x00417340] sub_00417340 (215 bytes)
namespace lift_00417340 {
extern void ext_006639E0(void* out_str, const char* path); // getFileName
extern void ext_006A5F50(void* self, const char* text); // thunk_MFC80_ord_6067

extern void* mem_00924300; // MFC80!ord_876
extern void* mem_00924FD0; // MSVCP80!std::operator+(std::string, std::string)
extern void* mem_00924FDC; // MSVCP80!std::string::operator=
extern void* mem_00924FF0; // MSVCP80!std::string::c_str
extern void* mem_00924FF4; // MSVCP80!std::string::~basic_string
extern uint8_t mem_00ACAFCC;
extern uint8_t mem_00ACAFB0;

// @name ExportDialog::updateLabelFromFileName_00417340
// @class ExportDialog
// @summary Extracts the filename from the path at +0x80, prepends a prefix from mem_00ACAFCC or mem_00ACAFB0 based on +0x78->+0x88, and sets it on +0x370.
// @field Unknown +0x78 void* field_0x78
// @field Unknown +0x80 uint8_t field_0x80
// @field Unknown +0x370 uint8_t field_0x370
void fn_00417340(void* self) {
    alignas(4) uint8_t filename[0x1c]{};
    alignas(4) uint8_t combined[0x1c]{};

    const char* path = (*reinterpret_cast<const char* (**)(void*)>(&mem_00924300))(
        static_cast<uint8_t*>(self) + 0x80);
    ext_006639E0(filename, path);

    void* sub = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x78);
    uint8_t flag = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(sub) + 0x88);
    const void* prefix = (flag != 0) ? static_cast<const void*>(&mem_00ACAFCC)
                                     : static_cast<const void*>(&mem_00ACAFB0);

    void* result = (*reinterpret_cast<void* (**)(void*, const void*, const void*)>(&mem_00924FD0))(
        combined, prefix, filename);
    (*reinterpret_cast<void* (**)(void*, const void*)>(&mem_00924FDC))(filename, result);
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(combined);

    const char* text = (*reinterpret_cast<const char* (**)(const void*)>(&mem_00924FF0))(filename);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0x370, text);

    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(filename);
}
} // namespace lift_00417340

// [0x004180E0] sub_004180E0 (66 bytes)
namespace lift_004180E0 {
extern void __thiscall ext_006A617E(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3); // thunk_MFC80_ord_1728
extern void __thiscall ext_00417340(void* self); // ExportDialog::updateLabelFromFileName_00417340

extern const uint32_t mem_0093A0B0;
extern const uint32_t mem_0093A0C0;
extern const uintptr_t mem_00925694;

// @name initFontAndLabel
// @class ExportDialog
// @summary Creates a font on the object at +0x368, sends WM_SETFONT to the window at +0x390, and updates the label from the filename.
// @field Unknown +0x368 void* field_0x368
// @field Unknown +0x390 uint32_t field_0x390
void __thiscall fn_004180E0(void* self) {
    uint8_t* const obj = static_cast<uint8_t*>(self);
    uint8_t* const fontObj = obj + 0x368;

    ext_006A617E(fontObj, mem_0093A0B0, mem_0093A0C0, 0);

    uint32_t hFont = 0;
    if (fontObj != nullptr) {
        hFont = *reinterpret_cast<uint32_t*>(fontObj + 0x4);
    }

    const uint32_t hwnd = *reinterpret_cast<uint32_t*>(obj + 0x390);
    using SendMessageAFn = uint32_t(__stdcall*)(uint32_t hWnd, uint32_t msg, uint32_t wParam, uint32_t lParam);
    auto sendMessageA = reinterpret_cast<SendMessageAFn>(mem_00925694);
    sendMessageA(hwnd, 0x30, hFont, 1);

    ext_00417340(self);
}
} // namespace lift_004180E0

// [0x004145C0]
namespace lift_004145C0 {
// @name drawHorizontalGradient
// @summary Draws a horizontal linear gradient into a device context using MSIMG32!GradientFill
// @field DCWrapper +0x04 uint32_t hdc
// @field Rect +0x00 int32_t left
// @field Rect +0x04 int32_t top
// @field Rect +0x08 int32_t right
// @field Rect +0x0c int32_t bottom
// @field ColorF +0x00 float r
// @field ColorF +0x04 float g
// @field ColorF +0x08 float b
// @field ColorF +0x0c float a

extern const double mem_0092C518; // 255
extern uint32_t mem_00924E38;

namespace {
struct TriVertex {
    int32_t x;
    int32_t y;
    uint16_t red;
    uint16_t green;
    uint16_t blue;
    uint16_t alpha;
};

struct GradientRect {
    uint32_t upperLeft;
    uint32_t lowerRight;
};

static inline uint16_t to_color16(float value, float alpha, double scale) {
    uint8_t byte_val = static_cast<uint8_t>(static_cast<int32_t>(static_cast<double>(value * alpha) * scale));
    return static_cast<uint16_t>(byte_val) << 8;
}
} // namespace

uint32_t __cdecl sub_004145C0(void* dc_wrapper, const int32_t* rect, const float* color1, const float* color2) {
    const double scale = mem_0092C518;

    TriVertex vertices[2];
    vertices[0].x = 0;
    vertices[0].y = 0;
    vertices[0].red = to_color16(color1[0], color1[3], scale);
    vertices[0].green = to_color16(color1[1], color1[3], scale);
    vertices[0].blue = to_color16(color1[2], color1[3], scale);
    vertices[0].alpha = static_cast<uint16_t>(static_cast<uint8_t>(static_cast<int32_t>(static_cast<double>(color1[3]) * scale))) << 8;

    vertices[1].x = rect[2] - rect[0];
    vertices[1].y = rect[3] - rect[1];
    vertices[1].red = to_color16(color2[0], color2[3], scale);
    vertices[1].green = to_color16(color2[1], color2[3], scale);
    vertices[1].blue = to_color16(color2[2], color2[3], scale);
    vertices[1].alpha = static_cast<uint16_t>(static_cast<uint8_t>(static_cast<int32_t>(static_cast<double>(color2[3]) * scale))) << 8;

    GradientRect mesh{0, 1};
    uint32_t hdc = dc_wrapper ? lift_field<uint32_t>(dc_wrapper, 0x4) : 0;

    using GradientFillFn = uint32_t(__stdcall*)(uint32_t, TriVertex*, uint32_t, GradientRect*, uint32_t, uint32_t);
    auto fn = reinterpret_cast<GradientFillFn>(static_cast<uintptr_t>(mem_00924E38));
    return fn(hdc, vertices, 2, &mesh, 1, 0);
}
} // namespace lift_004145C0

// [0x0041D410]
namespace lift_0041D410 {
// @name Properties::PropertiesControl::convertPropertyValue
// @class Properties::PropertiesControl
// @summary Converts a typed property/variant value from src into dst using a temporary pair and virtual dispatch.
// @field VariantData +0x58 uint8_t/uint32_t/double value


extern void* __thiscall ext_006B4440(void* self); // getIntField44
extern void* __thiscall ext_006720A0(void* self, uint32_t val); // call_call_initStaticObjectTable
extern void* __thiscall ext_006AD180(void* self); // getDerefField0x4
extern uint32_t __thiscall ext_006AD970(void* self); // getIntField04
extern void* __thiscall ext_0041CF50(void* self, void* other); // assignFromOther_0041CF50
extern void* __thiscall ext_0041CE40(void* self, const char* str); // call_call_initStaticObjectTable
extern void* __thiscall ext_006720C0(void* self, uint32_t val); // call_call_initStaticObjectTable
extern void* __thiscall ext_0041CE20(void* self, float val); // Properties::PropertiesControl::call_call_call_initStaticObjectTable
extern void __thiscall ext_00401CC0(void* self); // FwdChildVfunc_78
extern void* __thiscall ext_0041CF00(void* self, void* src); // CopyFromSource_0041CF00

extern void* mem_00B599BC;
extern uint32_t mem_00991074;
extern uint32_t mem_00991070;
extern uint32_t mem_00991078;
extern uint32_t mem_00991080;
extern const char* (__thiscall *mem_00924300)(void* self);
extern void (__thiscall *mem_009242F4)(void* self);

struct Pair_0041D410 {
    uint32_t val;
    void* obj;
};

static void release_pair(Pair_0041D410* p) {
    if (p->obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(p->obj);
        using ReleaseFn = void(__thiscall*)(void*, Pair_0041D410*);
        reinterpret_cast<ReleaseFn>(vtbl[0x78 / sizeof(void*)])(p->obj, p);
    }
}

void* __stdcall fn_0041D410(void* dst, void* src) {
    Pair_0041D410 local_pair{0, mem_00B599BC};
    Pair_0041D410 temp_pair{0, nullptr};

    if (ext_006B4440(src) == nullptr) {
        ext_006720A0(dst, 0);
        release_pair(&local_pair);
        return dst;
    }

    void* data = ext_006AD180(src);
    void* obj = ext_006B4440(src);
    uint32_t kind = ext_006AD970(obj);

    if (kind == mem_00991074) {
        uint8_t b = *reinterpret_cast<uint8_t*>(reinterpret_cast<char*>(data) + 0x58);
        ext_006720A0(&temp_pair, static_cast<uint32_t>(b));
        ext_0041CF50(&local_pair, &temp_pair);
        release_pair(&temp_pair);
    } else if (kind == mem_00991070) {
        void* inner = ext_006B4440(src);
        void** vtbl = *reinterpret_cast<void***>(inner);
        using GetStrFn = void*(__thiscall*)(void*, void*);
        void* scratch_cstr = nullptr;
        void* str_obj = reinterpret_cast<GetStrFn>(vtbl[0x8 / sizeof(void*)])(inner, &scratch_cstr);
        const char* cstr = mem_00924300(str_obj);
        void* res = ext_0041CE40(&temp_pair, cstr);
        ext_0041CF50(&local_pair, res);
        release_pair(&temp_pair);
        mem_009242F4(&scratch_cstr);
    } else if (kind == mem_00991078) {
        uint32_t val = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(data) + 0x58);
        ext_006720C0(&temp_pair, val);
        ext_0041CF50(&local_pair, &temp_pair);
        release_pair(&temp_pair);
    } else if (kind == mem_00991080) {
        double d = *reinterpret_cast<double*>(reinterpret_cast<char*>(data) + 0x58);
        float f = static_cast<float>(d);
        void* res = ext_0041CE20(&temp_pair, f);
        ext_0041CF50(&local_pair, res);
        ext_00401CC0(&temp_pair);
    }

    ext_0041CF00(dst, &local_pair);
    release_pair(&local_pair);
    return dst;
}
} // namespace lift_0041D410

// [0x0041DAD0]
namespace lift_0041DAD0 {
extern void* ext_006A89B0(void* self, uint32_t targetId); // findItemByIdInArray
extern uint32_t ext_006AD180(void* self); // getDerefField0x4
extern void ext_0041D410(void* self, void* outPair, void* item); // Properties::PropertiesControl::convertPropertyValue

// @name Properties::PropertiesControl::setItemPropertyById
// @class Properties::PropertiesControl
// @summary Finds an item by ID via field_0x0c, converts its property into a temporary pair, dispatches it to field_0x04's vtable slot 1, and releases the pair holder if non-null.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0c void* field_0x0c
void fn_0041DAD0(void* self, uint32_t targetId) {
    void* container = lift_field<void*>(self, 0x0c);
    void* item = ext_006A89B0(container, targetId);
    uint32_t val = ext_006AD180(item);

    alignas(8) uint8_t pair[0x8] = {};
    ext_0041D410(self, pair, item);

    void* subobj = lift_field<void*>(self, 0x04);
    void* subobj_vtbl = lift_field<void*>(subobj, 0x00);
    using DispatchFn = void (*)(void* self, uint32_t val, void* pair);
    auto dispatch = reinterpret_cast<DispatchFn>(lift_field<void*>(subobj_vtbl, 0x04));
    dispatch(subobj, val, pair);

    void* holder = lift_field<void*>(pair, 0x04);
    if (holder != nullptr) {
        void* holder_vtbl = lift_field<void*>(holder, 0x00);
        using ReleaseFn = void (*)(void* self, void* pair);
        auto release = reinterpret_cast<ReleaseFn>(lift_field<void*>(holder_vtbl, 0x78));
        release(holder, pair);
    }
}
} // namespace lift_0041DAD0

// [0x0041BBF0]
namespace lift_0041BBF0 {
void __thiscall ext_006A6220(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void __thiscall ext_006A5C6E(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_00458C00(void* self, uint32_t arg1);

// @name ctor_0041BBF0
// @summary Constructor calling base MFC constructor, setting vtables, initializing four embedded subobjects at +0x8C/+0xE0/+0x134/+0x188, and allocating four 0x58-byte helpers at +0x1DC..+0x1E8.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x88 uint32_t subobj_0x88_vtable
// @field Unknown +0x8C uint32_t subobj_0x8C_vtable
// @field Unknown +0xE0 uint32_t subobj_0xE0_vtable
// @field Unknown +0x134 uint32_t subobj_0x134_vtable
// @field Unknown +0x188 uint32_t subobj_0x188_vtable
// @field Unknown +0x1DC void* helper_0x1DC
// @field Unknown +0x1E0 void* helper_0x1E0
// @field Unknown +0x1E4 void* helper_0x1E4
// @field Unknown +0x1E8 void* helper_0x1E8
// @field Unknown +0x1EC uint32_t field_0x1EC
// @field Unknown +0x1F0 uint32_t field_0x1F0
void* __thiscall fn_0041BBF0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_006A6220(self, 0x208u, 0u, 0x34u);

    void* sub_88 = base + 0x88;
    *reinterpret_cast<uint32_t*>(sub_88) = 0x0092A224u;
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0092D904u;
    *reinterpret_cast<uint32_t*>(sub_88) = 0x0092D8F4u;

    constexpr size_t subobj_offsets[] = {0x8C, 0xE0, 0x134, 0x188};
    for (size_t offset : subobj_offsets) {
        void* sub = base + offset;
        ext_006A5C6E(sub);
        *reinterpret_cast<uint32_t*>(sub) = 0x00929E0Cu;
    }

    *reinterpret_cast<uint32_t*>(base + 0x1DC) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1E0) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1E4) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1E8) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1EC) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1F0) = 0;

    using DeletingDtor = void(__thiscall*)(void*, uint32_t);
    const uint32_t sub_88_val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_88));

    constexpr size_t helper_offsets[] = {0x1DC, 0x1E0, 0x1E4, 0x1E8};
    for (size_t offset : helper_offsets) {
        void* alloc = ext_006A5C62(0x58u);
        void* helper = alloc ? ext_00458C00(alloc, sub_88_val) : nullptr;
        void* old_helper = *reinterpret_cast<void**>(base + offset);
        if (helper != old_helper && old_helper != nullptr) {
            auto* vtable = *reinterpret_cast<uintptr_t**>(old_helper);
            reinterpret_cast<DeletingDtor>(vtable[1])(old_helper, 1);
        }
        *reinterpret_cast<void**>(base + offset) = helper;
    }

    return self;
}
} // namespace lift_0041BBF0

// [0x00418130]
namespace lift_00418130 {
extern void ext_00663580(); // splitPathComponents
void fn_00663580(const char* path, void* drive_str, void* dir_str, void* fname_str, void* ext_str);

extern void ext_006629B0(); // fileExistsFromString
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
extern const char mem_00ACAF94[];
extern const char mem_00B59208[];

// @name ResolveCompanionFile
// @class ExportDialog
// @summary Splits the path at this+0x88, checks if a companion file exists on disk, and stores its path at this+0xac and base name at this+0x90.
// @field Object +0x88 CStringA field_0x88
// @field Object +0x90 std::string field_0x90
// @field Object +0xac std::string field_0xac
void fn_00418130(void* self) {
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
    void* out_path = base + 0xac;
    void* out_name = base + 0x90;
    void* src_cstr = base + 0x88;

    ext_basic_string_assign_cstr(out_path, mem_00928B5D);
    ext_basic_string_assign_cstr(out_name, mem_00928B5D);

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

    const char* raw_path = ext_cstring_get_str(src_cstr);
    fn_00663580(raw_path, drive, dir, fname, ext);

    alignas(8) uint8_t tmp1[0x1C];
    alignas(8) uint8_t tmp2[0x1C];
    alignas(8) uint8_t tmp3[0x1C];
    alignas(8) uint8_t path[0x1C];

    void* p_tmp1 = ext_basic_string_concat(tmp1, drive, dir);
    void* p_tmp2 = ext_basic_string_concat(tmp2, p_tmp1, fname);
    void* p_tmp3 = ext_basic_string_concat(tmp3, p_tmp2, mem_00ACAF94);
    ext_basic_string_concat(path, p_tmp3, mem_00B59208);

    ext_basic_string_dtor(tmp3);
    ext_basic_string_dtor(tmp2);
    ext_basic_string_dtor(tmp1);

    if (static_cast<uint8_t>(fn_006629B0(path)) != 0) {
        ext_basic_string_assign_cstr(out_path, ext_basic_string_cstr(path));
        ext_basic_string_assign_cstr(out_name, ext_basic_string_cstr(fname));
    }

    ext_basic_string_dtor(path);
    ext_basic_string_dtor(ext);
    ext_basic_string_dtor(fname);
    ext_basic_string_dtor(dir);
    ext_basic_string_dtor(drive);
}
} // namespace lift_00418130

// [0x00417CD0] sub_00417CD0 (561 bytes)
namespace lift_00417CD0 {
extern void ext_006A5DFA(void* self); // thunk_MFC80_ord_587
extern void ext_006A5F38(void* self); // thunk_MFC80_ord_620
extern void ext_006A5F2C(void* self); // thunk_MFC80_ord_591
extern void ext_006A5EFC(void* self); // thunk_MFC80_ord_741
extern void ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
extern void ext_006A5F6E(void* self); // thunk_MFC80_ord_605

extern void* mem_00924FF4;
extern void* mem_009242F4;

// @name ExportDialog::~Unknown
// @class ExportDialog
// @summary Destructor body for a large MFC dialog/window object: installs vtables at +0x00 and +0x368, tears down 25 MFC control subobjects, 2 std::string members, 3 MFC80::ord_578 members, and base class via MFC80!ord_605.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x80 uint8_t field_0x80
// @field Unknown +0x84 uint8_t field_0x84
// @field Unknown +0x88 uint8_t field_0x88
// @field Unknown +0x90 uint8_t field_0x90
// @field Unknown +0xAC uint8_t field_0xAC
// @field Unknown +0xC8 uint8_t field_0xC8
// @field Unknown +0x11C uint8_t field_0x11C
// @field Unknown +0x170 uint8_t field_0x170
// @field Unknown +0x1C4 uint8_t field_0x1C4
// @field Unknown +0x218 uint8_t field_0x218
// @field Unknown +0x26C uint8_t field_0x26C
// @field Unknown +0x2C0 uint8_t field_0x2C0
// @field Unknown +0x314 uint8_t field_0x314
// @field Unknown +0x368 uint32_t field_0x368
// @field Unknown +0x370 uint8_t field_0x370
// @field Unknown +0x3C4 uint8_t field_0x3C4
// @field Unknown +0x418 uint8_t field_0x418
// @field Unknown +0x46C uint8_t field_0x46C
// @field Unknown +0x4C0 uint8_t field_0x4C0
// @field Unknown +0x514 uint8_t field_0x514
// @field Unknown +0x568 uint8_t field_0x568
// @field Unknown +0x5BC uint8_t field_0x5BC
// @field Unknown +0x610 uint8_t field_0x610
// @field Unknown +0x664 uint8_t field_0x664
// @field Unknown +0x6B8 uint8_t field_0x6B8
// @field Unknown +0x70C uint8_t field_0x70C
// @field Unknown +0x760 uint8_t field_0x760
// @field Unknown +0x7B4 uint8_t field_0x7B4
// @field Unknown +0x808 uint8_t field_0x808
// @field Unknown +0x85C uint8_t field_0x85C
// @field Unknown +0x8B0 uint8_t field_0x8B0
void fn_00417CD0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    lift_field<uint32_t>(self, 0x00) = 0x0092CE5Cu;

    ext_006A5DFA(base + 0x8B0);
    ext_006A5F38(base + 0x85C);
    ext_006A5F38(base + 0x808);
    ext_006A5F2C(base + 0x7B4);
    ext_006A5F2C(base + 0x760);
    ext_006A5F2C(base + 0x70C);
    ext_006A5DFA(base + 0x6B8);
    ext_006A5F38(base + 0x664);
    ext_006A5DFA(base + 0x610);
    ext_006A5F2C(base + 0x5BC);
    ext_006A5F38(base + 0x568);
    ext_006A5F38(base + 0x514);
    ext_006A5F38(base + 0x4C0);
    ext_006A5DFA(base + 0x46C);
    ext_006A5F38(base + 0x418);
    ext_006A5DFA(base + 0x3C4);
    ext_006A5EFC(base + 0x370);

    lift_field<uint32_t>(self, 0x368) = 0x0092A23Cu;
    ext_006A5FF2(base + 0x368);

    ext_006A5DFA(base + 0x314);
    ext_006A5DFA(base + 0x2C0);
    ext_006A5DFA(base + 0x26C);
    ext_006A5F38(base + 0x218);
    ext_006A5F2C(base + 0x1C4);
    ext_006A5F2C(base + 0x170);
    ext_006A5F2C(base + 0x11C);
    ext_006A5F2C(base + 0x0C8);

    auto string_dtor = reinterpret_cast<void (*)(void*)>(&mem_00924FF4);
    string_dtor(base + 0x0AC);
    string_dtor(base + 0x090);

    auto mfc_ord578 = reinterpret_cast<void (*)(void*)>(&mem_009242F4);
    mfc_ord578(base + 0x088);
    mfc_ord578(base + 0x084);
    mfc_ord578(base + 0x080);

    ext_006A5F6E(self);
}
} // namespace lift_00417CD0

// [0x00417750] sub_00417750 (573 bytes)
namespace lift_00417750 {
extern void __thiscall ext_006A5F68(void* self, int bOpenFileDialog, const void* lpszDefExt, const void* lpszFileName, uint32_t dwFlags, const void* lpszFilter, void* pParentWnd, uint32_t dwSize); // thunk_MFC80_ord_385
extern int __thiscall ext_006A5F62(void* self); // thunk_MFC80_ord_2021
extern void* __thiscall ext_006A6232(void* self, void* out); // thunk_MFC80_ord_2745
extern void* __cdecl ext_00664ED0(void* str); // upperCopyStringRange
extern void* __thiscall ext_006A5F5C(void* self, void* out); // thunk_MFC80_ord_3088
extern void __thiscall ext_00417420(void* self); // ExportDialog::updateLabelFromPath
extern void __thiscall ext_00417340(void* self); // ExportDialog::updateLabelFromFileName_00417340
extern void __thiscall ext_006A5F56(void* self); // thunk_MFC80_ord_630

extern void* mem_00924FE4; // std::basic_string(const char*)
extern void* mem_00924FDC; // std::basic_string::operator=(const std::string&)
extern void* mem_00924FD4; // std::basic_string::operator=(const char*)
extern void* mem_00924FF0; // std::basic_string::c_str()
extern void* mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern void* mem_009242F4; // MFC80!ord_578 (~CString)
extern void* mem_00924FC4; // std::operator==(const std::string&, const std::string&)
extern void* mem_00924FF4; // ~std::basic_string()

extern char mem_00928B5D;
extern char mem_00AD7BBC;
extern char mem_0092CE50; // "FBX"
extern char mem_00AD7C48;
extern char mem_0092CE4C; // "XSI"
extern char mem_00AD7ADC;
extern char mem_0092CE48; // "AMC"

// @name onBrowseFile_00417750
// @summary Opens a file dialog filtered by the target type, verifies the selected extension, updates the path, and refreshes labels.
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 void* field_0x78
extern void __thiscall fn_00417750(void* self) {
    using StrFromCStr = void*(__thiscall*)(void*, const char*);
    using StrAssign = void*(__thiscall*)(void*, const void*);
    using StrAssignCStr = void*(__thiscall*)(void*, const char*);
    using StrCStr = const char*(__thiscall*)(const void*);
    using StrEq = bool(__cdecl*)(const void*, const void*);
    using StrDtor = void(__thiscall*)(void*);
    using CStrToCStr = const char*(__thiscall*)(const void*);
    using CStrDtor = void(__thiscall*)(void*);
    using VBoolMethod = bool(__thiscall*)(void*);

    alignas(8) unsigned char filterStr[0x1C];
    (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(filterStr, &mem_00928B5D);

    alignas(8) unsigned char extStr[0x1C];
    (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(extStr, &mem_00928B5D);

    void* obj74 = lift_field<void*>(self, 0x74);
    void** vtbl74 = *reinterpret_cast<void***>(obj74);
    if (reinterpret_cast<VBoolMethod>(vtbl74[0x44 / 4])(obj74)) {
        (*reinterpret_cast<StrAssign*>(&mem_00924FDC))(filterStr, &mem_00AD7BBC);
        (*reinterpret_cast<StrAssignCStr*>(&mem_00924FD4))(extStr, &mem_0092CE50);
    } else if (reinterpret_cast<VBoolMethod>(vtbl74[0x48 / 4])(obj74)) {
        (*reinterpret_cast<StrAssign*>(&mem_00924FDC))(filterStr, &mem_00AD7C48);
        (*reinterpret_cast<StrAssignCStr*>(&mem_00924FD4))(extStr, &mem_0092CE4C);
    } else if (reinterpret_cast<VBoolMethod>(vtbl74[0x4C / 4])(obj74)) {
        (*reinterpret_cast<StrAssign*>(&mem_00924FDC))(filterStr, &mem_00AD7ADC);
        (*reinterpret_cast<StrAssignCStr*>(&mem_00924FD4))(extStr, &mem_0092CE48);
    }

    const char* filterCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(filterStr);
    alignas(8) unsigned char fileDlg[0x1C8];
    ext_006A5F68(fileDlg, 1, &mem_00928B5D, nullptr, 0x1000, filterCStr, self, 0);

    if (ext_006A5F62(fileDlg) == 1) {
        alignas(8) unsigned char extCStr[0x8];
        void* extRet = ext_006A6232(fileDlg, extCStr);
        const char* extRaw = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(extRet);

        alignas(8) unsigned char chosenExt[0x1C];
        (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(chosenExt, extRaw);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(extCStr);

        ext_00664ED0(extStr);
        ext_00664ED0(chosenExt);

        if ((*reinterpret_cast<StrEq*>(&mem_00924FC4))(chosenExt, extStr)) {
            alignas(8) unsigned char pathCStr[0x8];
            void* pathRet = ext_006A5F5C(fileDlg, pathCStr);
            const char* pathRaw = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(pathRet);

            alignas(8) unsigned char pathStr[0x1C];
            (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(pathStr, pathRaw);
            (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(pathCStr);

            void* obj78 = lift_field<void*>(self, 0x78);
            (*reinterpret_cast<StrAssign*>(&mem_00924FDC))(static_cast<char*>(obj78) + 0x8C, pathStr);
            ext_00417420(self);
            (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(pathStr);
        }

        ext_00417340(self);
        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(chosenExt);
    }

    ext_006A5F56(fileDlg);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(extStr);
    (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(filterStr);
}
} // namespace lift_00417750

// [0x00411280]
namespace lift_00411280 {
// @name VectorU64::_Insert_n
// @class VectorU64
// @summary Inserts count copies of a 64-bit value into a std::vector<uint64_t> at the given iterator position.
// @field VectorU64 +0x04 uint64_t* _Myfirst
// @field VectorU64 +0x08 uint64_t* _Mylast
// @field VectorU64 +0x0C uint64_t* _Myend

extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_00519D50(uint32_t count); // allocate_8byte_elements
extern uint64_t* ext_004148F0(const uint64_t* first, const uint64_t* last, uint64_t* out, void* self, uint32_t count, uint32_t unused); // copyPair8Range
extern uint64_t* __thiscall ext_0069B640(void* self, uint64_t* dst, uint32_t count, const uint64_t* val); // initElementRange
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern uint64_t* __thiscall ext_00599C10(void* self, const uint64_t* first, const uint64_t* last, uint64_t* out); // DWORD_RangeCopy_thiscall
extern void ext_005AD1C0(uint64_t* first, uint64_t* last, const uint64_t* val); // fill_qword_range
extern uint64_t* ext_004788D0(uint64_t* first, uint64_t* last, uint64_t* d_last); // CopyBackwardElements8

void __thiscall fn_00411280(void* self, void* /*iter_cont*/, uint64_t* where_ptr, uint32_t count, const uint64_t* val_ptr) {
    uint64_t val = *val_ptr;
    uint64_t* first = lift_field<uint64_t*>(self, 0x04);
    uint32_t cap = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint64_t*>(self, 0x0C) - first);

    if (count == 0) {
        return;
    }

    uint32_t size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint64_t*>(self, 0x08) - first);
    if (0x1FFFFFFFu - size < count) {
        ext_00405FB0(self);
    }

    size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint64_t*>(self, 0x08) - first);
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0x1FFFFFFFu - half_cap < cap) ? 0u : (cap + half_cap);
        size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint64_t*>(self, 0x08) - first);
        if (new_cap < size + count) {
            new_cap = size + count;
        }

        uint64_t* new_buf = static_cast<uint64_t*>(ext_00519D50(new_cap));
        try {
            uint64_t* cur_first = lift_field<uint64_t*>(self, 0x04);
            uint64_t* ptr = ext_004148F0(cur_first, where_ptr, new_buf, self, count, 0u);
            ptr = ext_0069B640(self, ptr, count, &val);
            ext_004148F0(where_ptr, lift_field<uint64_t*>(self, 0x08), ptr, self, count, 0u);
        } catch (...) {
            ext_006A5C5C(new_buf);
            ext_006A6DD2();
        }

        uint64_t* old_first = lift_field<uint64_t*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint64_t*>(self, 0x08) - old_first);
        uint32_t new_size = count + old_size;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }

        lift_field<uint64_t*>(self, 0x0C) = new_buf + new_cap;
        lift_field<uint64_t*>(self, 0x08) = new_buf + new_size;
        lift_field<uint64_t*>(self, 0x04) = new_buf;
    } else {
        uint64_t* old_last = lift_field<uint64_t*>(self, 0x08);
        uint32_t tail_count = static_cast<uint32_t>(old_last - where_ptr);
        if (tail_count < count) {
            ext_00599C10(self, where_ptr, old_last, where_ptr + count);
            uint64_t* cur_last = lift_field<uint64_t*>(self, 0x08);
            ext_0069B640(self, cur_last, count - static_cast<uint32_t>(cur_last - where_ptr), &val);
            lift_field<uint64_t*>(self, 0x08) += count;
            ext_005AD1C0(where_ptr, lift_field<uint64_t*>(self, 0x08) - count, &val);
        } else {
            uint64_t* new_last = ext_00599C10(self, old_last - count, old_last, old_last);
            lift_field<uint64_t*>(self, 0x08) = new_last;
            ext_004788D0(where_ptr, old_last - count, old_last);
            ext_005AD1C0(where_ptr, where_ptr + count, &val);
        }
    }
}
} // namespace lift_00411280

// [0x0041B300] sub_0041B300 (174 bytes)
namespace lift_0041B300 {
extern void* ext_006690D0(); // getStaticObject_00B59548
extern void* ext_00669180(void* self, void* out, const void* key); // copyIndexed3EntryString_00669180
extern void ext_004653B0(void* self, const void* pathStdStr); // GettingStartedDialog::saveRecentDirAndEnterState_004653B0

extern int mem_00924FE4; // std::string::basic_string(const char*)
extern int mem_00924FF0; // std::string::c_str()
extern int mem_00924FF4; // std::string::~basic_string()
extern const char mem_0092D580[]; // "SampleScenes"
extern int mem_00AD6BC8;

// @name loadRecentDirAndEnterState_0041B300
// @class GettingStartedDialog
// @summary Looks up the indexed-3 entry string for 0x92D580 from the static object at 0xB59548 and passes it to saveRecentDirAndEnterState_004653B0 on 0xAD6BC8.
void fn_0041B300() {
    (void)&mem_00924FE4;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;

    std::string key(mem_0092D580);
    std::string indexed;
    void* obj = ext_006690D0();
    ext_00669180(obj, &indexed, &key);
    std::string path(indexed.c_str());
    ext_004653B0(&mem_00AD6BC8, &path);
}
} // namespace lift_0041B300

// [0x004118A0] sub_004118A0 (473 bytes)
namespace lift_004118A0 {
// Known callee 0x00413350: Unknown::eraseElementAt_00413350
extern bool ext_00413350(void* self, int32_t idx); // MultiTrackView::CompositeEventTrack::eraseElementAt_00413350
// Known callee 0x0059A140: sub_0059A140 (identical-shape clone of vectorRangeInsertHelper_0044CAF0)
extern void ext_0059A140(void* self, void* out, void* vec, uint32_t* pos, const uint32_t* valuePtr); // vectorRangeInsertHelper
// Known callee 0x0043F520: Unknown::collectAndDispatchDequeNodes_0043F520
extern void ext_0043F520(void* self, void* arg1, uint32_t arg2); // collectAndDispatchDequeNodes_0043F520
// Known callee 0x00410D40: Container::invokeOnFirstElement
extern void ext_00410D40(void* self); // Container::invokeOnFirstElement
// Known callee 0x0043DC90: sub_0043DC90
extern void ext_0043DC90(void* self, int32_t arg1); // Object::updateEntryCount
// Known callee 0x006A5C5C: thunk_MFC80_ord_764
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// Import slots (IAT) and CRT/SEH globals. Win32 imports are called through
// their slot; the CRT guard and SEH scope table are failure/prologue-only.
extern uint32_t mem_0087BA98;   // SEH scope table (prologue boilerplate)
extern uint32_t mem_00925134;   // _invalid_parameter_noinfo guard slot (failure path omitted)
extern uint32_t mem_00925688;   // USER32!InvalidateRect IAT slot
extern uint32_t mem_0092568C;   // USER32!UpdateWindow IAT slot

// @name MultiTrackView::CompositeEventTrack::eraseElementAndRefresh_004118A0
// @class MultiTrackView::CompositeEventTrack
// @summary Erases element idx from the pointer vector at this+0x08, gathers the sub-vector values of the remaining elements into a temporary vector, dispatches them via the owner at this+0x30, invalidates and updates the owner window, then frees the temporary buffer.
// @field Unknown +0x08 uint32_t* field_0x08_begin
// @field Unknown +0x0C uint32_t* field_0x0C_end
// @field Unknown +0x30 void* field_0x30
void __thiscall fn_004118A0(void* self, int32_t idx) {
    struct VecHeader {
        uint32_t reserved;
        uint32_t* begin;
        uint32_t* end;
        uint32_t* cap;
    };
    struct TempVector {
        uint32_t* begin;
        uint32_t* end;
        uint32_t* cap;
    };

    auto* base = static_cast<uint8_t*>(self);
    auto asPtr = [](uint32_t v) { return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v)); };

    (void)&mem_0087BA98;
    (void)&mem_00925134;

    ext_00413350(self, idx);

    TempVector tmp{};
    auto* vec = reinterpret_cast<VecHeader*>(base + 0x04);

    uint32_t* cur = vec->begin + idx;
    uint32_t* last = vec->end;
    for (; cur != last; ++cur) {
        uint8_t* elem = asPtr(*cur);
        uint32_t innerBegin = *reinterpret_cast<uint32_t*>(elem + 0x18);
        uint32_t innerEnd = *reinterpret_cast<uint32_t*>(elem + 0x1C);

        for (uint32_t a = innerBegin; a != innerEnd; a += 4) {
            uint32_t value = *reinterpret_cast<uint32_t*>(asPtr(a));

            if (tmp.begin != nullptr) {
                ptrdiff_t size = tmp.end - tmp.begin;
                ptrdiff_t cap = tmp.cap - tmp.begin;
                if (size < cap) {
                    *tmp.end = value;
                    ++tmp.end;
                    continue;
                }
            }

            void* insertOut[2] = {nullptr, nullptr};
            ext_0059A140(&tmp, insertOut, &tmp, tmp.end, &value);
        }
    }

    uint8_t* owner = asPtr(*reinterpret_cast<uint32_t*>(base + 0x30));
    ext_0043F520(owner, &tmp, 0);
    ext_00410D40(self);

    uint32_t hwnd = *reinterpret_cast<uint32_t*>(owner + 0x20);
    auto invalidateRect = *reinterpret_cast<int (__stdcall**)(uint32_t, const void*, int)>(&mem_00925688);
    invalidateRect(hwnd, nullptr, 1);

    auto updateWindow = *reinterpret_cast<int (__stdcall**)(uint32_t)>(&mem_0092568C);
    updateWindow(*reinterpret_cast<uint32_t*>(owner + 0x20));

    ext_0043DC90(owner, -1);

    if (tmp.begin != nullptr) {
        ext_006A5C5C(tmp.begin);
    }
}
} // namespace lift_004118A0

// [0x00411680]
namespace lift_00411680 {
extern void* ext_006A5C62(uint32_t size);                      // thunk_MFC80_ord_762 (operator new)
extern void ext_006A5C5C(void* ptr);                           // thunk_MFC80_ord_764 (operator delete)
void* __thiscall ext_0043BB40(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
bool __thiscall ext_00413750(void* self, uint32_t value, uint32_t count);
void __thiscall ext_0059A140(void* self, void* out, void* vec, uint32_t* pos, const uint32_t* valuePtr);
void __thiscall ext_0043F520(void* self, void* arg1, uint32_t arg2);
void __thiscall ext_00410D40(void* self);
void __thiscall ext_0043DC90(void* self, int32_t arg1);

extern void (*mem_00925134)(void);                                 // MSVCR80!_invalid_parameter_noinfo IAT slot
extern void* mem_00925688;                                     // USER32!InvalidateRect IAT slot
extern void* mem_0092568C;                                     // USER32!UpdateWindow IAT slot

// @name MultiTrackView::CompositeEventTrack::rebuildAndDispatch_00411680
// @class MultiTrackView::CompositeEventTrack
// @summary Creates a 0x40-byte helper object, pushes it through ext_00413750, collects the entries in [this+0x08 + arg0*4, end) into a temp vector, dispatches each entry's inner list, then invalidates and updates the owner window and dispatches via ext_0043DC90.
// @field Unknown +0x08 uint32_t* field_0x08
// @field Unknown +0x0C uint32_t* field_0x0C
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x50 uint32_t field_0x50
bool __thiscall fn_00411680(void* self, uint32_t arg0) {
    struct TempVector {
        uint32_t* begin;
        uint32_t* end;
        uint32_t* cap;
    };

    auto* base = static_cast<uint8_t*>(self);
    (void)&mem_00925134;  // CRT _invalid_parameter_noinfo guard (failure path only, omitted)

    void* newObj = nullptr;
    void* raw = ext_006A5C62(0x40);
    if (raw != nullptr) {
        newObj = ext_0043BB40(raw, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)),
                             *reinterpret_cast<uint32_t*>(base + 0x50));
    }
    ext_00413750(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newObj)), arg0);

    TempVector tmp{};
    uint32_t** pBegin = reinterpret_cast<uint32_t**>(base + 0x08);
    uint32_t** pEnd = reinterpret_cast<uint32_t**>(base + 0x0C);

    uint32_t* end = *pEnd;
    for (uint32_t* it = *pBegin + arg0; it != end; ++it) {
        auto* elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*it));
        uint32_t** innerBegin = reinterpret_cast<uint32_t**>(elem + 0x18);
        uint32_t** innerEnd = reinterpret_cast<uint32_t**>(elem + 0x1C);

        for (uint32_t* in = *innerBegin; in != *innerEnd; ++in) {
            uint32_t value = *in;

            if (tmp.begin != nullptr) {
                ptrdiff_t size = tmp.end - tmp.begin;
                ptrdiff_t cap = tmp.cap - tmp.begin;
                if (size < cap) {
                    *tmp.end = value;
                    ++tmp.end;
                    continue;
                }
            }

            uint32_t insertOut[2] = {0, 0};
            ext_0059A140(&tmp, insertOut, &tmp, tmp.end, &value);
        }
    }

    auto* owner = *reinterpret_cast<uint8_t**>(base + 0x30);
    ext_0043F520(owner, &tmp, 0);
    ext_00410D40(self);

    owner = *reinterpret_cast<uint8_t**>(base + 0x30);
    void* hwnd = *reinterpret_cast<void**>(owner + 0x20);
    (*reinterpret_cast<int32_t(__stdcall**)(void*, void*, int32_t)>(&mem_00925688))(hwnd, nullptr, 1);

    owner = *reinterpret_cast<uint8_t**>(base + 0x30);
    hwnd = *reinterpret_cast<void**>(owner + 0x20);
    (*reinterpret_cast<int32_t(__stdcall**)(void*)>(&mem_0092568C))(hwnd);

    ext_0043DC90(*reinterpret_cast<void**>(base + 0x30), -1);

    if (tmp.begin != nullptr) {
        ext_006A5C5C(tmp.begin);
    }
    return false;
}
} // namespace lift_00411680

// [0x0041D090]
namespace lift_0041D090 {
// @name editFileOrFolderProperty
// @class Properties::PropertiesControl
// @summary Shows a file or folder picker dialog for a property item (modes 13-15) and updates its value
// @field PropertyInfo +0x48 int32_t mode
// @field PropertyInfo +0xd8 std::string fileFilter


    uint32_t __thiscall ext_006AD180(void* self);
    void* __thiscall ext_006B4440(void* self);
    void* __cdecl ext_00665010(void* self);
    void* __thiscall ext_00419940(void* self, uint32_t arg);
    uint8_t __thiscall ext_004199B0(void* self, const char* title);
    void* __cdecl ext_00662B20(void* dst, void* src);

    void __thiscall ext_006A5F68(void* self, int32_t bOpenFileDialog, const char* lpszDefExt,
                                 const char* lpszFileName, uint32_t dwFlags,
                                 const char* lpszFilter, void* pParentWnd);
    int32_t __thiscall ext_006A5F62(void* self);
    void* __thiscall ext_006A5F5C(void* self, void* outPath);
    void __thiscall ext_006A5F56(void* self);

    extern uintptr_t mem_00924300;
    extern uintptr_t mem_00924FE4;
    extern uintptr_t mem_009242F4;
    extern uintptr_t mem_00924FD4;
    extern uintptr_t mem_00924FF4;
    extern uintptr_t mem_00924FF0;
    extern uintptr_t mem_009242F0;
    extern uintptr_t mem_00924494;

uint8_t __stdcall fn_0041D090(void* prop) {
    using CStringToCStrFn = const char* (__thiscall*)(void*);
    using CStringDtorFn = void (__thiscall*)(void*);
    using CStringCtorCStrFn = void (__thiscall*)(void*, const char*);
    using CStringCopyCtorFn = void (__thiscall*)(void*, void*);
    using StdStringCtorFn = void (__thiscall*)(void*, const char*);
    using StdStringAssignFn = void* (__thiscall*)(void*, const char*);
    using StdStringDtorFn = void (__thiscall*)(void*);
    using StdStringCStrFn = const char* (__thiscall*)(void*);

    auto cstr_to_cstr = reinterpret_cast<CStringToCStrFn>(mem_00924300);
    auto cstr_dtor = reinterpret_cast<CStringDtorFn>(mem_009242F4);
    auto cstr_ctor_cstr = reinterpret_cast<CStringCtorCStrFn>(mem_009242F0);
    auto cstr_copy_ctor = reinterpret_cast<CStringCopyCtorFn>(mem_00924494);
    auto stdstr_ctor = reinterpret_cast<StdStringCtorFn>(mem_00924FE4);
    auto stdstr_assign = reinterpret_cast<StdStringAssignFn>(mem_00924FD4);
    auto stdstr_dtor = reinterpret_cast<StdStringDtorFn>(mem_00924FF4);
    auto stdstr_cstr = reinterpret_cast<StdStringCStrFn>(mem_00924FF0);

    uint32_t info_ptr = ext_006AD180(prop);
    void* info = reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(info_ptr));
    int32_t mode = lift_field<int32_t>(info, 0x48);

    if (mode < 0xD) {
        return 0;
    }

    if (mode <= 0xE) {
        uint32_t flags = (mode == 0xD) ? 0x2006u : 0x1000u;

        void* prop_val = ext_006B4440(prop);
        uint32_t cstr_28 = 0;
        using GetValFn = void* (__thiscall*)(void*, void*);
        void* val_cstr = reinterpret_cast<GetValFn>(
            (*reinterpret_cast<uintptr_t**>(prop_val))[2])(prop_val, &cstr_28);

        const char* filter = stdstr_cstr(reinterpret_cast<uint8_t*>(info) + 0xD8);
        const char* init_file = cstr_to_cstr(val_cstr);

        uint8_t file_dlg[0x200];
        ext_006A5F68(file_dlg, 1, nullptr, init_file, flags, filter, nullptr);
        cstr_dtor(&cstr_28);

        if (ext_006A5F62(file_dlg) != 1) {
            ext_006A5F56(file_dlg);
            return 0;
        }

        uint32_t cstr_10 = 0;
        ext_006A5F5C(file_dlg, &cstr_10);
        void* prop_val2 = ext_006B4440(prop);
        uint32_t cstr_arg = 0;
        cstr_copy_ctor(&cstr_arg, &cstr_10);
        using SetValFn = void (__thiscall*)(void*, uint32_t);
        reinterpret_cast<SetValFn>(
            (*reinterpret_cast<uintptr_t**>(prop_val2))[3])(prop_val2, cstr_arg);
        cstr_dtor(&cstr_10);
        ext_006A5F56(file_dlg);
        return 1;
    }

    if (mode != 0xF) {
        return 0;
    }

    void* prop_val = ext_006B4440(prop);
    uint32_t cstr_24 = 0;
    using GetValFn = void* (__thiscall*)(void*, void*);
    void* val_cstr = reinterpret_cast<GetValFn>(
        (*reinterpret_cast<uintptr_t**>(prop_val))[2])(prop_val, &cstr_24);

    uint8_t std_str[0x1C];
    stdstr_ctor(std_str, cstr_to_cstr(val_cstr));
    cstr_dtor(&cstr_24);

    ext_00665010(std_str);

    void* prop_val2 = ext_006B4440(prop);
    uint32_t cstr_20 = 0;
    void* val_cstr2 = reinterpret_cast<GetValFn>(
        (*reinterpret_cast<uintptr_t**>(prop_val2))[2])(prop_val2, &cstr_20);

    uint32_t cstr_14 = 0;
    ext_00419940(&cstr_14, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val_cstr2)));
    cstr_dtor(&cstr_20);

    if (!ext_004199B0(&cstr_14, reinterpret_cast<const char*>(0x929F50))) {
        cstr_dtor(&cstr_14);
        stdstr_dtor(std_str);
        return 0;
    }

    stdstr_assign(std_str, cstr_to_cstr(&cstr_14));
    uint8_t tmp_str[0x1C];
    ext_00662B20(tmp_str, std_str);
    stdstr_dtor(tmp_str);

    void* prop_val3 = ext_006B4440(prop);
    const char* final_cstr = stdstr_cstr(std_str);
    uint32_t cstr_arg = 0;
    cstr_ctor_cstr(&cstr_arg, final_cstr);
    using SetValFn = void (__thiscall*)(void*, uint32_t);
    reinterpret_cast<SetValFn>(
        (*reinterpret_cast<uintptr_t**>(prop_val3))[3])(prop_val3, cstr_arg);

    cstr_dtor(&cstr_14);
    stdstr_dtor(std_str);
    return 1;
}
} // namespace lift_0041D090

// [0x00414EF0]
namespace lift_00414EF0 {
// @name VectorU64::_Insert
// @class VectorU64
// @summary Inserts a range of 64-bit elements [first, last) into a std::vector<uint64_t> at the given iterator position.
// @field VectorU64 +0x04 uint64_t* _Myfirst
// @field VectorU64 +0x08 uint64_t* _Mylast
// @field VectorU64 +0x0C uint64_t* _Myend

extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_00519D50(uint32_t count); // allocate_8byte_elements
extern uint64_t* ext_004148F0(const uint64_t* first, const uint64_t* last, uint64_t* out, void* self, const uint64_t* unused1, uint32_t unused2); // copyPair8Range
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern uint64_t* __thiscall ext_00599C10(void* self, const uint64_t* first, const uint64_t* last, uint64_t* out); // DWORD_RangeCopy_thiscall
extern uint32_t* __thiscall ext_00410D10(void* self, uint32_t* out); // Range::get
extern int32_t __thiscall ext_00414880(void* self, void* other); // RangeElementDelta_00414880
extern void ext_004148B0(void* iter, int32_t delta); // checkedIterAdvance8
extern uint32_t __thiscall ext_00414EC0(void* self, void* first_cont, uint64_t* first_ptr, void* last_cont, uint64_t* last_ptr, uint64_t* dst); // VectorU64::appendWithZeroFlag
extern void ext_00414DC0(void* first_cont, uint64_t* first_ptr, void* last_cont, uint64_t* last_ptr, uint64_t* dst); // copyPair8Range
extern uint64_t* ext_004788D0(uint64_t* first, uint64_t* last, uint64_t* d_last); // CopyBackwardElements8
extern void (*mem_00925134)(void); // "P{b"

void __thiscall fn_00414EF0(void* self, void* where_cont, uint64_t* where_ptr, void* first_cont, uint64_t* first_ptr, void* last_cont, uint64_t* last_ptr) {
    if (last_cont == nullptr || last_cont != first_cont) {
        mem_00925134();
    }

    int32_t count_signed = static_cast<int32_t>(last_ptr - first_ptr);
    uint32_t count = static_cast<uint32_t>(count_signed);
    uint64_t* first = lift_field<uint64_t*>(self, 0x04);
    uint32_t cap = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint64_t*>(self, 0x0C) - first);

    if (count == 0) {
        return;
    }

    uint32_t size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint64_t*>(self, 0x08) - first);
    if (0x1FFFFFFFu - size < count) {
        ext_00405FB0(self);
    }

    size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint64_t*>(self, 0x08) - first);
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0x1FFFFFFFu - half_cap < cap) ? 0u : (cap + half_cap);
        size = (first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint64_t*>(self, 0x08) - first);
        if (new_cap < size + count) {
            new_cap = size + count;
        }

        uint64_t* new_buf = static_cast<uint64_t*>(ext_00519D50(new_cap));
        try {
            uint64_t* ptr = ext_004148F0(lift_field<uint64_t*>(self, 0x04), where_ptr, new_buf, self, first_ptr, 0u);
            ptr = ext_004148F0(first_ptr, last_ptr, ptr, self, first_ptr, 0u);
            ext_004148F0(where_ptr, lift_field<uint64_t*>(self, 0x08), ptr, self, nullptr, 0u);
        } catch (...) {
            ext_006A5C5C(new_buf);
            ext_006A6DD2();
        }

        uint64_t* old_first = lift_field<uint64_t*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint64_t*>(self, 0x08) - old_first);
        uint32_t new_size = count + old_size;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }

        lift_field<uint64_t*>(self, 0x0C) = new_buf + new_cap;
        lift_field<uint64_t*>(self, 0x08) = new_buf + new_size;
        lift_field<uint64_t*>(self, 0x04) = new_buf;
        return;
    }

    uint64_t* cur_last = lift_field<uint64_t*>(self, 0x08);
    if (first > cur_last) {
        mem_00925134();
    }
    if (self != where_cont) {
        mem_00925134();
    }

    uint32_t tail_count = static_cast<uint32_t>(cur_last - where_ptr);
    if (tail_count < count) {
        ext_00599C10(self, where_ptr, lift_field<uint64_t*>(self, 0x08), where_ptr + count);

        void* mid_cont = first_cont;
        uint64_t* mid_ptr = first_ptr;
        uint32_t range_out[2];
        uint32_t* r = ext_00410D10(self, range_out);
        int32_t delta = ext_00414880(r, &where_cont);
        ext_004148B0(&mid_cont, delta);

        ext_00414EC0(self, mid_cont, mid_ptr, last_cont, last_ptr, lift_field<uint64_t*>(self, 0x08));
        lift_field<uint64_t*>(self, 0x08) = lift_field<uint64_t*>(self, 0x08) + count;
        ext_00414DC0(first_cont, first_ptr, mid_cont, mid_ptr, where_ptr);
    } else {
        uint64_t* old_last = lift_field<uint64_t*>(self, 0x08);
        uint64_t* split_ptr = old_last - count;
        uint64_t* new_last = ext_00599C10(self, split_ptr, old_last, old_last);
        lift_field<uint64_t*>(self, 0x08) = new_last;
        ext_004788D0(where_ptr, split_ptr, old_last);
        ext_00414DC0(first_cont, first_ptr, last_cont, last_ptr, where_ptr);
    }
}
} // namespace lift_00414EF0

// [0x00417990]
namespace lift_00417990 {
// Known callee 0x006A5FC2: thunk_MFC80_ord_354 (IAT jump thunk forwarding to MFC80!ord_354.)
extern void __thiscall ext_006A5FC2(void* self, std::uint32_t id, std::uint32_t arg3); // thunk_MFC80_ord_354
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void __thiscall ext_006A5C6E(void* self); // thunk_MFC80_ord_572
// Known callee 0x00417630: sub_00417630 (Auto-lifted identical-shape clone of 0x00422CE0 (sub_00421AB0).)
extern void ext_00417630(void* self, std::uint32_t value); // getGlobalConstPtr

extern void* mem_00924494;   // MFC80 ord_297 (IAT slot)
extern void* mem_009242F0;   // MFC80 ord_304 (IAT slot)
extern void* mem_00924FE8;   // MSVCP80 basic_string default ctor (IAT slot)
extern const char mem_00928B5D[];  // empty-string literal passed to ord_304

namespace {

using MfcOrd297Fn = void(__thiscall*)(void* thisPtr, std::uint32_t arg);
using MfcOrd304Fn = void(__thiscall*)(void* thisPtr, const char* s);
using StringDefaultCtorFn = void(__thiscall*)(void* thisPtr);

inline void call_mfc_ord297(void* thisPtr, std::uint32_t arg) {
    (*reinterpret_cast<MfcOrd297Fn*>(&mem_00924494))(thisPtr, arg);
}

inline void call_mfc_ord304(void* thisPtr, const char* s) {
    (*reinterpret_cast<MfcOrd304Fn*>(&mem_009242F0))(thisPtr, s);
}

inline void call_string_default_ctor(void* thisPtr) {
    (*reinterpret_cast<StringDefaultCtorFn*>(&mem_00924FE8))(thisPtr);
}

inline void* sub_at(void* base, std::uintptr_t off) {
    return &lift_field<std::uint8_t>(base, static_cast<ptrdiff_t>(off));
}

// Constructs an embedded MFC80 subobject at `off` and stamps its vfptr.
inline void construct_subobject(void* self, std::uintptr_t off, std::uint32_t vfptr) {
    ext_006A5C6E(sub_at(self, off));
    lift_field<std::uint32_t>(self, static_cast<ptrdiff_t>(off)) = vfptr;
}

}  // namespace

// @name construct_00417990
// @summary Constructor: stamps vfptr 0x92CE5C, initializes MFC80 subobjects at +0x80..+0x88 (ord_297/ord_304 with empty string), three std::strings, and 28 embedded MFC80 subobjects with per-slot vfptrs; forwards arg1 to 0x00417630; returns this.
// @field Unknown +0x00 std::uint32_t vfptr
// @field Unknown +0x74 std::uint32_t field_0x74
// @field Unknown +0x78 std::uint32_t field_0x78
// @field Unknown +0x7C std::uint8_t field_0x7C
// @field Unknown +0x80 std::uint8_t subobj_0x80
// @field Unknown +0x84 std::uint8_t subobj_0x84
// @field Unknown +0x88 std::uint8_t subobj_0x88
// @field Unknown +0x8C std::uint32_t field_0x8C
// @field Unknown +0x90 std::string str_0x90
// @field Unknown +0xAC std::string str_0xAC
// @field Unknown +0xC8 std::uint32_t subobj_0xC8_vfptr
// @field Unknown +0x11C std::uint32_t subobj_0x11C_vfptr
// @field Unknown +0x170 std::uint32_t subobj_0x170_vfptr
// @field Unknown +0x1C4 std::uint32_t subobj_0x1C4_vfptr
// @field Unknown +0x218 std::uint32_t subobj_0x218_vfptr
// @field Unknown +0x26C std::uint32_t subobj_0x26C_vfptr
// @field Unknown +0x2C0 std::uint32_t subobj_0x2C0_vfptr
// @field Unknown +0x314 std::uint32_t subobj_0x314_vfptr
// @field Unknown +0x368 std::uint32_t field_0x368_vfptr
// @field Unknown +0x36C std::uint32_t field_0x36C
// @field Unknown +0x370 std::uint32_t subobj_0x370_vfptr
// @field Unknown +0x3C4 std::uint32_t subobj_0x3C4_vfptr
// @field Unknown +0x418 std::uint32_t subobj_0x418_vfptr
// @field Unknown +0x46C std::uint32_t subobj_0x46C_vfptr
// @field Unknown +0x4C0 std::uint32_t subobj_0x4C0_vfptr
// @field Unknown +0x514 std::uint32_t subobj_0x514_vfptr
// @field Unknown +0x568 std::uint32_t subobj_0x568_vfptr
// @field Unknown +0x5BC std::uint32_t subobj_0x5BC_vfptr
// @field Unknown +0x610 std::uint32_t subobj_0x610_vfptr
// @field Unknown +0x664 std::uint32_t subobj_0x664_vfptr
// @field Unknown +0x6B8 std::uint32_t subobj_0x6B8_vfptr
// @field Unknown +0x70C std::uint32_t subobj_0x70C_vfptr
// @field Unknown +0x760 std::uint32_t subobj_0x760_vfptr
// @field Unknown +0x7B4 std::uint32_t subobj_0x7B4_vfptr
// @field Unknown +0x808 std::uint32_t subobj_0x808_vfptr
// @field Unknown +0x85C std::uint32_t subobj_0x85C_vfptr
// @field Unknown +0x8B0 std::uint32_t subobj_0x8B0_vfptr
void* fn_00417990(void* self, std::uint32_t arg1, std::uint32_t arg2, std::uint32_t arg3) {
    ext_006A5FC2(self, 0x121, arg3);

    lift_field<std::uint32_t>(self, 0x00) = 0x92CE5C;
    lift_field<std::uint32_t>(self, 0x74) = 0;
    lift_field<std::uint32_t>(self, 0x78) = 0;
    lift_field<std::uint8_t>(self, 0x7C) = 0;

    call_mfc_ord297(sub_at(self, 0x80), arg2);
    call_mfc_ord304(sub_at(self, 0x84), mem_00928B5D);
    call_mfc_ord304(sub_at(self, 0x88), mem_00928B5D);

    lift_field<std::uint32_t>(self, 0x8C) = 0;
    call_string_default_ctor(sub_at(self, 0x90));
    call_string_default_ctor(sub_at(self, 0xAC));

    construct_subobject(self, 0xC8, 0x929CB4);
    construct_subobject(self, 0x11C, 0x929CB4);
    construct_subobject(self, 0x170, 0x929CB4);
    construct_subobject(self, 0x1C4, 0x929CB4);
    construct_subobject(self, 0x218, 0x929E0C);
    construct_subobject(self, 0x26C, 0x9287E4);
    construct_subobject(self, 0x2C0, 0x9287E4);
    construct_subobject(self, 0x314, 0x9287E4);

    lift_field<std::uint32_t>(self, 0x36C) = 0;
    lift_field<std::uint32_t>(self, 0x368) = 0x92A5D4;

    construct_subobject(self, 0x370, 0x929B6C);
    construct_subobject(self, 0x3C4, 0x9287E4);
    construct_subobject(self, 0x418, 0x929E0C);
    construct_subobject(self, 0x46C, 0x9287E4);
    construct_subobject(self, 0x4C0, 0x929E0C);
    construct_subobject(self, 0x514, 0x929E0C);
    construct_subobject(self, 0x568, 0x929E0C);
    construct_subobject(self, 0x5BC, 0x929CB4);
    construct_subobject(self, 0x610, 0x9287E4);
    construct_subobject(self, 0x664, 0x929E0C);
    construct_subobject(self, 0x6B8, 0x9287E4);
    construct_subobject(self, 0x70C, 0x929CB4);
    construct_subobject(self, 0x760, 0x929CB4);
    construct_subobject(self, 0x7B4, 0x929CB4);
    construct_subobject(self, 0x808, 0x929E0C);
    construct_subobject(self, 0x85C, 0x929E0C);
    construct_subobject(self, 0x8B0, 0x9287E4);

    ext_00417630(self, arg1);
    return self;
}
} // namespace lift_00417990

// [0x00415820]
namespace lift_00415820 {
#ifndef WM_GETTEXTLENGTH
#define WM_GETTEXTLENGTH 0x000E
#endif
#ifndef EM_GETSEL
#define EM_GETSEL 0x00B0
#endif
#ifndef EM_SETSEL
#define EM_SETSEL 0x00B1
#endif
#ifndef EM_LINESCROLL
#define EM_LINESCROLL 0x00B6
#endif
#ifndef EM_REPLACESEL
#define EM_REPLACESEL 0x00C2
#endif
#ifndef EM_GETFIRSTVISIBLELINE
#define EM_GETFIRSTVISIBLELINE 0x00CE
#endif
#ifndef EM_CHARFROMPOS
#define EM_CHARFROMPOS 0x00D7
#endif
#ifndef SB_VERT
#define SB_VERT 1
#endif
#ifndef SIF_RANGE
#define SIF_RANGE 0x0001
#define SIF_PAGE 0x0002
#define SIF_POS 0x0004
#define SIF_TRACKPOS 0x0010
#endif
#ifndef MAKELPARAM
#define MAKELPARAM(l, h) ((LPARAM)(uint32_t)(((uint16_t)((uintptr_t)(l) & 0xffff)) | ((uint32_t)((uint16_t)((uintptr_t)(h) & 0xffff))) << 16))
#endif

struct SCROLLINFO {
    uint32_t cbSize;
    uint32_t fMask;
    int32_t nMin;
    int32_t nMax;
    uint32_t nPage;
    int32_t nPos;
    int32_t nTrackPos;
};

using EnterCriticalSection_t = void(__stdcall*)(void*);
using LeaveCriticalSection_t = void(__stdcall*)(void*);
using SendMessageA_t = LRESULT(__stdcall*)(HWND, uint32_t, WPARAM, LPARAM);
using SendMessageW_t = LRESULT(__stdcall*)(HWND, uint32_t, WPARAM, LPARAM);
using GetScrollInfo_t = int(__stdcall*)(HWND, int, SCROLLINFO*);
using GetCaretPos_t = int(__stdcall*)(POINT*);

// @name flushPendingText
// @class CEditLog
// @summary Flushes buffered wide text to an edit control if selection/scroll conditions allow
// @field Class +0x1C HWND hwndEdit
// @field Class +0x28 uint8_t isUpdating
// @field Class +0x2C CRITICAL_SECTION cs
// @field Class +0x44 uint8_t hasPending
// @field Class +0x48 std::wstring pendingText

extern uint8_t mem_00AC9CD4;
extern uint32_t mem_009241BC;
extern uint32_t mem_009242E0;
extern uint32_t mem_00924ED4;
extern uint32_t mem_00924ED8;
extern uint32_t mem_00924EDC;
extern uint32_t mem_00924EE0;
extern uint32_t mem_00924EF0;
extern uint32_t mem_0092560C;
extern uint32_t mem_00925610;
extern uint32_t mem_00925614;
extern uint32_t mem_00925694;
extern void ext_006A6EC0();
extern char* ext_004155A0(LPCWSTR src, LPSTR dst); // descriptiveName: wideStringToAnsiBuffer

static void replaceEditSel(HWND hwnd, const std::wstring& text) {
    auto pSendMessageA = reinterpret_cast<SendMessageA_t>(mem_00925694);
    auto pSendMessageW = reinterpret_cast<SendMessageW_t>(mem_00925610);
    if (mem_00AC9CD4 != 0) {
        pSendMessageW(hwnd, EM_REPLACESEL, 0, reinterpret_cast<LPARAM>(text.c_str()));
        return;
    }
    const wchar_t* wstr = text.c_str();
    if (!wstr) {
        pSendMessageA(hwnd, EM_REPLACESEL, 0, 0);
        return;
    }
    size_t len = wcslen(wstr) + 1;
    std::vector<char> buf(len * 2 + 2);
    char* ansi = ext_004155A0(wstr, buf.data());
    pSendMessageA(hwnd, EM_REPLACESEL, 0, reinterpret_cast<LPARAM>(ansi));
}

bool __thiscall fn_00415820(void* self, bool forceScroll) {
    (void)ext_006A6EC0;
    (void)mem_009241BC;
    (void)mem_009242E0;
    (void)mem_00924ED4;
    (void)mem_00924ED8;
    (void)mem_00924EDC;
    (void)mem_00924EE0;
    (void)mem_00924EF0;
    (void)mem_0092560C;
    (void)mem_00925610;
    (void)mem_00925614;
    (void)mem_00925694;

    auto pEnterCriticalSection = reinterpret_cast<EnterCriticalSection_t>(mem_009242E0);
    auto pLeaveCriticalSection = reinterpret_cast<LeaveCriticalSection_t>(mem_009241BC);
    auto pSendMessageA = reinterpret_cast<SendMessageA_t>(mem_00925694);
    auto pGetScrollInfo = reinterpret_cast<GetScrollInfo_t>(mem_0092560C);
    auto pGetCaretPos = reinterpret_cast<GetCaretPos_t>(mem_00925614);

    bool flushed = false;
    std::wstring text;

    HWND hwnd = lift_field<HWND>(self, 0x1C);
    void* cs = reinterpret_cast<uint8_t*>(self) + 0x2C;
    pEnterCriticalSection(cs);
    std::wstring* pending = reinterpret_cast<std::wstring*>(reinterpret_cast<uint8_t*>(self) + 0x48);
    text = *pending;
    lift_field<uint8_t>(self, 0x44) = 0;
    pLeaveCriticalSection(cs);

    size_t copiedLen = text.size();

    DWORD selStart = 0;
    DWORD selEnd = 0;
    pSendMessageA(hwnd, EM_GETSEL, reinterpret_cast<WPARAM>(&selStart), reinterpret_cast<LPARAM>(&selEnd));
    LRESULT textLen = pSendMessageA(hwnd, WM_GETTEXTLENGTH, 0, 0);

    if (selStart == static_cast<DWORD>(textLen) && static_cast<DWORD>(textLen) == selEnd) {
        SCROLLINFO si{};
        si.cbSize = sizeof(SCROLLINFO);
        si.fMask = SIF_RANGE | SIF_PAGE | SIF_POS | SIF_TRACKPOS;
        pGetScrollInfo(hwnd, SB_VERT, &si);
        if (si.nPos >= (si.nMax - static_cast<int>(si.nPage) + 1)) {
            pSendMessageA(hwnd, EM_SETSEL, static_cast<WPARAM>(textLen), static_cast<LPARAM>(textLen));
            replaceEditSel(hwnd, text);
            flushed = true;
        } else if (forceScroll) {
            lift_field<uint8_t>(self, 0x28) = 1;
            LRESULT firstLineBefore = pSendMessageA(hwnd, EM_GETFIRSTVISIBLELINE, 0, 0);
            pSendMessageA(hwnd, EM_SETSEL, static_cast<WPARAM>(textLen), static_cast<LPARAM>(textLen));
            replaceEditSel(hwnd, text);
            pSendMessageA(hwnd, EM_SETSEL, static_cast<WPARAM>(selStart), static_cast<LPARAM>(selEnd));
            LRESULT firstLineAfter = pSendMessageA(hwnd, EM_GETFIRSTVISIBLELINE, 0, 0);
            pSendMessageA(hwnd, EM_LINESCROLL, 0, firstLineBefore - firstLineAfter);
            lift_field<uint8_t>(self, 0x28) = 0;
            flushed = true;
        }
    } else if (forceScroll) {
        lift_field<uint8_t>(self, 0x28) = 1;
        pSendMessageA(hwnd, EM_GETFIRSTVISIBLELINE, 0, 0);
        if (selStart != selEnd) {
            POINT caretPos{};
            pGetCaretPos(&caretPos);
            LPARAM posParam = MAKELPARAM(caretPos.x, caretPos.y);
            LRESULT charIdx = pSendMessageA(hwnd, EM_CHARFROMPOS, 0, posParam);
            uint16_t caretChar = static_cast<uint16_t>(charIdx);
            int distStart = std::abs(static_cast<int>(selStart % 0xFFFF) - static_cast<int>(caretChar));
            int distEnd = std::abs(static_cast<int>(selEnd % 0xFFFF) - static_cast<int>(caretChar));
            if (distStart < distEnd) {
                DWORD tmp = selStart;
                selStart = selEnd;
                selEnd = tmp;
            }
        }
        pSendMessageA(hwnd, EM_SETSEL, static_cast<WPARAM>(textLen), static_cast<LPARAM>(textLen));
        replaceEditSel(hwnd, text);
        lift_field<uint8_t>(self, 0x28) = 0;
        flushed = true;
    }

    if (flushed) {
        pEnterCriticalSection(cs);
        pending->erase(0, copiedLen);
        pLeaveCriticalSection(cs);
    }

    return flushed;
}
} // namespace lift_00415820

// [0x00414950]
namespace lift_00414950 {
// @name drawStyledRect
// @summary Draws a rectangle or polyline outline with a styled pen, optional solid/alpha fill, or horizontal gradient.

extern void ext_00414530(void* penObj, const void* colorObj, int nWidth, uint32_t penStyle); // createStyledPen
extern void* ext_006A610C(void* penObj); // thunk_MFC80_ord_5641
extern uint32_t ext_0066A180(void); // floatRgbToColorRef
extern void ext_006A61AE(uint32_t colorRef); // thunk_MFC80_ord_326
extern void* ext_006A61A8(void* brushObj); // thunk_MFC80_ord_5640
extern void ext_006A5FF2(void); // thunk_MFC80_ord_1934
extern void ext_006A61A2(void); // thunk_MFC80_ord_347
extern void ext_006A6190(void* hdc); // thunk_MFC80_ord_1279
extern void ext_006A5FFE(void* hbm); // thunk_MFC80_ord_1280
extern void* ext_006A6196(void* hdc, void* hobj); // thunk_MFC80_ord_5637
extern uint8_t ext_0056B670(double a, double b, double eps); // compareDifferenceWithThreshold
extern void ext_004145C0(void* pDC, const void* rect, const void* color1, const void* color2); // drawHorizontalGradient
extern void ext_006A619C(void); // thunk_MFC80_ord_602

extern int (__stdcall *mem_009240A0)(void* hdc, int left, int top, int right, int bottom);
extern int (__stdcall *mem_00925624)(const void* lprc);
extern void* (__stdcall *mem_009240AC)(void* hdc);
extern void* (__stdcall *mem_0092408C)(void* hdc, int cx, int cy);
extern int (__stdcall *mem_00924E3C)(void* hdcDest, int xoriginDest, int yoriginDest, int wDest, int hDest,
                                         void* hdcSrc, int xoriginSrc, int yoriginSrc, int wSrc, int hSrc, uint32_t ftn);
extern int (__stdcall *mem_009240A4)(void* hdc, const void* apt, int cpt);
extern double mem_0092C4A0; // 1e-06
extern double mem_0092C518; // 255

struct GdiObjStub {
    void* vtable;
    void* m_hObject;
};

struct CdcStub {
    void* vtable;
    void* m_hDC;
    uint8_t pad[16];
};

struct RectI32 {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct PointI32 {
    int32_t x;
    int32_t y;
};

static inline void call_thiscall_0(void (*fn)(), void* self) {
    ((void (__thiscall*)(void*))fn)(self);
}

static inline void* call_thiscall_1_ret(void* (*fn)(void*), void* self, void* arg) {
    return ((void* (__thiscall*)(void*, void*))fn)(self, arg);
}

static inline void call_thiscall_1_u32(void (*fn)(uint32_t), void* self, uint32_t arg) {
    ((void (__thiscall*)(void*, uint32_t))fn)(self, arg);
}

static inline void call_thiscall_1_ptr(void (*fn)(void*), void* self, void* arg) {
    ((void (__thiscall*)(void*, void*))fn)(self, arg);
}

static inline uint32_t call_thiscall_0_u32(uint32_t (*fn)(), void* self) {
    return ((uint32_t (__thiscall*)(void*))fn)(self);
}

void fn_00414950(void* pDC, const RectI32* rect, const float* color1, const float* color2, int nWidth, uint32_t penStyle) {
    GdiObjStub pen{};
    ext_00414530(&pen, color1, nWidth, penStyle);

    void* oldPen = call_thiscall_1_ret(ext_006A610C, pDC, &pen);

    if (penStyle == 3) {
        uint32_t colorRef = call_thiscall_0_u32(ext_0066A180, (void*)color1);
        GdiObjStub brush{};
        call_thiscall_1_u32(ext_006A61AE, &brush, colorRef);
        void* oldBrush = call_thiscall_1_ret(ext_006A61A8, pDC, &brush);

        float alpha1 = color1[3];
        float alpha2 = color2[3];

        if (1.0f <= alpha1 && 1.0f <= alpha2) {
            void* hdc = lift_field<void*>(pDC, 0x4);
            mem_009240A0(hdc, rect->left, rect->top, rect->right, rect->bottom);
        } else {
            if (mem_00925624(rect)) {
                call_thiscall_0(ext_006A5FF2, &brush);
                call_thiscall_0(ext_006A5FF2, &pen);
                return;
            }

            CdcStub memDC{};
            call_thiscall_0(ext_006A61A2, &memDC);
            void* targetHdc = pDC ? lift_field<void*>(pDC, 0x4) : nullptr;
            void* compatDc = mem_009240AC(targetHdc);
            call_thiscall_1_ptr(ext_006A6190, &memDC, compatDc);

            void* memOldBrush = call_thiscall_1_ret(ext_006A61A8, &memDC, &brush);
            void* memOldPen = call_thiscall_1_ret(ext_006A610C, &memDC, &pen);

            int width = rect->right - rect->left;
            int height = rect->bottom - rect->top;
            GdiObjStub bitmap{};
            void* hbm = mem_0092408C(lift_field<void*>(pDC, 0x4), width, height);
            call_thiscall_1_ptr(ext_006A5FFE, &bitmap, hbm);

            void* oldBitmap = ext_006A6196(memDC.m_hDC, bitmap.m_hObject);

            if (ext_0056B670((double)alpha1, (double)alpha2, mem_0092C4A0)) {
                mem_009240A0(memDC.m_hDC, 0, 0, width, height);
                uint8_t alphaByte = (uint8_t)(int)(alpha1 * mem_0092C518);
                uint32_t blendFn = ((uint32_t)alphaByte) << 16;
                mem_00924E3C(lift_field<void*>(pDC, 0x4), rect->left, rect->top, width, height,
                             memDC.m_hDC, 0, 0, width, height, blendFn);
            } else {
                ext_004145C0(&memDC, rect, color1, color2);
                uint32_t blendFn = 0x01FF0000u;
                mem_00924E3C(lift_field<void*>(pDC, 0x4), rect->left, rect->top, width, height,
                             memDC.m_hDC, 0, 0, width, height, blendFn);
            }

            ext_006A6196(memDC.m_hDC, oldBitmap);
            call_thiscall_1_ret(ext_006A61A8, &memDC, memOldBrush);
            call_thiscall_1_ret(ext_006A610C, &memDC, memOldPen);
            call_thiscall_0(ext_006A5FF2, &bitmap);
            call_thiscall_0(ext_006A619C, &memDC);
        }

        call_thiscall_1_ret(ext_006A61A8, pDC, oldBrush);
        call_thiscall_0(ext_006A5FF2, &brush);
    } else {
        PointI32 pts[5];
        int32_t left = rect->left;
        int32_t top = rect->top;
        int32_t right = rect->right - 1;
        int32_t bottom = rect->bottom - 1;
        pts[0] = { left, top };
        pts[1] = { right, top };
        pts[2] = { right, bottom };
        pts[3] = { left, bottom };
        pts[4] = { left, top };
        mem_009240A4(lift_field<void*>(pDC, 0x4), pts, 5);
    }

    call_thiscall_1_ret(ext_006A610C, pDC, oldPen);
    call_thiscall_0(ext_006A5FF2, &pen);
}
} // namespace lift_00414950

// [0x00410DD0] sub_00410DD0 (997 bytes)
namespace lift_00410DD0 {
// Known callee 0x006A6E92: thunk_MSVCR80_floor (IAT jump thunk forwarding to MSVCR80!floor.)
extern void ext_006A6E92(); // thunk_MSVCR80_floor
// Known callee 0x006A6DE0: sub_006A6DE0 (171B), takes a double and returns an int32.
extern int32_t ext_006A6DE0(double v);
// Known callee 0x00419EF0: sub_00419EF0 (36B), thiscall with 5 stack args.
extern void __thiscall ext_00419EF0(void* self, void* a1, int32_t* rect, int32_t a2, int32_t a3, int32_t a4); // call_call_drawStyledRect
// Known callee 0x00596660: eraseInt32Range (Validates (self-pointer) args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
extern void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Known callee 0x0059D740: Unknown::conditionalLabelDispatch_0059D740 (If this+0x5f8 is nonzero and equals ext_00594000(), builds a label string from the table at this+0x160 (idx 3), forwards it with arg to ext_005946D0, then destroys the string.)
extern void __thiscall ext_0059D740(void* self, int32_t arg); // MultiTrackView::CompositeEventTrack::conditionalLabelDispatch_0059D740
extern const double mem_00993828;   // 0.5
extern const double mem_00993CA0;   // 0.25
extern double mem_0092BD70;         // rounding bias added before fistp
extern uint32_t mem_00925134;       // IAT slot: MSVCR80!_invalid_parameter_noinfo

namespace {

// x87 fistp dword semantics: round-to-nearest, INT32_MIN on overflow / NaN.
inline int32_t fistp_i32(double x) {
    if (!(x >= -2147483648.0 && x < 2147483648.0)) {
        return INT32_MIN;
    }
    return static_cast<int32_t>(std::nearbyint(x));
}

inline void invalid_parameter_noinfo() {
    using Fn = void (__cdecl*)();
    Fn fn = *reinterpret_cast<Fn*>(&mem_00925134);
    fn();
}

inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

inline int32_t as_i32(const void* p) {
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(p));
}

} // namespace

// @name MultiTrackView::CompositeEventTrack::computeClampedRangeAndEmit_00410DD0
// @class MultiTrackView::CompositeEventTrack
// @summary Derives a clamped int32 range from this+0x30/+0x3c..+0x48 and a float scale in a2, calls the emitter sub_00419EF0 for the first branch, or walks a 4-byte float buffer at this+0x30->+0x238 and emits one range per in-bounds element (branch on this+0x50->+0x188 == 0 / 1).
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x3c int32_t field_0x3c
// @field Unknown +0x40 int32_t field_0x40
// @field Unknown +0x44 int32_t field_0x44
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x50 void* field_0x50
void __thiscall fn_00410DD0(void* self, void* a1, void* a2, void* a3, void* a4) {
    void* p30 = lift_field<void*>(self, 0x30);
    void* p50 = lift_field<void*>(self, 0x50);
    const uint32_t mode = lift_field<uint32_t>(p50, 0x188);

    if (mode == 0) {
        // Branch A: scale a2->+0x234 by the value returned from a3's vtable slot 0xE0,
        // floor it, convert to int, and emit one clamped rectangle if it is above the
        // threshold at p30->+0xE8.
        const float scale = lift_field<float>(a2, 0x234);
        void* obj = static_cast<char*>(a3) + 4;
        void* vt = lift_field<void*>(a3, 4);
        using VFn = float(__thiscall*)(void*);
        VFn vfn = reinterpret_cast<VFn>(lift_field<void*>(vt, 0xe0));
        const float r = vfn(obj);

        const double prod = static_cast<double>(r) * static_cast<double>(scale);
        const float t = static_cast<float>(prod + mem_00993828);
        using FloorFn = double (*)(double);
        FloorFn floorFn = reinterpret_cast<FloorFn>(&ext_006A6E92);
        const float fl = static_cast<float>(floorFn(static_cast<double>(t)));
        const int32_t n = ext_006A6DE0(static_cast<double>(fl));
        const double nd = static_cast<double>(n);
        if (!(nd > lift_field<double>(p30, 0xe8))) {
            return;
        }

        const double d110 = lift_field<double>(p30, 0x110);
        const double d118 = lift_field<double>(p30, 0x118);
        const double d120 = lift_field<double>(p30, 0x120);

        int32_t rect[4];
        rect[0] = lift_field<int32_t>(self, 0x3c);
        rect[1] = lift_field<int32_t>(self, 0x40);
        rect[2] = lift_field<int32_t>(self, 0x44);
        rect[3] = lift_field<int32_t>(self, 0x48);

        const double v1 = ((0.0 - d110) * d120 + d118) + mem_0092BD70;
        const int32_t r1 = fistp_i32(v1);
        rect[0] = std::max(r1, lift_field<int32_t>(p30, 0xfc));

        const double v2 = ((nd - d110) * d120 + d118) + mem_0092BD70;
        const int32_t r2 = fistp_i32(v2);
        rect[2] = std::min(r2, lift_field<int32_t>(a4, 8));

        void* thisB = static_cast<char*>(p30) + 0x1b4;
        ext_00419EF0(thisB, a1, rect, lift_field<int32_t>(p50, 0x28c), 1, 3);
        return;
    }

    if (mode != 1) {
        return;
    }

    // Branch B: walk the float buffer described by the vector at p30+0x238.
    void* vec = static_cast<char*>(p30) + 0x238;
    const uint32_t cnt = lift_field<uint32_t>(p30, 0x240);
    if (lift_field<uint32_t>(vec, 4) > cnt) {
        invalid_parameter_noinfo();
    }
    const uint32_t first = lift_field<uint32_t>(vec, 4);
    if (first > lift_field<uint32_t>(vec, 8)) {
        invalid_parameter_noinfo();
    }
    void* out2[2] = {nullptr, nullptr};
    ext_00596660(vec, out2, vec,
                 reinterpret_cast<int32_t*>(static_cast<uintptr_t>(first)), vec,
                 reinterpret_cast<int32_t*>(static_cast<uintptr_t>(cnt)));
    ext_0059D740(a3, as_i32(vec));

    if (lift_field<uint32_t>(vec, 4) == 0) {
        return;
    }
    const int32_t span = static_cast<int32_t>(lift_field<uint32_t>(vec, 8) - lift_field<uint32_t>(vec, 4));
    if ((span >> 2) == 0) {
        return;
    }

    const float scaleB = lift_field<float>(a2, 0x234);
    int32_t prev = -1;
    const double d110 = lift_field<double>(p30, 0x110);
    const double d118 = lift_field<double>(p30, 0x118);
    const double d120 = lift_field<double>(p30, 0x120);
    const double dE8 = lift_field<double>(p30, 0xe8);
    const double dF0 = lift_field<double>(p30, 0xf0);

    const int32_t r1 = fistp_i32(((dE8 - d110) * d120 + d118) + mem_0092BD70);
    const int32_t r2 = fistp_i32(((dF0 - d110) * d120 + d118) + mem_0092BD70);
    const int32_t diff = static_cast<int32_t>(static_cast<uint32_t>(r2) - static_cast<uint32_t>(r1));

    double X = 1.0;
    if (static_cast<double>(diff) != 0.0) {
        X = static_cast<double>(diff) / (dF0 - dE8);
    }

    const int32_t n1 = ext_006A6DE0(X * mem_00993828);
    const int32_t m = (n1 > 2) ? n1 : 2;
    const int32_t n2 = ext_006A6DE0(X * mem_00993CA0);

    uint32_t cur = lift_field<uint32_t>(vec, 4);
    for (;;) {
        const uint32_t endNow = lift_field<uint32_t>(vec, 8);
        if (lift_field<uint32_t>(vec, 4) > endNow) {
            invalid_parameter_noinfo();
        }
        if (cur == endNow) {
            break;
        }
        if (!(cur < endNow)) {
            invalid_parameter_noinfo();
        }

        const float elem = *reinterpret_cast<float*>(as_ptr(cur));
        const float v = elem * scaleB;
        const double dv = static_cast<double>(v);

        if (dv < dE8) {
            // below threshold: skip element
        } else if (dv > dF0) {
            return;
        } else {
            const double tt = ((dv - d110) * d120 + d118) + mem_0092BD70;
            const int32_t f40 = fistp_i32(tt);
            const int32_t aVal = static_cast<int32_t>(static_cast<uint32_t>(f40) - static_cast<uint32_t>(n2));
            const int32_t bVal = static_cast<int32_t>(static_cast<uint32_t>(m) + static_cast<uint32_t>(f40) - static_cast<uint32_t>(n2));
            int32_t rect2[4] = {
                aVal,
                lift_field<int32_t>(self, 0x40),
                bVal,
                lift_field<int32_t>(self, 0x48),
            };
            if (prev != aVal) {
                void* thisB = static_cast<char*>(p30) + 0x1b4;
                ext_00419EF0(thisB, a1, rect2, lift_field<int32_t>(p50, 0x28c), 1, 3);
                prev = aVal;
            }
        }
        cur += 4;
    }
}
} // namespace lift_00410DD0

// [0x0041C9F0] sub_0041C9F0 (114 bytes)
namespace lift_0041C9F0 {
extern void* ext_006A95E0(void* self); // ctor_006A95E0
extern void ext_006A9510(void* self, uint32_t arg); // setFlag179AndInvalidate
extern void ext_006A9590(void* self, uint32_t arg); // setStateAndRedraw
extern void ext_006AC1D0(void* self, uint32_t arg); // setFlagAndRedraw
extern int32_t ext_006AC230(void* self, int32_t desired); // ClampAndApplyClientValue

static constexpr uint32_t kVtable_0092DBE4 = 0x0092DBE4u;

// @name ctor_0041C9F0
// @summary Constructs the object by calling base constructor 0x006A95E0, setting vtable 0x0092DBE4, storing arg at +0x1A0, and initializing sub-states with 1 and 0x32.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x1A0 uint32_t field_0x1A0
void* fn_0041C9F0(void* self, uint32_t arg) {
    ext_006A95E0(self);

    lift_field<uint32_t>(self, 0x00) = kVtable_0092DBE4;
    lift_field<uint32_t>(self, 0x1A0) = arg;

    ext_006A9510(self, 1u);
    ext_006A9590(self, 1u);
    ext_006AC1D0(self, 1u);
    ext_006AC230(self, 0x32);

    return self;
}
} // namespace lift_0041C9F0

// [0x0041DBC0]
namespace lift_0041DBC0 {
// Thiscall callee 0x006A5C62 (thunk_MFC80_ord_762): cdecl, one size argument; returns allocated pointer.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Thiscall callee 0x0041C9F0 (Unknown::ctor_0041C9F0): this = new object, one stack arg (owner).
extern void* ext_0041C9F0(void* self, void* owner); // ctor_0041C9F0
// Thiscall callee 0x00448280 (Unknown::ctorSetVtable93333C): this = new object, one stack arg (owner).
extern void* ext_00448280(void* self, void* owner); // ctorSetVtable93333C
// Thiscall callee 0x006A7BF0 (sub_006A7BF0): this in ecx, no stack args; returns pointer.
extern void* ext_006A7BF0(void* self); // getSubobjectAtDC
// Thiscall callee 0x006A63B8 (thunk_MFC80_ord_1968): this only.
extern void ext_006A63B8(void* self); // thunk_MFC80_ord_1968
// Thiscall callee 0x006A617E (thunk_MFC80_ord_1728): this + three stack args.
extern void ext_006A617E(void* self, uint32_t a, uint32_t b, uint32_t c); // thunk_MFC80_ord_1728
// Thiscall callee 0x0041D7B0 (applyColorSettingsAndRepaint): this only.
extern void ext_0041D7B0(void* self); // applyColorSettingsAndRepaint

extern int mem_0092DF48;  // .rdata "Properties"
extern int mem_0092DF38;  // .rdata "PropertiesCtrl"
extern int mem_0093A0BC;  // .rdata u32 0x00939F88
extern int mem_0093A0B0;  // .rdata u32 0x00000055

// @name recreateSubobjects_0041DBC0
// @summary Replaces the object at +0x0C with a fresh 0x1A4-byte constructed object, creates a child control via vtable slot 0x60, replaces the object at +0x08 with a fresh 0x10-byte constructed object, then applies color settings and repaints.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
void fn_0041DBC0(void* self, uint32_t arg1, uint32_t arg2) {
    using DeleteFn = void (*)(void*, int);
    using CreateFn = void (*)(void*, uint32_t, const void*, const void*,
                              uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

    // Stage 1: allocate and construct the new object for slot +0x0C.
    void* alloc1 = ext_006A5C62(0x1A4);
    void* obj1 = nullptr;
    if (alloc1 != nullptr) {
        obj1 = ext_0041C9F0(alloc1, self);
    }

    // Delete the previous +0x0C object if it is being replaced.
    void*& slot0c = lift_field<void*>(self, 0x0C);
    void* old0c = slot0c;
    if (obj1 != old0c && old0c != nullptr) {
        void** vtbl = *static_cast<void***>(old0c);
        reinterpret_cast<DeleteFn>(vtbl[1])(old0c, 1);
    }
    slot0c = obj1;

    // Virtual slot 0x60 on the new object: create the child control.
    void** newVtbl = *static_cast<void***>(obj1);
    reinterpret_cast<CreateFn>(newVtbl[0x60 / 4])(
        obj1, 0x200, &mem_0092DF38, &mem_0092DF48,
        0x50000000u, arg2, arg1, 0x494, 0);

    // Stage 2: allocate and construct the new object for slot +0x08.
    lift_field<uint32_t>(self, 0x10) = 0;
    void* alloc2 = ext_006A5C62(0x10);
    void* obj2 = nullptr;
    if (alloc2 != nullptr) {
        obj2 = ext_00448280(alloc2, lift_field<void*>(self, 0x0C));
    }

    void*& slot08 = lift_field<void*>(self, 0x08);
    void* old08 = slot08;
    if (obj2 != old08 && old08 != nullptr) {
        void** vtbl = *static_cast<void***>(old08);
        reinterpret_cast<DeleteFn>(vtbl[1])(old08, 1);
    }
    slot08 = obj2;

    // Stage 3: post-process the +0x0C object and apply settings.
    void* obj3 = ext_006A7BF0(lift_field<void*>(self, 0x0C));
    if (obj3 != nullptr) {
        ext_006A63B8(obj3);
        ext_006A617E(obj3,
                     static_cast<uint32_t>(mem_0093A0B0),
                     static_cast<uint32_t>(mem_0093A0BC),
                     0);
    }
    ext_0041D7B0(self);
}
} // namespace lift_0041DBC0

// [0x00418A60]
namespace lift_00418A60 {
// Known callee 0x006A6238: thunk_MFC80_ord_2899 (IAT jump thunk; MFC80!ord_2899 is __thiscall, GetLBText-style: index -> CString).
extern void __thiscall ext_006A6238(void* self, int32_t index, void* str); // thunk_MFC80_ord_2899
// Known callee 0x005584C0: Unknown::loadEntryFromFile_005584C0 (__thiscall; returns this+0x45c string list).
extern void* __thiscall ext_005584C0(void* self, void* target_name, void* path); // ExportDialog::loadEntryFromFile_005584C0

extern uint32_t mem_00925694; // USER32!SendMessageA
extern uint32_t mem_009242F0; // MFC80!ord_304 (CString ctor from LPCSTR)
extern uint32_t mem_00924300; // MFC80!ord_876 (CString -> LPCSTR)
extern uint32_t mem_00924FE4; // MSVCP80!basic_string ctor(const char*)
extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00924FF0; // MSVCP80!basic_string::c_str
extern uint32_t mem_00924FC4; // MSVCP80!operator==(const basic_string&, const basic_string&)
extern uint32_t mem_00924FF4; // MSVCP80!basic_string dtor
extern uint32_t mem_009242F4; // MFC80!ord_578 (CString dtor)

// @name populateComboFromEntryList
// @class ExportDialog
// @summary Repopulates combo +0x7d4 from the list returned by loadEntryFromFile(+0x74) for the text of the selected item in combo +0x780 (via +0x760); selects the entry equal to +0x78+0xf4, defaulting to index 0.
// @field Self +0x74 void* field_0x74
// @field Self +0x78 void* field_0x78
// @field Self +0x760 uint8_t field_0x760
// @field Self +0x780 uint32_t field_0x780
// @field Self +0x7d4 uint32_t field_0x7d4
// @field Self +0xac uint8_t field_0xac
void __thiscall fn_00418A60(void* self) {
    using SendMessageFn = int32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    using CStringCtorFn = void(__thiscall*)(void* self, const char* s);
    using CStringToPtrFn = const char*(__thiscall*)(void* self);
    using CStringDtorFn = void(__thiscall*)(void* self);
    using StdStrCtorFn = void(__thiscall*)(void* self, const char* s);
    using StdStrCStrFn = const char*(__thiscall*)(void* self);
    using StdStrDtorFn = void(__thiscall*)(void* self);
    using StdStrEqFn = bool(__cdecl*)(const void* lhs, const void* rhs);
    using InvalidParamFn = void(__cdecl*)();

    auto send_msg = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    auto cstr_ctor = reinterpret_cast<CStringCtorFn>(static_cast<uintptr_t>(mem_009242F0));
    auto cstr_to_ptr = reinterpret_cast<CStringToPtrFn>(static_cast<uintptr_t>(mem_00924300));
    auto std_str_ctor = reinterpret_cast<StdStrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto std_str_cstr = reinterpret_cast<StdStrCStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto std_str_eq = reinterpret_cast<StdStrEqFn>(static_cast<uintptr_t>(mem_00924FC4));
    auto std_str_dtor = reinterpret_cast<StdStrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    auto cstr_dtor = reinterpret_cast<CStringDtorFn>(static_cast<uintptr_t>(mem_009242F4));
    auto invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    // Selected index of combo +0x780 (CB_GETCURSEL).
    const int32_t cur_sel = send_msg(lift_field<uint32_t>(self, 0x780), 0x147, 0, 0);

    // Text of the selected item into a CString.
    uint32_t cstr_buf = 0;
    cstr_ctor(&cstr_buf, "");
    ext_006A6238(static_cast<uint8_t*>(self) + 0x760, cur_sel, &cstr_buf);
    const char* raw_str = cstr_to_ptr(&cstr_buf);

    uint8_t std_str_buf[0x1c];
    std_str_ctor(std_str_buf, raw_str);

    // Load the entry list; returned pointer is the string vector (begin at +4, end at +8).
    void* entries = ext_005584C0(lift_field<void*>(self, 0x74), std_str_buf, static_cast<uint8_t*>(self) + 0xac);

    // Reset combo +0x7d4 (CB_RESETCONTENT).
    send_msg(lift_field<uint32_t>(self, 0x7d4), 0x14b, 0, 0);

    auto require_before_end = [&](uint32_t cur) {
        if (cur >= lift_field<uint32_t>(entries, 0x8)) {
            invalid_param();
        }
    };

    uint32_t sel_index = 0;
    uint32_t i = 0;
    uint32_t cur = lift_field<uint32_t>(entries, 0x4);
    if (cur > lift_field<uint32_t>(entries, 0x8)) {
        invalid_param();
    }

    for (;;) {
        const uint32_t end = lift_field<uint32_t>(entries, 0x8);
        if (lift_field<uint32_t>(entries, 0x4) > end) {
            invalid_param();
        }
        if (cur == end) {
            break;
        }
        require_before_end(cur);

        auto* elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(cur));
        const char* item = std_str_cstr(elem);
        send_msg(lift_field<uint32_t>(self, 0x7d4), 0x143, 0,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item)));  // CB_ADDSTRING

        uint8_t* sel_str = static_cast<uint8_t*>(lift_field<void*>(self, 0x78)) + 0xf4;
        require_before_end(cur);
        if (std_str_eq(elem, sel_str)) {
            sel_index = i;
        }
        require_before_end(cur);

        cur += 0x1c;
        ++i;
    }

    // Select the matching entry (CB_SETCURSEL), default index 0.
    send_msg(lift_field<uint32_t>(self, 0x7d4), 0x14e, sel_index, 0);

    std_str_dtor(std_str_buf);
    cstr_dtor(&cstr_buf);
}
} // namespace lift_00418A60

// [0x00418960]
namespace lift_00418960 {
// Known callee 0x00558220: Unknown::refreshFilteredFileList_00558220 (__thiscall(self=this+0x74, filter=this+0xac); returns vector ptr: begin at +4, end at +8; elements are 0x1C-byte std::string).
extern void* __thiscall ext_00558220(void* self, void* filter); // ImportDialog::refreshFilteredFileList_00558220

extern uint32_t mem_00925694; // USER32!SendMessageA
extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00924FF0; // MSVCP80!basic_string::c_str
extern uint32_t mem_00924FC4; // MSVCP80!operator==(const basic_string&, const basic_string&)

// @name populateFilteredFileCombo
// @class ExportDialog
// @summary Refills combo +0x780 with the entries of the list refreshed by 0x00558220 (this+0x74, filter this+0xac), then selects the entry equal to *(this+0x78)+0xd8 (defaulting to index 0).
// @field Self +0x74 void* field_0x74
// @field Self +0x78 void* field_0x78
// @field Self +0xac uint8_t field_0xac
// @field Self +0x780 uint32_t field_0x780
void __thiscall fn_00418960(void* self) {
    using SendMessageFn = int32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    using CStrFn = const char*(__thiscall*)(void* self);
    using StrEqFn = bool(__cdecl*)(const void* lhs, const void* rhs);
    using InvalidParamFn = void(__cdecl*)();

    auto send_msg = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    auto c_str = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto str_eq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC4));
    auto invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    // Refresh the list and reset the combo (CB_RESETCONTENT).
    void* vec = ext_00558220(lift_field<void*>(self, 0x74), static_cast<uint8_t*>(self) + 0xac);
    const uint32_t combo = lift_field<uint32_t>(self, 0x780);
    send_msg(combo, 0x14B, 0, 0);

    uint8_t* const begin = lift_field<uint8_t*>(vec, 0x4);
    uint8_t* const end = lift_field<uint8_t*>(vec, 0x8);
    if (!(begin <= end)) {
        invalid_param();
    }

    // Default selection: the string at *(this+0x78)+0xd8 (CB_SETCURSEL uses the matched index).
    uint8_t* const wanted = lift_field<uint8_t*>(self, 0x78) + 0xD8;

    uint32_t selected = 0;
    uint32_t index = 0;
    for (uint8_t* cur = begin; cur != end; cur += 0x1C, ++index) {
        if (!(cur < end)) {
            invalid_param();
        }
        const char* text = c_str(cur);
        send_msg(combo, 0x143, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(text))); // CB_ADDSTRING

        if (!(cur < end)) {
            invalid_param();
        }
        if (str_eq(cur, wanted)) {
            selected = index;
        }
    }

    send_msg(combo, 0x14E, 0, selected); // CB_SETCURSEL
}
} // namespace lift_00418960

// [0x00418BE0]
namespace lift_00418BE0 {
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void __thiscall ext_006A5F50(void* self, const char* s); // thunk_MFC80_ord_6067
// Known callee 0x00418960: populateFilteredFileCombo (Refills combo +0x780 with the entries of the list refreshed by 0x00558220 (this+0x74, filter this+0xac), then selects the entry equal to *(this+0x78)+0xd8 (defaulting to index 0).)
extern void __thiscall ext_00418960(void* self); // populateFilteredFileCombo
// Known callee 0x00418A60: populateComboFromEntryList (Repopulates combo +0x7d4 from the list returned by loadEntryFromFile(+0x74) for the text of the selected item in combo +0x780 (via +0x760); selects the entry equal to +0x78+0xf4, defaulting to index 0.)
extern void __thiscall ext_00418A60(void* self); // populateComboFromEntryList

extern uint32_t mem_00925694; // USER32!SendMessageA (IAT slot)
extern uint32_t mem_00924FF0; // MSVCP80!basic_string::c_str
extern uint32_t mem_00924300; // MFC80!ord_876 (CString -> LPCSTR)

// @name ExportDialog::refreshComboState_00418BE0
// @class ExportDialog
// @summary Pushes two state values into the controls of this+0x78 and this+0x630/+0x684, rebuilds the list at +0x72c with three CString entries and the current index from *(this+0x78)+0xb4, sets this+0x664 from the string at this+0x90, and conditionally calls populateFilteredFileCombo (arg1) and populateComboFromEntryList (arg2).
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x90 uint8_t field_0x90
// @field Unknown +0x630 uint32_t field_0x630
// @field Unknown +0x664 uint8_t field_0x664
// @field Unknown +0x684 uint32_t field_0x684
// @field Unknown +0x72c uint32_t field_0x72c
void __thiscall fn_00418BE0(void* self, uint8_t arg1, uint8_t arg2) {
    using SendMessageFn = int32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    using StrGetFn = const char*(__thiscall*)(void* self);
    using CStringToPtrFn = const char*(__thiscall*)(void* self);

    auto send_msg = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    auto std_str_cstr = reinterpret_cast<StrGetFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto cstr_to_ptr = reinterpret_cast<CStringToPtrFn>(static_cast<uintptr_t>(mem_00924300));

    const uint32_t obj78 = lift_field<uint32_t>(self, 0x78);
    void* inner78 = reinterpret_cast<void*>(static_cast<uintptr_t>(obj78));
    const uint8_t flag_b8 = lift_field<uint8_t>(inner78, 0xb8);

    send_msg(lift_field<uint32_t>(self, 0x630), 0xf1, flag_b8, 0);

    send_msg(lift_field<uint32_t>(self, 0x684), 0xcf, 1, 0);

    const char* text90 = std_str_cstr(static_cast<uint8_t*>(self) + 0x90);
    ext_006A5F50(static_cast<uint8_t*>(self) + 0x664, text90);

    const uint32_t combo72c = lift_field<uint32_t>(self, 0x72c);
    send_msg(combo72c, 0x14b, 0, 0);

    const char* s0 = cstr_to_ptr(reinterpret_cast<void*>(0x00acaf80));
    send_msg(combo72c, 0x143, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s0)));

    const char* s1 = cstr_to_ptr(reinterpret_cast<void*>(0x00acaf84));
    send_msg(combo72c, 0x143, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s1)));

    const char* s2 = cstr_to_ptr(reinterpret_cast<void*>(0x00acaf88));
    send_msg(combo72c, 0x143, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s2)));

    const uint32_t obj78b = lift_field<uint32_t>(self, 0x78);
    const uint32_t idx = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(obj78b)), 0xb4);
    send_msg(combo72c, 0x14e, idx, 0);

    if (arg1 != 0) {
        ext_00418960(self);
    }
    if (arg2 != 0) {
        ext_00418A60(self);
    }
}
} // namespace lift_00418BE0

// [0x00418CD0]
namespace lift_00418CD0 {
// @name refreshComboState_00418CD0
// @summary Calls refreshComboState_00418BE0 with arg1=0 and arg2=1 (refresh without file-combo repopulate, with entry-list repopulate).

extern void __thiscall ext_00418BE0(void* self, uint8_t arg1, uint8_t arg2); // ExportDialog::refreshComboState_00418BE0

void __thiscall fn_00418CD0(void* self) {
    ext_00418BE0(self, 0x00, 0x01);
}
} // namespace lift_00418CD0

// [0x00418CE0] sub_00418CE0 (254 bytes)
namespace lift_00418CE0 {
// Known callee 0x0040D9C0: sub_0040D9C0 (Auto-lifted identical-shape clone of 0x00415ED0 (InitWithDefaultMode).)
void* __thiscall ext_0040D9C0(void* self);
// Known callee 0x006A5FA4: thunk_MFC80_ord_2020 (IAT jump thunk forwarding to MFC80!ord_2020.)
int32_t __thiscall ext_006A5FA4(void* self);
// Known callee 0x0040D9E0: sub_0040D9E0 (Destructor tail-call: restores vtable mem_0092B50C and tail-calls base destructor sub_0040C1D0.)
void __thiscall ext_0040D9E0(void* self);
// Known callee 0x0040ABC0: getStringByIndex (Copies one of two member strings by index (0 or 1) into the output string, or constructs from a default C-string.)
void* __thiscall ext_0040ABC0(void* self, void* out_str, uint32_t index);
// Known callee 0x0040AB60: getStringByIndex (Copies one of two std::string fields by index (0 or 1) or constructs from a default C-string)
uint32_t __thiscall ext_0040AB60(void* self, void* out_str, uint32_t index);
// Known callee 0x00418BE0: Unknown::refreshComboState_00418BE0
void __thiscall ext_00418BE0(void* self, uint8_t arg1, uint8_t arg2);
// Known callee 0x004174F0: Unknown::refreshStateFlags_004174F0
void __thiscall ext_004174F0(void* self);

// MSVCP80 / IAT slots.
extern void* (__thiscall* mem_00924FDC)(void* self, const void* src);  // MSVCP80 std::string::operator=(const string&)
extern void (__thiscall* mem_00924FF4)(void* self);                    // MSVCP80 std::string::~string()

// @name loadStringsAndRefreshCombo_00418CE0
// @summary If the subobject at +0x74 reports ready (vtable slot +0x94), builds a guard object, assigns strings 1 and 0 into +0x90 and +0xac, refreshes the combo state with flags (1,1) and the state flags, and destroys the guard.
// @field Unknown +0x74 void* field_0x74 // subobject; vtable slot +0x94 reports ready and gates the whole body
// @field Unknown +0x90 uint8_t field_0x90[0x1c] // std::string (string assigned from index 0)
// @field Unknown +0xac uint8_t field_0xac[0x1c] // std::string (string assigned from index 1)
void __thiscall fn_00418CE0(void* self) {
    uint8_t* self_b = static_cast<uint8_t*>(self);

    void* sub = *reinterpret_cast<void**>(self_b + 0x74);
    void** vtbl = *reinterpret_cast<void***>(sub);
    uint8_t ready = reinterpret_cast<uint8_t (__thiscall*)(void*)>(vtbl[0x94 / 4])(sub);
    if (ready == 0) {
        return;
    }

    // Frame: the std::string temp sits at +0x4 and the guard object starts at +0x20.
    alignas(8) uint8_t frame[0x35c];
    void* temp = frame + 0x4;
    void* guard = frame + 0x20;

    ext_0040D9C0(guard);
    int32_t ok = ext_006A5FA4(guard);
    if (ok == 1) {
        void* s0 = ext_0040ABC0(guard, temp, 1);
        mem_00924FDC(self_b + 0xac, s0);
        mem_00924FF4(temp);

        void* s1 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0040AB60(guard, temp, 0)));
        mem_00924FDC(self_b + 0x90, s1);
        mem_00924FF4(temp);

        ext_00418BE0(self, 1, 1);
        ext_004174F0(self);
    }
    ext_0040D9E0(guard);
}
} // namespace lift_00418CE0

// [0x00412720] sub_00412720 (1022 bytes)
namespace lift_00412720 {
// Known callee 0x0047CB30: Unknown::rebuildFloatPairs_0047CB30 (Collects matching keyed records from the self+0x30 vector into static float vectors A/B, erases a list, then sorts both and emits paired thresholds.)
extern void ext_0047CB30(void* self, uint32_t arg1, uint32_t arg2, void* arg3, uint8_t arg4); // MultiTrackView::CompositeEventTrack::rebuildFloatPairs_0047CB30
// Known callee 0x00419FC0: drawHorizontalGradientRect_00419FC0 (Draws a horizontal two-color gradient fill over the rect (x0,y0)-(x1,y1) on the HDC stored at +0x04 of the first argument (0 if that argument is null), going from color c0 at the left vertex to color c1 at the right vertex, via MSIMG32!GradientFill with GRADIENT_FILL_RECT_H.)
extern void ext_00419FC0(void* self, const int32_t* rect, uint32_t c0, uint32_t c1); // drawHorizontalGradientRect_00419FC0
// Known callee 0x006A6172: thunk_MFC80_ord_2264 (IAT jump thunk forwarding to MFC80!ord_2264, CDC::FillSolidRect.)
extern void ext_006A6172(void* self, const int32_t* rect, uint32_t color); // thunk_MFC80_ord_2264
// Known callee 0x00412690: Container_EmplaceOrGrow_00412690 (Appends an 8-byte element when capacity allows (via sub_00596300, advancing end); otherwise calls sub_004115D0 to handle growth.)
extern void ext_00412690(void* self, uint32_t arg1); // Container_EmplaceOrGrow_00412690
extern int mem_00925134;      // IAT slot for MSVCR80!_invalid_parameter_noinfo
extern double mem_0092BD70; // 1e-11
extern double mem_0092C180; // 3.402823466e+38

namespace {

// Calls the MSVCR80!_invalid_parameter_noinfo IAT slot when a bounds assert from the asm fails.
inline void invalidParameterIf(bool bad) {
    if (bad) {
        reinterpret_cast<void (*)()>(static_cast<intptr_t>(mem_00925134))();
    }
}

// Guest (32-bit) address to host pointer, as used by the other lifted leaves.
inline void* guest_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Guest-style address of a host-side temporary (the asm passes the address of a stack slot).
inline uint32_t guest_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// fld dword [sample]; fsub qword [P+0x110]; fmul qword [P+0x120];
// fadd qword [P+0x118]; fadd qword [mem_0092BD70]; fistp dword  (round-to-nearest).
inline int32_t fistpSample(float v, const void* P) {
    const double t = (static_cast<double>(v) - lift_field<double>(P, 0x110)) * lift_field<double>(P, 0x120)
                   + lift_field<double>(P, 0x118);
    return static_cast<int32_t>(std::nearbyint(t + mem_0092BD70));
}

}  // namespace

// @name MultiTrackView::CompositeEventTrack::drawPairedBands_00412720
// @class MultiTrackView::CompositeEventTrack
// @summary Walks the self+0x54 float-pair vector; for each pair maps the samples through the scale/offset at P+0x110..0x120 (P = self+0x30), clamps the resulting integer range, then either fills bands via drawHorizontalGradientRect/FillSolidRect or appends rect-band records to the container at P+0x208.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x3C int32_t field_0x3C
// @field Unknown +0x40 int32_t field_0x40
// @field Unknown +0x44 int32_t field_0x44
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field SceneContext +0x26C void* field_0x26C
void __thiscall fn_00412720(void* self, void* arg1, uint32_t arg2, uint32_t arg3, void* arg4, int32_t arg5, uint8_t arg6) {
    // arg1 = [E+4] (ecx for FillSolidRect, first stack arg for gradient), arg2 = [E+8] (scene),
    // arg3 = [E+0xC], arg4 = [E+0x10] (object with int at +8), arg5 = [E+0x14], arg6 = [E+0x18] (byte flag).

    uint8_t* const vec = static_cast<uint8_t*>(self) + 0x54;       // lea edi,[ebp+0x54]
    const uint32_t P = lift_field<uint32_t>(self, 0x30);           // mov eax,[ebp+0x30]
    const uint32_t container = P + 0x1B4 + 0x54;                   // [S+0x20]=P+0x1b4; esi=+0x54 later

    // 0041275x: sub_0047CB30 with this = [arg2+0x26C], args (arg3, arg5, vec, arg6).
    ext_0047CB30(guest_ptr(lift_field<uint32_t>(guest_ptr(arg2), 0x26C)), arg3,
                 static_cast<uint32_t>(arg5), vec, arg6);

    uint32_t it = lift_field<uint32_t>(vec, 4);                    // mov esi,[edi+4]
    const uint32_t end = lift_field<uint32_t>(vec, 8);             // [S+0x28] = [edi+8]
    invalidParameterIf(it > end);                                  // 00412766 bounds assert

    while (it != end) {                                            // 0041279A cmp esi,[S+0x28]
        invalidParameterIf(!(it < end));                           // 00412787 bounds assert
        const uint8_t* const p = static_cast<const uint8_t*>(guest_ptr(P));
        const float x = lift_field<float>(guest_ptr(it), 0);       // fld dword [esi]
        const float y = lift_field<float>(guest_ptr(it), 4);       // fld dword [esi+4]

        // 004127A6..004127BE: snapshot self+0x3C..0x48 into frame slots.
        int32_t L5C = lift_field<int32_t>(self, 0x3C);
        int32_t L60 = lift_field<int32_t>(self, 0x40);
        int32_t L64 = lift_field<int32_t>(self, 0x44);
        const int32_t L68 = lift_field<int32_t>(self, 0x48);

        // 004127CD..0041280B: ix = round(f(x)); L5C = max(ix, P->[0xfc]).
        const int32_t ix = fistpSample(x, p);
        L5C = ix;
        if (ix < lift_field<int32_t>(p, 0xFC)) {
            L5C = lift_field<int32_t>(p, 0xFC);
        }

        // 00412816..00412871: iy = round(f(y)); the 0x24 store is dead, only iy is used.
        const int32_t iy = fistpSample(y, p);

        // 00412871..004128B0: clamp = (iy <= arg4->+8 && y > C) ? iy : arg4->+8.
        const int32_t arg4Lim = lift_field<int32_t>(arg4, 8);
        int32_t clamp = iy;
        const bool keepIy = (iy <= arg4Lim) && (static_cast<double>(y) > mem_0092C180);
        if (!keepIy) {
            clamp = arg4Lim;
        }
        L64 = clamp;

        // 004128B5: if (clamp > P->[0xfc]) { ... }  else skip to advance.
        if (clamp > lift_field<int32_t>(p, 0xFC)) {
            // 00412A8B (emit) is reached directly when clamp <= L5C or arg5 == 6.
            if (clamp > L5C && arg5 != 6) {
                if (arg6 == 0) {
                    // 004129A4: pick band colours from arg5. Other arg5 values leave the asm slots unset.
                    uint32_t C18 = 0;  // [S+0x18]
                    uint32_t C1C = 0;  // [S+0x1c]
                    if (arg5 == 0) {
                        C1C = 0xB59F85u;
                        C18 = 0xA38F78u;
                    } else if (arg5 == 2) {
                        C1C = 0xA6917Cu;
                        C18 = 0x968370u;
                    } else if (arg5 == 4) {
                        C1C = 0x9C8776u;
                        C18 = 0x8D7A6Au;
                    }

                    // 004129E7..00412A87: per-band FillSolidRect over vec[+8..+0xC] elements.
                    const uint32_t first = lift_field<uint32_t>(self, 0x08);
                    if (first != 0) {
                        const int32_t cnt = static_cast<int32_t>(lift_field<uint32_t>(self, 0x0C) - first) >> 2;
                        if (cnt != 0) {
                            const uint32_t obj = lift_field<uint32_t>(guest_ptr(first), 0);
                            const int32_t stride = lift_field<int32_t>(guest_ptr(obj), 0x28);
                            int32_t r7c[4];                       // [S+0x7c..0x88] rect
                            r7c[0] = L5C;
                            r7c[1] = L60;
                            r7c[2] = clamp;
                            r7c[3] = L60;
                            for (int32_t k = 0; k < cnt; ++k) {
                                r7c[3] += stride;                 // add [S+0x88], esi
                                const uint32_t color = (k & 1) ? C18 : C1C;
                                ext_006A6172(arg1, r7c, color);
                                r7c[1] += stride;                 // add [S+0x80], esi
                            }
                        }
                    }
                } else {
                    // 004128E9: gradient path over the same element vector.
                    const uint32_t first = lift_field<uint32_t>(self, 0x08);
                    if (first != 0) {
                        const int32_t cnt = static_cast<int32_t>(lift_field<uint32_t>(self, 0x0C) - first) >> 2;
                        if (cnt != 0) {
                            const uint32_t obj = lift_field<uint32_t>(guest_ptr(first), 0);
                            const int32_t stride = lift_field<int32_t>(guest_ptr(obj), 0x28);
                            int32_t r6c[4];                       // [S+0x6c..0x78] rect
                            r6c[0] = L5C;
                            r6c[1] = L60 + stride;
                            r6c[2] = clamp;
                            r6c[3] = L60 + stride;
                            for (int32_t k = 1; k < cnt; ++k) {   // ebx starts at 1
                                r6c[3] += stride;                 // add [S+0x78], esi
                                uint32_t c0;
                                uint32_t c1;
                                if (k & 1) {                      // test bl,1 ; jne
                                    c0 = 0x6D5C58u;
                                    c1 = 0xA38F78u;
                                } else {
                                    c0 = 0x79665Cu;
                                    c1 = 0xB59F85u;
                                }
                                ext_00419FC0(arg1, r6c, c0, c1);
                                r6c[1] += stride;                 // add [S+0x70], esi
                            }
                        }
                    }
                }
            }

            // 00412A8B: emit four 8-byte {x,y} records into the container at P+0x208.
            uint32_t e1[2] = {static_cast<uint32_t>(L5C), static_cast<uint32_t>(L60)};
            ext_00412690(guest_ptr(container), guest_addr(e1));
            uint32_t e2[2] = {static_cast<uint32_t>(L5C), static_cast<uint32_t>(L68)};
            ext_00412690(guest_ptr(container), guest_addr(e2));
            uint32_t e3[2] = {static_cast<uint32_t>(clamp), static_cast<uint32_t>(L60)};
            ext_00412690(guest_ptr(container), guest_addr(e3));
            uint32_t e4[2] = {static_cast<uint32_t>(clamp), static_cast<uint32_t>(L68)};
            ext_00412690(guest_ptr(container), guest_addr(e4));
        }

        // 00412AFA / 00412B08: advance to the next pair.
        it += 8;
    }
}
} // namespace lift_00412720

// [0x00415FB3] sub_00415FB3 (67 bytes)
namespace lift_00415FB3 {
// Known callee 0x00415D50: ScaleRgbByFactor_00415D50
extern uint32_t ext_00415D50(uint32_t packed, float factor); // ScaleRgbByFactor_00415D50
extern int mem_0092C8BC;   // 0.9f scale factor
extern int mem_00925680;   // IAT slot: USER32!GetSysColor

// @name CEnTabCtrl::getTabColorTail_00415FB3
// @class CEnTabCtrl
// @summary Tail blocks for CEnTabCtrl::vfunc_84: returns ecx at 0x415FB3, scales COLOR_BTNFACE by 0.9f at 0x415FBA, or returns field_0x54 / COLOR_BTNFACE at 0x415FDA.
// @field CEnTabCtrl +0x54 int32_t field_0x54
uint32_t fn_00415FB3(void* self, uint32_t mode) {
    using GetSysColorFn = uint32_t(__stdcall*)(int32_t);
    auto getSysColor = reinterpret_cast<GetSysColorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925680)));

    // Entry at 0x00415FB3: pop esi; mov eax, ecx; pop ebx; ret 4
    if (mode == 0) {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    }

    // Tail block at 0x00415FBA: scale GetSysColor(COLOR_BTNFACE = 15) by 0.9f
    if (mode == 1) {
        const float factor = *reinterpret_cast<const float*>(&mem_0092C8BC);
        const uint32_t btnFace = getSysColor(0xF);
        return ext_00415D50(btnFace, factor);
    }

    // Tail block at 0x00415FDA: test eax, eax; if non-zero, check field_0x54 != -1 else GetSysColor(15)
    const int32_t color = lift_field<int32_t>(self, 0x54);
    if (color != -1) {
        return static_cast<uint32_t>(color);
    }
    return getSysColor(0xF);
}
} // namespace lift_00415FB3

// [0x0041DF10]
namespace lift_0041DF10 {
// @name copyStringVector
// @class Properties::GWCPropertiesControlDriver
// @summary Clears destination string vector and pushes back each 32-byte element from this+0x08..0x0C.
// @field Unknown +0x04 uint32_t vec_proxy
// @field Unknown +0x08 uint32_t vec_begin
// @field Unknown +0x0C uint32_t vec_end

extern void (*mem_00925134)(void); // "P{b"
extern uint32_t __thiscall ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // copyStringRangeTruncate
extern void __thiscall ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0

void __thiscall fn_0041DF10(void* self, void* dst) {
    uint32_t dst_end = lift_field<uint32_t>(dst, 0x8);
    if (lift_field<uint32_t>(dst, 0x4) > dst_end) {
        mem_00925134();
    }
    uint32_t dst_begin = lift_field<uint32_t>(dst, 0x4);
    if (dst_begin > lift_field<uint32_t>(dst, 0x8)) {
        mem_00925134();
    }

    uint32_t sret_pair[2] = {0, 0};
    uint32_t dst_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dst));
    ext_00406510(
        dst,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sret_pair)),
        dst_addr,
        dst_begin,
        dst_addr,
        dst_end
    );

    uint32_t cur = lift_field<uint32_t>(self, 0x8);
    if (cur > lift_field<uint32_t>(self, 0xC)) {
        mem_00925134();
    }
    void* vec = reinterpret_cast<uint8_t*>(self) + 0x4;

    while (true) {
        uint32_t vec_end = lift_field<uint32_t>(vec, 0x8);
        if (lift_field<uint32_t>(vec, 0x4) > vec_end) {
            mem_00925134();
        }
        if (vec == nullptr) {
            mem_00925134();
        }
        if (cur == vec_end) {
            break;
        }
        if (vec == nullptr) {
            mem_00925134();
        }
        if (cur >= lift_field<uint32_t>(vec, 0x8)) {
            mem_00925134();
        }

        ext_0040ECB0(dst, reinterpret_cast<const void*>(static_cast<uintptr_t>(cur)));

        if (cur >= lift_field<uint32_t>(vec, 0x8)) {
            mem_00925134();
        }
        cur += 0x20;
    }
}
} // namespace lift_0041DF10
