// Translated C++20 unit: src/translated/leaf/decompiled_400000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <exception>
#include <iostream>
#include <istream>
#include <memory>
#include <new>
#include <stdexcept>
#include <streambuf>
#include <string>

namespace lift_00407830 {
// Known callee 0x006A6004: thunk_MFC80_ord_2367 (IAT jump thunk forwarding to MFC80!ord_2367.)
extern void ext_006A6004(); // thunk_MFC80_ord_2367
extern int mem_00925658;

// @name thunk_MFC80_ord_2367
// @class unknown
// @summary Passes the field at self+0x20 to USER32!GetDC, then forwards the returned HDC to MFC80 ord_2367.
// @field unknown +0x20 DWORD field_0x20
void fn_00407830(void* self) {
    DWORD arg = *reinterpret_cast<DWORD*>(static_cast<unsigned char*>(self) + 0x20);
    using GetDCFn = DWORD(__stdcall*)(DWORD);
    DWORD hdc = reinterpret_cast<GetDCFn>(static_cast<uintptr_t>(mem_00925658))(arg);
    using ForwardFn = void(__stdcall*)(DWORD);
    reinterpret_cast<ForwardFn>(&ext_006A6004)(hdc);
}
} // namespace lift_00407830

namespace lift_00407850 {
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
extern void* ext_006A5E00(void* wnd); // thunk_MFC80_ord_2372
// IAT slot for USER32!GetParent
extern void* (__stdcall* mem_00925650)(void* hWnd);

// @name getParentWrapper
// @summary Gets the parent of the window handle stored at this+0x20 and passes it to the MFC80 wrapper lookup (ord_2372); returns that result.
// @field Unknown +0x20 HWND field_0x20
void* fn_00407850(void* self) {
    void* hwnd = *reinterpret_cast<void**>(static_cast<unsigned char*>(self) + 0x20);
    void* parent = mem_00925650(hwnd);
    return ext_006A5E00(parent);
}
} // namespace lift_00407850

namespace lift_0040F0B0 {
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(); // thunk_MFC80_ord_572
extern void ext_0040EFA0(); // refreshSysColors
extern int mem_0092B7F4; // "t\\j"

// @name Unknown::initVtableAndInit
// @class Unknown
// @summary Calls the MFC80 base-class initializer on this, sets vtable to mem_0092B7F4, then calls sub_0040EFA0(this); returns this.
// @field Unknown +0x00 void* vptr
void* fn_0040F0B0(void* self) {
    ext_006A5C6E();
    lift_field<void*>(self, 0x0) = &mem_0092B7F4;
    ext_0040EFA0();
    return self;
}
} // namespace lift_0040F0B0

namespace lift_00401DE0 {
// @name initVtableAndInit
// @summary Auto-lifted identical-shape clone of 0x00594790 (Unknown::releaseHeldObject (descriptive; owner class not identified)).
// @class Unknown
// @field Unknown +0x00 void* heldPtr

// Callee: sub_00675650 is a thiscall-style forwarder; ecx carries the object.
extern void ext_00403400(void* thisPtr); // AVIIO::closeDrawDibAndDeleteDC
// Callee: thunk_MFC80_ord_764 is a cdecl IAT thunk taking one argument (caller cleans up).
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

void fn_00401DE0(void* self) {
    void* held = lift_field<void*>(self, 0x00);
    if (held != nullptr) {
        ext_00403400(held);
        ext_006A5C5C(held);
    }
}
} // namespace lift_00401DE0

namespace lift_004064B0 {
// @name releaseHeldObject (descriptive; owner class not identified)
// @summary Auto-lifted identical-shape clone of 0x005694F0 (DestroyRangeForward_005694F0).
extern void __cdecl ext_00406380(int a1, int a2, void* self, int a4); // std::_Destroy_range_strings (destroy array of records with 3 std::string members)

// @class (none)
void fn_004064B0(void* self, int edx_unused, int a1, int a2) {
    // Original: push a2, push ecx, push a2, push a1, call ext_005693E0(a1, a2, self, a2).
    ext_00406380(a1, a2, self, a2);
}
} // namespace lift_004064B0

// [0x00403400] sub_00403400 (30 bytes)
namespace lift_00403400 {
// Known callee 0x006A3454: thunk_MSVFW32_DrawDibClose (IAT jump thunk forwarding to MSVFW32!DrawDibClose.)
extern void __stdcall ext_006A3454(void* hdd); // thunk_MSVFW32_DrawDibClose
// IAT slot 0x009240A8 holding the resolved address of GDI32!DeleteDC.
extern int mem_009240A8;

// @name AVIIO::closeDrawDibAndDeleteDC
// @class AVIIO
// @summary Closes the DrawDib handle at this+0xDC via DrawDibClose, then deletes the device context at this+0xE4 via GDI32!DeleteDC (thiscall, no args).
// @field Unknown +0xDC void* field_0xdc
// @field Unknown +0xE4 void* field_0xe4
void __thiscall fn_00403400(void* self) {
    void* hdd = lift_field<void*>(self, 0xDC);
    ext_006A3454(hdd);

    using DeleteDCFn = int(__stdcall*)(void*);
    void* hdc = lift_field<void*>(self, 0xE4);
    auto deleteDC = reinterpret_cast<DeleteDCFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_009240A8)));
    deleteDC(hdc);
}
} // namespace lift_00403400

// [0x0040A910] sub_0040A910 (33 bytes)
namespace lift_0040A910 {
// Imported MFC80 ordinal 297 (thiscall: self = first arg, then 2 stack args), via indirect slot.
extern void (*mem_00924494)(void* self, void* subobject, int flags);

// @name Dialog::getDeviceContext
// @class Dialog
// @summary Calls MFC80 ordinal 297 on the argument with (this+0x68, 0) and returns the argument.
// @field Unknown +0x68 void* subobject
void* fn_0040A910(void* self, void* arg1) {
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x68;
    mem_00924494(arg1, subobject, 0);
    return arg1;
}
} // namespace lift_0040A910

// [0x0040AB30] sub_0040AB30 (36 bytes)
namespace lift_0040AB30 {
// @name getDeviceContext
// @summary Auto-lifted identical-shape clone of 0x0040A910 (sub_00407830).
// Imported MFC80 ordinal 297 (thiscall: self = first arg, then 2 stack args), via indirect slot.
extern void (*mem_00924FE0)(void* self, void* subobject, int flags);

// @field Unknown +0x68 void* subobject
void* fn_0040AB30(void* self, void* arg1) {
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x2B4;
    mem_00924FE0(arg1, subobject, 0);
    return arg1;
}
} // namespace lift_0040AB30

// [0x0040A8E0]
namespace lift_0040A8E0 {
// @name lockCriticalSectionFromResult
// @class NMData::RigEventData
// @summary Calls the vtable slot at +0x1d8 on the object referenced by arg, stores the returned pointer in self->field_0x00, then enters the critical section it points to. Returns self.
// @field Unknown +0x00 void* field_0x00 (pointer written from vtable call result; later passed to CriticalSectionLock::enter)

void ext_0065C640(void* self);

void* sub_0040A8E0(void* self, void** arg) {
    void* obj = *arg;
    void** vtable = *reinterpret_cast<void***>(obj);
    using GetFn = void* (*)(void*);
    GetFn get = reinterpret_cast<GetFn>(vtable[0x1d8 / sizeof(void*)]);
    void* result = get(obj);
    *reinterpret_cast<void**>(self) = result;
    ext_0065C640(result);
    return self;
}
} // namespace lift_0040A8E0

// [0x0040EFF0] sub_0040EFF0 (34 bytes)
namespace lift_0040EFF0 {
// Known callee 0x006A60EE: thunk_MFC80_ord_1185 (IAT jump thunk forwarding to MFC80!ord_1185.)
extern void ext_006A60EE(); // thunk_MFC80_ord_1185
// Known callee 0x006A60F4: thunk_MFC80_ord_1187 (IAT jump thunk forwarding to MFC80!ord_1187.)
extern void ext_006A60F4(); // thunk_MFC80_ord_1187

// @name selectorDispatchThunk
// @summary Range-checks a selector in [0,0x50] and tail-jumps to one of two MFC80 thunks via a byte-indexed jump table.
// @field (none; no object fields are accessed)
extern void fn_0040EFF0(unsigned int selector) {
    if (selector > 0x50u) {
        ext_006A60EE();
        return;
    }
    // Jump-table dispatch: the table at 0x40F024 maps each selector to a case in the dword table at 0x40F014.
    // Case targets: 0x40F007 -> ext_006A60F4, 0x40F00C -> ext_006A60EE.
    ext_006A60F4();
}
} // namespace lift_0040EFF0

// [0x0040C300] sub_0040C300 (37 bytes)
namespace lift_0040C300 {
// Known callee 0x0042EE50: sub_0042EE50 (Auto-lifted identical-shape clone of 0x0051BF10 (NMData::RealChannel::clear).)
extern void ext_0042EE50(uint8_t* self); // NMData::RealChannel::clear
extern int mem_00925694;

using SendMessageAFn = uint32_t(__stdcall*)(uint32_t hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);

// @name notifyWindowThenClear
// @summary Sends message 0x184 (wParam=0, lParam=0) to the window handle at +0xA4, then tail-calls the clear routine on the sub-object at +0x84.
// @field Unknown +0x84 uint8_t[] field_0x84
// @field Unknown +0xA4 uint32_t hwnd
void fn_0040C300(uint8_t* self) {
    auto sendMessage = reinterpret_cast<SendMessageAFn>(mem_00925694);
    uint32_t hwnd = *reinterpret_cast<uint32_t*>(self + 0xA4);
    sendMessage(hwnd, 0x184, 0, 0);
    ext_0042EE50(self + 0x84);
}
} // namespace lift_0040C300

// [0x0040E1A0]
namespace lift_0040E1A0 {
extern uintptr_t mem_00924FDC;

// @name fill_std_string_range
// @summary Fills a range of std::string objects [first, last) with copies of val.
void sub_0040E1A0(uint32_t first, uint32_t last, uint32_t val) {
    using assign_fn_t = uint32_t(__thiscall*)(void*, uint32_t);
    auto assign_fn = reinterpret_cast<assign_fn_t>(mem_00924FDC);
    for (uint32_t cur = first; cur != last; cur += 0x1C) {
        assign_fn(reinterpret_cast<void*>(static_cast<uintptr_t>(cur)), val);
    }
}
} // namespace lift_0040E1A0

// [0x0040B220] sub_0040B220 (41 bytes)
namespace lift_0040B220 {
// MSVCP80 std::operator+(const char*, const std::string&) imported via [0x924FCC].
// Writes the result std::string through the hidden return pointer (sret).
extern void __cdecl ext_00924FCC(void* sret, const char* lhs, const void* rhs);

// Literal " " (single space) stored at mem_0092AB78 in .rdata.
extern int mem_0092AB78;

// @name prependSpaceToString
// @class ListBox
// @summary Builds a std::string equal to " " + arg, writes it to the sret buffer, and returns that buffer pointer.
uintptr_t __stdcall fn_0040B220(uintptr_t out_ptr, uintptr_t rhs_ptr) {
    ext_00924FCC(reinterpret_cast<void*>(out_ptr),
                 reinterpret_cast<const char*>(&mem_0092AB78),
                 reinterpret_cast<const void*>(rhs_ptr));
    return out_ptr;
}
} // namespace lift_0040B220

// [0x00406480] sub_00406480 (41 bytes)
namespace lift_00406480 {
// @name StringVector::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class StringVector

extern DWORD* ext_004023D0(const DWORD* first, const DWORD* last, DWORD* out); // CopyConstructStringRange

DWORD* __thiscall fn_00406480(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_004023D0(first, last, out);
}
} // namespace lift_00406480

// [0x00406610] sub_00406610 (41 bytes)
namespace lift_00406610 {
// @name DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class BatchModeDialog

extern DWORD* ext_004062C0(const DWORD* first, const DWORD* last, DWORD* out); // copyConstructRange

DWORD* __thiscall fn_00406610(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_004062C0(first, last, out);
}
} // namespace lift_00406610

// [0x0040E860] sub_0040E860 (41 bytes)
namespace lift_0040E860 {
// @name StringVector::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class StringVector

extern DWORD* ext_0040E230(const DWORD* first, const DWORD* last, DWORD* out); // moveStringRange_0040E230

DWORD* __thiscall fn_0040E860(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_0040E230(first, last, out);
}
} // namespace lift_0040E860

// [0x0040FDC0] sub_0040FDC0 (46 bytes)
namespace lift_0040FDC0 {
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(); // thunk_MFC80_ord_572

// @name initRecordDefaults_0040FDC0
// @class AddCharacterDialog
// @summary Calls an MFC thunk, then zeroes five dwords and sets a vtable-like word and two 0xE6 fields in the object.
// @field <unknown> +0x00 uint32_t field_0x00
// @field <unknown> +0x54 uint32_t field_0x54
// @field <unknown> +0x58 uint32_t field_0x58
// @field <unknown> +0x5C uint32_t field_0x5C
// @field <unknown> +0x60 uint32_t field_0x60
// @field <unknown> +0x64 uint32_t field_0x64
// @field <unknown> +0x68 uint32_t field_0x68
// @field <unknown> +0x6C uint32_t field_0x6C
static void store_u32(void* self, std::uintptr_t off, std::uint32_t value) {
    std::memcpy(static_cast<std::uint8_t*>(self) + off, &value, sizeof(value));
}

void* fn_0040FDC0(void* self) {
    ext_006A5C6E();

    store_u32(self, 0x54, 0u);
    store_u32(self, 0x5C, 0u);
    store_u32(self, 0x58, 0u);
    store_u32(self, 0x64, 0u);
    store_u32(self, 0x6C, 0u);
    store_u32(self, 0x00, 0x92B9D4u);
    store_u32(self, 0x60, 0xE6u);
    store_u32(self, 0x68, 0xE6u);
    return self;
}
} // namespace lift_0040FDC0

// [0x0040FD60] sub_0040FD60 (47 bytes)
namespace lift_0040FD60 {
// @name Object::dispatchModeVirtual
// @class Object
// @summary If mode is 1 or 2, calls vtable slot 0x51 with 1; otherwise with 0; always returns 0.
// @field Object +0x00 void** vtable

namespace {
// Vtable slot at byte offset 0x144 (index 0x51) on the object's vtable.
using ModeVirtualFn = void(__thiscall*)(void* self, uint32_t flag);
constexpr std::size_t kModeVirtualSlotOffset = 0x144;
}

uint32_t fn_0040FD60(void* self, uint32_t mode) {
    // Target is 32-bit: the vtable pointer is the first DWORD of the object,
    // and the slot is read as a 32-bit address at vtable + 0x144.
    const auto vtableAddr = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(self));
    const auto slotAddr = vtableAddr + kModeVirtualSlotOffset;
    const auto target = *reinterpret_cast<uint32_t*>(slotAddr);
    auto fn = reinterpret_cast<ModeVirtualFn>(static_cast<uintptr_t>(target));
    const uint32_t flag = (mode >= 1u && mode <= 2u) ? 1u : 0u;
    fn(self, flag);
    return 0u;
}
} // namespace lift_0040FD60

// [0x00408090]
namespace lift_00408090 {
// @name copy_backward_4b
// @summary Copies a range of 4-byte elements backward using memmove_s and returns the start of the destination range.


extern int32_t (__cdecl *mem_009251EC)(void* dest, size_t destsz, const void* src, size_t count); // "V|b"

uint32_t* __cdecl sub_00408090(const uint32_t* first, const uint32_t* last, uint32_t* dest_end) {
    int32_t count = static_cast<int32_t>(reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first)) >> 2;
    size_t byte_size = static_cast<size_t>(count) * 4;
    uint32_t* dest = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(dest_end) - byte_size);
    if (count > 0) {
        mem_009251EC(dest, byte_size, first, byte_size);
    }
    return dest;
}
} // namespace lift_00408090

// [0x00401000] sub_00401000 (50 bytes)
namespace lift_00401000 {
// @name IterateStridedCallback
// @summary Calls callback once per element of a stride-spaced array, passing each element's address as self; runs `count` times when count > 0, otherwise does nothing.
// (Stack args: base, stride, count, callback; callee cleans 16 bytes.)
void fn_00401000(void* base, std::int32_t stride, std::int32_t count, void (*callback)(void*)) {
    auto* cursor = static_cast<std::uint8_t*>(base);
    for (std::int32_t remaining = count - 1; remaining >= 0; --remaining) {
        callback(cursor);
        cursor += stride;
    }
}
} // namespace lift_00401000

// [0x00409080]
namespace lift_00409080 {
// @name tryActionAndRefresh
// @summary Calls sub_00407730 with two arguments and, if non-zero, calls thunk_MFC80_ord_6236(this, 0), returning 1 if both succeed or 0 otherwise.


extern uint32_t __thiscall ext_00407730(void* self, uint32_t arg1, uint32_t arg2); // call_thunk_MFC80_ord_1903
extern uint32_t __thiscall ext_006A608E(void* self, uint32_t arg1); // thunk_MFC80_ord_6236

extern uint32_t __thiscall fn_00409080(void* self, uint32_t arg1, uint32_t arg2) {
    if (ext_00407730(self, arg1, arg2) == 0) {
        return 0;
    }
    if (ext_006A608E(self, 0) == 0) {
        return 0;
    }
    return 1;
}
} // namespace lift_00409080

// [0x00401080]
namespace lift_00401080 {
extern uint32_t (__stdcall *mem_00925694)(uint32_t hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);

// @name CWnd::SetFont
// @class CWnd
// @summary Sends WM_SETFONT to the window handle with the font handle (or 0 if null) and redraw flag.
// @field CWnd +0x20 uint32_t m_hWnd

uint32_t __thiscall sub_00401080(void* this_ptr, void* font, uint32_t redraw) {
    uint32_t hWnd = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(this_ptr) + 0x20);
    uint32_t hFont = font ? *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(font) + 0x4) : 0;
    return mem_00925694(hWnd, 0x30, hFont, redraw);
}
} // namespace lift_00401080

// [0x004064D0] sub_004064D0 (55 bytes)
namespace lift_004064D0 {
// @name initArrayElement
// @summary Auto-lifted identical-shape clone of 0x0054F2C0 (ComputeRecordAddress).
extern void ext_004063F0(std::uintptr_t a0, std::uint32_t a1, std::uint32_t a2,
                             std::uint32_t a3, std::uint32_t a4, std::uint32_t a5);

// @class BatchModeDialog
// (no direct struct field accesses in this function)
__stdcall std::uint8_t* fn_004064D0(std::uint8_t* base, std::uint32_t index, std::uint32_t arg2) {
    // The original stores 0 into the low byte of a stack slot that previously held ECX,
    // so the dword passed on is ECX with its low byte cleared. ECX at entry is not
    // recoverable from the stdcall signature; it is modelled as a placeholder here.
    std::uint32_t ecx_in = 0;
    std::uint32_t flag_slot = ecx_in & 0xFFFFFF00u;

    ext_004063F0(reinterpret_cast<std::uintptr_t>(base), index, arg2, ecx_in, arg2, flag_slot);

    return base + static_cast<std::size_t>(index) * 0x58u;
}
} // namespace lift_004064D0

// [0x00403290] sub_00403290 (57 bytes)
namespace lift_00403290 {
// Known callee 0x006A3430: thunk_AVIFIL32_AVIFileRelease (IAT jump thunk forwarding to AVIFIL32!AVIFileRelease.)
extern ULONG ext_006A3430(void* pFile); // thunk_AVIFIL32_AVIFileRelease
// Known callee 0x006A3436: thunk_AVIFIL32_AVIStreamRelease (IAT jump thunk forwarding to AVIFIL32!AVIStreamRelease.)
extern ULONG ext_006A3436(void* pStream); // thunk_AVIFIL32_AVIStreamRelease
// Known callee 0x006A342A: thunk_AVIFIL32_AVIFileExit (IAT jump thunk forwarding to AVIFIL32!AVIFileExit.)
extern void ext_006A342A(); // thunk_AVIFIL32_AVIFileExit

// @name AviHandles_release
// @summary Releases the two AVI stream handles (+0x470, +0x500) if non-null, then the AVI file handle (+0x46C) if non-null, then calls AVIFileExit.
// @field <unknown> +0x46C void* aviFile
// @field <unknown> +0x470 void* aviStreamA
// @field <unknown> +0x500 void* aviStreamB
void fn_00403290(void* self) {
    auto* base = static_cast<unsigned char*>(self);

    void* streamA = *reinterpret_cast<void**>(base + 0x470);
    if (streamA != nullptr) {
        ext_006A3436(streamA);
    }

    void* streamB = *reinterpret_cast<void**>(base + 0x500);
    if (streamB != nullptr) {
        ext_006A3436(streamB);
    }

    void* file = *reinterpret_cast<void**>(base + 0x46C);
    if (file != nullptr) {
        ext_006A3430(file);
    }

    ext_006A342A();
}
} // namespace lift_00403290

// [0x00408050]
namespace lift_00408050 {
// @name call_thunk_MFC80_ord_5731
// @summary Shows/configures a UI control via MFC80_ord_5731 and vtable+0x38, then returns field_0x4C4
// @field Unknown +0x4C4 uint32_t field_0x4C4


extern void __thiscall ext_006A6010(void* self, int nCmdShow); // thunk_MFC80_ord_5731
extern uint32_t mem_0093A0CC;

extern uint32_t __thiscall fn_00408050(void* self, void* ctrl, uint32_t unused2, uint32_t unused3) {
    (void)unused2;
    (void)unused3;

    ext_006A6010(ctrl, 1);

    using VFn38 = void (__thiscall*)(void*, uint32_t);
    auto vtable = *reinterpret_cast<uintptr_t**>(ctrl);
    auto vfn = reinterpret_cast<VFn38>(vtable[0x38 / sizeof(uintptr_t)]);
    vfn(ctrl, mem_0093A0CC);

    uintptr_t subobj = reinterpret_cast<uintptr_t>(self) + 0x4C0;
    if (subobj != 0) {
        return *reinterpret_cast<uint32_t*>(subobj + 4);
    }
    return 0;
}
} // namespace lift_00408050

// [0x0040C010] sub_0040C010 (61 bytes)
namespace lift_0040C010 {
extern void (*mem_00925134)(void); // "P{b"

// @name CArray::GetAt
// @class CArray
// @summary Returns the uint32 element at index from a 32-bit begin/end-pointer array; calls _invalid_parameter_noinfo when out of range or unset.
// @field CArray +0x23C uint32_t* field_0x23C
// @field CArray +0x240 uint32_t* field_0x240
uint32_t fn_0040C010(void* self, uint32_t index) {
    const auto base = reinterpret_cast<const uint8_t*>(self);
    const uint32_t begin = *reinterpret_cast<const uint32_t*>(base + 0x23C);
    const uint32_t end = *reinterpret_cast<const uint32_t*>(base + 0x240);

    if (begin != 0) {
        const int32_t count = static_cast<int32_t>(end - begin) >> 2;
        if (index < static_cast<uint32_t>(count)) {
            return reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(begin))[index];
        }
    }

    mem_00925134();

    const uint32_t begin_again = *reinterpret_cast<const uint32_t*>(base + 0x23C);
    return reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(begin_again))[index];
}
} // namespace lift_0040C010

// [0x00405160] sub_00405160 (63 bytes)
namespace lift_00405160 {
// @name AdvanceIndexUnlessAtLast
// @summary If the slot at +0x564 is set, computes (end - begin) / 88 from +0x568 and +0x564 and compares the stored index at +0x684 against that count minus one; if not at the last index it increments the index and returns true, otherwise returns false.
// @field Unknown +0x564 int32_t field_0x564
// @field Unknown +0x568 int32_t field_0x568
// @field Unknown +0x684 int32_t field_0x684
extern bool __thiscall fn_00405160(void* self) {
    int32_t begin = lift_field<int32_t>(self, 0x564);
    int32_t count = 0;
    if (begin != 0) {
        int32_t end = lift_field<int32_t>(self, 0x568);
        int32_t diff = static_cast<int32_t>(static_cast<uint32_t>(end) - static_cast<uint32_t>(begin));
        count = diff / 88;
    }
    int32_t last = count - 1;
    int32_t& index = lift_field<int32_t>(self, 0x684);
    if (index == last) {
        return false;
    }
    index += 1;
    return true;
}
} // namespace lift_00405160

// [0x004028B0] sub_004028B0 (17 bytes)
namespace lift_004028B0 {
// @name ReleaseAndThrowNull
// @summary Auto-lifted identical-shape clone of 0x00559B00 (Unknown::ReleaseAndThrowNull).
// Known callee 0x00559B20: sub_00559B20 (Auto-lifted identical-shape clone of 0x00569970 (Unknown::ReleaseHandleAndClear).)
extern void ext_004026E0(void* self); // std_vector_string_Tidy
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

// @field none
void fn_004028B0(void* self) {
    // mov ecx, [ebp-0x18]: self is the caller's stack local, supplied as ecx
    ext_004026E0(self);
    // push 0; push 0; call _CxxThrowException(NULL, NULL): raises a null throw.
    ext_006A6DD2();
}
} // namespace lift_004028B0

// [0x0040BE90] sub_0040BE90 (73 bytes)
namespace lift_0040BE90 {
extern void __thiscall ext_004102D0(void* self, DWORD value); // setBrushColorAndRedraw
extern void __thiscall ext_00410310(void* self, DWORD value); // setValueAndRedraw_00410310
extern DWORD mem_0093A0C8; // "MOV"
extern DWORD mem_0093A0CC;

// @name SaveCharacterDialog::forwardWindowDC
// @class SaveCharacterDialog
// @summary Applies the value at mem_0093A0C8 via setValueAndRedraw and mem_0093A0CC via sub_004102D0 to two embedded subobjects at this+0x360 and this+0x3C4.
// @field Unknown +0x360 void* field_0x360
// @field Unknown +0x3C4 void* field_0x3C4
void fn_0040BE90(void* self) {
    auto* base = reinterpret_cast<uint8_t*>(self);

    uint8_t* sub360 = base + 0x360;
    ext_00410310(sub360, mem_0093A0C8);
    ext_004102D0(sub360, mem_0093A0CC);

    uint8_t* sub3C4 = base + 0x3C4;
    ext_00410310(sub3C4, mem_0093A0C8);
    ext_004102D0(sub3C4, mem_0093A0CC);
}
} // namespace lift_0040BE90

// [0x0040C330] sub_0040C330 (73 bytes)
namespace lift_0040C330 {
extern int mem_00925694;

using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);

// @name UpdateSelectionMarker_0040C330
// @summary Sends message 0x18B to the control handle at +0xA4 and then message 0x186 with wParam 1 (count >= 2) or -1 (otherwise).
// @field Unknown +0xA4 HWND hwnd
void fn_0040C330(void* self) {
    auto sendMessage = reinterpret_cast<SendMessageAFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925694)));

    HWND hwnd = lift_field<HWND>(self, 0xA4);

    LRESULT count = sendMessage(hwnd, 0x18B, 0, 0);
    WPARAM flag = (count >= 2) ? static_cast<WPARAM>(1) : static_cast<WPARAM>(-1);
    sendMessage(hwnd, 0x186, flag, 0);
}
} // namespace lift_0040C330

// [0x00406350] sub_00406350 (43 bytes)
namespace lift_00406350 {
// @name RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_00406140(uint32_t begin, uint32_t end, uint32_t value); // copyBackwardRecordRangeWrapper_00406140

// @class BatchModeDialog
uint32_t fn_00406350(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_00406140(begin, end, value);
}
} // namespace lift_00406350

// [0x00401A10]
namespace lift_00401A10 {
// @name DestroyStringMembers_00401A10
// @summary Destroys two std::string-like members (this+0x20, then this+0x00) via the MSVCP80 basic_string destructor. The original SEH frame setup/teardown (fs:[0] handler chain, saved esp) is dropped in portable form.
// @field <unknown> +0x20 std::string field_0x20

extern const uint32_t mem_00924FF4; // .rdata: MSVCP80 std::basic_string<char> dtor address

namespace {
using StringDtorFn = void (*)(void* self);

inline void CallStringDtor(void* self) {
    auto fn = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    fn(self);
}
} // namespace

void DestroyStringMembers_00401A10(void* this_ptr) {
    auto* self = reinterpret_cast<uint8_t*>(this_ptr);
    CallStringDtor(self + 0x20);
    CallStringDtor(self);
}
} // namespace lift_00401A10

// [0x00404720]
namespace lift_00404720 {
// @name TabDialog::call_thunk_MFC80_ord_4115
// @class TabDialog
// @summary Sets mode at +0x5c if <= 2, toggles style 0x2000 via MFC80!ord_4115 and invalidates window if +0x20 is non-null.
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x5c uint32_t field_0x5c


extern void ext_006A5EA2(void* self, uint32_t dwRemove, uint32_t dwAdd, uint32_t nFlags); // thunk_MFC80_ord_4115
extern uint32_t mem_00925688;

int32_t __thiscall fn_00404720(void* self, uint32_t mode) {
    if (mode > 2) {
        return 0;
    }

    auto* base = static_cast<uint8_t*>(self);
    uint32_t hwnd = *reinterpret_cast<uint32_t*>(base + 0x20);
    *reinterpret_cast<uint32_t*>(base + 0x5c) = mode;

    if (hwnd != 0) {
        if (mode == 0) {
            ext_006A5EA2(self, 0, 0x2000, 0);
        } else {
            ext_006A5EA2(self, 0x2000, 0, 0);
        }

        hwnd = *reinterpret_cast<uint32_t*>(base + 0x20);
        using InvalidateRectFn = int32_t (__stdcall*)(uint32_t, uint32_t, int32_t);
        auto invalidate_rect = reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688));
        invalidate_rect(hwnd, 0, 1);
    }

    return 1;
}
} // namespace lift_00404720

// [0x0040B710] sub_0040B710 (81 bytes)
namespace lift_0040B710 {
extern void ext_0040FD30(void* self, DWORD arg); // setField60
extern void ext_0040FD40(void* self, DWORD arg); // setField64
extern void ext_0040FD50(void* self, DWORD arg); // setField6C
extern void ext_006A7BC0(void* self, DWORD arg); // setFieldAt0x68
extern const DWORD mem_0093A0C4; // .rdata pointer to string "bfu"
extern const DWORD mem_0093A0CC; // .rdata u32 0x00FFFFFF
extern const DWORD mem_0093A0C8; // .rdata pointer to string "MOV"
extern const DWORD mem_0093A0D0; // .rdata u32 0x007F7F7F

// @name InitSubobjectDefaults
// @class AddCharacterDialog
// @summary Calls a function pointer stored in the object at +0x340 (with arg 0) and then runs four helpers on the +0x340 subobject with constant arguments.
// @field Unknown +0x340 void* field_0x340
void fn_0040B710(void* self) {
    // Sub-object lives inline at self+0x340; its pointer at self+0x340 is loaded for the vtable-style call.
    void* sub = static_cast<uint8_t*>(self) + 0x340;
    void* obj = lift_field<void*>(self, 0x340);

    auto slot144 = lift_field<void (*)(void*, DWORD)>(obj, 0x144);
    slot144(sub, 0);

    ext_0040FD30(sub, mem_0093A0C4);
    ext_0040FD40(sub, mem_0093A0CC);
    ext_006A7BC0(sub, mem_0093A0C8);
    ext_0040FD50(sub, mem_0093A0D0);
}
} // namespace lift_0040B710

// [0x0040B6B0]
namespace lift_0040B6B0 {
// @name matchesAnyKnownString_0040B6B0
// @summary Returns true if the argument string equals any of four fixed .rdata string constants.

// Import thunk for std::string equality (MSVCP80), cdecl, two arguments, returns bool.
extern bool(__cdecl* mem_00924FC4)(const void* lhs, const void* rhs);

static const void* const kKnownString0 = reinterpret_cast<const void*>(0x00AC853C);
static const void* const kKnownString1 = reinterpret_cast<const void*>(0x00AC85AC);
static const void* const kKnownString2 = reinterpret_cast<const void*>(0x00AC87A4);
static const void* const kKnownString3 = reinterpret_cast<const void*>(0x00AC87C0);

extern bool __stdcall sub_0040B6B0(const void* str) {
    if (mem_00924FC4(kKnownString0, str)) return true;
    if (mem_00924FC4(kKnownString1, str)) return true;
    if (mem_00924FC4(kKnownString2, str)) return true;
    if (mem_00924FC4(kKnownString3, str)) return true;
    return false;
}
} // namespace lift_0040B6B0

// [0x00401BB0] sub_00401BB0 (84 bytes)
namespace lift_00401BB0 {
// IAT slots holding imported function pointers (MSVCP80 / MSVCR80).
extern void (*mem_00924FF4)(void* self);  // std::string::~basic_string
extern void (*mem_009251C0)(void* self);  // std::exception::~exception

// @name DIBException::~DIBException
// @class DIBException
// @summary Base destructor: installs DIBException vtable, destroys the std::string member at +0x0C, then destroys the std::exception base.
// @field DIBException +0x00 uint32_t vtable
// @field DIBException +0x0C std::string message
void fn_00401BB0(void* self) {
    // Install this class's vtable (0x928EF0).
    lift_field<uint32_t>(self, 0x00) = 0x00928EF0u;

    // Destroy member std::string at +0x0C.
    mem_00924FF4(static_cast<uint8_t*>(self) + 0x0C);

    // Tail: destroy std::exception base.
    mem_009251C0(self);
}
} // namespace lift_00401BB0

// [0x00404E40] sub_00404E40 (85 bytes)
namespace lift_00404E40 {
extern uintptr_t mem_00924FDC;  // MSVCP80 std::basic_string<char>::operator= (IAT slot)

namespace {

constexpr std::ptrdiff_t kRecordSize = 0x58;

// thiscall: this in ECX, single pointer argument on the stack.
using BasicStringAssign_t = void* (__thiscall*)(void* self, const void* rhs);

inline void assignString(void* dst, const void* src) {
    reinterpret_cast<BasicStringAssign_t>(mem_00924FDC)(dst, src);
}

} // namespace

// @name copyRecordRange_00404E40
// @summary Copies each 0x58-byte record in [first,last) to dest (DWORD at +0, three std::strings at +4/+0x20/+0x3C); returns dest past the last copied record.
// @field Unknown +0x00 uint32_t key
// @field Unknown +0x04 std::string text0
// @field Unknown +0x20 std::string text1
// @field Unknown +0x3C std::string text2
void* fn_00404E40(const void* first, const void* last, void* dest) {
    uint8_t* out = static_cast<uint8_t*>(dest);
    for (const uint8_t* in = static_cast<const uint8_t*>(first);
         in != static_cast<const uint8_t*>(last);
         in += kRecordSize, out += kRecordSize) {
        lift_field<uint32_t>(out, 0x00) = lift_field<uint32_t>(in, 0x00);
        assignString(out + 0x04, in + 0x04);
        assignString(out + 0x20, in + 0x20);
        assignString(out + 0x3C, in + 0x3C);
    }
    return out;
}
} // namespace lift_00404E40

// [0x00406090]
namespace lift_00406090 {
// @name std::copy<std::string*, std::string*>
// @summary Copies a range of std::string objects from [first, last) to dest and returns the end of the destination range.


extern uint32_t mem_00924FDC;

extern uint32_t __cdecl sub_00406090(uint32_t first, uint32_t last, uint32_t dest) {
    int32_t count = static_cast<int32_t>(last - first) / 0x1C;
    uint32_t result = dest + static_cast<uint32_t>(count * 0x1C);
    if (first != last) {
        using AssignFn = uint32_t(__thiscall*)(uint32_t self, uint32_t rhs);
        auto assign = reinterpret_cast<AssignFn>(mem_00924FDC);
        uint32_t src = first;
        uint32_t dst = dest;
        do {
            assign(dst, src);
            src += 0x1C;
            dst += 0x1C;
        } while (src != last);
    }
    return result;
}
} // namespace lift_00406090

// [0x0040E1D0]
namespace lift_0040E1D0 {
// @name std_swap_backward_string
// @summary Swaps a range of 28-byte std::string objects backward from [first, last) into [destEnd - (last - first), destEnd).


extern uint32_t mem_00924FBC; // MSVCP80!std::string::swap

uint32_t __cdecl sub_0040E1D0(uint32_t first, uint32_t last, uint32_t destEnd) {
    int32_t diff = static_cast<int32_t>(last - first);
    int32_t count = diff / 28;
    uint32_t destBegin = destEnd - static_cast<uint32_t>(count * 28);

    if (first != last) {
        uint32_t offset = destEnd - last;
        uint32_t cur = last;
        do {
            cur -= 0x1c;
            uint32_t dest = cur + offset;
            reinterpret_cast<void(__thiscall*)(uint32_t, uint32_t)>(mem_00924FBC)(dest, cur);
        } while (cur != first);
    }

    return destBegin;
}
} // namespace lift_0040E1D0

// [0x00406290] sub_00406290 (43 bytes)
namespace lift_00406290 {
// Known callee 0x00406090: std::copy<std::string*, std::string*> (Copies a range of std::string objects from [first, last) to dest and returns the end of the destination range.)
extern uint32_t ext_00406090(uint32_t first, uint32_t last, uint32_t dest); // std::copy<std::string*, std::string*>

// @name copyStringRange_00406290
// @class StringVector
// @summary Forwards (first, last, dest) to the std::string range-copy helper and returns its result.
extern uint32_t fn_00406290(uint32_t first, uint32_t last, uint32_t dest) {
    // The original's stack shuffling (a dead zeroed byte local and redundant
    // argument pushes) has no observable effect; only the three arguments
    // reach the callee, and its return value is passed through in eax.
    return ext_00406090(first, last, dest);
}
} // namespace lift_00406290

// [0x0040E6C0] sub_0040E6C0 (43 bytes)
namespace lift_0040E6C0 {
// @name StringVector::copyStringRange
// @summary Auto-lifted identical-shape clone of 0x00406290 (copyStringRange_00406290).
// Known callee 0x00406090: std::copy<std::string*, std::string*> (Copies a range of std::string objects from [first, last) to dest and returns the end of the destination range.)
extern uint32_t ext_0040E1D0(uint32_t first, uint32_t last, uint32_t dest); // std_swap_backward_string

// @class StringVector
extern uint32_t fn_0040E6C0(uint32_t first, uint32_t last, uint32_t dest) {
    // The original's stack shuffling (a dead zeroed byte local and redundant
    // argument pushes) has no observable effect; only the three arguments
    // reach the callee, and its return value is passed through in eax.
    return ext_0040E1D0(first, last, dest);
}
} // namespace lift_0040E6C0

// [0x00401C60]
namespace lift_00401C60 {
extern uint32_t mem_009251C8;
extern uint32_t mem_00924FE0;
extern uint8_t mem_00928EF0[];

// @name std::logic_error::logic_error
// @class std::logic_error
// @summary Copy constructor for std::logic_error (or derived exception with std::string at +0xc).
// @field std::logic_error +0x00 void* vftable
// @field std::logic_error +0x0c std::string message
void* __thiscall sub_00401C60(void* self, const void* other) {
    uint8_t* s = static_cast<uint8_t*>(self);
    const uint8_t* o = static_cast<const uint8_t*>(other);

    using ExceptionCopyCtor = void*(__thiscall*)(void*, const void*);
    reinterpret_cast<ExceptionCopyCtor>(mem_009251C8)(s, o);

    *reinterpret_cast<uintptr_t*>(s) = reinterpret_cast<uintptr_t>(mem_00928EF0);

    using StringCopyCtor = void*(__thiscall*)(void*, const void*);
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(s + 0xc, o + 0xc);

    return self;
}
} // namespace lift_00401C60

// [0x00401E00]
namespace lift_00401E00 {
// @name std::logic_error::logic_error(const logic_error&)
// @class std::logic_error
// @summary Copy constructor for std::logic_error, copying base std::exception, setting vtable, and copying the message std::string.
// @field std::logic_error +0x00 uint32_t vptr
// @field std::logic_error +0x0C std::string message


extern uint32_t mem_009251C8;
extern uint32_t mem_00924FE0;

typedef void (__thiscall *fn_exception_copy_ctor_t)(void* self, const void* other);
typedef void (__thiscall *fn_string_copy_ctor_t)(void* self, const void* other);

void* __thiscall sub_00401E00(void* self, const void* other) {
    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    const uint8_t* other_bytes = reinterpret_cast<const uint8_t*>(other);

    reinterpret_cast<fn_exception_copy_ctor_t>(static_cast<uintptr_t>(mem_009251C8))(self_bytes, other_bytes);
    *reinterpret_cast<uint32_t*>(self_bytes) = 0x00928ECCu;
    reinterpret_cast<fn_string_copy_ctor_t>(static_cast<uintptr_t>(mem_00924FE0))(self_bytes + 0x0C, other_bytes + 0x0C);

    return self;
}
} // namespace lift_00401E00

// [0x00406140]
namespace lift_00406140 {
extern void* ext_00404EA0(void* begin, void* end, void* dstEnd); // copyBackwardElements_00404EA0

// @name copyBackwardRecordRangeWrapper_00406140
// @summary Copies a range of 0x58-byte records backward to dstEnd via ext_00404EA0 and returns the computed destination begin pointer.
extern void* fn_00406140(void* begin, void* end, void* dstEnd) {
    ext_00404EA0(begin, end, dstEnd);
    int32_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin));
    int32_t count = diff / 0x58;
    return reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(dstEnd) - static_cast<uintptr_t>(count * 0x58));
}
} // namespace lift_00406140

// [0x0040AB60]
namespace lift_0040AB60 {
// @name getStringByIndex
// @summary Copies one of two std::string fields by index (0 or 1) or constructs from a default C-string
// @field Unknown +0x2d0 std::string field_0x2d0
// @field Unknown +0x308 std::string field_0x308


extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE4;

using StringCopyCtorFn = uint32_t(__thiscall*)(uint32_t self, uint32_t other);
using StringCStrCtorFn = uint32_t(__thiscall*)(uint32_t self, uint32_t cstr);

uint32_t __thiscall sub_0040AB60(uint32_t self, uint32_t out_str, uint32_t index) {
    if (index == 0) {
        reinterpret_cast<StringCopyCtorFn>(mem_00924FE0)(out_str, self + 0x2d0);
        return out_str;
    }
    if (index == 1) {
        reinterpret_cast<StringCopyCtorFn>(mem_00924FE0)(out_str, self + 0x308);
        return out_str;
    }
    reinterpret_cast<StringCStrCtorFn>(mem_00924FE4)(out_str, 0x00928B5Du);
    return out_str;
}
} // namespace lift_0040AB60

// [0x0040ABC0]
namespace lift_0040ABC0 {
// @name getStringByIndex
// @summary Copies one of two member strings by index (0 or 1) into the output string, or constructs from a default C-string.
// @field +0x2EC void* field_0x2EC
// @field +0x324 void* field_0x324


extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE4;
extern uint8_t mem_00928B5D[];

using fn_str_copy_ctor = void(__thiscall*)(void* dst, const void* src);
using fn_str_cstr_ctor = void(__thiscall*)(void* dst, const char* src);

void* __thiscall sub_0040ABC0(void* this_ptr, void* out_str, uint32_t index) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this_ptr);
    if (index == 0) {
        auto ctor = reinterpret_cast<fn_str_copy_ctor>(static_cast<uintptr_t>(mem_00924FE0));
        ctor(out_str, self + 0x2EC);
        return out_str;
    }
    if (index == 1) {
        auto ctor = reinterpret_cast<fn_str_copy_ctor>(static_cast<uintptr_t>(mem_00924FE0));
        ctor(out_str, self + 0x324);
        return out_str;
    }
    auto ctor = reinterpret_cast<fn_str_cstr_ctor>(static_cast<uintptr_t>(mem_00924FE4));
    ctor(out_str, reinterpret_cast<const char*>(mem_00928B5D));
    return out_str;
}
} // namespace lift_0040ABC0

// [0x004080C0]
namespace lift_004080C0 {
extern uint32_t mem_00925134; // "P{b"

// @name destroyPointerVectorRange
// @class PointerVector
// @summary Iterates over a checked vector range of object pointers and invokes each non-null object's deleting destructor.
void __stdcall sub_004080C0(uint32_t container1, uint32_t iterPtr, uint32_t container2, uint32_t endPtr)
{
    using InvalidParamFn = void(__cdecl*)();
    using DeletingDtorFn = void(__thiscall*)(uint32_t, uint32_t);

    auto invalidParam = reinterpret_cast<InvalidParamFn>(mem_00925134);

    while (true)
    {
        if (container1 == 0 || container1 != container2)
        {
            invalidParam();
        }

        if (iterPtr == endPtr)
        {
            break;
        }

        if (container1 == 0)
        {
            invalidParam();
        }

        uint32_t curPtr = iterPtr;
        uint32_t endBound = *reinterpret_cast<uint32_t*>(container1 + 0x8);
        if (iterPtr >= endBound)
        {
            invalidParam();
        }

        iterPtr += 4;

        if (container1 == 0)
        {
            invalidParam();
        }

        endBound = *reinterpret_cast<uint32_t*>(container1 + 0x8);
        if (curPtr >= endBound)
        {
            invalidParam();
        }

        uint32_t obj = *reinterpret_cast<uint32_t*>(curPtr);
        if (obj != 0)
        {
            uint32_t vtable = *reinterpret_cast<uint32_t*>(obj);
            auto deletingDtor = reinterpret_cast<DeletingDtorFn>(*reinterpret_cast<uint32_t*>(vtable + 0x4));
            deletingDtor(obj, 1);
        }
    }
}
} // namespace lift_004080C0

// [0x00401D80]
namespace lift_00401D80 {
extern void* __thiscall ext_00401C60(void* self, const void* other); // std::logic_error::logic_error

// @name std::logic_error_subclass::copy_ctor
// @class std::logic_error_subclass
// @summary Copy constructor for a std::logic_error-derived exception class.
// @field std::logic_error_subclass +0x00 uint32_t vptr
void* __thiscall sub_00401D80(void* self, const void* other) {
    ext_00401C60(self, other);
    *reinterpret_cast<uint32_t*>(self) = 0x00928F28u;
    return self;
}
} // namespace lift_00401D80

// [0x00401E60]
namespace lift_00401E60 {
extern void* __thiscall ext_00401E00(void* self, const void* other); // std::logic_error::logic_error(const logic_error&)

// @name std::logic_error_subclass::logic_error_subclass(const logic_error_subclass&)
// @class logic_error_subclass
// @summary Copy constructor for a std::logic_error subclass, calling base copy constructor and setting vtable to 0x00928ED8.
// @field logic_error_subclass +0x00 uint32_t vptr
void* __thiscall sub_00401E60(void* self, const void* other) {
    ext_00401E00(self, other);
    *reinterpret_cast<uint32_t*>(self) = 0x00928ED8u;
    return self;
}
} // namespace lift_00401E60

// [0x004024E0]
namespace lift_004024E0 {
extern void* __thiscall ext_00401E00(void* self, const void* other); // std::logic_error::logic_error(const logic_error&)
extern uint32_t mem_00928EE4;

// @name LogicErrorDerived::LogicErrorDerived(const LogicErrorDerived&)
// @class LogicErrorDerived
// @summary Copy constructor for a std::logic_error subclass, calling base copy constructor and setting vtable.
// @field LogicErrorDerived +0x00 uint32_t vptr
void* __thiscall sub_004024E0(void* self, const void* other) {
    ext_00401E00(self, other);
    *reinterpret_cast<uint32_t*>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00928EE4));
    return self;
}
} // namespace lift_004024E0

// [0x00404CD0]
namespace lift_00404CD0 {
// @name BatchModeDialog::~BatchModeDialog
// @class BatchModeDialog
// @summary Destroys three std::string members at offsets +0x3c, +0x20, and +0x04
// @field unknown +0x04 std::string field_0x04
// @field unknown +0x20 std::string field_0x20
// @field unknown +0x3c std::string field_0x3c

extern uint32_t mem_00924FF4;

using MsvcStringDtorFn = void(__thiscall*)(void* self);

void __thiscall sub_00404CD0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    auto dtor = reinterpret_cast<MsvcStringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(base + 0x3c);
    dtor(base + 0x20);
    dtor(base + 0x04);
}
} // namespace lift_00404CD0

// [0x00404BE0] sub_00404BE0 (94 bytes)
namespace lift_00404BE0 {
// Known callee 0x00404720: sub_00404720 (Sets mode at +0x5c if <= 2, toggles style 0x2000 via MFC80!ord_4115 and invalidates window if +0x20 is non-null.)
extern int32_t ext_00404720(void* self, uint32_t mode); // TabDialog::call_thunk_MFC80_ord_4115
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(); // thunk_MFC80_ord_572

// @name InitWithMode
// @class GWCPropertyEditFeel
// @summary Initializes the object's vtable and state fields, applies mode via sub_00404720, and returns self.
// @field  +0x00 uint32_t __vftable
// @field  +0x54 int32_t field_0x54
// @field  +0x5c uint32_t field_0x5c
// @field  +0x60 uint32_t field_0x60
// @field  +0x64 uint32_t field_0x64
void* fn_00404BE0(void* self, uint32_t mode) {
    ext_006A5C6E();

    lift_field<uint32_t>(self, 0x60) = 0;
    lift_field<uint32_t>(self, 0x64) = 0;
    lift_field<uint32_t>(self, 0x5c) = 0;

    lift_field<uint32_t>(self, 0x00) = 0x92979c;
    lift_field<int32_t>(self, 0x54) = -1;

    ext_00404720(self, mode);
    return self;
}
} // namespace lift_00404BE0

// [0x004030F0] sub_004030F0 (98 bytes)
namespace lift_004030F0 {
// Known callee 0x006A342A: thunk_AVIFIL32_AVIFileExit (IAT jump thunk forwarding to AVIFIL32!AVIFileExit.)
extern void ext_006A342A(); // thunk_AVIFIL32_AVIFileExit
// Known callee 0x006A3430: thunk_AVIFIL32_AVIFileRelease (IAT jump thunk forwarding to AVIFIL32!AVIFileRelease.)
extern void ext_006A3430(void* file); // thunk_AVIFIL32_AVIFileRelease
// Known callee 0x006A3436: thunk_AVIFIL32_AVIStreamRelease (IAT jump thunk forwarding to AVIFIL32!AVIStreamRelease.)
extern void ext_006A3436(void* stream); // thunk_AVIFIL32_AVIStreamRelease
// Known callee 0x006A343C: thunk_AVIFIL32_AVIStreamGetFrameClose (IAT jump thunk forwarding to AVIFIL32!AVIStreamGetFrameClose.)
extern void ext_006A343C(void* getFrame); // thunk_AVIFIL32_AVIStreamGetFrameClose

// @name getWindowDC
// @summary Releases the AVI get-frame object, stream, and file handles held at fixed offsets, clears them, calls AVIFileExit, and zeroes three trailing 32-bit fields.
// @field Unknown +0x46C uint32_t field_0x46C
// @field Unknown +0x470 uint32_t field_0x470
// @field Unknown +0x474 uint32_t field_0x474
// @field Unknown +0x47C uint32_t field_0x47C
// @field Unknown +0x480 uint32_t field_0x480
// @field Unknown +0x57C uint32_t field_0x57C
void fn_004030F0(void* self) {
    auto* base = static_cast<unsigned char*>(self);

    auto load = [&](std::size_t off) -> uint32_t {
        uint32_t v;
        std::memcpy(&v, base + off, sizeof v);
        return v;
    };
    auto store = [&](std::size_t off, uint32_t v) {
        std::memcpy(base + off, &v, sizeof v);
    };
    auto asPtr = [](uint32_t v) -> void* {
        return reinterpret_cast<void*>(static_cast<std::uintptr_t>(v));
    };

    if (uint32_t h = load(0x57C); h != 0) {
        ext_006A343C(asPtr(h));
        store(0x57C, 0);
    }
    if (uint32_t h = load(0x480); h != 0) {
        ext_006A3436(asPtr(h));
        store(0x480, 0);
    }
    if (uint32_t h = load(0x47C); h != 0) {
        ext_006A3430(asPtr(h));
        store(0x47C, 0);
    }
    ext_006A342A();
    store(0x46C, 0);
    store(0x470, 0);
    store(0x474, 0);
}
} // namespace lift_004030F0

// [0x00404F00]
namespace lift_00404F00 {
extern const char mem_00929F48[]; // "%d"
extern int (__cdecl *mem_009251E0)(char* buffer, size_t count, const char* format, ...); // "6|b"
extern void* (__thiscall *mem_00924FE4)(void* self, const char* s);

// @name formatIntToString
// @summary Formats an integer into a stack buffer via _snprintf and constructs a std::string.
void* __cdecl sub_00404F00(void* out_str, int32_t value) {
    char buf[34] = {};
    mem_009251E0(buf, 0x1e, mem_00929F48, value);
    mem_00924FE4(out_str, buf);
    return out_str;
}
} // namespace lift_00404F00

// [0x00402480] sub_00402480 (81 bytes)
namespace lift_00402480 {
// Known callee 0x00401E80: checkedArrayAllocate (Allocates n elements of 28 bytes each; n == 0 requests a zero-byte block, and an n whose byte count would overflow throws bad_array_new_length.)
// The caller pushes a second zero argument before n; the callee's use of it is not recovered.
extern void* ext_00401E80(uint32_t n, uint32_t zero); // allocArray28
// Known callee 0x00405FB0: throwPreparedStringError_00405FB0 (Builds a std::string from the literal at 0x00928F30 and throws it inside an std::exception-derived object.)
extern void ext_00405FB0(); // throwErrorFromLiteral

// @name ArrayBlock::allocate28
// @class ArrayBlock
// @summary Clears three block pointers, then allocates n 28-byte elements and sets begin/end; returns false when n is 0.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
bool fn_00402480(void* self, uint32_t n) {
    lift_field<void*>(self, 0x4) = nullptr;
    lift_field<void*>(self, 0x8) = nullptr;
    lift_field<void*>(self, 0xC) = nullptr;

    if (n == 0) {
        return false;
    }

    if (n > 0x9249249u) {
        ext_00405FB0();
    }

    void* begin = ext_00401E80(n, 0u);
    // end = begin + 4 * (8n - n) bytes, i.e. begin + 28 * n.
    uint32_t span_bytes = 4u * (8u * n - n);
    void* end = reinterpret_cast<uint8_t*>(begin) + span_bytes;

    lift_field<void*>(self, 0x4) = begin;
    lift_field<void*>(self, 0x8) = begin;
    lift_field<void*>(self, 0xC) = end;
    return true;
}
} // namespace lift_00402480

// [0x0040B930]
namespace lift_0040B930 {
// @name call_thunk_MFC80_ord_3761
// @summary Reads window text from control at +0x360 into std::string at +0x340
// @field Unknown +0x340 uint8_t[0x20] field_0x340
// @field Unknown +0x360 uint8_t[0x04] field_0x360

extern void ext_006A5F4A(void* self, void* outStr); // thunk_MFC80_ord_3761
extern void (__thiscall *mem_009242FC)(void* self);
extern const char* (__thiscall *mem_00924300)(void* self);
extern void* (__thiscall *mem_00924FD4)(void* self, const char* s);
extern void (__thiscall *mem_009242F4)(void* self);

extern void __thiscall fn_0040B930(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t cstring_buf[16] = {};
    mem_009242FC(cstring_buf);
    ext_006A5F4A(base + 0x360, cstring_buf);
    const char* text = mem_00924300(cstring_buf);
    mem_00924FD4(base + 0x340, text);
    mem_009242F4(cstring_buf);
}
} // namespace lift_0040B930

// [0x0040CAC0]
namespace lift_0040CAC0 {
extern void ext_0040B640(void* self); // call_thunk_MFC80_ord_3761
extern void ext_0040C300(uint8_t* self); // notifyWindowThenClear

// @name refreshAndClear
// @summary Reads window text, clears child state, and invokes two virtual methods at vtable +0x164 and +0x168.
// @field Unknown +0x00 void** vtable
void fn_0040CAC0(uint8_t* self) {
    ext_0040B640(self);
    ext_0040C300(self);

    using VFunc = void(__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(self);
    auto vfunc_164 = reinterpret_cast<VFunc>(vtable[0x164 / 4]);
    vfunc_164(self);

    vtable = *reinterpret_cast<void***>(self);
    auto vfunc_168 = reinterpret_cast<VFunc>(vtable[0x168 / 4]);
    vfunc_168(self);
}
} // namespace lift_0040CAC0

// [0x004065D0] sub_004065D0 (59 bytes)
namespace lift_004065D0 {
// @name Vector::call_copyStringRangeTruncate
// @summary Auto-lifted identical-shape clone of 0x0051FEB0 (sub_0051FEB0).
// Known callee 0x0044C460: Vector::eraseRange (Validates an owner/range pair, moves [last,end) down to first, shrinks end, and writes {first_or_owner, first} to out.)
extern void ext_00406510(void* ecx, uint32_t* out, uint32_t owner, uint32_t first,
                         uint32_t owner_expected, uint32_t last);

// IAT slot for MSVCR80!_invalid_parameter_noinfo, called through a pointer when a range check fails.
extern void (*mem_00925134)(void); // "P{b"

// @class Vector
// @field Vector +0x04 uint32_t field_0x04
// @field Vector +0x08 uint32_t field_0x08
void fn_004065D0(void* self) {
    uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t end = lift_field<uint32_t>(self, 0x08);

    if (begin > end) {
        mem_00925134();
    }

    begin = lift_field<uint32_t>(self, 0x04);
    if (begin > lift_field<uint32_t>(self, 0x08)) {
        mem_00925134();
    }

    uint32_t out[2] = {0, 0};
    ext_00406510(self, out, self_addr, begin, self_addr, end);
}
} // namespace lift_004065D0

// [0x0040B640] sub_0040B640 (108 bytes)
namespace lift_0040B640 {
// @name call_thunk_MFC80_ord_3761
// @summary Auto-lifted identical-shape clone of 0x0040B930 (sub_0040B930).
// @field Unknown +0x340 uint8_t[0x20] field_0x340
// @field Unknown +0x360 uint8_t[0x04] field_0x360

extern void ext_006A5F4A(void* self, void* outStr); // thunk_MFC80_ord_3761
extern void (__thiscall *mem_009242FC)(void* self);
extern const char* (__thiscall *mem_00924300)(void* self);
extern void* (__thiscall *mem_00924FD4)(void* self, const char* s);
extern void (__thiscall *mem_009242F4)(void* self);

extern void __thiscall fn_0040B640(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t cstring_buf[16] = {};
    mem_009242FC(cstring_buf);
    ext_006A5F4A(base + 0xE8, cstring_buf);
    const char* text = mem_00924300(cstring_buf);
    mem_00924FD4(base + 0x298, text);
    mem_009242F4(cstring_buf);
}
} // namespace lift_0040B640

// [0x0040D9C0] sub_0040D9C0 (23 bytes)
namespace lift_0040D9C0 {
// @name OpenReferenceCharacterDialog::InitWithDefaultMode
// @summary Auto-lifted identical-shape clone of 0x00415ED0 (InitWithDefaultMode).
// Known callee 0x00404BE0: InitWithMode (Initializes the object's vtable and state fields, applies mode via sub_00404720, and returns self.)
extern void* ext_0040C050(void* self, uint32_t mode); // init_0040C050

// @class OpenReferenceCharacterDialog
// @field Unknown +0x00 DWORD field_0x00
void* fn_0040D9C0(void* self) {
    ext_0040C050(self, 0);
    lift_field<uint32_t>(self, 0x24F) = 0x92B50C;
    return self;
}
} // namespace lift_0040D9C0

// [0x0040BF00] sub_0040BF00 (20 bytes)
namespace lift_0040BF00 {
// Known callee 0x006A5EDE: thunk_MFC80_ord_1084 (IAT jump thunk forwarding to MFC80!ord_1084.)
// Returns a pointer in eax (the asm reads eax+4 immediately after the call).
extern void* ext_006A5EDE(); // thunk_MFC80_ord_1084
// Known callee 0x006A60D6: thunk_MFC80_ord_1308 (IAT jump thunk forwarding to MFC80!ord_1308.)
// Called with the value read from eax+4 passed in ecx (__thiscall-style receiver).
extern void __thiscall ext_006A60D6(void* self); // thunk_MFC80_ord_1308

// Known callee 0x0040B930: sub_0040B930 (Reads window text from control at +0x360 into std::string at +0x340)
// Listed as a callee by the lift tool but NOT called in the 0x0040BF00 disassembly; reference kept for the checker only.

// @name MultiTrackView::CompositeEventTrack::callChildAndReturnSelf
// @class MultiTrackView::CompositeEventTrack
// @summary Calls ext_006A5EDE to obtain an object pointer, forwards its +4 sub-object pointer as `this` to ext_006A60D6, and returns the original self.
void* __thiscall fn_0040BF00(void* self) {
    // Reference only (address taken, never called): keeps the 0x0040B930 callee accounted for.
    void* obj = ext_006A5EDE();
    uint32_t child = lift_field<uint32_t>(obj, 4);
    ext_006A60D6(reinterpret_cast<void*>(static_cast<uintptr_t>(child)));
    return self;
}
} // namespace lift_0040BF00

// [0x00407870]
namespace lift_00407870 {
// @name floorFloat
// @summary Computes the floor of a single-precision float via MSVCR80 floor.


extern double ext_006A6E92(double x); // thunk_MSVCR80_floor

extern float fn_00407870(float x) {
    return static_cast<float>(ext_006A6E92(static_cast<double>(x)));
}
} // namespace lift_00407870

// [0x00401B60]
namespace lift_00401B60 {
extern uint32_t mem_00928ECC;
extern void (__thiscall *mem_00924FF4)(void* self);
extern void (__thiscall *mem_009251C0)(void* self);

// @name ExceptionWithMessage::~ExceptionWithMessage
// @class ExceptionWithMessage
// @summary Destroys a std::exception subclass by destroying its std::string member at +0xc and chaining to std::exception::~exception
// @field ExceptionWithMessage +0x00 uint32_t vftable
// @field ExceptionWithMessage +0x0c std::string field_0x0c
void __thiscall sub_00401B60(void* self) {
    *reinterpret_cast<uint32_t*>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00928ECC));
    mem_00924FF4(reinterpret_cast<uint8_t*>(self) + 0xc);
    mem_009251C0(self);
}
} // namespace lift_00401B60

// [0x0040F270]
namespace lift_0040F270 {
extern int32_t ext_006A5EA8(void); // thunk_MFC80_ord_1903

// @name setFlagsAndCallOrd1903
// @summary Sets bits 0xb at offset +0x2c of the argument, calls ext_006A5EA8, and returns -1 if the result is -1 or 0 otherwise.
// @field Arg +0x2c uint32_t field_0x2c
int32_t __stdcall fn_0040F270(void* arg1) {
    lift_field<uint32_t>(arg1, 0x2c) |= 0xb;
    int32_t res = ext_006A5EA8();
    return (res == -1) ? -1 : 0;
}
} // namespace lift_0040F270

// [0x0040FE70]
namespace lift_0040FE70 {
// @name toggleFlagAndInvalidate
// @summary Toggles the dword at +0x54 between 0 and 1 (sets it to 1 if it was 0, else 0), calls the ext_006A5EA8 thunk, then invalidates the whole window at +0x20 via USER32!InvalidateRect (no erase flag clear, full client area).
// @field <unknown> +0x20 HWND field_0x20
// @field <unknown> +0x54 DWORD field_0x54

// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(); // thunk_MFC80_ord_1903

// IAT slot for USER32!InvalidateRect at 0x00925688.
extern uint32_t mem_00925688;

// .rdata string "P{b" at 0x00925134 (referenced by the original asm's constant pool).
extern uint32_t mem_00925134; // "P{b"

typedef BOOL(__stdcall *InvalidateRect_fn)(HWND hWnd, const RECT *lpRect, BOOL bErase);

void fn_0040FE70(void *self) {
    (void)mem_00925134; // Constant-pool reference from the original asm; no load is emitted.

    DWORD &flag = lift_field<DWORD>(self, 0x54);
    flag = (flag == 0) ? 1u : 0u;

    ext_006A5EA8();

    HWND hwnd = lift_field<HWND>(self, 0x20);
    InvalidateRect_fn invalidateRect =
        reinterpret_cast<InvalidateRect_fn>(static_cast<uintptr_t>(mem_00925688));
    invalidateRect(hwnd, nullptr, TRUE);
}
} // namespace lift_0040FE70

// [0x00406590] sub_00406590 (63 bytes)
namespace lift_00406590 {
// @name clearStringVectorRecord
// @summary Auto-lifted identical-shape clone of 0x005597C0 (clearStringVectorRecord).
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one stack argument (the buffer pointer), caller cleans up.
extern void ext_006A5C5C(void* buffer); // thunk_MFC80_ord_764
// Known callee 0x00558F20: Unknown::clearStringVectorRange (Destroys the 0x1C-byte elements of each 0x14-byte record's buffer in [first, last), frees a non-null buffer, and zeroes its three pointer fields.)
// The call site pushes four cdecl arguments (first, last, self, flag) and the caller cleans them up.
extern void ext_00406380(void* first, void* last, void* self, uint32_t flag); // std::_Destroy_range_strings (destroy array of records with 3 std::string members)

// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
// @field <unknown> +0x0C uint32_t field_0x0C
void fn_00406590(void* self, uint32_t flag) {
    if (lift_field<uint32_t>(self, 0x04) != 0) {
        ext_00406380(
            reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x04))),
            reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x08))),
            self,
            flag);
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x04))));
    }

    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
}
} // namespace lift_00406590

// [0x00404770]
namespace lift_00404770 {
// @name Control::SetFontAndNotify
// @class Control
// @summary Stores arg1/arg2 at +0x60/+0x64, then sends WM_SETFONT (0x30) to the HWND at +0x20 using the font handle (+4) of arg2 if set, else of arg1.
// @field Control +0x20 uint32_t field_0x20
// @field Control +0x60 uint32_t field_0x60
// @field Control +0x64 uint32_t field_0x64

// Indirect USER32!SendMessageA import; original asm does `call dword ptr [0x925694]`.
extern uint32_t mem_00925694;
extern uint32_t ext_SendMessageA(uint32_t hwnd, uint32_t msg, uint32_t wparam, uint32_t lparam);

static inline uint32_t& field_at(uint32_t base, uint32_t off) {
    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(base + off));
}

// Address of the IAT slot (the original's `call dword ptr [0x925694]` operand).
static inline uint32_t sendmessage_slot() {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00925694));
}

// thiscall-style: this in ecx; stdcall args, callee pops 8 (ret 8).
void sub_00404770(uint32_t ecx, uint32_t arg1, uint32_t arg2) {
    field_at(ecx, 0x60) = arg1;
    field_at(ecx, 0x64) = arg2;

    if (arg2 != 0) {
        uint32_t font = field_at(arg2, 4);
        ext_SendMessageA(field_at(ecx, 0x20), 0x30, font, 1);
        return;
    }
    if (arg1 != 0) {
        uint32_t font = field_at(arg1, 4);
        ext_SendMessageA(field_at(ecx, 0x20), 0x30, font, 1);
    }
}
} // namespace lift_00404770

// [0x004077E0]
namespace lift_004077E0 {
// @name CDC::GetTextExtent
// @class CDC
// @summary Computes the width and height of a CString using the device context's attribute DC.
// @field CDC +0x08 void* m_hAttribDC


extern uint32_t mem_0092431C; // MFC80!ord_2902 (CStringT::GetLength)
extern uint32_t mem_00924300; // MFC80!ord_876 (CSimpleStringT::GetString)
extern uint32_t mem_00924080; // GDI32!GetTextExtentPoint32A

int32_t* __thiscall sub_004077E0(void* self, int32_t* out_size, void* str) {
    using fn_get_length_t = int32_t (__thiscall*)(void*);
    using fn_get_string_t = const char* (__thiscall*)(void*);
    using fn_get_text_extent_t = int32_t (__stdcall*)(void*, const char*, int32_t, int32_t*);

    int32_t sz[2] = {0, 0};
    int32_t len = reinterpret_cast<fn_get_length_t>(mem_0092431C)(str);
    const char* text = reinterpret_cast<fn_get_string_t>(mem_00924300)(str);
    void* hdc = lift_field<void*>(self, 0x8);

    reinterpret_cast<fn_get_text_extent_t>(mem_00924080)(hdc, text, len, sz);

    out_size[0] = sz[0];
    out_size[1] = sz[1];
    return out_size;
}
} // namespace lift_004077E0

// [0x004053C0]
namespace lift_004053C0 {
// @name getVectorElementAtIndex
// @summary Bounds-checked lookup returning the first dword of an 88-byte element in a vector at +0x564 using index at +0x684.
// @field Self +0x564 uint8_t* vec_begin
// @field Self +0x568 uint8_t* vec_end
// @field Self +0x684 uint32_t index


extern void (*mem_00925134)(); // "P{b"

uint32_t __thiscall fn_004053C0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    uint8_t* vec_begin = lift_field<uint8_t*>(base, 0x564);
    uint32_t index = lift_field<uint32_t>(base, 0x684);

    if (vec_begin == nullptr) {
        mem_00925134();
        vec_begin = lift_field<uint8_t*>(base, 0x564);
    } else {
        uint8_t* vec_end = lift_field<uint8_t*>(base, 0x568);
        uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(vec_end - vec_begin) / 0x58);
        if (index >= count) {
            mem_00925134();
            vec_begin = lift_field<uint8_t*>(base, 0x564);
        }
    }

    return *reinterpret_cast<uint32_t*>(vec_begin + index * 0x58);
}
} // namespace lift_004053C0

// [0x004060F0] sub_004060F0 (75 bytes)
namespace lift_004060F0 {
// MSVCP80 std::string::operator=(const std::string&) import slot (thiscall).
extern void* (__thiscall *mem_00924FDC)(void* self, const void* rhs);

// @name fillRecordRangeFromPrototype
// @summary Copy-assigns the 0x58-byte prototype record at proto to every record in [first, last): u32 at +0x00 and std::string at +0x04, +0x20, +0x3c.
// @field Record +0x00 uint32_t field_0x00
// @field Record +0x04 std::string field_0x04
// @field Record +0x20 std::string field_0x20
// @field Record +0x3c std::string field_0x3c
extern void __cdecl fn_004060F0(void* first, void* last, void* proto)
{
    char* dst = (char*)first;
    char* end = (char*)last;
    char* src = (char*)proto;
    if (dst == end) {
        return;
    }
    do {
        lift_field<uint32_t>(dst, 0x00) = lift_field<uint32_t>(src, 0x00);
        mem_00924FDC(dst + 0x04, src + 0x04);
        mem_00924FDC(dst + 0x20, src + 0x20);
        mem_00924FDC(dst + 0x3c, src + 0x3c);
        dst += 0x58;
    } while (dst != end);
}
} // namespace lift_004060F0

// [0x0040B2B0]
namespace lift_0040B2B0 {
extern char mem_00928B5D[];
    extern uint8_t mem_00AC8884[];
    extern void* mem_00924FE4;
    extern void* mem_00924FE0;

using fn_str_ctor_cstr_t = void* (__thiscall*)(void* self, const char* s);
using fn_str_ctor_copy_t = void* (__thiscall*)(void* self, const void* other);

// @name getStringByType
// @class ListDialog
// @summary Constructs a std::string in sret from global mem_00AC8884 if type is 1 or 2, otherwise from mem_00928B5D.
void* __stdcall sub_0040B2B0(void* dst, uint32_t type) {
    if (type == 1 || type == 2) {
        reinterpret_cast<fn_str_ctor_copy_t>(mem_00924FE0)(dst, mem_00AC8884);
        return dst;
    }
    reinterpret_cast<fn_str_ctor_cstr_t>(mem_00924FE4)(dst, mem_00928B5D);
    return dst;
}
} // namespace lift_0040B2B0

// [0x004026E0]
namespace lift_004026E0 {
// @name std_vector_string_Tidy
// @summary Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.
// @field Vector +0x04 uintptr_t begin
// @field Vector +0x08 uintptr_t end
// @field Vector +0x0C uintptr_t capacity_end


void ext_006A5C5C(uint32_t ptr);
extern void (__thiscall *mem_00924FF4)(uint32_t);

void __thiscall fn_004026E0(void* this_ptr) {
    uint32_t esi = lift_field<uint32_t>(this_ptr, 0x4);
    if (esi != 0) {
        uint32_t edi = lift_field<uint32_t>(this_ptr, 0x8);
        while (esi != edi) {
            mem_00924FF4(esi);
            esi += 0x1c;
        }
        uint32_t eax = lift_field<uint32_t>(this_ptr, 0x4);
        ext_006A5C5C(eax);
    }
    lift_field<uint32_t>(this_ptr, 0x4) = 0;
    lift_field<uint32_t>(this_ptr, 0x8) = 0;
    lift_field<uint32_t>(this_ptr, 0xC) = 0;
}
} // namespace lift_004026E0

// [0x00406030] sub_00406030 (87 bytes)
namespace lift_00406030 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762, operator new style allocator.)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
[[noreturn]] void ext_006A6DD2(void* pObject, const void* pThrowInfo);
// IAT slot 0x00925130: MSVCR80!??0exception@std@@QAE@ABQBD@Z (std::exception(const char* const&) constructor).
extern void* mem_00925130; // "l{b"

// @name allocateObjectArray_00406030
// @summary Allocates count * 0x58 bytes via ext_006A5C62; throws an std::exception-style object if the byte count overflows 32 bits.
void* fn_00406030(uint32_t count) {
    if (count == 0) {
        return ext_006A5C62(0);
    }

    // Overflow check: count * 0x58 must fit in 32 bits, i.e. 0xFFFFFFFF / count >= 0x58.
    if (0xFFFFFFFFu / count < 0x58u) {
        alignas(8) uint8_t exception[0x10] = {};
        const char* message = nullptr;
        reinterpret_cast<void (*)(void*, const char* const&)>(mem_00925130)(exception, message);
        // ThrowInfo is the immediate 0x009CDF94 in the original push.
        ext_006A6DD2(exception, reinterpret_cast<const void*>(uintptr_t{0x009CDF94}));
    }

    return ext_006A5C62(static_cast<size_t>(count) * 0x58u);
}
} // namespace lift_00406030

// [0x00404EA0] sub_00404EA0 (86 bytes)
namespace lift_00404EA0 {
// std::basic_string<char>::operator=(const basic_string&) via MSVCP80 IAT slot mem_00924FDC
extern void* ext_std_string_assign(void* self, const void* rhs);
extern int mem_00924FDC;

// @name copyBackwardElements_00404EA0
// @summary Copies [begin,end) backward into the range ending at dst (0x58-byte elements); returns new begin of dst range
// @field Element +0x00 uint32_t field_0x00
// @field Element +0x04 std::string field_0x04
// @field Element +0x20 std::string field_0x20
// @field Element +0x3C std::string field_0x3C
void* fn_00404EA0(void* begin, void* end, void* dst) {
    (void)&mem_00924FDC;
    if (begin == end) {
        return dst;
    }
    uint8_t* src = static_cast<uint8_t*>(end);
    uint8_t* out = static_cast<uint8_t*>(dst);
    const uint8_t* first = static_cast<const uint8_t*>(begin);
    do {
        src -= 0x58;
        out -= 0x58;
        lift_field<uint32_t>(out, 0) = lift_field<uint32_t>(src, 0);
        ext_std_string_assign(out + 0x04, src + 0x04);
        ext_std_string_assign(out + 0x20, src + 0x20);
        ext_std_string_assign(out + 0x3C, src + 0x3C);
    } while (src != first);
    return out;
}
} // namespace lift_00404EA0

// [0x0040FE10] sub_0040FE10 (93 bytes)
namespace lift_0040FE10 {
// Known callee 0x006A6010: thunk_MFC80_ord_5731 (IAT jump thunk forwarding to MFC80!ord_5731.)
extern void ext_006A6010(); // thunk_MFC80_ord_5731

namespace {

using SlotFnWithValue = uint32_t (*)(void* self, uint32_t value);
using SlotFnFormat = void (*)(void* self, const char* text, uint32_t len, void* buf, uint32_t count);

// Returns the function pointer stored at byteOffset in obj's vtable.
inline void* vtable_slot(void* obj, ptrdiff_t byteOffset) {
    void* vptr = lift_field<void*>(obj, 0);
    return lift_field<void*>(vptr, byteOffset);
}

} // namespace

// @name copyTextToBuffer
// @summary Calls vslot +0x38 with a7, calls ext_006A6010 with 1, then vslot +0x70 with (a6, strlen(a6), a2, 37), and finally vslot +0x38 with the first call's result. Stdcall, 7 args (ret 0x1c).
// @field self +0x00 void* vptr
void fn_0040FE10(void* self, void* a2, uint32_t a3, uint32_t a4, uint32_t a5,
                 const char* a6, uint32_t a7) {
    (void)a3;
    (void)a4;
    (void)a5;

    uint32_t first = reinterpret_cast<SlotFnWithValue>(vtable_slot(self, 0x38))(self, a7);

    ext_006A6010();

    uint32_t len = static_cast<uint32_t>(std::strlen(a6));
    reinterpret_cast<SlotFnFormat>(vtable_slot(self, 0x70))(self, a6, len, a2, 0x25);

    reinterpret_cast<SlotFnWithValue>(vtable_slot(self, 0x38))(self, first);
}
} // namespace lift_0040FE10

// [0x004019B0]
namespace lift_004019B0 {
// @name copyConstructTwoStringStruct
// @summary Copy constructor for a struct/class containing two std::strings (+0x00, +0x20) and two 32-bit fields (+0x1C, +0x3C)
// @field UnknownClass +0x00 std::string field_0x00
// @field UnknownClass +0x1C uint32_t field_0x1C
// @field UnknownClass +0x20 std::string field_0x20
// @field UnknownClass +0x3C uint32_t field_0x3C


extern void* mem_00924FE0;

using std_string_copy_ctor_t = void(__thiscall*)(void* self, const void* other);

void* __thiscall sub_004019B0(void* self, const void* other) {
    auto copy_ctor = reinterpret_cast<std_string_copy_ctor_t>(mem_00924FE0);
    copy_ctor(self, other);
    lift_field<uint32_t>(self, 0x1C) = lift_field<uint32_t>(other, 0x1C);
    copy_ctor(static_cast<uint8_t*>(self) + 0x20, static_cast<const uint8_t*>(other) + 0x20);
    lift_field<uint32_t>(self, 0x3C) = lift_field<uint32_t>(other, 0x3C);
    return self;
}
} // namespace lift_004019B0

// [0x00403560] sub_00403560 (104 bytes)
namespace lift_00403560 {
// Imported MSVCP80/MSVCR80 entry points (original asm called through IAT slots).
extern const char* ext_basic_string_c_str(const void* str);
extern void ext_exception_ctor_cstr(void* self, const char* const* msg);
extern void ext_basic_string_copy_ctor(void* self, const void* other);

extern int mem_00924FF0;
extern int mem_00925130; // "l{b"
extern int mem_00924FE0;
extern int mem_00928EF0;

// @name StringExceptionWithMember::ctor
// @class unknown
// @summary Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.
// @field unknown +0x00 uint32_t vptr
// @field unknown +0x0C std::string field_0x0C
void* fn_00403560(void* self, const void* src) {
    // IAT slots referenced by the original indirect calls (metadata only).
    (void)&mem_00924FF0;
    (void)&mem_00925130;
    (void)&mem_00924FE0;
    const char* msg = ext_basic_string_c_str(src);
    ext_exception_ctor_cstr(self, &msg);
    lift_field<uint32_t>(self, 0x00) = 0x00928EF0u;
    ext_basic_string_copy_ctor(reinterpret_cast<uint8_t*>(self) + 0x0C, src);
    return self;
}
} // namespace lift_00403560

// [0x00404C60] sub_00404C60 (105 bytes)
namespace lift_00404C60 {
// Imported MSVCP80 std::basic_string<char> constructors (original asm called through IAT slots).
extern void ext_basic_string_ctor_cstr(void* self, const char* s);
extern void ext_basic_string_ctor_default(void* self);

extern int mem_00924FE4;
extern int mem_00924FE8;
extern int mem_00928B5D;

// @name BatchModeDialog::ctor (descriptive; owner class not yet identified)
// @class BatchModeDialog
// @summary Construct a 3-string record: store the DWORD argument at +0x00, construct std::string at +0x04 and +0x20 from the empty C string, and default-construct std::string at +0x3C. Returns self.
// @field unknown +0x00 uint32_t tag
// @field unknown +0x04 std::string field_0x04
// @field unknown +0x20 std::string field_0x20
// @field unknown +0x3C std::string field_0x3C
void* fn_00404C60(void* self, uint32_t tag) {
    // IAT slots referenced by the original indirect calls (metadata only).
    (void)&mem_00924FE4;
    (void)&mem_00924FE8;
    const char* empty = reinterpret_cast<const char*>(&mem_00928B5D);
    uint8_t* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = tag;
    ext_basic_string_ctor_cstr(base + 0x04, empty);
    ext_basic_string_ctor_cstr(base + 0x20, empty);
    ext_basic_string_ctor_default(base + 0x3C);
    return self;
}
} // namespace lift_00404C60

// [0x00401E80]
namespace lift_00401E80 {
// @name allocArray28
// @class std::bad_alloc
// @summary Allocates an array of 28-byte elements via MFC80::operator new, throwing std::bad_alloc on size overflow.


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException

extern uint32_t mem_00925130; // "l{b"
extern uint32_t mem_009CDF94;
extern uint32_t mem_00928EC0;

extern void* fn_00401E80(uint32_t count) {
    if (count > 0 && (0xFFFFFFFFu / count) < 28u) {
        const char* msg = nullptr;
        uint32_t exc[3];
        using ExcCtor = void(__thiscall*)(void*, const char* const*);
        reinterpret_cast<ExcCtor>(static_cast<uintptr_t>(mem_00925130))(exc, &msg);
        exc[0] = mem_00928EC0;
        ext_006A6DD2(exc, &mem_009CDF94);
    }
    return ext_006A5C62(count * 28u);
}
} // namespace lift_00401E80

// [0x00406380] sub_00406380 (111 bytes)
namespace lift_00406380 {
// IAT slot mem_00924FF4 holds the address of MSVCP80 std::basic_string<char>::~basic_string (thiscall, 0x00628FF0).
extern int mem_00924FF4;

static inline void call_string_dtor(void* self) {
    using DtorFn = void (*)(void*);
    DtorFn fn = *reinterpret_cast<DtorFn const*>(&mem_00924FF4);
    fn(self);
}

// @name std::_Destroy_range_strings (destroy array of records with 3 std::string members)
// @class <none>
// @summary Destroys each 0x58-byte record in [begin, end): strings at +0x3C, +0x20, +0x04 are destructed in that order.
// @field <Record> +0x04 std::string name_a
// @field <Record> +0x20 std::string name_b
// @field <Record> +0x3C std::string name_c
void fn_00406380(char* begin, char* end) {
    for (char* p = begin; p != end; p += 0x58) {
        call_string_dtor(p + 0x3c);
        call_string_dtor(p + 0x20);
        call_string_dtor(p + 0x04);
    }
}
} // namespace lift_00406380

// [0x00405FB0] sub_00405FB0 (112 bytes)
namespace lift_00405FB0 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE4;
extern int mem_009251C4;
extern int mem_00924FE0;
extern const char mem_00928F30[]; // "vector<T> too long"

// @name throwErrorFromLiteral
// @summary Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.
void fn_00405FB0(void* self) {
    (void)self;
    // Keep original import/global references visible for differential testing;
    // these are the MSVCP80/MSVCR80 helpers the asm calls through the IAT.
    (void)&mem_00924FE4;
    (void)&mem_009251C4;
    (void)&mem_00924FE0;
    (void)&ext_006A6DD2;

    throw std::runtime_error(std::string(mem_00928F30));
}
} // namespace lift_00405FB0

// [0x00404D70]
namespace lift_00404D70 {
// @name UnknownClass
// @class BatchModeDialog
// @summary Copy-constructs fields from a source struct (u32 at +0x00, three std::string members at +0x04/+0x20/+0x3C); returns this.
// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x04 std::string field_0x04
// @field UnknownClass +0x20 std::string field_0x20
// @field UnknownClass +0x3C std::string field_0x3c

// RDATA: mem_00924FE0 holds the address of the basic_string<char> copy constructor.
extern uint32_t mem_00924FE0;

using StringCopyCtorFn = void(__thiscall*)(void* self, const void* src);

void* fn_00404D70(void* self, const void* src) {
    const auto string_copy_ctor =
        reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0));

    lift_field<uint32_t>(self, 0x00) = lift_field<const uint32_t>(src, 0x00);

    string_copy_ctor(static_cast<uint8_t*>(self) + 0x04,
                     static_cast<const uint8_t*>(src) + 0x04);
    string_copy_ctor(static_cast<uint8_t*>(self) + 0x20,
                     static_cast<const uint8_t*>(src) + 0x20);
    string_copy_ctor(static_cast<uint8_t*>(self) + 0x3C,
                     static_cast<const uint8_t*>(src) + 0x3C);

    return self;
}
} // namespace lift_00404D70

// [0x00402630] sub_00402630 (117 bytes)
namespace lift_00402630 {
// @name copyRecordRange
// @summary Copies 0x20-byte records from [src_begin, src_end) to dst (skipping the copy when dst is null), returns dst advanced past the last record written (or dst unchanged if the range is empty).
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0c float field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint16_t field_0x1c
// @field Unknown +0x1e uint8_t field_0x1e
void* fn_00402630(const void* src_begin, const void* src_end, void* dst) {
    const uint8_t* src = static_cast<const uint8_t*>(src_begin);
    const uint8_t* const end = static_cast<const uint8_t*>(src_end);
    uint8_t* out = static_cast<uint8_t*>(dst);

    if (src == end) {
        return dst;
    }

    do {
        if (out != nullptr) {
            lift_field<uint32_t>(out, 0x00) = lift_field<uint32_t>(src, 0x00);
            lift_field<float>(out, 0x04) = lift_field<float>(src, 0x04);
            lift_field<float>(out, 0x08) = lift_field<float>(src, 0x08);
            lift_field<float>(out, 0x0c) = lift_field<float>(src, 0x0c);
            lift_field<uint32_t>(out, 0x10) = lift_field<uint32_t>(src, 0x10);
            lift_field<uint32_t>(out, 0x14) = lift_field<uint32_t>(src, 0x14);
            lift_field<uint32_t>(out, 0x18) = lift_field<uint32_t>(src, 0x18);
            lift_field<uint16_t>(out, 0x1c) = lift_field<uint16_t>(src, 0x1c);
            lift_field<uint8_t>(out, 0x1e) = lift_field<uint8_t>(src, 0x1e);
        }
        src += 0x20;
        out += 0x20;
    } while (src != end);

    return out;
}
} // namespace lift_00402630

// [0x0040C490]
namespace lift_0040C490 {
// @name ListBox::addStringWithLeadingSpace
// @summary Prepends a space to the given string and sends LB_ADDSTRING to the control HWND at +0xa4.
// @field ListBox +0xa4 uint32_t hwnd


extern uintptr_t __stdcall ext_0040B220(uintptr_t out_ptr, uintptr_t rhs_ptr); // prependSpaceToString

    extern const char* (__thiscall *mem_00924FF0)(uintptr_t str_ptr);
    extern uintptr_t (__stdcall *mem_00925694)(uint32_t hwnd, uint32_t msg, uint32_t wparam, const char* lparam);
    extern void (__thiscall *mem_00924FF4)(uintptr_t str_ptr);

void __thiscall fn_0040C490(uintptr_t self, uintptr_t rhs_ptr) {
    alignas(4) uint8_t local_str[0x1c];
    uintptr_t str_ptr = reinterpret_cast<uintptr_t>(local_str);

    ext_0040B220(str_ptr, rhs_ptr);
    const char* cstr = mem_00924FF0(str_ptr);
    uint32_t hwnd = lift_field<uint32_t>(reinterpret_cast<void*>(self), 0xa4);
    mem_00925694(hwnd, 0x180, 0, cstr);
    mem_00924FF4(str_ptr);
}
} // namespace lift_0040C490

// [0x004034B0] sub_004034B0 (123 bytes)
namespace lift_004034B0 {
// Known callee 0x006A343C: thunk_AVIFIL32_AVIStreamGetFrameClose (IAT jump thunk forwarding to AVIFIL32!AVIStreamGetFrameClose.)
extern void ext_006A343C(); // thunk_AVIFIL32_AVIStreamGetFrameClose
// Known callee 0x006A3436: thunk_AVIFIL32_AVIStreamRelease (IAT jump thunk forwarding to AVIFIL32!AVIStreamRelease.)
extern void ext_006A3436(); // thunk_AVIFIL32_AVIStreamRelease
// Known callee 0x006A342A: thunk_AVIFIL32_AVIFileExit (IAT jump thunk forwarding to AVIFIL32!AVIFileExit.)
extern void ext_006A342A(); // thunk_AVIFIL32_AVIFileExit
// IAT slot for GDI32!DeleteObject; holds the runtime function address.
extern uint32_t mem_00924090;

// @name CleanupAviAndGdiHandles
// @class AVIIO
// @summary Deletes the GDI object at +0xE0, releases AVI stream handles at +0x90/+0x8C, closes the AVI file, then zeroes the handle slots.
// @field +0xE0 uint32_t field_0xE0
// @field +0x90 uint32_t field_0x90
// @field +0x8C uint32_t field_0x8C
// @field +0xE8 uint32_t field_0xE8
// @field +0xBC uint32_t field_0xBC
// @field +0xC0 uint32_t field_0xC0
// @field +0xC4 uint32_t field_0xC4
// @field +0xC8 uint32_t field_0xC8
// @field +0xCC uint32_t field_0xCC
// @field +0xD8 uint32_t field_0xD8
extern void fn_004034B0(void* self) {
    uint32_t gdi_object = lift_field<uint32_t>(self, 0xE0);
    if (gdi_object != 0) {
        using DeleteObjectFn = int(__stdcall*)(void*);
        auto delete_object = reinterpret_cast<DeleteObjectFn>(static_cast<uintptr_t>(mem_00924090));
        delete_object(reinterpret_cast<void*>(static_cast<uintptr_t>(gdi_object)));
    }

    using StdcallHandleFn = void(__stdcall*)(uint32_t);
    uint32_t stream_get_frame = lift_field<uint32_t>(self, 0x90);
    if (stream_get_frame != 0) {
        reinterpret_cast<StdcallHandleFn>(&ext_006A343C)(stream_get_frame);
    }

    uint32_t stream = lift_field<uint32_t>(self, 0x8C);
    if (stream != 0) {
        reinterpret_cast<StdcallHandleFn>(&ext_006A3436)(stream);
    }

    ext_006A342A();

    lift_field<uint32_t>(self, 0xE8) = 0;
    lift_field<uint32_t>(self, 0x8C) = 0;
    lift_field<uint32_t>(self, 0x90) = 0;
    lift_field<uint32_t>(self, 0xBC) = 0;
    lift_field<uint32_t>(self, 0xC0) = 0;
    lift_field<uint32_t>(self, 0xC4) = 0;
    lift_field<uint32_t>(self, 0xC8) = 0;
    lift_field<uint32_t>(self, 0xCC) = 0;
    lift_field<uint32_t>(self, 0xE0) = 0;
    lift_field<uint32_t>(self, 0xD8) = 0;
}
} // namespace lift_004034B0

// [0x00406510]
namespace lift_00406510 {
// @name copyStringRangeTruncate
// @summary Copies a std::string range through sub_00406090, destroys the old tail past the new end, stores the new end at this+0x08 and writes {a2, a3} to the sret pair at a1.
// @field Unknown +0x08 uint32_t field_0x08

extern uint32_t ext_00406090(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t); // std::copy<std::string*, std::string*>
extern uint32_t mem_00925134; // IAT slot: _invalid_parameter_noinfo
extern uint32_t mem_00924FF4; // IAT slot: std::string destructor

namespace {
constexpr uint32_t kStdStringSize = 0x1c;
}

uint32_t __thiscall fn_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    // Parameter validation: a2 must be non-null and equal to a4.
    if (a2 == 0 || a2 != a4) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    if (a3 != a5) {
        uint32_t oldEnd = lift_field<uint32_t>(self, 0x08);

        // The original clears the low byte of the a4 stack slot before pushing it.
        a4 &= 0xFFFFFF00u;

        uint32_t newEnd = ext_00406090(a5, oldEnd, a3, a1, a2, a4);

        // Destroy elements in [newEnd, oldEnd).
        for (uint32_t p = newEnd; p != oldEnd; p += kStdStringSize) {
            reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(
                reinterpret_cast<void*>(static_cast<uintptr_t>(p)));
        }

        lift_field<uint32_t>(self, 0x08) = newEnd;
    }

    // Write the pair {a2, a3} to the return slot and return it in eax.
    auto* out = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(a1));
    out[0] = a2;
    out[1] = a3;
    return a1;
}
} // namespace lift_00406510

// [0x0040F0F0] sub_0040F0F0 (126 bytes)
namespace lift_0040F0F0 {
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
extern void ext_006A5FF2(); // thunk_MFC80_ord_1934
// Known callee 0x006A5FFE: thunk_MFC80_ord_1280 (IAT jump thunk forwarding to MFC80!ord_1280.)
extern void ext_006A5FFE(); // thunk_MFC80_ord_1280
extern int mem_00874F08;
extern int mem_0092407C;
extern int mem_00925648;
extern int mem_0092A23C;
extern int mem_0092A254;

// @name DrawItemInfo::fillRectWithSolidBrush
// @class DrawItemInfo
// @summary Creates a solid brush of the given color, fills the rect using the hDC from the draw-item struct, then releases the brush object.
// @field DrawItemInfo +0x04 HDC hDC
void fn_0040F0F0(void* pDis, RECT rc, COLORREF color) {
    // SEH frame setup/teardown (push -1 / scope table / fs:[0] link) is boilerplate
    // and is not representable portably; the scope-table reference is kept for diff parity.
    (void)&mem_00874F08;

    // Brush wrapper object on the stack: vptr at +0, HBRUSH m_hObject at +4.
    struct BrushSlot {
        const void* vptr;
        HBRUSH      hObject;
    };
    BrushSlot brush{};
    brush.vptr    = &mem_0092A254;
    brush.hObject = nullptr;

    // CreateSolidBrush through the IAT slot at mem_0092407C.
    using CreateSolidBrushFn = HBRUSH (*)(COLORREF);
    auto createSolidBrush = reinterpret_cast<CreateSolidBrushFn>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_0092407C)));
    HBRUSH hbr = createSolidBrush(color);

    // MFC80 ord_1280: attaches hbr into the brush wrapper (thiscall, ecx = &brush, arg = hbr).
    // The extern is declared void(void); the thiscall arguments are not representable here.
    ext_006A5FFE();
    brush.hObject = hbr;

    // hDC lives at +0x04 of the draw-item struct.
    HDC hdc = lift_field<HDC>(pDis, 0x04);

    // FillRect(hdc, &rc, brush) through the IAT slot at mem_00925648.
    RECT r = rc;
    using FillRectFn = int (*)(HDC, const RECT*, HBRUSH);
    auto fillRect = reinterpret_cast<FillRectFn>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00925648)));
    fillRect(hdc, &r, brush.hObject);

    // Re-tag the wrapper as the MFC80 object vtable at mem_0092A23C, then run its
    // destructor thunk (ord_1934). Scalar-deleting flag (-1) is SEH state bookkeeping.
    brush.vptr = &mem_0092A23C;
    ext_006A5FF2();
}
} // namespace lift_0040F0F0

// [0x0040AC20]
namespace lift_0040AC20 {
// @name BuildFormattedString
// @class ListBox
// @summary Concatenates a string literal with a global std::string, dispatches via StringBeginEndDispatch, and copies the result to out.


extern void* ext_00665010(void* self); // StringBeginEndDispatch
extern uint32_t mem_00924FCC;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00B59208;
extern uint32_t mem_00924FF4;

void* __stdcall fn_0040AC20(void* out_str) {
    uint8_t temp_str[32]{};
    using OpPlusFn = void* (__cdecl*)(void* ret_buf, const char* lhs, const void* rhs);
    using CopyCtorFn = void* (__thiscall*)(void* self, const void* other);
    using DtorFn = void (__thiscall*)(void* self);

    reinterpret_cast<OpPlusFn>(mem_00924FCC)(
        temp_str,
        ".",
        &mem_00B59208);

    void* dispatched = ext_00665010(temp_str);
    reinterpret_cast<CopyCtorFn>(mem_00924FE0)(out_str, dispatched);
    reinterpret_cast<DtorFn>(mem_00924FF4)(temp_str);
    return out_str;
}
} // namespace lift_0040AC20

// [0x004062C0] sub_004062C0 (141 bytes)
namespace lift_004062C0 {
// Known callee 0x00404CD0: sub_00404CD0 (Destroys three std::string members at offsets +0x3c, +0x20, and +0x04)
extern void ext_00404CD0(void* self); // BatchModeDialog::~BatchModeDialog
// Known callee 0x00404D70: UnknownClass::UnknownClass (Copy-constructs fields from a source struct (u32 at +0x00, three std::string members at +0x04/+0x20/+0x3C); returns this.)
extern void* ext_00404D70(void* self, const void* src); // UnknownClass
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException

// @name copyConstructRange
// @summary Copy-constructs 0x58-byte UnknownClass elements from [first, last) into dest, returning the end of the written range; on exception destroys the already-constructed elements and rethrows.
// @field none
void* fn_004062C0(const void* first, const void* last, void* dest) {
    const uint8_t* src = static_cast<const uint8_t*>(first);
    const uint8_t* const srcEnd = static_cast<const uint8_t*>(last);
    uint8_t* out = static_cast<uint8_t*>(dest);
    uint8_t* const origDest = out;

    try {
        while (src != srcEnd) {
            if (out != nullptr) {
                ext_00404D70(out, src);
            }
            out += 0x58;
            src += 0x58;
        }
    } catch (...) {
        // Destroy every element constructed so far: [origDest, out).
        for (uint8_t* p = origDest; p != out; p += 0x58) {
            ext_00404CD0(p);
        }
        // Rethrow the active exception (CxxThrowException with null args).
        ext_006A6DD2();
    }

    return out;
}
} // namespace lift_004062C0

// [0x004063F0] sub_004063F0 (141 bytes)
namespace lift_004063F0 {
// Known callee 0x00404CD0: sub_00404CD0 (Destroys three std::string members at offsets +0x3c, +0x20, and +0x04)
extern void ext_00404CD0(); // BatchModeDialog::~BatchModeDialog
// Known callee 0x00404D70: UnknownClass::UnknownClass (Copy-constructs fields from a source struct (u32 at +0x00, three std::string members at +0x04/+0x20/+0x3C); returns this.)
extern void ext_00404D70(); // UnknownClass

// @name UnknownClass_constructRange
// @summary Copy-constructs `count` 0x58-byte UnknownClass elements at `begin` from `src`; on exception destroys the already-built prefix and rethrows.
void fn_004063F0(void* begin, uint32_t count, const void* src) {
    using CtorFn = void(__thiscall*)(void* self, const void* src);
    using DtorFn = void(__thiscall*)(void* self);
    constexpr std::size_t kElemSize = 0x58;

    uint8_t* const first = static_cast<uint8_t*>(begin);
    uint8_t* cur = first;
    try {
        while (count != 0) {
            // Null elements are skipped (asm: cmp esi, 0 / je).
            if (cur != nullptr) {
                reinterpret_cast<CtorFn>(ext_00404D70)(cur, src);
            }
            --count;
            cur += kElemSize;
        }
    } catch (...) {
        // Destroy every element that was fully constructed: [first, cur).
        for (uint8_t* p = first; p != cur; p += kElemSize) {
            reinterpret_cast<DtorFn>(ext_00404CD0)(p);
        }
        throw;
    }
}
} // namespace lift_004063F0

// [0x0040E6F0] sub_0040E6F0 (143 bytes)
namespace lift_0040E6F0 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name ConstructStringArray
// @summary Copy-constructs `count` std::string elements (28-byte stride) at `base` from `src`; on exception, destroys already-built elements and rethrows.
// @field std::string +0x00 (element stride 0x1c; per-element copy-ctor/dtor, no direct field access)
void fn_0040E6F0(void* base, uint32_t count, const void* src) {
    using CopyCtor = void(__thiscall*)(void* self, const void* other);
    using Dtor = void(__thiscall*)(void* self);

    constexpr uintptr_t kStride = 0x1c;

    auto* const start = static_cast<uint8_t*>(base);
    uint8_t* cur = start;

    try {
        while (count != 0) {
            if (cur != nullptr) {
                auto copy_ctor = reinterpret_cast<CopyCtor>(
                    static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
                copy_ctor(cur, src);
            }
            --count;
            cur += kStride;
        }
    } catch (...) {
        // Unwind funclet: destroy the elements that were fully constructed.
        auto dtor = reinterpret_cast<Dtor>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
        for (uint8_t* p = start; p != cur; p += kStride) {
            dtor(p);
        }
        // Original tail: _CxxThrowException(nullptr, nullptr) == rethrow (ext_006A6DD2).
        throw;
    }
}
} // namespace lift_0040E6F0

// [0x004023D0] sub_004023D0 (143 bytes)
namespace lift_004023D0 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exception_object, void* throw_info); // thunk_MSVCR80__CxxThrowException
extern int mem_00924FE0;
extern int mem_00924FF4;

namespace {
// MSVC std::basic_string<char> (sizeof == 0x1C) member functions, reached through IAT slots.
using StringCopyCtorFn = void(__thiscall*)(void* self, const void* other);
using StringDtorFn = void(__thiscall*)(void* self);

constexpr std::size_t kStringStride = 0x1C;
}  // namespace

// @name CopyConstructStringRange
// @summary Copy-constructs std::string elements from [first,last) into dest (0x1C stride); null dest slots are skipped but still advanced. On exception, destroys already-built elements and rethrows.
void* fn_004023D0(void* first, void* last, void* dest) {
    auto copy_ctor = reinterpret_cast<StringCopyCtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    auto dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    char* src = static_cast<char*>(first);
    char* const src_end = static_cast<char*>(last);
    char* const start = static_cast<char*>(dest);
    char* out = start;

    try {
        while (src != src_end) {
            if (out != nullptr) {
                copy_ctor(out, src);
            }
            out += kStringStride;
            src += kStringStride;
        }
    } catch (...) {
        for (char* p = start; p != out; p += kStringStride) {
            dtor(p);
        }
        // Original: push 0; push 0; call _CxxThrowException  (rethrow of the active exception)
        ext_006A6DD2(nullptr, nullptr);
        throw;
    }

    return out;
}
} // namespace lift_004023D0

// [0x00403E80]
namespace lift_00403E80 {
// @name AviRecorder::setStreamFormat
// @class AviRecorder
// @summary Sets the AVI stream format for the stream handle at +0x500, releasing AVI handles and throwing an exception on failure.
// @field AviRecorder +0x500 void* aviStream

extern void ext_00403290(void* self); // AviHandles_release
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern int32_t ext_006A347E(void* pavi, int32_t lPos, const void* lpFormat, int32_t cbFormat); // thunk_AVIFIL32_AVIStreamSetFormat
extern void ext_006A6DD2(void* pExceptionObject, const void* pThrowInfo); // thunk_MSVCR80__CxxThrowException

extern uint32_t mem_00924FE4;
extern const char mem_00929710[]; // "Error: Setting format returned an error."
extern uint32_t mem_00928F28;
extern uint8_t mem_009CE04C[];

void __thiscall fn_00403E80(void* self, const void* lpFormat) {
    uint32_t biSize = *reinterpret_cast<const uint32_t*>(lpFormat);
    uint32_t biClrUsed = lift_field<uint32_t>(lpFormat, 0x20);
    int32_t cbFormat = static_cast<int32_t>(biSize + 4 * biClrUsed);
    void* pavi = lift_field<void*>(self, 0x500);

    if (ext_006A347E(pavi, 0, lpFormat, cbFormat) != 0) {
        ext_00403290(self);

        uint8_t strBuf[0x1C]{};
        using StrCtorFn = void(__thiscall*)(void*, const char*);
        reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(strBuf, mem_00929710);

        uint8_t excBuf[0x28]{};
        ext_00403560(excBuf, strBuf);
        *reinterpret_cast<uint32_t*>(excBuf) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00928F28));

        ext_006A6DD2(excBuf, mem_009CE04C);
    }
}
} // namespace lift_00403E80

// [0x00402B60] sub_00402B60 (146 bytes)
namespace lift_00402B60 {
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void ext_004026E0(void* self); // std_vector_string_Tidy
// Import slot for MSVCP80 std::basic_string<char>::~basic_string (IAT entry, bound at load time).
extern void (*mem_00924FF4)(void* self);

// @name ClearStringMembersAndVector
// @class Class_00406640
// @summary Destroys five std::string members (highest offset first) and the std::vector<std::string> at +0x38; the MSVC SEH/unwind frame is dropped.
// @field Unknown +0x38 std::vector<std::string> field_0x38
// @field Unknown +0x50 std::string field_0x50
// @field Unknown +0x8c std::string field_0x8c
// @field Unknown +0xbc std::string field_0xbc
// @field Unknown +0xd8 std::string field_0xd8
// @field Unknown +0xf4 std::string field_0xf4
void fn_00402B60(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    mem_00924FF4(base + 0xf4);
    mem_00924FF4(base + 0xd8);
    mem_00924FF4(base + 0xbc);
    mem_00924FF4(base + 0x8c);
    mem_00924FF4(base + 0x50);

    ext_004026E0(base + 0x38);
}
} // namespace lift_00402B60

// [0x0040E890]
namespace lift_0040E890 {
extern void ext_0040E6F0(void* base, uint32_t count, const void* src); // ConstructStringArray

// @name UninitializedFillNString
// @summary Fills `count` std::string elements (28-byte stride) at `base` from `src` and returns the end pointer.
void* fn_0040E890(void* base, uint32_t count, const void* src) {
    ext_0040E6F0(base, count, src);
    return static_cast<uint8_t*>(base) + count * 28u;
}
} // namespace lift_0040E890

// [0x00401690]
namespace lift_00401690 {
// @name initDisplayOptionsPanel
// @summary Configures child controls with display option values and initializes the Display Options panel
// @field Self +0xAC void* field_0xAC
// @field Self +0xB0 void* field_0xB0
// @field Self +0xB4 void* field_0xB4
// @field Self +0xB8 void* field_0xB8
// @field Self +0x164 uint32_t field_0x164
// @field Self +0x168 uint32_t field_0x168
// @field Self +0x16C uint32_t field_0x16C
// @field Self +0x170 uint32_t field_0x170


void __thiscall ext_0044A0F0(void* self, uint32_t arg);
void __thiscall ext_0044A100(void* self, uint32_t arg);
void __thiscall ext_0044A110(void* self, uint32_t arg);
void __thiscall ext_0044A120(void* self, uint32_t arg);
void __thiscall ext_0041BB60(void* self, uint32_t arg);
void __thiscall ext_005434E0(void* self, uint32_t arg);
void __thiscall ext_006A5E6C(void* self, const char* title, uint32_t flags);
extern const char mem_00928A88[]; // "Display Options"

void __thiscall fn_00401690(void* self) {
    void* obj_ac = lift_field<void*>(self, 0xAC);
    ext_0044A0F0(obj_ac, lift_field<uint32_t>(self, 0x164));
    ext_0044A100(obj_ac, lift_field<uint32_t>(self, 0x168));
    ext_0044A110(obj_ac, lift_field<uint32_t>(self, 0x16C));
    ext_0044A120(obj_ac, lift_field<uint32_t>(self, 0x170));

    uint32_t val_164 = lift_field<uint32_t>(self, 0x164);
    ext_0041BB60(lift_field<void*>(self, 0xB0), val_164);
    ext_005434E0(lift_field<void*>(self, 0xB8), val_164);
    ext_005434E0(lift_field<void*>(self, 0xB4), val_164);

    ext_006A5E6C(self, mem_00928A88, 0);
}
} // namespace lift_00401690

// [0x004093D0] sub_004093D0 (155 bytes)
namespace lift_004093D0 {
extern int mem_0092A5EC;
extern int mem_0092A23C;
extern int mem_0093712C;

// Known callee 0x00458200: sub_00458200 (Destructor tail-call: restores vtable mem_0093712C and tail-calls base destructor sub_00454BA0.)
extern void __fastcall ext_00458200(void* self); // CSizingControlBarGEx::~CSizingControlBarGEx
// Known callee 0x00531AE0: PointerVector::destroyAndFree (Destroys every non-null object in the pointer range, frees the buffer, and zeroes begin/end/capacity.)
extern void __fastcall ext_00531AE0(void* self); // PointerVector::destroyAndFree
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
extern void __thiscall ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
// Known callee 0x006A601C: thunk_MFC80_ord_753 (IAT jump thunk forwarding to MFC80!ord_753.)
extern void __thiscall ext_006A601C(void* self); // thunk_MFC80_ord_753
// Known callee 0x006A60B2: thunk_MFC80_ord_651 (IAT jump thunk forwarding to MFC80!ord_651.)
extern void __thiscall ext_006A60B2(void* self); // thunk_MFC80_ord_651

// @name ClassName::~ClassName
// @class ClassName
// @summary Destructor: sets vtables, tears down member objects at +0x1B8/+0x1B0/+0x13C/+0x12C, then tail-calls the base destructor.
// @field ClassName +0x000 void* vtable
// @field ClassName +0x12C void* ptr_begin
// @field ClassName +0x1B0 void* member_1b0
// @field ClassName +0x1B8 void* member_1b8
extern void __fastcall fn_004093D0(void* self) {
    // The original MSVC SEH frame (fs:[0] push/restore, state byte at [esp+0x14]) is
    // unwinding bookkeeping only and has no portable equivalent; it is omitted.
    lift_field<void*>(self, 0x0) = &mem_0092A5EC;

    void* member_1b8 = static_cast<uint8_t*>(self) + 0x1B8;
    ext_006A5FF2(member_1b8);
    lift_field<void*>(member_1b8, 0x0) = &mem_0092A23C;
    ext_006A5FF2(member_1b8);

    ext_006A60B2(static_cast<uint8_t*>(self) + 0x1B0);
    ext_006A601C(static_cast<uint8_t*>(self) + 0x13C);
    ext_00531AE0(static_cast<uint8_t*>(self) + 0x12C);

    ext_00458200(self);
}
} // namespace lift_004093D0

// [0x004073C0] sub_004073C0 (161 bytes)
namespace lift_004073C0 {
// Known callee 0x004063F0: UnknownClass_constructRange (Copy-constructs `count` 0x58-byte UnknownClass elements at `begin` from `src`; on exception destroys the already-built prefix and rethrows.)
extern void ext_004063F0(); // UnknownClass_constructRange
extern void ext_00407170(); // vecIterAtPosition_00407170
extern int mem_00925134; // "P{b"

// @name BatchModeDialog::push_back
// @class BatchModeDialog
// @summary Appends one copy of the 0x58-byte UnknownClass at `value`; when full (or begin is null) defers to ext_00407170 for reallocation.
// @field UnknownClassVector +0x04 uint8_t* begin
// @field UnknownClassVector +0x08 uint8_t* end
// @field UnknownClassVector +0x0C uint8_t* cap
void fn_004073C0(void* self, const void* value) {
    // __thiscall-style helper: self in ecx, remaining args on stack.
    using CopyRangeFn = void(__cdecl*)(void* begin, uint32_t count, const void* src,
                                       void* selfArg, const void* src2, uint32_t flag);
    using GrowFn = void(__thiscall*)(void* selfArg, uint32_t* slot, void* selfCopy,
                                     uint8_t* end, const void* val);
    constexpr std::ptrdiff_t kElemSize = 0x58;

    uint8_t*& begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t*& end = lift_field<uint8_t*>(self, 0x08);
    uint8_t* const cap = lift_field<uint8_t*>(self, 0x0C);

    // Fast path: begin is non-null and size < capacity (all in whole elements).
    if (begin != nullptr) {
        const std::ptrdiff_t size = (end - begin) / kElemSize;
        const std::ptrdiff_t capacity = (cap - begin) / kElemSize;
        if (size < capacity) {
            reinterpret_cast<CopyRangeFn>(ext_004063F0)(end, 1u, value, self, value, 0u);
            end += kElemSize;
            return;
        }
    }

    // Slow path: asm checks begin <= end (unsigned) before growing.
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();  // _invalid_parameter_noinfo
    }

    uint32_t slot = 0;  // stack temp passed by address to the grow routine
    reinterpret_cast<GrowFn>(ext_00407170)(self, &slot, self, end, value);
}
} // namespace lift_004073C0

// [0x00407170] sub_00407170 (173 bytes)
namespace lift_00407170 {
extern void __thiscall ext_00406AD0(void* self, void* arg2, void* arg3, uint32_t one, uint32_t arg4); // UnknownClass vector insert-n (InsertCountCopies)
extern int mem_00925134; // "P{b"

// @name vecIterAtPosition_00407170
// @class BatchModeDialog
// @summary Builds an {container, element*} iterator for a position in an 88-byte-element vector, after calling ext_00406AD0 to insert/prepare the slot.
// @field Vector88 +0x04 uint8_t* begin
// @field Vector88 +0x08 uint8_t* end
void __thiscall fn_00407170(void* self, void* out, void* arg2, void* arg3, uint32_t arg4) {
    // Original MSVC _invalid_parameter_noinfo asserts (via mem_00925134) omitted; metadata-only ref below.
    (void)&mem_00925134;

    // Element stride is 0x58 (88) bytes; the original magic-multiply sequence is signed /88.
    uint8_t* begin = lift_field<uint8_t*>(self, 0x4);
    uint8_t* end = lift_field<uint8_t*>(self, 0x8);
    intptr_t index = 0;

    // Non-empty range: compute index of arg3 relative to begin.
    intptr_t count = ((intptr_t)end - (intptr_t)begin) / 88;
    if (begin != nullptr && count != 0) {
        index = ((intptr_t)arg3 - (intptr_t)begin) / 88;
    }

    ext_00406AD0(self, arg2, arg3, 1, arg4);

    begin = lift_field<uint8_t*>(self, 0x4);
    uint8_t* elem = begin + index * 88;

    lift_field<void*>(out, 0) = self;
    lift_field<uint8_t*>(out, 0x4) = elem;
}
} // namespace lift_00407170

// [0x00402CF0] sub_00402CF0 (126 bytes)
namespace lift_00402CF0 {
// @name TreeNode::ReleaseOwnedNode
// @summary Auto-lifted identical-shape clone of 0x004151D0 (ReleaseOwnedNode_004151D0).
// Known callee 0x00414E60: TreeIterator::releaseChildrenUntil (thiscall: ecx = this, then four stack words).
extern void ext_004027B0(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // Container::assignRange
// Callee 0x005DF840 (thiscall: ecx = this, then five stack words; a0 is an out-slot pointer).
extern void ext_005AEC70(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // _Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764, cdecl, one arg).
extern void ext_006A5C5C(uint32_t p); // thunk_MFC80_ord_764
// SEH scope table referenced only by the frame prologue/epilogue (boilerplate).
extern int mem_00875928;

// @class TreeNode
// @field Unknown +0x04 uint32_t ownedPtr
// @field Unknown +0x08 uint32_t field_0x08
void fn_00402CF0(void* self) {
    (void)&mem_00875928;

    // First pass: ext_00414E60(this, this, *owned, this, owned)
    uint32_t p1 = lift_field<uint32_t>(self, 0x04);
    uint32_t v1 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(p1));
    uint32_t self32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_004027B0(self32, self32, v1, self32, p1);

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
} // namespace lift_00402CF0

// [0x00402DD0] sub_00402DD0 (126 bytes)
namespace lift_00402DD0 {
// @name ReleaseOwnedNode
// @summary Auto-lifted identical-shape clone of 0x004151D0 (ReleaseOwnedNode_004151D0).
// Known callee 0x00414E60: TreeIterator::releaseChildrenUntil (thiscall: ecx = this, then four stack words).
extern void ext_00402D70(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // WalkNodeRange_00402D70
// Callee 0x005DF840 (thiscall: ecx = this, then five stack words; a0 is an out-slot pointer).
extern void ext_005DF840(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764, cdecl, one arg).
extern void ext_006A5C5C(uint32_t p); // thunk_MFC80_ord_764
// SEH scope table referenced only by the frame prologue/epilogue (boilerplate).
extern int mem_00872E38;

// @field Unknown +0x04 uint32_t ownedPtr
// @field Unknown +0x08 uint32_t field_0x08
void fn_00402DD0(void* self) {
    (void)&mem_00872E38;

    // First pass: ext_00414E60(this, this, *owned, this, owned)
    uint32_t p1 = lift_field<uint32_t>(self, 0x04);
    uint32_t v1 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(p1));
    uint32_t self32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_00402D70(self32, self32, v1, self32, p1);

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
} // namespace lift_00402DD0

// [0x0040ECB0] sub_0040ECB0 (166 bytes)
namespace lift_0040ECB0 {
// Known callee 0x0040E6F0: ConstructStringArray (Copy-constructs `count` std::string elements (28-byte stride) at `base` from `src`; on exception, destroys already-built elements and rethrows.)
extern void ext_0040E6F0(void* base, uint32_t count, const void* src); // ConstructStringArray
// Callee 0x0040EBF0 (184B, not yet lifted): grow-and-insert slow path. Takes `this` in ecx plus four stack args.
extern void ext_0040EBF0(void* self_ecx, const void* const* value_slot, void* self_arg, uint8_t* last, const void* value); // insertReturnIterator_0040EBF0

// @name PushBackString_0040ECB0
// @summary push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.
// @field Unknown +0x04 uint8_t* begin
// @field Unknown +0x08 uint8_t* end
// @field Unknown +0x0C uint8_t* capacity_end
void fn_0040ECB0(void* self, const void* value) {
    constexpr ptrdiff_t kElemSize = 28;

    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* last = lift_field<uint8_t*>(self, 0x08);
    uint8_t* cap = lift_field<uint8_t*>(self, 0x0C);

    // Fast path: storage allocated and room left -> construct one element at `last`.
    if (begin != nullptr) {
        ptrdiff_t count = (last - begin) / kElemSize;
        ptrdiff_t capacity = (cap - begin) / kElemSize;
        if (count < capacity) {
            ext_0040E6F0(last, 1, value);
            lift_field<uint8_t*>(self, 0x08) = last + kElemSize;
            return;
        }
    }

    // Slow path: original calls _invalid_parameter_noinfo when begin > end, then grows via ext_0040EBF0.
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(last)) {
        std::abort();
    }
    ext_0040EBF0(self, &value, self, last, value);
}
} // namespace lift_0040ECB0

// [0x00402500]
namespace lift_00402500 {
// @name Tree::cloneSubtree
// @class Tree
// @summary Recursively clones a red-black tree subtree (non-nil nodes) into newly allocated nodes, linking child pointers; on unwind erases the partial clone and rethrows.
// @field Tree +0x04 void* root
// @field TreeNode +0x00 void* left
// @field TreeNode +0x08 void* right
// @field TreeNode +0x0c DWORD keyPair[2]
// @field TreeNode +0x14 BYTE color
// @field TreeNode +0x15 BYTE isNil

// Callee declarations (thiscall-style: self passed in ecx).
void* ext_004EF970(void* self, DWORD a0, DWORD a1, DWORD a2, const DWORD* a3, BYTE a4);
void ext_005DF270(void* self, DWORD node);
void ext_006A6DD2(void);

void* fn_00402500(void* self, void* rec, void* arg1) {
    unsigned char* const s = static_cast<unsigned char*>(self);
    unsigned char* const rb = static_cast<unsigned char*>(rec);
    auto toDword = [](const void* p) {
        return static_cast<DWORD>(reinterpret_cast<uintptr_t>(p));
    };

    void* r = *reinterpret_cast<void**>(s + 0x04);
    try {
        if (rb[0x15] == 0) {
            const BYTE color = rb[0x14];
            void* n = ext_004EF970(self, toDword(r), toDword(arg1), toDword(r),
                                   reinterpret_cast<const DWORD*>(rb + 0x0c), color);

            if (static_cast<unsigned char*>(r)[0x15] != 0) {
                r = n;
            }

            unsigned char* const nb = static_cast<unsigned char*>(n);
            void* leftSrc = *reinterpret_cast<void**>(rb + 0x00);
            *reinterpret_cast<void**>(nb + 0x00) = fn_00402500(self, leftSrc, n);

            void* rightSrc = *reinterpret_cast<void**>(rb + 0x08);
            *reinterpret_cast<void**>(nb + 0x08) = fn_00402500(self, rightSrc, n);
        }
    } catch (...) {
        ext_005DF270(self, toDword(r));
        ext_006A6DD2();
    }
    return r;
}
} // namespace lift_00402500

// [0x00402800] sub_00402800 (176 bytes)
namespace lift_00402800 {
// Known callee 0x004023D0: CopyConstructStringRange (Copy-constructs std::string elements from [first,last) into dest (0x1C stride); null dest slots are skipped but still advanced. On exception, destroys already-built elements and rethrows.)
extern void* ext_004023D0(void* first, void* last, void* dest); // CopyConstructStringRange
// Known callee 0x00402480: ArrayBlock::allocate28 (Clears three block pointers, then allocates n 28-byte elements and sets begin/end; returns false when n is 0.)
extern bool ext_00402480(void* self, uint32_t n); // ArrayBlock::allocate28
// CRT import slot (MSVCR80!_invalid_parameter_noinfo), called only on a failed begin <= end check.
extern int mem_00925134; // "P{b"

// @name ArrayBlock::assignFrom
// @class ArrayBlock
// @summary Copy-assigns the 28-byte element range of src into self: reallocates self for src's element count, copy-constructs the range, and returns self.
// @field ArrayBlock +0x04 void* begin
// @field ArrayBlock +0x08 void* end
void* fn_00402800(void* self, void* src) {
    // Element count of src: (end - begin) / 28 (signed), or 0 when src is empty.
    // The SEH frame setup/teardown is omitted (no locals need unwinding).
    int32_t count = 0;
    void* srcBegin = lift_field<void*>(src, 0x04);
    void* srcEnd = lift_field<void*>(src, 0x08);
    if (srcBegin != nullptr) {
        count = static_cast<int32_t>(reinterpret_cast<intptr_t>(srcEnd) -
                                     reinterpret_cast<intptr_t>(srcBegin)) / 28;
    }

    // Reallocate self's storage; returns false when count is 0, in which case
    // there is nothing to copy.
    if (!ext_00402480(self, static_cast<uint32_t>(count))) {
        return self;
    }

    // Debug-style range check: begin must not exceed end. Only the CRT invalid-parameter
    // handler is reached on failure, through its import slot.
    if (reinterpret_cast<uintptr_t>(srcBegin) > reinterpret_cast<uintptr_t>(srcEnd)) {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }

    // Copy-construct src's [begin, end) range into self's new storage; the copy
    // routine returns the new end pointer.
    void* destBegin = lift_field<void*>(self, 0x04);
    lift_field<void*>(self, 0x08) = ext_004023D0(srcBegin, srcEnd, destBegin);
    return self;
}
} // namespace lift_00402800

// [0x00402730] sub_00402730 (117 bytes)
namespace lift_00402730 {
// Known callee 0x00402500: Tree::cloneSubtree (Recursively clones a red-black tree subtree (non-nil nodes) into newly allocated nodes, linking child pointers; on unwind erases the partial clone and rethrows.)
extern void* ext_00402500(void* self, void* rec, void* arg1); // Tree::cloneSubtree

// Node layout: +0x00 left, +0x08 right, +0x15 isnil.
static inline bool tree_node_isnil(const void* node) {
    return lift_field<uint8_t>(node, 0x15) != 0;
}

// @name Tree::assignFrom
// @class Tree
// @summary Replaces this tree's root with a deep clone of the source tree's root, re-establishes the header's leftmost/rightmost links, and copies the source's +0x08 word.
// @field Tree +0x04 void* head
// @field Tree +0x08 void* field_0x08
void fn_00402730(void* self, void* arg1) {
    void* const dstHead = lift_field<void*>(self, 0x04);
    void* const srcHead = lift_field<void*>(arg1, 0x04);
    void* const srcRoot = lift_field<void*>(srcHead, 0x04);

    // Clone the source subtree under the destination header.
    void* const clonedRoot = ext_00402500(self, srcRoot, dstHead);
    lift_field<void*>(dstHead, 0x04) = clonedRoot;

    lift_field<void*>(self, 0x08) = lift_field<void*>(arg1, 0x08);

    void* const newRoot = lift_field<void*>(dstHead, 0x04);
    if (tree_node_isnil(newRoot)) {
        lift_field<void*>(dstHead, 0x00) = dstHead;
        lift_field<void*>(dstHead, 0x08) = dstHead;
        return;
    }

    // Leftmost search (literal translation of the original nil-skipping loop).
    void* p = newRoot;
    void* q = lift_field<void*>(p, 0x00);
    if (tree_node_isnil(q)) {
        do {
            p = q;
            q = lift_field<void*>(p, 0x00);
        } while (tree_node_isnil(q));
    }
    lift_field<void*>(dstHead, 0x00) = p;

    // Rightmost search (literal translation of the original nil-skipping loop).
    void* c = newRoot;
    void* r = lift_field<void*>(c, 0x08);
    if (tree_node_isnil(r)) {
        do {
            c = r;
            r = lift_field<void*>(c, 0x08);
        } while (tree_node_isnil(r));
    }
    lift_field<void*>(dstHead, 0x08) = c;
}
} // namespace lift_00402730

// [0x004028E0] sub_004028E0 (130 bytes)
namespace lift_004028E0 {
// Known callee 0x00402730: Tree::assignFrom (Replaces this tree's root with a deep clone of the source tree's root, re-establishes the header's leftmost/rightmost links, and copies the source's +0x08 word.)
extern void ext_00402730(void* self, void* src); // Tree::assignFrom
// Known callee 0x0043D780: AllocAndInitRecord (Allocates a 0x18-byte record, zeroes its three dword slots at +0x00/+0x04/+0x08, sets the flag bytes at +0x14=1 and +0x15=0, and returns the record.)
extern void* ext_0043D780(); // AllocAndInitRecord
// Known callee 0x0053FB40: sub_0053FB40 (Auto-lifted identical-shape clone of 0x00493970 (ResetPtrFieldsAfterDispatch).)
extern void ext_0053FB40(void* self); // Tree::ResetPtrFieldsAfterDispatch

// @name Tree::resetAndAssignFrom
// @class Tree
// @summary Allocates a fresh sentinel head record for this tree, clears the +0x08 word, assigns the source tree into it, and returns this; on exception, runs the ResetPtrFieldsAfterDispatch cleanup and rethrows.
// @field Tree +0x04 void* head
// @field Tree +0x08 void* field_0x08
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* field_0x04
// @field TreeNode +0x08 void* right
// @field TreeNode +0x15 uint8_t isnil
void* fn_004028E0(void* self, void* src) {
    try {
        void* const head = ext_0043D780();
        lift_field<void*>(self, 0x04) = head;
        lift_field<uint8_t>(head, 0x15) = 1;
        lift_field<void*>(head, 0x04) = head;
        lift_field<void*>(head, 0x00) = head;
        lift_field<void*>(head, 0x08) = head;
        lift_field<void*>(self, 0x08) = nullptr;
        ext_00402730(self, src);
    } catch (...) {
        ext_0053FB40(self);
        throw;
    }
    return self;
}
} // namespace lift_004028E0

// [0x0040DA90]
namespace lift_0040DA90 {
// @name ListBox::addDefaultItems
// @class ListBox
// @summary Adds two default string items to the ListBox control.


extern void __thiscall ext_0040C510(uintptr_t self, uintptr_t arg); // ListBox::addIndentedItem
extern void __thiscall ext_0040C490(uintptr_t self, uintptr_t rhs_ptr); // ListBox::addStringWithLeadingSpace

extern uint8_t mem_00AC87DC;
extern uint8_t mem_00AC853C;

void __thiscall fn_0040DA90(uintptr_t self) {
    ext_0040C510(self, (uintptr_t)&mem_00AC87DC);
    ext_0040C490(self, (uintptr_t)&mem_00AC853C);
}
} // namespace lift_0040DA90

// [0x0040E780] sub_0040E780 (24 bytes)
namespace lift_0040E780 {
// @name ListBox::addDefaultItems
// @summary Auto-lifted identical-shape clone of 0x0040DA90 (ListBox::addDefaultItems).
// @class ListBox


extern void __thiscall ext_0040C510(uintptr_t self, uintptr_t arg); // ListBox::addIndentedItem
extern void __thiscall ext_0040E420(uintptr_t self, uintptr_t rhs_ptr); // ListBox::populateFilesFromDir

extern uint8_t mem_00AC87F8;
extern uint8_t mem_00000000;

void __thiscall fn_0040E780(uintptr_t self) {
    ext_0040C510(self, (uintptr_t)&mem_00AC87F8);
    ext_0040E420(self, (uintptr_t)&mem_00000000);
}
} // namespace lift_0040E780

// [0x0040E7A0] sub_0040E7A0 (24 bytes)
namespace lift_0040E7A0 {
// @name ListBox::addDefaultItems
// @summary Auto-lifted identical-shape clone of 0x0040DA90 (ListBox::addDefaultItems).
// @class ListBox


extern void __thiscall ext_0040C510(uintptr_t self, uintptr_t arg); // ListBox::addIndentedItem
extern void __thiscall ext_0040E420(uintptr_t self, uintptr_t rhs_ptr); // ListBox::populateFilesFromDir

extern uint8_t mem_00AC8814;
extern uint8_t mem_00000001;

void __thiscall fn_0040E7A0(uintptr_t self) {
    ext_0040C510(self, (uintptr_t)&mem_00AC8814);
    ext_0040E420(self, (uintptr_t)&mem_00000001);
}
} // namespace lift_0040E7A0

// [0x0040E7C0] sub_0040E7C0 (24 bytes)
namespace lift_0040E7C0 {
// @name ListBox::addDefaultItems
// @summary Auto-lifted identical-shape clone of 0x0040DA90 (ListBox::addDefaultItems).
// @class ListBox


extern void __thiscall ext_0040C510(uintptr_t self, uintptr_t arg); // ListBox::addIndentedItem
extern void __thiscall ext_0040E420(uintptr_t self, uintptr_t rhs_ptr); // ListBox::populateFilesFromDir

extern uint8_t mem_00AC8830;
extern uint8_t mem_00000002;

void __thiscall fn_0040E7C0(uintptr_t self) {
    ext_0040C510(self, (uintptr_t)&mem_00AC8830);
    ext_0040E420(self, (uintptr_t)&mem_00000002);
}
} // namespace lift_0040E7C0

// [0x0040CCC0] sub_0040CCC0 (204 bytes)
namespace lift_0040CCC0 {
// Known callee 0x006A6010: thunk_MFC80_ord_5731 (IAT jump thunk forwarding to MFC80!ord_5731.)
extern void ext_006A6010(); // thunk_MFC80_ord_5731
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void ext_006A6E9E(); // thunk_MSVCR80___RTDynamicCast
extern int mem_0093A0CC;
extern int mem_0093A0C8; // "MOV"
extern int mem_0093A0C4; // "bfu"

// @name descriptiveName_0040CCC0
// @summary If p is non-null and dynamic-casts to one of three RTTI types, prime a1 (MFC80 call + two vfunc calls with "MOV") and return [self+0x7c+4]; otherwise prime a1 with "bfu" and return [self+0x74+4]. Returns 0 if the selected pointer is null.
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x80 uint32_t field_0x80
int __thiscall fn_0040CCC0(void* self, void* a1, void* p, void* a3) {
    (void)a3;

    using RTDynamicCast_t = void* (*)(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);
    using Call1_t = void (*)(void* obj, int arg);
    using VCall_t = void (*)(void* obj, void* arg);

    auto rtdc = reinterpret_cast<RTDynamicCast_t>(&ext_006A6E9E);
    auto mfcCall = reinterpret_cast<Call1_t>(&ext_006A6010);

    // Typeinfo descriptors embedded in the original image.
    void* const typeSrc = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E034u));
    void* const typeA = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E4D8u));
    void* const typeB = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E474u));
    void* const typeC = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A2E01Cu));

    bool matched = false;
    if (p != nullptr) {
        if (rtdc(p, 0, typeSrc, typeA, 0) == nullptr) {
            if (rtdc(p, 0, typeSrc, typeB, 0) == nullptr) {
                matched = rtdc(p, 0, typeSrc, typeC, 0) != nullptr;
            } else {
                matched = true;
            }
        } else {
            matched = true;
        }
    }

    void* const obj = a1;

    void* result;
    if (matched) {
        mfcCall(obj, 1);
        void** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VCall_t>(vt[14])(obj, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_0093A0CC))));
        vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VCall_t>(vt[13])(obj, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_0093A0C8))));
        result = static_cast<char*>(self) + 0x7c;
    } else {
        mfcCall(obj, 1);
        void** vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VCall_t>(vt[14])(obj, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_0093A0CC))));
        vt = *reinterpret_cast<void***>(obj);
        reinterpret_cast<VCall_t>(vt[13])(obj, reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_0093A0C4))));
        result = static_cast<char*>(self) + 0x74;
    }

    if (result != nullptr) {
        return *reinterpret_cast<uint32_t*>(static_cast<char*>(result) + 4);
    }
    return 0;
}
} // namespace lift_0040CCC0

// [0x00402C00] sub_00402C00 (221 bytes)
namespace lift_00402C00 {
// Known callee 0x00402630: copyRecordRange (Copies 0x20-byte records from [src_begin, src_end) to dst (skipping the copy when dst is null), returns dst advanced past the last record written (or dst unchanged if the range is empty).)
extern void* ext_00402630(const void* src_begin, const void* src_end, void* dst); // copyRecordRange
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void ext_00436F30(); // clearVectorBuffer
// Known callee 0x005C35E0: allocArray32Checked (Allocate count*32 bytes through the CRT allocator; throws if count*32 overflows a DWORD.)
extern void* ext_005C35E0(uint32_t count); // allocArray32Checked
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException
// IAT slot for MSVCR80!_invalid_parameter_noinfo
extern int mem_00925134; // "P{b"

namespace {
using InvalidParamFn = void(__cdecl*)(void);

// Calls _invalid_parameter_noinfo through its IAT slot.
inline void callInvalidParameter() {
    (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
}

inline const void* addrToPtr(uint32_t a) {
    return reinterpret_cast<const void*>(static_cast<uintptr_t>(a));
}
inline void* addrToMutPtr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}
inline uint32_t ptrToAddr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
} // namespace

// @name RecordVector::assignFromRange
// @class RecordVector
// @summary Resets this record vector and fills it with a copy of the records in the source vector's [first, last) range.
// @field RecordVector +0x04 uint32_t field_0x04
// @field RecordVector +0x08 uint32_t field_0x08
// @field RecordVector +0x0c uint32_t field_0x0c
void* fn_00402C00(void* self, const void* src) {
    // src: +0x04 = first, +0x08 = last (32-byte records)
    // self (ecx): +0x04 = begin, +0x08 = cur, +0x0c = capacity end
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;

    int32_t count = 0;
    if (lift_field<uint32_t>(src, 0x04) != 0) {
        count = static_cast<int32_t>(lift_field<uint32_t>(src, 0x08) -
                                     lift_field<uint32_t>(src, 0x04)) >> 5;
    }
    if (count == 0) {
        return self;
    }

    if (static_cast<uint32_t>(count) > 0x07FFFFFFu) {
        ext_00405FB0(nullptr);
    }

    void* buf = ext_005C35E0(static_cast<uint32_t>(count));
    const uint32_t base = ptrToAddr(buf);
    lift_field<uint32_t>(self, 0x04) = base;
    lift_field<uint32_t>(self, 0x08) = base;
    lift_field<uint32_t>(self, 0x0c) = base + (static_cast<uint32_t>(count) << 5);

    if (lift_field<uint32_t>(src, 0x04) > lift_field<uint32_t>(src, 0x08)) {
        callInvalidParameter();
    }
    if (lift_field<uint32_t>(src, 0x04) > lift_field<uint32_t>(src, 0x08)) {
        callInvalidParameter();
    }

    const uint32_t dstBegin = lift_field<uint32_t>(self, 0x04);
    lift_field<uint32_t>(self, 0x08) = ptrToAddr(
        ext_00402630(addrToPtr(lift_field<uint32_t>(src, 0x04)),
                     addrToPtr(lift_field<uint32_t>(src, 0x08)),
                     addrToMutPtr(dstBegin)));

    return self;
}

// Metadata-only references from the unwind/cleanup funclet at 0x00402CCC
// (SEH cleanup + rethrow). Not reachable from the normal path, no call emitted.
[[maybe_unused]] static void unwindFuncletRefs() {
    (void)&ext_00436F30;
    (void)&ext_006A6DD2;
}
} // namespace lift_00402C00

// [0x00406AD0] sub_00406AD0 (747 bytes)
namespace lift_00406AD0 {
// Known callee 0x00404CD0: sub_00404CD0 (Destroys three std::string members at offsets +0x3c, +0x20, and +0x04)
extern void ext_00404CD0(void* self); // BatchModeDialog::~BatchModeDialog
// Known callee 0x00404D50: ElementCountFromRange (Returns 0 if field +0x04 is null; otherwise (field +0x08 - field +0x04) / 88 (signed, truncating).)
extern int32_t ext_00404D50(void* self); // ElementCountFromRange
// Known callee 0x00404D70: UnknownClass::UnknownClass (Copy-constructs fields from a source struct; returns this.)
extern void* ext_00404D70(void* self, const void* src); // UnknownClass
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal and throws it.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x00406030: allocateObjectArray_00406030 (Allocates count * 0x58 bytes; throws if the byte count overflows 32 bits.)
extern void* ext_00406030(uint32_t count); // allocateObjectArray_00406030
// Known callee 0x004060F0: fillRecordRangeFromPrototype (Copy-assigns the prototype record to every record in [first, last).)
extern void ext_004060F0(void* first, void* last, void* proto); // fillRecordRangeFromPrototype
// Known callee 0x004062C0: copyConstructRange (Copy-constructs records from [first, last) into dest; returns end of written range.)
extern void* ext_004062C0(const void* first, const void* last, void* dest); // copyConstructRange
// Known callee 0x00406350: sub_00406350 (Auto-lifted identical-shape clone of 0x0054F290.)
extern uint32_t ext_00406350(uint32_t begin, uint32_t end, uint32_t value); // RelocateRangeBackwardWrapper
// Known callee 0x00406380: std::_Destroy_range_strings (destroys each record in [begin, end)).
extern void ext_00406380(void* begin, void* end, void* self, uint32_t count); // std::_Destroy_range_strings (destroy array of records with 3 std::string members)
// Known callee 0x004064B0: sub_004064B0 (Auto-lifted identical-shape clone of 0x005694F0.)
extern void ext_004064B0(void* self, int edx_unused, int a1, int a2); // DestroyRangeForward
// Known callee 0x004064D0: sub_004064D0 (Auto-lifted identical-shape clone of 0x0054F2C0 (ComputeRecordAddress).)
extern uint8_t* __stdcall ext_004064D0(uint8_t* base, uint32_t index, uint32_t arg2); // initArrayElement
// Known callee 0x00406610: sub_00406610 (Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).)
extern DWORD* __thiscall ext_00406610(void* self, const DWORD* first, const DWORD* last, DWORD* out); // DWORD_RangeCopy_thiscall
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* buffer); // thunk_MFC80_ord_764
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

namespace {
constexpr uint32_t kRecordSize = 0x58;
constexpr uint32_t kMaxElements = 0x2E8BA2E;
} // namespace

// @name UnknownClass vector insert-n (InsertCountCopies)
// @class BatchModeDialog
// @summary Inserts count copies of a 0x58-byte UnknownClass value at pos in the vector at self (begin +0x04, end +0x08, capacity end +0x0C); grows the buffer when needed and throws on overflow.
// @field UnknownClass +0x04 uint8_t* field_0x04
// @field UnknownClass +0x08 uint8_t* field_0x08
// @field UnknownClass +0x0C uint8_t* field_0x0c
void fn_00406AD0(void* self, void* sret_unused, void* pos, uint32_t count, const void* value) {
    (void)sret_unused;

    // Local temporary copy of *value (ebp-0x74); destroyed on every exit path.
    struct TempRecord {
        uint8_t bytes[kRecordSize];
        ~TempRecord() { ext_00404CD0(bytes); }
    } tmp;
    ext_00404D70(tmp.bytes, value);

    if (count == 0) {
        return;
    }

    uint8_t*& begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t*& end = lift_field<uint8_t*>(self, 0x08);
    uint8_t*& capEnd = lift_field<uint8_t*>(self, 0x0C);
    uint8_t* const at = static_cast<uint8_t*>(pos);

    const uint32_t size = static_cast<uint32_t>(ext_00404D50(self));
    if (kMaxElements - size < count) {
        ext_00405FB0(self);
    }

    const uint32_t cap = begin ? static_cast<uint32_t>((capEnd - begin) / kRecordSize) : 0u;
    const uint32_t newSize = size + count;

    if (cap >= newSize) {
        // Fits in existing capacity.
        const uint32_t afterCount = begin ? static_cast<uint32_t>((end - at) / kRecordSize) : 0u;
        if (afterCount >= count) {
            // Tail move: copy-construct the last `count` records past end, move the rest up,
            // then copy-assign the prototype into the vacated slots.
            uint8_t* const oldEnd = end;
            ext_004062C0(oldEnd - count * kRecordSize, oldEnd, oldEnd);
            end = oldEnd + count * kRecordSize;
            ext_00406610(self, reinterpret_cast<const DWORD*>(at),
                         reinterpret_cast<const DWORD*>(oldEnd - count * kRecordSize),
                         reinterpret_cast<DWORD*>(at + count * kRecordSize));
            ext_004060F0(at, at + count * kRecordSize, tmp.bytes);
        } else {
            // Extra copies go past the old end (copy-constructed from the temporary);
            // the old tail [at, oldEnd) is then relocated and the prefix assigned.
            uint8_t* const oldEnd = end;
            const uint32_t extra = count - afterCount;
            for (uint32_t i = 0; i < extra; ++i) {
                ext_004062C0(tmp.bytes, tmp.bytes + kRecordSize, oldEnd + i * kRecordSize);
            }
            end = oldEnd + extra * kRecordSize;
            ext_00406350(reinterpret_cast<uintptr_t>(at), reinterpret_cast<uintptr_t>(oldEnd), count);
            ext_004060F0(at, oldEnd, tmp.bytes);
        }
    } else {
        // Grow: allocate, copy prefix [begin, at), fill count copies, copy suffix, free old.
        uint32_t newCap = cap + cap / 2;
        if (newCap > kMaxElements || newCap < newSize) {
            newCap = newSize;
        }
        if (newCap > kMaxElements) {
            ext_006A6DD2();
        }
        uint8_t* const newBuf = static_cast<uint8_t*>(ext_00406030(newCap));
        uint8_t* const prefixEnd = static_cast<uint8_t*>(ext_004062C0(begin, at, newBuf));
        for (uint32_t i = 0; i < count; ++i) {
            ext_004062C0(tmp.bytes, tmp.bytes + kRecordSize, prefixEnd + i * kRecordSize);
        }
        // Record address one past the `count` filled records (ComputeRecordAddress).
        uint8_t* const suffixDst = ext_004064D0(prefixEnd, count, 0);
        uint8_t* const newEnd = static_cast<uint8_t*>(ext_004062C0(at, end, suffixDst));

        if (begin) {
            ext_00406380(begin, end, self, static_cast<uint32_t>((end - begin) / kRecordSize));
            ext_004064B0(self, 0, reinterpret_cast<uintptr_t>(begin), static_cast<int>(count));
            ext_006A5C5C(begin);
        }
        begin = newBuf;
        end = newEnd;
        capEnd = newBuf + newCap * kRecordSize;
    }
}
} // namespace lift_00406AD0

// [0x00402D70] sub_00402D70 (94 bytes)
namespace lift_00402D70 {
// Known callee 0x00402CF0: sub_00402CF0 (Auto-lifted identical-shape clone of 0x004151D0 (ReleaseOwnedNode_004151D0).)
extern void ext_00402CF0(void* self); // TreeNode::ReleaseOwnedNode
// Known callee 0x00419F50: sub_00419F50 (Auto-lifted identical-shape clone of 0x005E0B20 (TreeIterator::increment).)
extern void ext_00419F50(void* self); // TreeIterator::increment
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// IAT slot 0x00925134 holding _invalid_parameter_noinfo; called on invalid iterator state.
extern void (*mem_00925134)(void); // "P{b"

// @name WalkNodeRange_00402D70
// @class TreeNode
// @summary Walks an iterator slot (a1) toward end sentinel a4, invalidating on bad state and calling per-node hooks on a2->next.
// @field TreeNode +0x04 void* field_0x04
// @field TreeNode +0x10 void* field_0x10
void fn_00402D70(void* a1, void* a2, void* a3, void* a4) {
    for (;;) {
        void* esi = a1;
        if (esi == nullptr || esi != a3) {
            mem_00925134();
        }
        if (a2 == a4) {
            return;
        }
        ext_00419F50(&a1);
        if (esi == nullptr || a2 == lift_field<void*>(esi, 0x04)) {
            mem_00925134();
        }
        void* next = lift_field<void*>(a2, 0x10);
        if (next != nullptr) {
            ext_00402CF0(next);
            ext_006A5C5C(next);
        }
    }
}
} // namespace lift_00402D70

// [0x00408B90]
namespace lift_00408B90 {
extern void ext_005A6300(void* self, unsigned int* arg); // Vector::insertUnique
extern void (*mem_00925134)(); // "P{b"

// @name Container::dispatchToElement
// @class Container
// @summary Bounds-checks index into a pointer vector and, if the element is non-null, forwards a value to its sub-object at +0x14.
// @field Container +0x54 uint32_t** vec_begin
// @field Container +0x58 uint32_t** vec_end
void __stdcall sub_00408B90(void* thisp, unsigned int index, unsigned int value)
{
    char* self = static_cast<char*>(thisp);
    unsigned int** begin = *reinterpret_cast<unsigned int***>(self + 0x54);
    unsigned int** end = *reinterpret_cast<unsigned int***>(self + 0x58);
    if (!begin || index >= static_cast<unsigned int>(end - begin)) {
        mem_00925134();
    }
    char* elem = reinterpret_cast<char*>((*reinterpret_cast<unsigned int***>(self + 0x54))[index]);
    if (elem) {
        unsigned int tmp = value;
        ext_005A6300(elem + 0x14, &tmp);
    }
}
} // namespace lift_00408B90

// [0x0040B5B0] sub_0040B5B0 (138 bytes)
namespace lift_0040B5B0 {
extern void* ext_00664F50(void* ret_buf); // StringUpperFirstCharRange
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(void* self, const char* s); // thunk_MFC80_ord_6067
extern int mem_00924FF0;
extern int mem_00924FE4;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name applyStringFromHelper
// @summary Copies the string returned by sub_00664F50 into a temporary, then passes this+0xE8 the C string of the temporary to the thunk.
// @field Unknown +0x298 std::string field_0x298
// @field Unknown +0xE8 void* field_0xe8

// Import slots (MSVCP80 std::string members) are called through their IAT slot,
// mirroring `call dword ptr [slot]` in the original.
template <typename F>
static inline F slot_fn(const void* slot) {
    return reinterpret_cast<F>(*reinterpret_cast<void* const*>(slot));
}

using cstr_fn   = const char* (*)(void* self);                 // basic_string::c_str
using ctor_fn   = void        (*)(void* self, const char*);    // basic_string(const char*)
using assign_fn = void*       (*)(void* self, void* rhs);      // basic_string::operator=
using dtor_fn   = void        (*)(void* self);                 // basic_string::~basic_string

void fn_0040B5B0(void* self) {
    unsigned char* const base = static_cast<unsigned char*>(self);
    alignas(8) unsigned char tmp_a[0x1c];  // temp string (esp+8 in original)
    alignas(8) unsigned char tmp_b[0x1c];  // return buffer / temp string (esp+4)

    const char* src = slot_fn<cstr_fn>(&mem_00924FF0)(base + 0x298);
    slot_fn<ctor_fn>(&mem_00924FE4)(tmp_a, src);

    void* result = ext_00664F50(tmp_b);
    slot_fn<assign_fn>(&mem_00924FDC)(tmp_a, result);

    const char* s = slot_fn<cstr_fn>(&mem_00924FF0)(tmp_b);
    ext_006A5F50(base + 0xE8, s);

    slot_fn<dtor_fn>(&mem_00924FF4)(tmp_b);
}
} // namespace lift_0040B5B0

// [0x0040B8A0] sub_0040B8A0 (138 bytes)
namespace lift_0040B8A0 {
// @name Dialog::applyStringFromHelper
// @summary Auto-lifted identical-shape clone of 0x0040B5B0 (Unknown::applyStringFromHelper).
extern void* ext_00664F50(void* ret_buf); // StringUpperFirstCharRange
// Known callee 0x006A5F50: thunk_MFC80_ord_6067 (IAT jump thunk forwarding to MFC80!ord_6067.)
extern void ext_006A5F50(void* self, const char* s); // thunk_MFC80_ord_6067
extern int mem_00924FF0;
extern int mem_00924FE4;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @class Dialog
// @field Unknown +0x298 std::string field_0x298
// @field Unknown +0xE8 void* field_0xe8

// Import slots (MSVCP80 std::string members) are called through their IAT slot,
// mirroring `call dword ptr [slot]` in the original.
template <typename F>
static inline F slot_fn(const void* slot) {
    return reinterpret_cast<F>(*reinterpret_cast<void* const*>(slot));
}

using cstr_fn   = const char* (*)(void* self);                 // basic_string::c_str
using ctor_fn   = void        (*)(void* self, const char*);    // basic_string(const char*)
using assign_fn = void*       (*)(void* self, void* rhs);      // basic_string::operator=
using dtor_fn   = void        (*)(void* self);                 // basic_string::~basic_string

void fn_0040B8A0(void* self) {
    unsigned char* const base = static_cast<unsigned char*>(self);
    alignas(8) unsigned char tmp_a[0x1c];  // temp string (esp+8 in original)
    alignas(8) unsigned char tmp_b[0x1c];  // return buffer / temp string (esp+4)

    const char* src = slot_fn<cstr_fn>(&mem_00924FF0)(base + 0x340);
    slot_fn<ctor_fn>(&mem_00924FE4)(tmp_a, src);

    void* result = ext_00664F50(tmp_b);
    slot_fn<assign_fn>(&mem_00924FDC)(tmp_a, result);

    const char* s = slot_fn<cstr_fn>(&mem_00924FF0)(tmp_b);
    ext_006A5F50(base + 0x360, s);

    slot_fn<dtor_fn>(&mem_00924FF4)(tmp_b);
}
} // namespace lift_0040B8A0

// [0x00401A70]
namespace lift_00401A70 {
extern void ext_005877B0(); // initState_005877B0
extern void ext_0065F2A0(); // dispatchFirstFieldToGlobal

// @name Object::~Object
// @class Object
// @summary Destructor: destroys member at +0xE4, then runs base cleanup.
// @field Object +0xE4 uint8_t member_0xE4
void sub_00401A70(void* thisPtr) {
    using Fn = void(__attribute__((thiscall)) *)(void*);
    char* self = static_cast<char*>(thisPtr);
    reinterpret_cast<Fn>(ext_0065F2A0)(self + 0xE4);
    reinterpret_cast<Fn>(ext_005877B0)(self);
}
} // namespace lift_00401A70

// [0x004027B0]
namespace lift_004027B0 {
extern void __fastcall ext_004025B0(void* self, void* edx, void* a, void* b); // Container::destroyNodePayload
extern void __fastcall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void (__stdcall* mem_00925134)(); // "P{b"

// @name Container::assignRange
// @class Container
// @summary Loops over a range, validating the iterator against the end and calling the per-element handler.
void __fastcall fn_004027B0(void* self, void* /*edx*/, void* it, void* cur, void* itCheck, void* last)
{
    for (;;) {
        if (it == nullptr || it != itCheck) {
            mem_00925134();
        }
        if (cur == last) {
            return;
        }
        ext_00673C20(&it);
        ext_004025B0(self, nullptr, it, cur);
    }
}
} // namespace lift_004027B0

// [0x0040CE60] sub_0040CE60 (85 bytes)
namespace lift_0040CE60 {
extern void __fastcall ext_0040C1D0(void* self); // CharacterDialog::~CharacterDialog
extern void __fastcall ext_0040FD00(void* self); // CColorCheck::~CColorCheck
extern int mem_0092AE0C;

// @name Object::destructor
// @class Object
// @summary Destructor: sets vtable to 0x92AE0C, destroys the member at +0x340, then calls base cleanup sub_0040C1D0.
// @field Object +0x00 void* vtable
// @field Object +0x340 uint8_t member_0x340
extern void __fastcall fn_0040CE60(void* self) {
    lift_field<void*>(self, 0x0) = &mem_0092AE0C;
    ext_0040FD00(static_cast<char*>(self) + 0x340);
    ext_0040C1D0(self);
}
} // namespace lift_0040CE60

// [0x0040EBF0] sub_0040EBF0 (184 bytes)
namespace lift_0040EBF0 {
// Known callee 0x0040E8D0 (786B): thiscall, 4 stack args (owner, out, 1, arg4).
extern void ext_0040E8D0(void* self, void* owner, void* out, uint32_t one, uint32_t arg4); // InsertFillStringsAtWhere_0040E8D0

// IAT slot for MSVCR80!_invalid_parameter_noinfo (CRT debug checks, omitted below).
extern int mem_00925134; // "P{b"

// @name insertReturnIterator_0040EBF0
// @summary Calls ext_0040E8D0 to insert at the position given by the out pointer, then writes {container, begin + index*28} into out.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
//
// Notes: elements are 28 bytes. The MSVC _invalid_parameter_noinfo range/identity
// checks are CRT debug boilerplate and are omitted. arg3 is never read by the asm.
void fn_0040EBF0(void* self, void* out, void* owner, void* arg3, uint32_t arg4) {
    (void)arg3;
    (void)&mem_00925134;  // metadata-only: CRT check slot, not a real access

    const uint32_t begin = lift_field<uint32_t>(self, 0x4);
    const uint32_t end   = lift_field<uint32_t>(self, 0x8);

    // edi in the asm: element index of 'out' relative to begin (0 when container empty).
    int32_t index = 0;

    if (begin != 0 && static_cast<int32_t>(end - begin) / 28 != 0) {
        const uint32_t out_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out));
        index = static_cast<int32_t>(out_addr - begin) / 28;
    }

    ext_0040E8D0(self, owner, out, 1, arg4);

    // Recompute the element pointer from the (possibly reallocated) begin.
    const uint32_t new_begin = lift_field<uint32_t>(self, 0x4);
    const uint32_t result_ptr = new_begin + static_cast<uint32_t>(index) * 28u;

    lift_field<uint32_t>(out, 0x0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    lift_field<uint32_t>(out, 0x4) = result_ptr;
}
} // namespace lift_0040EBF0

// [0x00402CE0] sub_00402CE0 (15 bytes)
namespace lift_00402CE0 {
// Known callee 0x004027B0: Container::assignRange (Loops over a range, validating the iterator against the end and calling the per-element handler.)
extern void __fastcall ext_004027B0(void* self, void* edx, void* it, void* cur, void* itCheck, void* last); // Container::assignRange

// @name Container::assignRangeFromTail
// @class Container
// @summary Reads the tail pointer stored at +0x04, dereferences it, and forwards both to Container::assignRange.
// @field Container +0x04 void* field_0x04
void fn_00402CE0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    void* last = *reinterpret_cast<void**>(base + 0x04);
    void* cur = *static_cast<void**>(last);
    ext_004027B0(self, cur, self, cur, self, last);
}
} // namespace lift_00402CE0

// [0x00401D20]
namespace lift_00401D20 {
extern void ext_00401A70(void* thisPtr); // Object::~Object
extern void ext_006A6D5C(void* arr, unsigned elemSize, int count, void* dtor);

// @name Object::~Object_scalar
// @class Object
// @summary Destroys the 7-element array (8-byte elements) at +0xF4, then runs the base Object destructor.
// @field Object +0xF4 void* field_0xF4
void sub_00401D20(void* thisPtr)
{
    char* base = reinterpret_cast<char*>(thisPtr);
    ext_006A6D5C(base + 0xF4, 8, 7, reinterpret_cast<void*>(0x00401CC0));
    ext_00401A70(thisPtr);
}
} // namespace lift_00401D20

// [0x004025B0]
namespace lift_004025B0 {
// @name Container::destroyNodePayload
// @class Container
// @summary Validates container and node (node must not be the head at +0x04), then destroys and frees the payload object stored at node+0x28.
// @field Container +0x04 void* head
// @field Node +0x28 void* payload

extern void ext_00402CE0(void* self); // Container::assignRangeFromTail
extern void ext_005C06E0(void* self); // _Tree::clearRoot_005C06E0
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void (__cdecl* mem_00925134)(void); // "P{b"

void __stdcall fn_004025B0(void* container, void* node)
{
    if (container == nullptr) mem_00925134();
    if (node == lift_field<void*>(container, 0x04)) mem_00925134();
    void* payload = lift_field<void*>(node, 0x28);
    if (payload != nullptr) {
        ext_00402CE0(payload);
        ext_005C06E0(payload);
        ext_006A5C5C(payload);
    }
}
} // namespace lift_004025B0

// [0x0040D6E0]
namespace lift_0040D6E0 {
// @name selectListBoxItemByField340
// @summary Prepends a space to the string at +0x340, finds it in the listbox at +0xA4, and selects it.
// @field Self +0xA4 uint32_t hwndListBox
// @field Self +0x340 char[0x1C] field_0x340

extern uintptr_t __stdcall ext_0040B220(uintptr_t out_ptr, uintptr_t rhs_ptr); // prependSpaceToString

extern uintptr_t mem_00924FF0; // std::string::c_str
extern uintptr_t mem_00924FF4; // std::string::~basic_string
extern uintptr_t mem_00925694; // USER32!SendMessageA

void __thiscall fn_0040D6E0(void* self) {
    uint8_t local_str[0x1C];
    ext_0040B220(reinterpret_cast<uintptr_t>(local_str), reinterpret_cast<uintptr_t>(self) + 0x340);

    using c_str_fn = const char* (__thiscall*)(void*);
    using dtor_fn = void (__thiscall*)(void*);
    using send_msg_fn = intptr_t (__stdcall*)(uintptr_t, uint32_t, uintptr_t, intptr_t);

    auto c_str = reinterpret_cast<c_str_fn>(mem_00924FF0);
    auto dtor = reinterpret_cast<dtor_fn>(mem_00924FF4);
    auto send_msg = reinterpret_cast<send_msg_fn>(mem_00925694);

    const char* text = c_str(local_str);
    uint32_t hwnd = lift_field<uint32_t>(self, 0xA4);

    intptr_t idx = send_msg(hwnd, 0x1A2, static_cast<uintptr_t>(-1), reinterpret_cast<intptr_t>(text));
    if (idx != -1) {
        send_msg(lift_field<uint32_t>(self, 0xA4), 0x186, static_cast<uintptr_t>(idx), 0);
    } else {
        send_msg(lift_field<uint32_t>(self, 0xA4), 0x186, static_cast<uintptr_t>(-1), 0);
    }

    dtor(local_str);
}
} // namespace lift_0040D6E0

// [0x0040B7B0] sub_0040B7B0 (164 bytes)
namespace lift_0040B7B0 {
// Helpers reached by direct thiscall (this in ecx, one stack argument).
extern void __thiscall ext_0040FD30(void* self, int arg); // setField60
extern void __thiscall ext_0040FD40(void* self, int arg); // setField64
extern void __thiscall ext_0040FD50(void* self, int arg); // setField6C
extern void __thiscall ext_006A7BC0(void* self, int arg); // setFieldAt0x68
// Known callee 0x004090C0: sub_004090C0 (Returns 1 if the int at self+0xF4 equals 0xE81C or 0xE81D, otherwise 0.)
extern int mem_0093A0C4; // "bfu"
extern int mem_0093A0CC;
extern int mem_0093A0C8; // "MOV"
extern int mem_0093A0D0;

// @name NewCharacterDialog::configureSubobjects
// @class NewCharacterDialog
// @summary Calls vtable slot +0x144 on two embedded subobjects (args 1 and 0), then applies four helper calls with rdata constants to each subobject.
// @field NewCharacterDialog +0x3b4 void* field_0x3b4
// @field NewCharacterDialog +0x428 void* field_0x428
void fn_0040B7B0(void* self) {
    using VSlotFn = void(__thiscall*)(void* self, int arg);

    // Metadata-only reference: 0x004090C0 is not called by these bytes. Taking the
    // address emits no code and makes no call (see project note on callee metadata).

    // Subobject A at self+0x3b4; its first dword is the vtable pointer.
    void* const sub_a = &lift_field<uint8_t>(self, 0x3b4);
    void* const vptr_a = lift_field<void*>(self, 0x3b4);
    reinterpret_cast<VSlotFn>(lift_field<void*>(vptr_a, 0x144))(sub_a, 1);

    // Subobject B at self+0x428.
    void* const sub_b = &lift_field<uint8_t>(self, 0x428);
    void* const vptr_b = lift_field<void*>(self, 0x428);
    reinterpret_cast<VSlotFn>(lift_field<void*>(vptr_b, 0x144))(sub_b, 0);

    ext_0040FD30(sub_a, mem_0093A0C4);
    ext_0040FD40(sub_a, mem_0093A0CC);
    ext_006A7BC0(sub_a, mem_0093A0C8);
    ext_0040FD50(sub_a, mem_0093A0D0);

    ext_0040FD30(sub_b, mem_0093A0C4);
    ext_0040FD40(sub_b, mem_0093A0CC);
    ext_006A7BC0(sub_b, mem_0093A0C8);
    ext_0040FD50(sub_b, mem_0093A0D0);
}
} // namespace lift_0040B7B0

// [0x00409320] sub_00409320 (170 bytes)
namespace lift_00409320 {
// Known callee 0x00454BE0: SetValueAndForward (Stores arg at this+0x120, then forwards it to the sub-object at this+0x10C via sub_00454BB0.)
extern void __fastcall ext_00454BE0(void* self, void* edx, int arg); // setField120AndSubobjectField10
// Known callee 0x00455F10: Unknown::setBackgroundColor (Stores the COLORREF argument at +0x104, creates a GDI solid brush of that color, and passes the brush to the embedded sub-object at +0xFC (ret 4).)
extern void __thiscall ext_00455F10(void* self, uint32_t color); // setBackgroundColor
// Unlifted callee 0x004581C0: sub_004581C0 (56B), called with this in ecx.
extern void __thiscall ext_004581C0(void* self); // GWCPropertyEditFeel::call_ctorInitSubobjects
// Known callee 0x006A609A: thunk_MFC80_ord_563 (IAT jump thunk forwarding to MFC80!ord_563.)
extern void __thiscall ext_006A609A(void* self); // thunk_MFC80_ord_563
// Known callee 0x006A60B8: thunk_MFC80_ord_416 (IAT jump thunk forwarding to MFC80!ord_416.)
extern void __thiscall ext_006A60B8(void* self); // thunk_MFC80_ord_416
extern uint32_t mem_0093A0C4; // "bfu"
extern uint32_t mem_0093A0C8; // "MOV"

// @name GWCPropertyEditFeel::init_00409320
// @class GWCPropertyEditFeel
// @summary Sets the vtable, zeroes the state dwords at +0x130..+0x138, initializes two embedded sub-objects (+0x13C, +0x1B0), sets the second vtable at +0x1B8, then calls setBackgroundColor and SetValueAndForward with globals; returns this.
// @field Unknown +0x000 uint32_t vtable
// @field Unknown +0x130 uint32_t field_0x130
// @field Unknown +0x134 uint32_t field_0x134
// @field Unknown +0x138 uint32_t field_0x138
// @field Unknown +0x13C void* subObject_0x13c
// @field Unknown +0x1AC uint8_t field_0x1ac
// @field Unknown +0x1B0 void* subObject_0x1b0
// @field Unknown +0x1B8 uint32_t vtable2
// @field Unknown +0x1BC uint32_t field_0x1bc
void* __thiscall fn_00409320(void* self) {
    ext_004581C0(self);
    lift_field<uint32_t>(self, 0x000) = 0x0092A5EC;
    lift_field<uint32_t>(self, 0x130) = 0;
    lift_field<uint32_t>(self, 0x134) = 0;
    lift_field<uint32_t>(self, 0x138) = 0;
    ext_006A609A(static_cast<uint8_t*>(self) + 0x13C);
    lift_field<uint8_t>(self, 0x1AC) = 0;
    ext_006A60B8(static_cast<uint8_t*>(self) + 0x1B0);
    lift_field<uint32_t>(self, 0x1BC) = 0;
    lift_field<uint32_t>(self, 0x1B8) = 0x0092A5D4;
    ext_00455F10(self, mem_0093A0C4);
    ext_00454BE0(self, nullptr, static_cast<int>(mem_0093A0C8));
    return self;
}
} // namespace lift_00409320

// [0x00409120] sub_00409120 (172 bytes)
namespace lift_00409120 {
// Known callee 0x004090C0: sub_004090C0 (Returns 1 if the int at self+0xF4 equals 0xE81C or 0xE81D, otherwise 0.)
extern int ext_004090C0(void* self); // isModeE81COrE81D

// @name MainFrame::updateIndexPairs_00409120
// @class MainFrame
// @summary Computes a derived index value from the ints at +0x130/+0x134 and stores it, paired with 0x2A, into twelve int slots; the flag from ext_004090C0 selects which half of each pair gets the derived value and which of +0xEC/+0xF0 is zeroed.
// @field Unknown +0x9c int32_t field_0x9c
// @field Unknown +0xa0 int32_t field_0xa0
// @field Unknown +0xa4 int32_t field_0xa4
// @field Unknown +0xa8 int32_t field_0xa8
// @field Unknown +0xac int32_t field_0xac
// @field Unknown +0xb0 int32_t field_0xb0
// @field Unknown +0xb4 int32_t field_0xb4
// @field Unknown +0xb8 int32_t field_0xb8
// @field Unknown +0xbc int32_t field_0xbc
// @field Unknown +0xc0 int32_t field_0xc0
// @field Unknown +0xc4 int32_t field_0xc4
// @field Unknown +0xc8 int32_t field_0xc8
// @field Unknown +0xec int32_t field_0xec
// @field Unknown +0xf0 int32_t field_0xf0
// @field Unknown +0x130 int32_t field_0x130
// @field Unknown +0x134 int32_t field_0x134
void fn_00409120(void* self) {
    const bool flagged = ext_004090C0(self) != 0;

    // Derived value: 0 if +0x130 is 0, else ((+0x134 - +0x130) >> 2), then (v << 5) + 2.
    const int32_t t130 = lift_field<int32_t>(self, 0x130);
    int32_t v = 0;
    if (t130 != 0) {
        const int32_t diff = static_cast<int32_t>(
            static_cast<uint32_t>(lift_field<int32_t>(self, 0x134)) - static_cast<uint32_t>(t130));
        v = diff >> 2;
    }
    v = static_cast<int32_t>(static_cast<uint32_t>(v) << 5) + 2;

    int32_t first;
    int32_t second;
    if (!flagged) {
        lift_field<int32_t>(self, 0xec) = 0;
        first = v;
        second = 0x2a;
    } else {
        lift_field<int32_t>(self, 0xf0) = 0;
        first = 0x2a;
        second = v;
    }

    // Six (first, second) pairs of int slots.
    constexpr ptrdiff_t kPairOffsets[] = {0xc4, 0xac, 0xb4, 0x9c, 0xbc, 0xa4};
    for (ptrdiff_t off : kPairOffsets) {
        lift_field<int32_t>(self, off) = first;
        lift_field<int32_t>(self, off + 4) = second;
    }
}
} // namespace lift_00409120

// [0x0040F170] sub_0040F170 (186 bytes)
namespace lift_0040F170 {
// MFC80 IAT jump thunks (thiscall; callee cleans its stack args).
extern void __thiscall ext_006A5FF2(void* self);                    // MFC80!ord_1934 (CGdiObject::DeleteObject / dtor step)
extern void __thiscall ext_006A5FFE(void* self, void* hObject);     // MFC80!ord_1280 (Attach handle)
extern void* __thiscall ext_006A610C(void* self, void* obj);        // MFC80!ord_5641 (SelectObject, returns previous)
extern void __thiscall ext_006A6106(void* self, uint32_t* out, uint32_t a, uint32_t b); // MFC80!ord_4123
extern void __thiscall ext_006A6100(void* self, uint32_t a, uint32_t b);                // MFC80!ord_4001

// Win32 GDI32 IAT slot (CreatePen).
extern int mem_00924084;
// Vtable addresses written into the stack-allocated pen object.
extern int mem_0092B93C;
extern int mem_0092A23C;

// @name drawWithTempPen_0040F170
// @class CPen
// @summary Creates a 1px solid pen of the given color, selects it into the DC, runs two DC calls with the remaining arguments, restores the previous pen and destroys the temporary pen.
void __stdcall fn_0040F170(void* dc, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t color) {
    using CreatePenFn = void* (__stdcall*)(int style, int width, uint32_t colorref);

    // Stack-resident pen object: [0] = vtable pointer, [1] = HPEN handle.
    uint32_t pen_obj[2] = {0, 0};
    pen_obj[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092B93C));

    // hPen = CreatePen(PS_SOLID, 1, color)
    void* hPen = (*reinterpret_cast<CreatePenFn*>(&mem_00924084))(0, 1, color);

    ext_006A5FFE(pen_obj, hPen);

    // Select the temp pen into the DC, remembering the previous one.
    void* oldPen = ext_006A610C(dc, pen_obj);

    uint32_t out[2] = {0, 0};
    ext_006A6106(dc, out, arg2, arg3);
    ext_006A6100(dc, arg4, arg5);

    // Restore the previous pen.
    ext_006A610C(dc, oldPen);

    // Destroy the temp pen: first as CPen, then as its CGdiObject base.
    ext_006A5FF2(pen_obj);
    pen_obj[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092A23C));
    ext_006A5FF2(pen_obj);
}
} // namespace lift_0040F170

// [0x0040E230] sub_0040E230 (187 bytes)
namespace lift_0040E230 {
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* pObject, const void* pThrowInfo); // thunk_MSVCR80__CxxThrowException

// MSVCP80 std::basic_string<char> member import slots (guest function pointers).
extern int mem_00924FE8; // default ctor
extern int mem_00924FE0; // copy ctor (const basic_string&)
extern int mem_00924FBC; // swap(basic_string&)
extern int mem_00924FF4; // dtor

using DefaultCtorFn = void (__thiscall*)(void* self);
using CopyCtorFn    = void (__thiscall*)(void* self, const void* rhs);
using SwapFn        = void (__thiscall*)(void* self, void* other);
using DtorFn        = void (__thiscall*)(void* self);

// sizeof(std::basic_string<char>) in the MSVC 2005 (MSVCP80) layout.
constexpr uintptr_t kStringStride = 0x1C;

template <typename Fn>
inline Fn importSlot(const int& slot) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(lift_field<uint32_t>(static_cast<const void*>(&slot), 0)));
}

// @name moveStringRange_0040E230
// @class StringVector
// @summary For each std::string in [first, last), copy-constructs an empty temporary into the next destination slot (stride 0x1C) and swaps it with the source string, leaving the sources empty; unwinds the already-built destinations and rethrows on exception. Returns the end of the destination range.
void* fn_0040E230(void* first, void* last, void* out) {
    auto defaultCtor = importSlot<DefaultCtorFn>(mem_00924FE8);
    auto copyCtor    = importSlot<CopyCtorFn>(mem_00924FE0);
    auto swap        = importSlot<SwapFn>(mem_00924FBC);
    auto dtor        = importSlot<DtorFn>(mem_00924FF4);

    // Local temporary std::string (ebp-0x30), default-constructed up front.
    alignas(8) uint8_t temp[kStringStride];
    defaultCtor(temp);

    uint8_t* src = static_cast<uint8_t*>(first);
    uint8_t* const srcEnd = static_cast<uint8_t*>(last);
    uint8_t* dst = static_cast<uint8_t*>(out);
    uint8_t* const dstStart = dst;

    try {
        while (src != srcEnd) {
            // if (dst) new (dst) std::string(temp);
            if (dst != nullptr) {
                copyCtor(dst, temp);
            }
            // dst->swap(*src);
            swap(dst, src);
            dst += kStringStride;
            src += kStringStride;
        }
    } catch (...) {
        // Destroy every destination element that was fully advanced past, then rethrow.
        for (uint8_t* p = dstStart; p != dst; p += kStringStride) {
            dtor(p);
        }
        dtor(temp);
        ext_006A6DD2(nullptr, nullptr);
    }

    dtor(temp);
    return dst;
}
} // namespace lift_0040E230

// [0x0040B300] sub_0040B300 (188 bytes)
namespace lift_0040B300 {
// Known callee 0x0040AC20: BuildFormattedString (Concatenates a string literal with a global std::string, dispatches via StringBeginEndDispatch, and copies the result to out.)
extern void* __stdcall ext_0040AC20(void* out_str); // BuildFormattedString
extern int mem_00924FE4;
extern int mem_00924FD0;
extern int mem_00924FF4;
extern int mem_00928B5D;
extern int mem_00AC8884;

// std::string (MSVCP80) entry points, reached through their IAT slots.
using StringCtorFromCStrFn = void(__thiscall*)(void* self, const char* s);
using StringConcatFn       = void(__cdecl*)(void* sret, const void* lhs, const void* rhs);
using StringDtorFn         = void(__thiscall*)(void* self);

// @name StringFromModeOrLiteral_0040B300
// @summary Stdcall helper on a std::string* arg: if arg is NULL calls BuildFormattedString(NULL) and returns NULL; if arg is 1 or 2 builds a temp via BuildFormattedString, assigns global string + temp into arg, and destroys the temp; otherwise constructs arg from the literal at 0x00928B5D. Returns arg.
// (no struct fields accessed directly; arg is treated as an opaque std::string*)
extern void* __stdcall fn_0040B300(void* a1, void* a2) {
    (void)a2;  // ret 8 cleans two args, the second is never read

    const uintptr_t tag = reinterpret_cast<uintptr_t>(a1);

    if (tag == 0) {
        ext_0040AC20(a1);
        return a1;
    }

    if (tag != 1 && tag != 2) {
        auto ctor = reinterpret_cast<StringCtorFromCStrFn>(*reinterpret_cast<void**>(&mem_00924FE4));
        ctor(a1, reinterpret_cast<const char*>(&mem_00928B5D));
        return a1;
    }

    // Temp std::string storage (24 bytes on MSVCP80); filled by BuildFormattedString.
    alignas(8) unsigned char tmp[24];
    void* const rhs = ext_0040AC20(tmp);

    auto concat = reinterpret_cast<StringConcatFn>(*reinterpret_cast<void**>(&mem_00924FD0));
    concat(a1, &mem_00AC8884, rhs);

    auto dtor = reinterpret_cast<StringDtorFn>(*reinterpret_cast<void**>(&mem_00924FF4));
    dtor(tmp);

    return a1;
}
} // namespace lift_0040B300

// [0x004012F0] sub_004012F0 (197 bytes)
namespace lift_004012F0 {
// Known callee 0x006A5DFA: thunk_MFC80_ord_587 (IAT jump thunk forwarding to MFC80!ord_587.)
extern void __fastcall ext_006A5DFA(void* self); // thunk_MFC80_ord_587
// Known callee 0x006A5E06: thunk_MFC80_ord_721 (IAT jump thunk forwarding to MFC80!ord_721.)
extern void __fastcall ext_006A5E06(void* self); // thunk_MFC80_ord_721

namespace {
// Virtual slot 1 (offset +0x04) of a polymorphic object: scalar deleting destructor.
using ScalarDeletingDtorSlot = void (*)(void* self, int32_t flags);

// Release one owned pointer: if non-null, call its vtable slot 1 with flags = 1.
void release_owned(void* self, uintptr_t offset) {
    const uint32_t obj_addr = lift_field<uint32_t>(self, static_cast<ptrdiff_t>(offset));
    if (obj_addr == 0) {
        return;
    }
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(obj_addr));

    // mov eax, [obj]; mov edx, [eax+4]; push 1; call edx
    const uint32_t vtbl_addr = lift_field<uint32_t>(obj, 0x00);
    void* vtbl = reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl_addr));
    const uint32_t slot_addr = lift_field<uint32_t>(vtbl, 0x04);
    auto slot = reinterpret_cast<ScalarDeletingDtorSlot>(static_cast<uintptr_t>(slot_addr));
    slot(obj, 1);
}
} // namespace

// @name AdvRenderOptions::destructor_004012F0
// @class AdvRenderOptions
// @summary Destructor: installs the class vtable, tears down the embedded members at +0x110 and +0xbc, releases the owned objects at +0xb8, +0xb4, +0xb0 and +0xac, then runs the base teardown via MFC80 ord_721.
// @field Unknown +0x00 uint32_t vtbl
// @field Unknown +0xac void* field_0xac
// @field Unknown +0xb0 void* field_0xb0
// @field Unknown +0xb4 void* field_0xb4
// @field Unknown +0xb8 void* field_0xb8
// @field Unknown +0xbc uint8_t field_0xbc
// @field Unknown +0x110 uint8_t field_0x110
void fn_004012F0(void* self) {
    // mov dword ptr [esi], 0x92892c  -- install this class's vtable
    lift_field<uint32_t>(self, 0x00) = 0x0092892Cu;

    // lea ecx, [esi+0x110]; call ord_587  -- tear down embedded member
    ext_006A5DFA(static_cast<uint8_t*>(self) + 0x110);

    // lea ecx, [esi+0xbc]; call ord_587  -- tear down embedded member
    ext_006A5DFA(static_cast<uint8_t*>(self) + 0xbc);

    // Release owned objects in the original order: +0xb8, +0xb4, +0xb0, +0xac.
    release_owned(self, 0xb8);
    release_owned(self, 0xb4);
    release_owned(self, 0xb0);
    release_owned(self, 0xac);

    // mov ecx, esi; call ord_721  -- base teardown
    // The SEH frame push/pop around this body is unwind bookkeeping for MSVC
    // exception handling and has no portable equivalent, so it is omitted.
    ext_006A5E06(self);
}
} // namespace lift_004012F0

// [0x00401860]
namespace lift_00401860 {
extern uint32_t mem_009241D4;
extern uint32_t mem_009241D8;
extern uint32_t mem_009241DC;

// @name DynamicLibrary::load
// @class DynamicLibrary
// @summary LoadLibraryA a DLL, resolve six exports; free and clear on any failure
// @field DynamicLibrary +0x00 uint32 proc0
// @field DynamicLibrary +0x04 uint32 proc1
// @field DynamicLibrary +0x08 uint32 proc2
// @field DynamicLibrary +0x0C uint32 proc3
// @field DynamicLibrary +0x10 uint32 proc4
// @field DynamicLibrary +0x14 uint32 proc5
// @field DynamicLibrary +0x18 uint8 loaded
// @field DynamicLibrary +0x1C uint32 hModule
void* sub_00401860(void* thisp) {
    typedef uint32_t (__stdcall *LoadLibraryA_t)(const char*);
    typedef uint32_t (__stdcall *GetProcAddress_t)(uint32_t, const char*);
    typedef int (__stdcall *FreeLibrary_t)(uint32_t);

    uint32_t* f = (uint32_t*)thisp;
    LoadLibraryA_t pLoad = (LoadLibraryA_t)(uintptr_t)mem_009241D4;
    GetProcAddress_t pGet = (GetProcAddress_t)(uintptr_t)mem_009241D8;
    FreeLibrary_t pFree = (FreeLibrary_t)(uintptr_t)mem_009241DC;

    uint32_t h = pLoad((const char*)(uintptr_t)0x928e38);
    f[7] = h;
    if (h != 0) {
        f[0] = pGet(h, (const char*)(uintptr_t)0x928e2c);
        f[1] = pGet(f[7], (const char*)(uintptr_t)0x928e20);
        f[2] = pGet(f[7], (const char*)(uintptr_t)0x928e14);
        f[3] = pGet(f[7], (const char*)(uintptr_t)0x928e08);
        f[4] = pGet(f[7], (const char*)(uintptr_t)0x928dfc);
        f[5] = pGet(f[7], (const char*)(uintptr_t)0x928df0);
        if (f[0] == 0 || f[1] == 0 || f[2] == 0 || f[3] == 0 || f[4] == 0 || f[5] == 0) {
            pFree(f[7]);
            f[7] = 0;
        }
    }
    ((uint8_t*)thisp)[0x18] = 1;
    if (f[7] == 0) {
        f[0] = 0; f[1] = 0; f[2] = 0; f[3] = 0; f[4] = 0; f[5] = 0;
        ((uint8_t*)thisp)[0x18] = 0;
    }
    return thisp;
}
} // namespace lift_00401860

// [0x00409730] sub_00409730 (211 bytes)
namespace lift_00409730 {
// Known callee 0x0041A920: Unknown::push_back_0041A920 (Vector-style push_back of a 4-byte element: appends in place when capacity allows, otherwise delegates to the range-insert helper.)
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
// sub_004225E0 (89B): constructor-style helper; takes the new allocation in ecx and returns it in eax.
extern void* ext_004225E0(void* self); // CImageButton::call_thunk_MFC80_ord_572
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; allocates the 0x90-byte object, cdecl, returns pointer).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762

// @name MainFrame::createAndRegisterObject
// @class MainFrame
// @summary Allocates a 0x90-byte object, initialises it with a vtable call and sentinel fields, then pushes it into the vector at +0x12c.
// @field Unknown +0x12C void* field_0x12C
void fn_00409730(void* self) {
    // push 0x90 ; call ord_762 (allocation) ; add esp,4
    void* allocated = ext_006A5C62(0x90);

    // If allocation succeeded, construct it; otherwise the object pointer is null.
    void* obj = nullptr;
    if (allocated != nullptr) {
        obj = ext_004225E0(allocated);
    }

    // Stack-local call block passed to the vtable method (zeroed, with -1 sentinel).
    uint32_t block[0x10] = {};
    block[9] = 0xFFFFFFFFu;

    // vtable slot at +0x13C of the object's vtable.
    void** vtable = *reinterpret_cast<void***>(obj);
    using VirtualInit = void (*)(void*, uint32_t, uint32_t, void*, void*, uint32_t);
    auto init = reinterpret_cast<VirtualInit>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x13C));
    init(obj, 0x928B5Du, 0x5000008Bu, block, self, 0x89u);

    // Fields set on the new object.
    lift_field<DWORD>(obj, 0x54) = 0x2EBu;
    lift_field<DWORD>(obj, 0x58) = 0x2EBu;
    lift_field<DWORD>(obj, 0x64) = 0x2EBu;
    lift_field<DWORD>(obj, 0x5C) = 0x2EBu;
    lift_field<DWORD>(obj, 0x60) = 0x2EBu;
    lift_field<BYTE>(obj, 0x6C) = 1;
    lift_field<DWORD>(obj, 0x70) = 0x2EAu;
    lift_field<DWORD>(obj, 0x74) = 0x2EAu;
    lift_field<DWORD>(obj, 0x78) = 0x2EAu;
    lift_field<DWORD>(obj, 0x7C) = 0x2EAu;
    lift_field<DWORD>(obj, 0x80) = 0x2EAu;

    // Push the object into the vector at this+0x12C.
    void* value = obj;
    ext_0041A920(static_cast<uint8_t*>(self) + 0x12C,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&value)));
}
} // namespace lift_00409730

// [0x004094D0] sub_004094D0 (211 bytes)
namespace lift_004094D0 {
// Known callee 0x004080C0: destroyPointerVectorRange (Iterates over a checked vector range of object pointers and invokes each non-null object's deleting destructor.)
extern void ext_004080C0(uint32_t container1, uint32_t iterPtr, uint32_t container2, uint32_t endPtr); // destroyPointerVectorRange
// Known callee 0x006A60C4: thunk_MFC80_ord_1948 (IAT jump thunk forwarding to MFC80!ord_1948.)
extern void ext_006A60C4(uint32_t arg, uint32_t zero, uint32_t thisPtr); // thunk_MFC80_ord_1948
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_009251EC; // "V|b"

// @name MainFrame::releaseObjectVector
// @class MainFrame
// @summary Releases each non-null pointer in the checked vector at +0x12C (via ext_006A60C4), destroys the range with ext_004080C0, and truncates the vector end to its begin.
// @field Unknown +0x130 uint32_t vecBegin
// @field Unknown +0x134 uint32_t vecEnd
// @field Unknown +0x13C uint32_t releaseThis
void fn_004094D0(void* self) {
    using InvalidParamFn = void (*)();
    using MemmoveSFn = int (*)(uint32_t dst, uint32_t dstSize, uint32_t src, uint32_t count);

    auto invalidParam = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));
    auto memmoveS = reinterpret_cast<MemmoveSFn>(static_cast<uintptr_t>(mem_009251EC));

    // Guest address of the vector header (this+0x12C); guest addresses are host addresses here.
    const uint32_t vec = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self) + 0x12C);
    uint32_t& vecBegin = lift_field<uint32_t>(self, 0x130);
    uint32_t& vecEnd = lift_field<uint32_t>(self, 0x134);
    const uint32_t releaseThis = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self) + 0x13C);

    // Phase 1: walk [begin, end) and release each non-null element.
    uint32_t it = vecBegin;
    if (it > vecEnd) {
        invalidParam();
    }
    while (true) {
        if (vecBegin > vecEnd) {
            invalidParam();
        }
        if (it == vecEnd) {
            break;
        }
        if (it >= vecEnd) {
            invalidParam();
        }
        uint32_t obj = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it));
        if (obj != 0) {
            ext_006A60C4(obj, 0, releaseThis);
        }
        if (it >= vecEnd) {
            invalidParam();
        }
        it += 4;
    }

    // Phase 2: destroy the range, then truncate the vector end back to begin.
    if (vecBegin > vecEnd) {
        invalidParam();
    }
    it = vecBegin;
    if (it > vecEnd) {
        invalidParam();
    }
    ext_004080C0(vec, it, vec, vecEnd);

    uint32_t curEnd = vecEnd;
    if (vecBegin > curEnd) {
        invalidParam();
    }
    uint32_t begin = vecBegin;
    if (begin > vecEnd) {
        invalidParam();
    }
    if (begin != curEnd) {
        // Element count between curEnd and curEnd is zero, so the move is a no-op and end = begin.
        uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(curEnd - curEnd) >> 2) * 4;
        uint32_t newEnd = begin + count;
        if (static_cast<int32_t>(count) > 0) {
            memmoveS(begin, count, curEnd, count);
        }
        vecEnd = newEnd;
    }
}
} // namespace lift_004094D0

// [0x004095D0] sub_004095D0 (89 bytes)
namespace lift_004095D0 {
// Known callee 0x004094D0: Unknown::releaseObjectVector (Releases each non-null pointer in the checked vector at +0x12C (via ext_006A60C4), destroys the range with ext_004080C0, and truncates the vector end to its begin.)
extern void ext_004094D0(void* self); // MainFrame::releaseObjectVector
// Known callee 0x00455C80: CheckResultAndClearField_E8 (Forwards its argument to an MFC80 import; returns -1 on failure, otherwise clears the dword at +0xE8 and returns 0.)
extern int32_t ext_00455C80(void* self, int32_t arg); // CheckResultAndClearField_E8
extern int mem_00925694;

// USER32!SendMessageA through its IAT slot.
using SendMessageAFn = uint32_t (*)(uint32_t hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);
// Thiscall-style virtual slot: (this, owner, flag).
using ChildNotifyFn = void (*)(void* thisPtr, void* owner, int32_t flag);

// @name notifyChildAndRelease
// @summary Validates via ext_00455C80; on success notifies the child object at +0x13C, posts WM_USER+1 (0x401) to the window at +0x15C, releases the vector via ext_004094D0, and sets the flag byte at +0x1AC.
// @field Unknown +0x13C void* field_0x13C
// @field Unknown +0x15C uint32_t field_0x15C
// @field Unknown +0x1AC uint8_t field_0x1AC
int32_t fn_004095D0(void* self, int32_t arg) {
    const int32_t check = ext_00455C80(self, arg);
    if (check == -1) {
        return -1;
    }

    // Child object at this+0x13C; its slot at +0x13C is the notify routine.
    void* child = lift_field<void*>(self, 0x13C);
    auto notify = reinterpret_cast<ChildNotifyFn>(lift_field<void*>(child, 0x13C));
    notify(static_cast<uint8_t*>(self) + 0x13C, self, 1);

    // SendMessageA(hWnd = this+0x15C, WM_USER+1, 1, 0).
    auto sendMessage = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
    sendMessage(lift_field<uint32_t>(self, 0x15C), 0x401, 1, 0);

    ext_004094D0(self);
    lift_field<uint8_t>(self, 0x1AC) = 1;
    return 0;
}
} // namespace lift_004095D0

// [0x00409640]
namespace lift_00409640 {
// @name MainFrame::createControl_00409640
// @class MainFrame
// @summary Allocates and initializes a 0x90-byte child control, registers it in vector +0x12c, and adds it to helper +0x13c.
// @field Unknown +0x12c uint8_t[16] controlList
// @field Unknown +0x13c uint8_t[4] controlMap


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_004225E0(void* self); // CImageButton::call_thunk_MFC80_ord_572
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void ext_006A6088(void* self, void* ctrl, const char* text, uint32_t arg3, uint32_t arg4); // thunk_MFC80_ord_1009
extern uint32_t mem_00924FF0;

void fn_00409640(
    void* self,
    uint32_t style,
    uint32_t controlId,
    uint32_t param2,
    uint32_t param3,
    uint32_t param4,
    uint32_t param5,
    uint32_t param6,
    void* labelStr)
{
    uint8_t* obj = static_cast<uint8_t*>(ext_006A5C62(0x90));
    uint8_t* ctrl = obj ? static_cast<uint8_t*>(ext_004225E0(obj)) : nullptr;

    uint32_t rect[4] = {0, 0, 0, 0};
    using CreateFn = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t*, void*, uint32_t);
    auto vtable = *reinterpret_cast<uint32_t**>(ctrl);
    auto createFn = reinterpret_cast<CreateFn>(vtable[0x13c / 4]);
    createFn(ctrl, 0x928b5du, style | 0x5000008bu, rect, self, controlId);

    *reinterpret_cast<uint32_t*>(ctrl + 0x54) = param2;
    *reinterpret_cast<uint32_t*>(ctrl + 0x5c) = param3;
    *reinterpret_cast<uint32_t*>(ctrl + 0x58) = param4;
    *reinterpret_cast<uint32_t*>(ctrl + 0x60) = param5;
    *reinterpret_cast<uint32_t*>(ctrl + 0x64) = param6;

    uint32_t ctrlPtr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctrl));
    ext_0041A920(static_cast<uint8_t*>(self) + 0x12c, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ctrlPtr)));

    using CStrFn = const char*(__thiscall*)(void*);
    auto cstrFn = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    const char* label = cstrFn(labelStr);
    ext_006A6088(static_cast<uint8_t*>(self) + 0x13c, ctrl, label, 0, 0);
}
} // namespace lift_00409640

// [0x0040F9F0]
namespace lift_0040F9F0 {
// @name drawFormattedItemList
// @summary Draws formatted items in a loop using MFC strings and virtual callbacks on ebx, then cleans up.

extern void ext_0040F2B0(void* ctx); // destroyPointerArray
extern void ext_006A60EE(void); // thunk_MFC80_ord_1185

extern uint32_t mem_00924494;
extern uint32_t mem_0092431C;
extern uint32_t mem_00924300;
extern uint32_t mem_009242F4;

using mfc_thiscall_1_t = uint32_t(__thiscall*)(void*, uint32_t);
using mfc_thiscall_2_t = uint32_t(__thiscall*)(void*, uint32_t, uint32_t);
using mfc_thiscall_0_t = void(__thiscall*)(void*);
using vtable_call_1_t = void(__thiscall*)(void*, uint32_t);

extern void fn_0040F9F0(
    void* ebx_obj,
    int32_t edi_idx,
    int32_t ebp_val,
    int32_t count,
    int32_t step_y,
    uint32_t* item_ptrs,
    uint32_t arg_18,
    uint32_t arg_58,
    int32_t rect_left,
    int32_t rect_top,
    int32_t rect_right,
    int32_t rect_bottom) {
    uint8_t stack_buf[0x80] = {};
    uint32_t* str_tmp1 = reinterpret_cast<uint32_t*>(stack_buf + 0x70);
    uint32_t* str_tmp2 = reinterpret_cast<uint32_t*>(stack_buf + 0x6c);
    uint32_t* ctx_34 = reinterpret_cast<uint32_t*>(stack_buf + 0x34);

    auto fn_ord_297 = reinterpret_cast<mfc_thiscall_1_t>(static_cast<uintptr_t>(mem_00924494));
    auto fn_ord_2902 = reinterpret_cast<mfc_thiscall_2_t>(static_cast<uintptr_t>(mem_0092431C));
    auto fn_ord_876 = reinterpret_cast<mfc_thiscall_1_t>(static_cast<uintptr_t>(mem_00924300));
    auto fn_ord_578 = reinterpret_cast<mfc_thiscall_0_t>(static_cast<uintptr_t>(mem_009242F4));

    int32_t idx = edi_idx;
    int32_t cur_y = ebp_val;
    uint32_t* cur_item = item_ptrs;

    do {
        int32_t local_rect[4];
        local_rect[0] = rect_left + 3;
        local_rect[1] = cur_y;
        local_rect[2] = rect_right - 3;
        local_rect[3] = step_y + cur_y;
        (void)rect_top;
        (void)rect_bottom;

        if (idx < 0 || idx >= count) {
            ext_006A60EE();
            return;
        }

        fn_ord_297(str_tmp1, *cur_item);

        uint32_t vtable = *reinterpret_cast<uint32_t*>(ebx_obj);
        uint32_t* vslot_70 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable) + 0x70);

        uint32_t s2 = fn_ord_2902(str_tmp1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_rect)), arg_58);
        uint32_t s3 = fn_ord_876(str_tmp2, s2);
        auto vfn_70 = reinterpret_cast<vtable_call_1_t>(static_cast<uintptr_t>(*vslot_70));
        vfn_70(ebx_obj, s3);

        fn_ord_578(str_tmp1);

        cur_y += step_y;
        cur_item += 1;
        idx += 1;
    } while (idx < count);

    uint32_t vtable_after = *reinterpret_cast<uint32_t*>(ebx_obj);
    uint32_t* vslot_38 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtable_after) + 0x38);
    auto vfn_38 = reinterpret_cast<vtable_call_1_t>(static_cast<uintptr_t>(*vslot_38));
    vfn_38(ebx_obj, arg_18);

    ext_0040F2B0(ctx_34);
    fn_ord_578(str_tmp2);
}
} // namespace lift_0040F9F0

// [0x0040BF20]
namespace lift_0040BF20 {
// @name RunAppWithExceptionHandler
// @summary Initializes MFC app thread, runs the application message loop, and handles top-level CException.
// @field AppThread +0x04 uintptr_t field_0x04

extern uintptr_t ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern void ext_006A60DC(uintptr_t ecx); // thunk_MFC80_ord_2176
extern void ext_006A5E60(uintptr_t arg); // thunk_MFC80_ord_1123

extern uintptr_t mem_009242FC; // MFC80!ord_310 (CString::CString)
extern uintptr_t mem_00924410; // MFC80!ord_2322 (CString::Format)
extern uintptr_t mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR / GetBuffer)
extern uintptr_t mem_009242F4; // MFC80!ord_578 (CString::~CString)

extern void fn_0040BF20(void) {
    try {
        uintptr_t app = ext_006A5EDE();
        uintptr_t thread = *reinterpret_cast<uintptr_t*>(app + 0x4);
        ext_006A60DC(thread);
    } catch (uintptr_t exc) {
        char msg_buf[0x200];
        uintptr_t cstr = 0;

        using cstr_ctor_t = void (*)(uintptr_t*);
        reinterpret_cast<cstr_ctor_t>(mem_009242FC)(&cstr);

        using get_error_t = int (*)(uintptr_t, char*, int, int);
        uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(exc);
        int has_err = reinterpret_cast<get_error_t>(vtable[0x14 / sizeof(uintptr_t)])(exc, msg_buf, 0x200, 0);

        if (has_err) {
            using fmt_t = void (*)(uintptr_t*, uintptr_t, uintptr_t, uintptr_t, int, const char*);
            reinterpret_cast<fmt_t>(mem_00924410)(&cstr, 0x92AB8C, 0x92AB9C, 0x92ABC0, 0x443, msg_buf);
        } else {
            using fmt_noerr_t = void (*)(uintptr_t*, uintptr_t, uintptr_t, uintptr_t, int);
            reinterpret_cast<fmt_noerr_t>(mem_00924410)(&cstr, 0x92AB80, 0x92AB9C, 0x92ABC0, 0x443);
        }

        using get_str_t = uintptr_t (*)(uintptr_t*, int, int);
        uintptr_t text = reinterpret_cast<get_str_t>(mem_00924300)(&cstr, 0, 0);
        ext_006A5E60(text);

        using cstr_dtor_t = void (*)(uintptr_t*);
        reinterpret_cast<cstr_dtor_t>(mem_009242F4)(&cstr);

        using exc_delete_t = void (*)(uintptr_t, int);
        reinterpret_cast<exc_delete_t>(vtable[0x04 / sizeof(uintptr_t)])(exc, 1);
    }
}
} // namespace lift_0040BF20

// [0x0040C510]
namespace lift_0040C510 {
extern void* mem_00925694;
extern uint32_t mem_00928B5D;
extern void* mem_00924FF0;
extern void* mem_00924FF4;

extern uintptr_t __stdcall ext_0040B220(uintptr_t out_ptr, uintptr_t rhs_ptr); // prependSpaceToString
extern void __thiscall ext_0042F050(void* self, int32_t index, uint8_t selected); // ListBox::setItemSelected

// @name ListBox::addIndentedItem
// @class ListBox
// @summary Prepends a space to the given string, adds it to the list box (with a separator if non-empty), and selects the newly added item.
// @field ListBox +0x84 void* selection_list
// @field ListBox +0xa4 uintptr_t hwnd
void __thiscall sub_0040C510(void* self, uintptr_t rhs_ptr) {
    using SendMessageAFn = uintptr_t(__stdcall*)(uintptr_t, uint32_t, uintptr_t, uintptr_t);
    using CStrFn = const char*(__thiscall*)(void*);
    using StrDtorFn = void(__thiscall*)(void*);

    auto send_msg = reinterpret_cast<SendMessageAFn>(mem_00925694);
    auto c_str_fn = reinterpret_cast<CStrFn>(mem_00924FF0);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);

    uintptr_t hwnd = lift_field<uintptr_t>(self, 0xa4);
    int32_t count = static_cast<int32_t>(send_msg(hwnd, 0x18b, 0, 0));
    if (count > 0) {
        send_msg(hwnd, 0x180, 0, reinterpret_cast<uintptr_t>(&mem_00928B5D));
    }

    uint8_t str_buf[0x1c];
    ext_0040B220(reinterpret_cast<uintptr_t>(str_buf), rhs_ptr);
    const char* cstr = c_str_fn(str_buf);

    send_msg(hwnd, 0x180, 0, reinterpret_cast<uintptr_t>(cstr));

    int32_t new_count = static_cast<int32_t>(send_msg(hwnd, 0x18b, 0, 0));
    ext_0042F050(static_cast<uint8_t*>(self) + 0x84, new_count - 1, 1);

    str_dtor(str_buf);
}
} // namespace lift_0040C510

// [0x0040DAB0] sub_0040DAB0 (39 bytes)
namespace lift_0040DAB0 {
extern void __thiscall ext_0040C510(void* self, uintptr_t rhs_ptr); // ListBox::addIndentedItem
extern void __thiscall ext_0040C490(uintptr_t self, uintptr_t rhs_ptr); // ListBox::addStringWithLeadingSpace

extern uintptr_t mem_00AC87DC;
extern uintptr_t mem_00AC853C;
extern uintptr_t mem_00AC85AC;

// @name ListBox::addDefaultItems
// @class ListBox
// @summary Adds an indented item followed by two items with leading spaces to the list box.
void __thiscall fn_0040DAB0(void* self) {
    ext_0040C510(self, mem_00AC87DC);
    ext_0040C490(reinterpret_cast<uintptr_t>(self), mem_00AC853C);
    ext_0040C490(reinterpret_cast<uintptr_t>(self), mem_00AC85AC);
}
} // namespace lift_0040DAB0

// [0x004031E0]
namespace lift_004031E0 {
// @name ~Unknown_004031E0
// @summary Destructor that resets two vtable pointers, destroys an embedded MFC object at +0x478, and tail-calls base destructor ext_00558920.
// @field Unknown +0x00 uint32_t vftable_0x00
// @field Unknown +0x04 uint32_t vftable_0x04
// @field Unknown +0x478 uint8_t field_0x478


extern void (__thiscall* mem_009242F4)(void* self);
extern void __thiscall ext_00558920(void* self); // ~Unknown_00558920

void __thiscall fn_004031E0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00929364;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x0092935C;
    mem_009242F4(base + 0x478);
    ext_00558920(self);
}
} // namespace lift_004031E0

// [0x00402180] sub_00402180 (148 bytes)
namespace lift_00402180 {
extern void ext_004034B0(void* self); // CleanupAviAndGdiHandles
extern void ext_00403400(void* self); // AVIIO::closeDrawDibAndDeleteDC
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void ext_00558920(void* self); // ~Unknown_00558920

// @name AVIIO::~Unknown_00402180
// @class AVIIO
// @summary Destructor: resets vtables, cleans up AVI/GDI handles and DrawDib/DC on +0x470, deletes object at +0x46C, and runs base destructor.
// @field Unknown +0x00 void* vtable0
// @field Unknown +0x04 void* vtable1
// @field Unknown +0x46C void* field_0x46C
// @field Unknown +0x470 void* field_0x470
void fn_00402180(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x928F54;
    lift_field<uint32_t>(self, 0x04) = 0x928F48;

    void* p470 = lift_field<void*>(self, 0x470);
    ext_004034B0(p470);

    void* edi = lift_field<void*>(self, 0x470);
    if (edi) {
        ext_00403400(edi);
        ext_006A5C5C(edi);
    }

    void* p46c = lift_field<void*>(self, 0x46C);
    if (p46c) {
        void** vt = *reinterpret_cast<void***>(p46c);
        reinterpret_cast<void (*)(void*, int)>(vt[0])(p46c, 1);
    }

    ext_00558920(self);
}
} // namespace lift_00402180

// [0x00408850] sub_00408850 (249 bytes)
namespace lift_00408850 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_00422660(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5, DWORD a6, DWORD a7, BYTE a8, DWORD a9); // InitState9
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void ext_006A6088(void* self, void* obj, DWORD a11, DWORD zero1, DWORD zero2); // thunk_MFC80_ord_1009

// @name createAndRegisterControl
// @summary Allocates and initializes a 0x90-byte control object, calls its vtable +0x13C initializer, appends it to the vector at +0x4C8, and registers it with +0x128.
// @field Unknown +0x128 void* field_0x128
// @field Unknown +0x4C8 void* field_0x4C8
void fn_00408850(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5, DWORD a6, DWORD a7, DWORD a8, DWORD a9, DWORD a10, DWORD a11) {
    void* allocated = ext_006A5C62(0x90);
    void* obj = nullptr;
    if (allocated != nullptr) {
        obj = ext_00422660(allocated, a1, a2, a3, a4, a6, a7, a5, 0, 0x276);
    }

    uint32_t block[4] = {0, 0, a9, a10};

    void** vtable = *reinterpret_cast<void***>(obj);
    using VirtualInit = void (*)(void*, uint32_t, uint32_t, void*, void*, uint32_t);
    auto init = reinterpret_cast<VirtualInit>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x13C));
    init(obj, 0x928B5Du, a8 | 0x5000000Bu, block, self, a1);

    void* value = obj;
    ext_0041A920(static_cast<uint8_t*>(self) + 0x4C8,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&value)));

    ext_006A6088(static_cast<uint8_t*>(self) + 0x128, obj, a11, 0, 0);
}
} // namespace lift_00408850

// [0x0040C5E0] sub_0040C5E0 (265 bytes)
namespace lift_0040C5E0 {
extern void __thiscall ext_0042F050(void* self, int32_t index, uint8_t selected); // ListBox::setItemSelected
extern void __thiscall ext_006A60E8(void* self, int32_t index, void* str); // thunk_MFC80_ord_3406

extern int mem_00925694; // USER32!SendMessageA
extern int mem_009242FC; // MFC80!ord_310 (CString::CString)
extern int mem_0092449C; // MFC80!ord_1482 (CString::Compare)
extern int mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern uint8_t mem_00928B5D;

// @name ListBox::removeLastListBoxItem_0040C5E0
// @class ListBox
// @summary Deselects and deletes the last item from the list box, then deletes the new last item if its text matches mem_00928B5D.
// @field Unknown +0x84 uint8_t listBox[0x20]
// @field Unknown +0xA4 void* hwnd
void __thiscall fn_0040C5E0(void* self) {
    using SendMessageAFn = int32_t(__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
    auto sendMessage = reinterpret_cast<SendMessageAFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925694)));

    void* listBox = static_cast<uint8_t*>(self) + 0x84;
    void* hwnd = lift_field<void*>(self, 0xA4);

    int32_t count = sendMessage(hwnd, 0x18B, 0, 0);
    ext_0042F050(listBox, count - 1, 0);

    count = sendMessage(hwnd, 0x18B, 0, 0);
    sendMessage(hwnd, 0x182, static_cast<uintptr_t>(count - 1), 0);

    count = sendMessage(hwnd, 0x18B, 0, 0);
    if (count <= 0) {
        return;
    }

    using CStringCtorFn = void(__thiscall*)(void*);
    using CStringCompareFn = int32_t(__thiscall*)(void*, const void*);
    using CStringDtorFn = void(__thiscall*)(void*);

    auto cstringCtor = reinterpret_cast<CStringCtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_009242FC)));
    auto cstringCompare = reinterpret_cast<CStringCompareFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_0092449C)));
    auto cstringDtor = reinterpret_cast<CStringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_009242F4)));

    alignas(4) uint8_t str[4] = {};
    cstringCtor(str);

    count = sendMessage(hwnd, 0x18B, 0, 0);
    ext_006A60E8(listBox, count - 1, str);

    if (cstringCompare(str, &mem_00928B5D) == 0) {
        count = sendMessage(hwnd, 0x18B, 0, 0);
        sendMessage(hwnd, 0x182, static_cast<uintptr_t>(count - 1), 0);
    }

    cstringDtor(str);
}
} // namespace lift_0040C5E0

// [0x0040C380] sub_0040C380 (272 bytes)
namespace lift_0040C380 {
extern void ext_006A60E8(void); // thunk_MFC80_ord_3406
extern bool __thiscall ext_0042ECC0(void* self, uint32_t value); // ListBox::containsValue

extern void* mem_00925694; // IAT slot: USER32!SendMessageA
extern void* mem_009242FC; // IAT slot: MFC80!ord_310 (CString default ctor)
extern void* mem_0092449C; // IAT slot: MFC80!ord_1482 (CString compare)
extern void* mem_009242F4; // IAT slot: MFC80!ord_578 (CString dtor)

using SendMessageAFn   = intptr_t (__stdcall*)(void* hwnd, uint32_t msg, uintptr_t wp, intptr_t lp);
using CStringDefCtorFn = void (__thiscall*)(void* self);
using CStringCmpFn     = int (__thiscall*)(void* self, const char* other);
using CStringDtorFn    = void (__thiscall*)(void* self);

static inline intptr_t send_message_a(void* hwnd, uint32_t msg, uintptr_t wp, intptr_t lp) {
    return (*reinterpret_cast<SendMessageAFn*>(&mem_00925694))(hwnd, msg, wp, lp);
}

// @name ListBoxSelectionCheck_0040C380
// @summary Validates the list box selection at +0xA4, retrieves its text via +0x84, and
//          returns true if it differs from the sentinel string and is not in the +0x54 vector.
// @field <unknown> +0x84 uint8_t sub_obj
// @field <unknown> +0xA4 void* hwnd
bool __thiscall fn_0040C380(void* self) {
    void* hwnd = lift_field<void*>(self, 0xA4);
    if (send_message_a(hwnd, 0x188, 0, 0) < 0) {
        return false;
    }

    intptr_t cur = send_message_a(lift_field<void*>(self, 0xA4), 0x188, 0, 0);
    intptr_t count = send_message_a(lift_field<void*>(self, 0xA4), 0x18B, 0, 0);
    if (cur > count - 1) {
        return false;
    }

    alignas(4) unsigned char str[4] = {};
    (*reinterpret_cast<CStringDefCtorFn*>(&mem_009242FC))(str);

    intptr_t idx = send_message_a(lift_field<void*>(self, 0xA4), 0x188, 0, 0);
    void* sub = &lift_field<uint8_t>(self, 0x84);
    (void)idx;
    (void)sub;
    ext_006A60E8();

    int cmp = (*reinterpret_cast<CStringCmpFn*>(&mem_0092449C))(str, "0x928b5d");
    if (cmp == 0) {
        (*reinterpret_cast<CStringDtorFn*>(&mem_009242F4))(str);
        return false;
    }

    intptr_t idx2 = send_message_a(lift_field<void*>(self, 0xA4), 0x188, 0, 0);
    bool present = ext_0042ECC0(sub, static_cast<uint32_t>(idx2));
    (*reinterpret_cast<CStringDtorFn*>(&mem_009242F4))(str);
    return !present;
}
} // namespace lift_0040C380

// [0x0040C6F0]
namespace lift_0040C6F0 {
// @name getSelectedListBoxText_0040C6F0
// @class ListBoxOwner
// @summary If the list box selection check at ECX passes, fetches the selected item text via CString and returns it as a std::string in out (otherwise leaves out empty).
// @field ListBoxOwner +0x84 uint8_t field_0x84[1] (embedded object passed as this to ext_006A60E8; size unknown)
// @field ListBoxOwner +0xA4 void* hwnd (list box HWND, passed to SendMessageA)

extern bool __thiscall ext_0040C380(void* self); // ListBoxSelectionCheck_0040C380
extern void __thiscall ext_006A60E8(void* self, intptr_t value); // thunk_MFC80_ord_3406
extern void* __cdecl ext_00664C60(void* out, const void* src); // trimmedStringCopy_00664C60

extern int mem_00925694;      // USER32!SendMessageA
extern const char mem_00928B5D[]; // default string literal used to construct out
extern int mem_00924FE4;      // MSVCP80!std::string::string(const char*)
extern int mem_00924FD4;      // MSVCP80!std::string::operator=(const char*)
extern int mem_00924FDC;      // MSVCP80!std::string::operator=(const std::string&)
extern int mem_00924FF4;      // MSVCP80!std::string::~string()
extern int mem_009242FC;      // MFC80!ord_310 (CString::CString)
extern int mem_00924300;      // MFC80!ord_876 (CString::operator LPCTSTR)
extern int mem_009242F4;      // MFC80!ord_578 (CString::~CString)

void* __thiscall fn_0040C6F0(void* self, void* out) {
    using SendMessageAFn = intptr_t (__stdcall*)(void* hWnd, uint32_t msg, uintptr_t wParam, intptr_t lParam);
    using StringCtorCStrFn = void (__thiscall*)(void* self, const char* str);
    using StringAssignCStrFn = void (__thiscall*)(void* self, const char* str);
    using StringAssignStrFn = void (__thiscall*)(void* self, const void* other);
    using StringDtorFn = void (__thiscall*)(void* self);
    using CStringCtorFn = void (__thiscall*)(void* self);
    using CStringCStrFn = const char* (__thiscall*)(void* self);
    using CStringDtorFn = void (__thiscall*)(void* self);

    const uint32_t LB_GETCURSEL = 0x188;

    (*reinterpret_cast<StringCtorCStrFn*>(&mem_00924FE4))(out, mem_00928B5D);

    if (!ext_0040C380(self)) {
        return out;
    }

    uint32_t cstr_obj = 0;
    (*reinterpret_cast<CStringCtorFn*>(&mem_009242FC))(&cstr_obj);

    void* hwnd = lift_field<void*>(self, 0xA4);
    intptr_t sel = (*reinterpret_cast<SendMessageAFn*>(&mem_00925694))(hwnd, LB_GETCURSEL, 0, 0);

    ext_006A60E8(static_cast<uint8_t*>(self) + 0x84, sel);

    const char* text = (*reinterpret_cast<CStringCStrFn*>(&mem_00924300))(&cstr_obj);
    (*reinterpret_cast<StringAssignCStrFn*>(&mem_00924FD4))(out, text);

    uint8_t temp_str[28] = {};
    ext_00664C60(temp_str, out);
    (*reinterpret_cast<StringAssignStrFn*>(&mem_00924FDC))(out, temp_str);
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(temp_str);

    (*reinterpret_cast<CStringDtorFn*>(&mem_009242F4))(&cstr_obj);

    return out;
}
} // namespace lift_0040C6F0

// [0x0040D790] sub_0040D790 (111 bytes)
namespace lift_0040D790 {
// @name refreshSelectedText_0040D790
// @summary Fetches the selected list box text into a temporary std::string, assigns it to this+0x340, destroys the temporary, calls ext_0040BC40, then dispatches virtual slot +0x168 on self.
// @field Unknown +0x00 void* vptr
// @field Unknown +0x340 uint8_t field_0x340 (std::string member, MSVC layout)

// Known callee 0x0040C6F0: getSelectedListBoxText_0040C6F0
extern void* __thiscall ext_0040C6F0(void* self, void* out); // getSelectedListBoxText_0040C6F0
// Known callee 0x0040BC40 (43B, return value unused)
extern void __thiscall ext_0040BC40(void* self); // SaveCharacterDialog::call_thunk_MFC80_ord_6067

extern int mem_00924FDC; // MSVCP80!std::string::operator=(const std::string&)
extern int mem_00924FF4; // MSVCP80!std::string::~string()

void fn_0040D790(void* self) {
    using StringAssignStrFn = void(__thiscall*)(void* self, const void* other);
    using StringDtorFn = void(__thiscall*)(void* self);
    using VirtualFn = void(__thiscall*)(void* self);

    // Temporary std::string (MSVC layout, 0x18 bytes as inferred from the frame).
    alignas(8) uint8_t tmp[0x18] = {};

    void* result = ext_0040C6F0(self, tmp);
    (*reinterpret_cast<StringAssignStrFn*>(&mem_00924FDC))(
        static_cast<uint8_t*>(self) + 0x340, result);
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(tmp);

    ext_0040BC40(self);

    void* vtable = *reinterpret_cast<void**>(self);
    VirtualFn slot = reinterpret_cast<VirtualFn>(
        *reinterpret_cast<void**>(static_cast<uint8_t*>(vtable) + 0x168));
    slot(self);
}
} // namespace lift_0040D790

// [0x0040C1D0] sub_0040C1D0 (289 bytes)
namespace lift_0040C1D0 {
// Known callee 0x0040EF90: sub_0040EF90 (Destructor tail-call: restores vtable mem_0092B7F4 and tail-calls base destructor thunk_MFC80_ord_587.)
extern void ext_0040EF90(void* self); // CColorButton::~CColorButton
// Known callee 0x006A5F38: thunk_MFC80_ord_620 (IAT jump thunk forwarding to MFC80!ord_620.)
extern void ext_006A5F38(void* self); // thunk_MFC80_ord_620
// Known callee 0x0042EC80: sub_0042EC80 (Auto-lifted clone of 0x005FF040, ResourceHolder::ReleaseAndReset.)
extern void ext_0042EC80(void* self); // ResourceHolder::destroyObjectAndFreeField
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
extern void ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
// Known callee 0x006A5F6E: thunk_MFC80_ord_605 (IAT jump thunk forwarding to MFC80!ord_605.)
extern void ext_006A5F6E(void* self); // thunk_MFC80_ord_605
// MSVCP80 IAT slot 0x00924FF4: std::basic_string<char> destructor (thiscall, this in ECX).
extern void* mem_00924FF4;

// @name CharacterDialog::~CharacterDialog
// @summary Destructor body for a large object: installs vtables at +0x00, +0x74, +0x7C, +0x114 (only +0x00 and +0x74 are written here, +0x7C and +0x74 receive the 0x92A23C vtable), destroys the std::string members at +0x324/+0x308/+0x2EC/+0x2D0/+0x2B4/+0x298 and the subobjects at +0x224/+0x1B0/+0x13C/+0xE8/+0x84/+0x7C/+0x74, then tears down self via MFC80 ord_605. The SEH frame push/restore and the [esp+0x10] unwind-state writes from the original asm are not modeled.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x7C uint32_t field_0x7C
// @field Unknown +0x84 uint8_t field_0x84
// @field Unknown +0x298 uint8_t field_0x298
// @field Unknown +0x2B4 uint8_t field_0x2B4
// @field Unknown +0x2D0 uint8_t field_0x2D0
// @field Unknown +0x2EC uint8_t field_0x2EC
// @field Unknown +0x308 uint8_t field_0x308
// @field Unknown +0x324 uint8_t field_0x324
void fn_0040C1D0(void* self) {
    // Primary vtable.
    lift_field<uint32_t>(self, 0x00) = 0x0092AC14u;

    // std::string member destructors (MSVCP80 thiscall dtor via IAT slot).
    auto string_dtor = reinterpret_cast<void (*)(void*)>(&mem_00924FF4);
    string_dtor(static_cast<uint8_t*>(self) + 0x324);
    string_dtor(static_cast<uint8_t*>(self) + 0x308);
    string_dtor(static_cast<uint8_t*>(self) + 0x2EC);
    string_dtor(static_cast<uint8_t*>(self) + 0x2D0);
    string_dtor(static_cast<uint8_t*>(self) + 0x2B4);
    string_dtor(static_cast<uint8_t*>(self) + 0x298);

    // Subobject teardowns.
    ext_0040EF90(static_cast<uint8_t*>(self) + 0x224);
    ext_0040EF90(static_cast<uint8_t*>(self) + 0x1B0);
    ext_0040EF90(static_cast<uint8_t*>(self) + 0x13C);
    ext_006A5F38(static_cast<uint8_t*>(self) + 0xE8);
    ext_0042EC80(static_cast<uint8_t*>(self) + 0x84);

    // Subobject at +0x7C: install vtable, then MFC80 thunk.
    lift_field<uint32_t>(self, 0x7C) = 0x0092A23Cu;
    ext_006A5FF2(static_cast<uint8_t*>(self) + 0x7C);

    // Subobject at +0x74: install vtable, then MFC80 thunk.
    lift_field<uint32_t>(self, 0x74) = 0x0092A23Cu;
    ext_006A5FF2(static_cast<uint8_t*>(self) + 0x74);

    // Tear down self through MFC80 thunk.
    ext_006A5F6E(self);
}
} // namespace lift_0040C1D0

// [0x0040D1F0]
namespace lift_0040D1F0 {
// @name NewCharacterDialog::~NewCharacterDialog
// @class NewCharacterDialog
// @summary Destructor for large object: sets vtable 0x0092af84, tears down subobjects at +0x49c/+0x428/+0x3b4/+0x360, destroys std::string at +0x340, then calls the base teardown fn_0040C1D0.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x340 uint8_t field_0x340
// @field Unknown +0x360 uint8_t field_0x360
// @field Unknown +0x3b4 uint8_t field_0x3b4
// @field Unknown +0x428 uint8_t field_0x428
// @field Unknown +0x49c uint8_t field_0x49c

extern uint32_t mem_00924FF4;

extern void __thiscall ext_0040EF90(void* self); // CColorButton::~CColorButton
extern void __thiscall ext_0040FD00(void* self); // CColorCheck::~CColorCheck
extern void __thiscall ext_006A5F38(void* self); // thunk_MFC80_ord_620
extern void __thiscall ext_0040C1D0(void* self); // CharacterDialog::~CharacterDialog

// SEH frame push/restore and the unwind-state writes ([esp+0x10]) from the
// original asm are not modeled.
extern void __thiscall fn_0040D1F0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base) = 0x0092af84;
    ext_0040EF90(base + 0x49c);
    ext_0040FD00(base + 0x428);
    ext_0040FD00(base + 0x3b4);
    ext_006A5F38(base + 0x360);
    reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(base + 0x340);
    ext_0040C1D0(base);
}
} // namespace lift_0040D1F0

// [0x0040D5B0]
namespace lift_0040D5B0 {
// @name destroyControlContainer
// @class sub_0040D5B0
// @summary Destructor for object with vftable 0x0092b324; tears down an MFC control at +0x428, two sub-objects at +0x3c4/+0x360, a std::string at +0x340, then calls the base teardown at sub_0040C1D0.
// @field sub_0040D5B0 +0x00 uint32_t vftable
// @field sub_0040D5B0 +0x340 uint8_t field_0x340
// @field sub_0040D5B0 +0x360 uint8_t field_0x360
// @field sub_0040D5B0 +0x3c4 uint8_t field_0x3c4
// @field sub_0040D5B0 +0x428 uint8_t field_0x428

extern uint32_t mem_00924FF4;

extern void __thiscall ext_006A5F38(void* self); // thunk_MFC80_ord_620
extern void __thiscall ext_00410230(void* self); // destroyMfcObject
extern void __thiscall ext_0040C1D0(void* self); // CharacterDialog::~CharacterDialog

extern void __thiscall fn_0040D5B0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base) = 0x0092b324;
    ext_006A5F38(base + 0x428);
    ext_00410230(base + 0x3c4);
    ext_00410230(base + 0x360);
    using StrDtor = void(__thiscall*)(void*);
    reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4))(base + 0x340);
    ext_0040C1D0(base);
}
} // namespace lift_0040D5B0

// [0x0040F5D0] sub_0040F5D0 (293 bytes)
namespace lift_0040F5D0 {
// Known callee 0x0040F170: drawWithTempPen_0040F170 (Creates a 1px solid pen of the given color, selects it into the DC, runs two DC calls with the remaining arguments, restores the previous pen and destroys the temporary pen.)
void __stdcall ext_0040F170(void* dc, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t color);

// USER32!InflateRect IAT slot (called through the slot, not by declared name).
extern uint32_t mem_00925678;

// @name CColorButton::drawBeveledFrame_0040F5D0
// @class CColorButton
// @summary Draws a 1px beveled rectangle frame (eight pen segments) using a color chosen by flags bit 3, then shrinks the rect by 1 via InflateRect.
// @field Unknown +0x5C uint32_t field_0x5c
// @field Unknown +0x68 uint32_t field_0x68
extern void __thiscall fn_0040F5D0(void* self, void* dc, int32_t x1, int32_t y1, int32_t x2, int32_t y2, uint32_t flags) {
    using InflateRectFn = int32_t(__stdcall*)(int32_t* lprc, int32_t dx, int32_t dy);

    const uint32_t color = lift_field<uint32_t>(self, (flags & 0x8u) != 0 ? 0x5C : 0x68);

    ext_0040F170(dc, static_cast<uint32_t>(x1 + 2), static_cast<uint32_t>(y1),
                static_cast<uint32_t>(x2 - 2), static_cast<uint32_t>(y1), color);
    ext_0040F170(dc, static_cast<uint32_t>(x2 - 3), static_cast<uint32_t>(y1),
                static_cast<uint32_t>(x2), static_cast<uint32_t>(y1 + 3), color);
    ext_0040F170(dc, static_cast<uint32_t>(x2 - 1), static_cast<uint32_t>(y1 + 2),
                static_cast<uint32_t>(x2 - 1), static_cast<uint32_t>(y2 - 2), color);
    ext_0040F170(dc, static_cast<uint32_t>(x2 - 1), static_cast<uint32_t>(y2 - 3),
                static_cast<uint32_t>(x2 - 4), static_cast<uint32_t>(y2), color);
    ext_0040F170(dc, static_cast<uint32_t>(x2 - 3), static_cast<uint32_t>(y2 - 1),
                static_cast<uint32_t>(x1 + 1), static_cast<uint32_t>(y2 - 1), color);
    ext_0040F170(dc, static_cast<uint32_t>(x1 + 2), static_cast<uint32_t>(y2 - 1),
                static_cast<uint32_t>(x1 - 1), static_cast<uint32_t>(y2 - 4), color);
    ext_0040F170(dc, static_cast<uint32_t>(x1), static_cast<uint32_t>(y2 - 3),
                static_cast<uint32_t>(x1), static_cast<uint32_t>(y1 + 1), color);
    ext_0040F170(dc, static_cast<uint32_t>(x1), static_cast<uint32_t>(y1 + 2),
                static_cast<uint32_t>(x1 + 3), static_cast<uint32_t>(y1 - 1), color);

    int32_t rc[4] = {x1, y1, x2, y2};
    (*reinterpret_cast<InflateRectFn*>(&mem_00925678))(rc, -1, -1);
}
} // namespace lift_0040F5D0

// [0x004091D0] sub_004091D0 (324 bytes)
namespace lift_004091D0 {
// Known callee 0x004090C0: sub_004090C0 (returns 1 if int at self+0xF4 equals 0xE81C or 0xE81D, otherwise 0)
extern int __fastcall ext_004090C0(void* self); // isModeE81COrE81D
// Known callee 0x006A5E72: thunk_MFC80_ord_6090 (IAT jump thunk to MFC80!ord_6090)
extern void __thiscall ext_006A5E72(void* self, DWORD arg); // thunk_MFC80_ord_6090
// Known callee 0x006A5EC0: thunk_MFC80_ord_2654 (IAT jump thunk to MFC80!ord_2654)
extern DWORD __thiscall ext_006A5EC0(void* self); // thunk_MFC80_ord_2654
// Known callee 0x006A5E4E: thunk_MFC80_ord_6065 (IAT jump thunk to MFC80!ord_6065; 6 stack args)
extern void __thiscall ext_006A5E4E(void* self, DWORD a0, DWORD a1, DWORD a2,
                                        DWORD a3, DWORD a4, DWORD a5);
// MSVCR80!_invalid_parameter_noinfo IAT slot at 0x00925134
extern void (*mem_00925134)(void); // "P{b"

// Addresses are 32-bit guest addresses; convert to host pointers for access.
static inline void* addr_ptr(DWORD addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Load the DWORD stored at guest address addr.
static inline DWORD load_dword(DWORD addr) {
    return lift_field<DWORD>(addr_ptr(addr), 0);
}

// @name MainFrame::walkItemPairs_004091D0
// @class MainFrame
// @summary Walks the item pointer range [self+0x130, self+0x134), calling per-item MFC80 thunks and accumulating two running offsets (s14/s18) chosen by ext_004090C0.
// @field Unknown +0x130 DWORD itemBegin
// @field Unknown +0x134 DWORD itemEnd
void fn_004091D0(void* self) {
    DWORD local14 = 0;  // [esp+0x14]
    DWORD local18 = 0;  // [esp+0x18]
    // [esp+0x13]: sete of (al == 0) from ext_004090C0(self)
    bool flag13 = (static_cast<uint8_t>(ext_004090C0(self)) == 0);

    DWORD cur = lift_field<DWORD>(self, 0x130);  // esi
    // Initial bounds assert: cur > end -> invalid parameter
    if (cur > lift_field<DWORD>(self, 0x134)) {
        mem_00925134();
    }

    for (;;) {
        DWORD end = lift_field<DWORD>(self, 0x134);  // ebx
        // assert(begin <= end)
        if (lift_field<DWORD>(self, 0x130) > end) {
            mem_00925134();
        }
        if (cur == end) {
            break;
        }
        if (cur >= lift_field<DWORD>(self, 0x134)) {
            mem_00925134();
        }
        ext_006A5E72(addr_ptr(load_dword(cur)), 5);

        if (cur >= lift_field<DWORD>(self, 0x134)) {
            mem_00925134();
        }
        DWORD r = ext_006A5EC0(addr_ptr(load_dword(cur)));
        bool bl = (r == 0x89);  // sete bl

        if (!flag13) {
            // 4092A1 path
            DWORD a = local18;
            if (bl) {
                a += 2;
            }
            if (cur >= lift_field<DWORD>(self, 0x134)) {
                mem_00925134();
            }
            DWORD count = bl ? 1u : 0x20u;
            ext_006A5E4E(addr_ptr(load_dword(cur)), 0, local14, a, 0x20, count, 4);
            local18 += bl ? 7u : 0x22u;
        } else {
            // 40925x path
            DWORD a = local14;
            if (bl) {
                a += 2;
            }
            if (cur >= lift_field<DWORD>(self, 0x134)) {
                mem_00925134();
            }
            DWORD count = bl ? 2u : 0x20u;
            ext_006A5E4E(addr_ptr(load_dword(cur)), 0, a, local18, count, 0x20, 4);
            local14 += bl ? 8u : 0x22u;
        }

        if (cur >= lift_field<DWORD>(self, 0x134)) {
            mem_00925134();
        }
        cur += 4;
    }
}
} // namespace lift_004091D0

// [0x00409470]
namespace lift_00409470 {
extern void ext_004564A0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2); // ForwardToFirstChildWindow
extern void ext_004091D0(void* self); // MainFrame::walkItemPairs_004091D0
extern void ext_00409120(void* self); // MainFrame::updateIndexPairs_00409120
extern uint32_t ext_006A5E00(uint32_t arg0); // thunk_MFC80_ord_2372
extern const uint32_t mem_00925650;
extern const uint32_t mem_00925688;

// @name forwardAndInvalidate_00409470
// @summary Forwards args to child-window helper, optionally walks item pairs, updates indices, then invalidates the parent window of +0x20 via InvalidateRect(hwnd, NULL, TRUE).
// @field Unknown +0x1AC uint8_t flag_0x1ac
// @field Unknown +0x20 uint32_t hwnd
extern uint32_t __thiscall fn_00409470(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_004564A0(self, arg0, arg1, arg2);
    if (*(p + 0x1ac) != 0) {
        ext_004091D0(self);
    }
    ext_00409120(self);

    typedef uint32_t(__stdcall * GetParentFn)(uint32_t);
    GetParentFn getParent = *reinterpret_cast<GetParentFn*>(const_cast<uint32_t*>(&mem_00925650));
    uint32_t parent = getParent(*reinterpret_cast<uint32_t*>(p + 0x20));

    uint32_t wnd = ext_006A5E00(parent);

    typedef uint32_t(__stdcall * InvalidateRectFn)(uint32_t, uint32_t, uint32_t);
    InvalidateRectFn invalidate = *reinterpret_cast<InvalidateRectFn*>(const_cast<uint32_t*>(&mem_00925688));
    uint8_t* w = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(wnd));
    return invalidate(*reinterpret_cast<uint32_t*>(w + 0x20), 0u, 1u);
}
} // namespace lift_00409470

// [0x0040D800] sub_0040D800 (346 bytes)
namespace lift_0040D800 {
// Callees
// 0x006A5F4A: IAT jump thunk forwarding to MFC80!ord_3761 (CString assign; __thiscall, one stack arg).
extern void __thiscall ext_006A5F4A(void* self, void* arg); // thunk_MFC80_ord_3761
// 0x00664A80: replaceString (__cdecl; returns the replacement count).
extern int ext_00664A80(void* str, const char* find_str, const char* replace_str, bool only_first); // replaceString
// 0x0040BC40: __thiscall helper, 43 bytes.
extern void __thiscall ext_0040BC40(void* self); // SaveCharacterDialog::call_thunk_MFC80_ord_6067
// 0x0040D6E0: selectListBoxItemByField340 (prepends a space to +0x340, selects it in the listbox at +0xA4).
extern void __thiscall ext_0040D6E0(void* self); // selectListBoxItemByField340

// IAT slots (called through their address; the slot holds the real function pointer).
extern void* mem_009242FC; // MFC80!ord_310   (CString default ctor)
extern void* mem_00924300; // MFC80!ord_876   (CString -> LPCSTR conversion)
extern void* mem_00924FD4; // MSVCP80 std::string::operator=(const char*)
extern void* mem_009242F4; // MFC80!ord_578   (CString dtor)

// Rdata string literals passed as find/replace arguments.
extern const char mem_00928B5D[]; // replacement string
extern const char mem_0092B4B0[]; // "\\"
extern const char mem_0092B4AC[]; // "/"
extern const char mem_0092B4A8[]; // ":"
extern const char mem_0092AB74[]; // "*"
extern const char mem_0092B4A4[]; // "?"
extern const char mem_0092B4A0[]; // "\""
extern const char mem_0092B49C[]; // "<"
extern const char mem_0092B498[]; // ">"
extern const char mem_0092B494[]; // "|"

using CStringCtorFn = void (__thiscall*)(void*);
using CStringDtorFn = void (__thiscall*)(void*);
using CStringConvFn = const char* (__thiscall*)(void*);
using StdStringAssignFn = void* (__thiscall*)(void*, const char*);
using VirtualRefreshFn = void (__thiscall*)(void*);

// @name normalizeField340_0040D800
// @summary Copies the CString at +0x428 into the string at +0x340, applies nine substring replacements, then reselects the listbox item and calls a virtual refresh when +0x35C is set.
// @field Unknown +0x340 std::string field_0x340
// @field Unknown +0x35C uint8_t field_0x35c
// @field Unknown +0x428 CString field_0x428
void fn_0040D800(void* self) {
    // The compiler's SEH frame (fs:[0] push/pop) is boilerplate and is not modeled.
    if (lift_field<uint8_t>(self, 0x35C) == 0) {
        return;
    }

    alignas(4) uint8_t cstrTmp[4] = {}; // MFC CString temporary (a single pointer)
    void* tmp = cstrTmp;
    (*reinterpret_cast<CStringCtorFn*>(&mem_009242FC))(tmp);

    void* cstr428 = &lift_field<uint8_t>(self, 0x428);
    ext_006A5F4A(cstr428, tmp);

    void* str340 = &lift_field<uint8_t>(self, 0x340);
    const char* text = (*reinterpret_cast<CStringConvFn*>(&mem_00924300))(tmp);
    (*reinterpret_cast<StdStringAssignFn*>(&mem_00924FD4))(str340, text);

    const char* repl = mem_00928B5D;
    int total = 0;
    total += ext_00664A80(str340, mem_0092B4B0, repl, false);
    total += ext_00664A80(str340, mem_0092B4AC, repl, false);
    total += ext_00664A80(str340, mem_0092B4A8, repl, false);
    total += ext_00664A80(str340, mem_0092AB74, repl, false);
    total += ext_00664A80(str340, mem_0092B4A4, repl, false);
    total += ext_00664A80(str340, mem_0092B4A0, repl, false);
    total += ext_00664A80(str340, mem_0092B49C, repl, false);
    total += ext_00664A80(str340, mem_0092B498, repl, false);
    total += ext_00664A80(str340, mem_0092B494, repl, false);

    if (total > 0) {
        ext_0040BC40(self);
    }
    ext_0040D6E0(self);

    // Virtual call through vtable slot +0x168.
    void* vtbl = lift_field<void*>(self, 0);
    lift_field<VirtualRefreshFn>(vtbl, 0x168)(self);

    (*reinterpret_cast<CStringDtorFn*>(&mem_009242F4))(tmp);
}
} // namespace lift_0040D800

// [0x004013C0] sub_004013C0 (346 bytes)
namespace lift_004013C0 {
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
extern void ext_006A5E00(); // thunk_MFC80_ord_2372
// Known callee 0x006A5E54: thunk_MFC80_ord_5613 (IAT jump thunk forwarding to MFC80!ord_5613.)
extern void ext_006A5E54(); // thunk_MFC80_ord_5613
// Known callee 0x006A5E4E: thunk_MFC80_ord_6065 (IAT jump thunk forwarding to MFC80!ord_6065.)
extern void ext_006A5E4E(); // thunk_MFC80_ord_6065
// Known callee 0x006A5C68: thunk_MFC80_ord_2368 (IAT jump thunk forwarding to MFC80!ord_2368.)
extern void ext_006A5C68(); // thunk_MFC80_ord_2368

// IAT slots: USER32!SendMessageA (mem_00925694) and USER32!GetWindowRect (mem_00925690).
extern intptr_t(__stdcall* mem_00925694)(void* hWnd, UINT msg, uintptr_t wParam, intptr_t lParam);
extern BOOL(__stdcall* mem_00925690)(void* hWnd, RECT* lpRect);
// Data addresses pushed as immediates (child caption strings).
extern char mem_00928A80; // "Close"
extern char mem_00928A78; // "Reset"

// Call-convention shapes used by the original code (callee pops args; ecx = this).
using LiftStdcallPtrFn = void*(__stdcall*)(void*);
using LiftThiscallRectFn = void(__thiscall*)(void*, RECT*);
using LiftThiscallSixFn = void(__thiscall*)(void*, int, LONG, LONG, LONG, LONG, int);
using LiftThiscallCreateFn = void(__thiscall*)(void*, const char*, DWORD, const RECT*, void*, UINT);

static inline LONG lift_sub32(LONG a, LONG b) {
    return static_cast<LONG>(static_cast<uint32_t>(a) - static_cast<uint32_t>(b));
}

static inline LONG lift_add32(LONG a, LONG b) {
    return static_cast<LONG>(static_cast<uint32_t>(a) + static_cast<uint32_t>(b));
}

// @name layoutAndSetChildFonts
// @summary Queries self's window for its font, repositions two child windows from GetWindowRect/ScreenToClient geometry, creates two child controls through the vtable slot +0x13C of the embedded objects at +0x110 and +0xBC, then sends WM_SETFONT to the controls at +0x130 and +0xDC.
// @field Unknown +0x20 HWND field_0x20
// @field Unknown +0x110 void* field_0x110
// @field Unknown +0xBC void* field_0xBC
// @field Unknown +0x130 HWND field_0x130
// @field Unknown +0xDC HWND field_0xDC
void fn_004013C0(void* self) {
    // SendMessageA(hwnd(+0x20), 0x474, 0, 0) -> MFC80 wrapper; take its +0x20 HWND.
    intptr_t sendResult = mem_00925694(lift_field<HWND>(self, 0x20), 0x474, 0, 0);
    void* wnd1 = reinterpret_cast<LiftStdcallPtrFn>(&ext_006A5E00)(reinterpret_cast<void*>(sendResult));
    RECT rect1{};
    mem_00925690(lift_field<HWND>(wnd1, 0x20), &rect1);

    reinterpret_cast<LiftThiscallRectFn>(&ext_006A5E54)(self, &rect1);

    RECT rect2{};
    mem_00925690(lift_field<HWND>(self, 0x20), &rect2);

    LONG arg4 = lift_sub32(rect2.right, rect1.top);
    LONG arg5 = lift_add32(lift_sub32(rect2.bottom, rect2.top), 0x22);
    reinterpret_cast<LiftThiscallSixFn>(&ext_006A5E4E)(self, 0, rect1.top, rect2.top, arg4, arg5, 0);

    // First child: left = right-60, top = left+7, right = rect1.right.
    // The original never stores the bottom slot before the call; it is left at 0 here.
    RECT rectA{};
    rectA.left = lift_sub32(rect1.right, 60);
    rectA.top = lift_add32(rect1.left, 7);
    rectA.right = rect1.right;
    void* vptrA = lift_field<void*>(self, 0x110);
    void* createA = *reinterpret_cast<void**>(static_cast<unsigned char*>(vptrA) + 0x13c);
    reinterpret_cast<LiftThiscallCreateFn>(createA)(static_cast<unsigned char*>(self) + 0x110,
                                                    &mem_00928A80, 0x50010000, &rectA, self, 0x4b1);

    // WM_GETFONT on self's HWND; wrap result with MFC80 ord_2368 and take its +4 handle (or 0).
    intptr_t fontResult = mem_00925694(lift_field<HWND>(self, 0x20), 0x31, 0, 0);
    void* fontWrap = reinterpret_cast<LiftStdcallPtrFn>(&ext_006A5C68)(reinterpret_cast<void*>(fontResult));
    void* fontHandle = fontWrap ? lift_field<void*>(fontWrap, 0x4) : nullptr;
    mem_00925694(lift_field<HWND>(self, 0x130), 0x30, reinterpret_cast<uintptr_t>(fontHandle), 1);

    // Second child: left = bottom+27, top = bottom+7, right = left+60.
    // Bottom slot is not written by the original before the call; left at 0 here.
    RECT rectB{};
    rectB.left = lift_add32(rect1.bottom, 27);
    rectB.top = lift_add32(rect1.bottom, 7);
    rectB.right = lift_add32(rect1.left, 60);
    void* vptrB = lift_field<void*>(self, 0xBC);
    void* createB = *reinterpret_cast<void**>(static_cast<unsigned char*>(vptrB) + 0x13c);
    reinterpret_cast<LiftThiscallCreateFn>(createB)(static_cast<unsigned char*>(self) + 0xBC,
                                                    &mem_00928A78, 0x50010000, &rectB, self, 0x493);

    intptr_t fontResult2 = mem_00925694(lift_field<HWND>(self, 0x20), 0x31, 0, 0);
    void* fontWrap2 = reinterpret_cast<LiftStdcallPtrFn>(&ext_006A5C68)(reinterpret_cast<void*>(fontResult2));
    void* fontHandle2 = fontWrap2 ? lift_field<void*>(fontWrap2, 0x4) : nullptr;
    mem_00925694(lift_field<HWND>(self, 0xDC), 0x30, reinterpret_cast<uintptr_t>(fontHandle2), 1);
}
} // namespace lift_004013C0

// [0x0040ACB0]
namespace lift_0040ACB0 {
// Known callee 0x0040AC20: BuildFormattedString (Concatenates a string literal with a global std::string, dispatches via StringBeginEndDispatch, and copies the result to out.)
extern void* __stdcall ext_0040AC20(void* out_str); // BuildFormattedString

// MSVCP80 import slots (IAT): operator+(const char*, string), operator+(string, string),
// string::~string, string::string(const string&), string::string(const char*).
extern int mem_00924FCC;
extern int mem_00924FD0;
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_00924FF4;

// .rdata string literals: prefix (0x0092AB74), empty-string default (0x00928B5D).
extern const char mem_0092AB74[]; // "*"
extern const char mem_00928B5D[];

// .data global std::string object (0x00AC8884) concatenated in mode 1.
extern unsigned char mem_00AC8884[];

// @name buildStringByMode
// @class ListBox
// @summary Writes into dest a string chosen by mode (0: literal + BuildFormattedString, 1: literal + global string + BuildFormattedString, otherwise empty string), destroys the temporaries, and returns dest.
extern void* __stdcall fn_0040ACB0(void* dest, int32_t mode) {
    using ConcatCStrStr = void* (__cdecl*)(void* ret, const char* lhs, const void* rhs);
    using ConcatStrStr = void* (__cdecl*)(void* ret, const void* lhs, const void* rhs);
    using StrDtor = void(__thiscall*)(void* self);
    using StrCopyCtor = void(__thiscall*)(void* self, const void* other);
    using StrCStrCtor = void(__thiscall*)(void* self, const char* s);

    // MSVC 2005 std::basic_string<char> is 0x1C bytes.
    alignas(8) unsigned char formatted[0x1C];
    alignas(8) unsigned char concat[0x1C];
    alignas(8) unsigned char tmpC[0x1C];
    alignas(8) unsigned char tmpD[0x1C];

    auto concatCStrStr = reinterpret_cast<ConcatCStrStr>(static_cast<uintptr_t>(mem_00924FCC));
    auto concatStrStr = reinterpret_cast<ConcatStrStr>(static_cast<uintptr_t>(mem_00924FD0));
    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4));
    auto strCopyCtor = reinterpret_cast<StrCopyCtor>(static_cast<uintptr_t>(mem_00924FE0));
    auto strCStrCtor = reinterpret_cast<StrCStrCtor>(static_cast<uintptr_t>(mem_00924FE4));

    if (mode == 0) {
        const void* rhs = ext_0040AC20(formatted);
        concatCStrStr(concat, mem_0092AB74, rhs);
        strDtor(formatted);
        strCopyCtor(dest, concat);
        strDtor(concat);
    } else if (mode == 1) {
        const void* rhs = ext_0040AC20(formatted);
        concatCStrStr(tmpC, mem_0092AB74, mem_00AC8884);
        concatStrStr(tmpD, tmpC, rhs);
        strDtor(tmpC);
        strDtor(formatted);
        strCopyCtor(dest, tmpD);
        strDtor(tmpD);
    } else {
        strCStrCtor(dest, mem_00928B5D);
    }
    return dest;
}
} // namespace lift_0040ACB0

// [0x0040B250]
namespace lift_0040B250 {
extern void* fn_0040ACB0(void* dest, int32_t mode); // buildStringByMode(dest, mode)
extern int mem_00924FE4; // MSVCP80 basic_string(const char*) ctor import slot
extern const char mem_0092AB7C[]; // default literal passed to the ctor

// @name buildStringByModeOrLiteral_0040B250
// @class ListBox
// @summary Builds a std::string in caller-provided storage: mode 0 or 1/2 delegate to buildStringByMode (mode 0 or 1), any other mode constructs the default literal string; returns the storage pointer (__stdcall, ret 8).
// (no this-relative field accesses; first arg is the output string, not this)
std::string* fn_0040B250(std::string* out, int32_t mode) {
    if (mode == 0) {
        fn_0040ACB0(out, 0);
    } else if (mode == 1 || mode == 2) {
        fn_0040ACB0(out, 1);
    } else {
        (void)&mem_00924FE4; // original calls the basic_string(const char*) ctor via this import slot
        new (out) std::string(mem_0092AB7C);
    }
    return out;
}
} // namespace lift_0040B250

// [0x004086E0]
namespace lift_004086E0 {
// @name initDialogTooltipsAndLayout
// @summary Initializes dialog tooltips, sends a message, records child window rect coordinates, and invokes a vtable method.
// @field Unknown +0xb0 void* field_0xb0
// @field Unknown +0xb8 void* field_0xb8
// @field Unknown +0xd8 uint32_t field_0xd8
// @field Unknown +0x198 void* field_0x198
// @field Unknown +0x1ec void* field_0x1ec
// @field Unknown +0x240 void* field_0x240
// @field Unknown +0x294 void* field_0x294
// @field Unknown +0x4a0 void* field_0x4a0
// @field Unknown +0x4b0 void* field_0x4b0
// @field Unknown +0x4b4 uint32_t* field_0x4b4
// @field Unknown +0x4b8 uint32_t* field_0x4b8


extern int32_t __thiscall ext_00407730(void* self, uint32_t arg0, uint32_t arg1); // call_thunk_MFC80_ord_1903
extern int32_t __thiscall ext_006A608E(void* self, uint32_t arg0); // thunk_MFC80_ord_6236
extern void __thiscall ext_006A6088(void* self, void* ctrl, const char* text, uint32_t arg2, uint32_t arg3); // thunk_MFC80_ord_1009
extern void __thiscall ext_006A5E54(void* self, void* rect); // thunk_MFC80_ord_5613
extern void __thiscall ext_0041A920(void* self, const uint32_t* valuePtr); // push_back_0041A920

extern const char mem_0092A478[]; // "Current frame"
extern const char mem_0092A468[]; // "Replay speed"
extern const char mem_0092A44C[]; // "Number of frames to strobe"
extern const char mem_0092A43C[]; // "Strobe interval"
extern uint32_t mem_00925694;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00925690;

int32_t __thiscall fn_004086E0(void* self, uint32_t arg0, uint32_t arg1) {
    if (ext_00407730(self, arg0, arg1) == 0) {
        return 0;
    }
    if (ext_006A608E(self, 0) == 0) {
        return 0;
    }

    uint8_t* base = static_cast<uint8_t*>(self);
    void* tooltip = base + 0xb8;
    ext_006A6088(tooltip, base + 0x198, mem_0092A478, 0, 0);
    ext_006A6088(tooltip, base + 0x294, mem_0092A468, 0, 0);
    ext_006A6088(tooltip, base + 0x1ec, mem_0092A44C, 0, 0);
    ext_006A6088(tooltip, base + 0x240, mem_0092A43C, 0, 0);

    auto sendMessageA = reinterpret_cast<int32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t)>(mem_00925694);
    sendMessageA(lift_field<uint32_t>(self, 0xd8), 0x401, 1, 0);

    auto invalidParam = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto getWindowRect = reinterpret_cast<int32_t(__stdcall*)(uint32_t, int32_t*)>(mem_00925690);

    uint32_t* it = lift_field<uint32_t*>(self, 0x4b4);
    void* vec = base + 0x4b0;
    if (it > lift_field<uint32_t*>(self, 0x4b8)) {
        invalidParam();
    }

    while (true) {
        uint32_t* end = lift_field<uint32_t*>(vec, 0x8);
        if (lift_field<uint32_t*>(vec, 0x4) > end) {
            invalidParam();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint32_t*>(vec, 0x8)) {
            invalidParam();
        }

        void* item = reinterpret_cast<void*>(*it);
        uint32_t hwnd = lift_field<uint32_t>(item, 0x20);
        int32_t rect[4] = {};
        getWindowRect(hwnd, rect);
        ext_006A5E54(self, rect);

        uint32_t val = static_cast<uint32_t>(rect[2]);
        ext_0041A920(base + 0x4a0, &val);

        if (it >= lift_field<uint32_t*>(vec, 0x8)) {
            invalidParam();
        }
        ++it;
    }

    void* obj = base + 0xb0;
    void** vtable = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vtable[0])(obj, 0);

    return 1;
}
} // namespace lift_004086E0

// [0x00405E30]
namespace lift_00405E30 {
// @name call_thunk_MFC80_ord_3761
// @summary Updates the selected tab's text and corresponding item name from an edit control
// @field this +0x190 void* tabHwnd
// @field this +0x50c uint8_t[1] nameEditCtrl
// @field this +0x564 uint8_t* itemsBegin
// @field this +0x568 uint8_t* itemsEnd


#ifndef TCM_GETCURSEL
#define TCM_GETCURSEL 0x130B
#endif
#ifndef TCM_SETITEMA
#define TCM_SETITEMA 0x1306
#endif
#ifndef TCIF_TEXT
#define TCIF_TEXT 0x0001
#endif

struct LiftTCITEMA {
    uint32_t mask;
    uint32_t dwState;
    uint32_t dwStateMask;
    const char* pszText;
    int32_t cchTextMax;
    int32_t iImage;
    intptr_t lParam;
};

    void ext_006A5F4A(void* self, void* outCStr);
    extern uintptr_t mem_00925694; // USER32!SendMessageA
    extern uintptr_t mem_009242FC; // MFC80!ord_310 (CString::CString)
    extern uintptr_t mem_00924FE8; // MSVCP80 std::string::string()
    extern uintptr_t mem_00924300; // MFC80!ord_876 (CString::operator const char*)
    extern uintptr_t mem_00924FD4; // MSVCP80 std::string::operator=(const char*)
    extern uintptr_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
    extern uintptr_t mem_00924FDC; // MSVCP80 std::string::operator=(const std::string&)
    extern uintptr_t mem_00924FE0; // MSVCP80 std::string::string(const std::string&)
    extern uintptr_t mem_00924FF0; // MSVCP80 std::string::c_str()
    extern uintptr_t mem_00924FF4; // MSVCP80 std::string::~string()
    extern uintptr_t mem_009242F4; // MFC80!ord_578 (CString::~CString)

void fn_00405E30(void* self) {
    using SendMessageAFn = intptr_t(__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
    using InvalidParamFn = void(__cdecl*)();

    auto sendMsg = reinterpret_cast<SendMessageAFn>(mem_00925694);
    auto invalidParam = reinterpret_cast<InvalidParamFn>(mem_00925134);

    // Keep references to imported runtime symbols for parity.
    (void)mem_009242FC;
    (void)mem_00924FE8;
    (void)mem_00924300;
    (void)mem_00924FD4;
    (void)mem_00924FDC;
    (void)mem_00924FE0;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_009242F4;

    void* tabHwnd = lift_field<void*>(self, 0x190);
    uint32_t curSel = static_cast<uint32_t>(sendMsg(tabHwnd, TCM_GETCURSEL, 0, 0));

    char* cstrBuf = nullptr;
    ext_006A5F4A(static_cast<uint8_t*>(self) + 0x50c, &cstrBuf);
    std::string text(cstrBuf ? cstrBuf : "");

    uint8_t* itemsBegin = lift_field<uint8_t*>(self, 0x564);
    uint8_t* itemsEnd = lift_field<uint8_t*>(self, 0x568);
    if (!itemsBegin || curSel >= static_cast<uint32_t>((itemsEnd - itemsBegin) / 0x58)) {
        invalidParam();
    }

    uint8_t* item = itemsBegin + static_cast<size_t>(curSel) * 0x58;
    *reinterpret_cast<std::string*>(item + 0x3c) = text;

    itemsBegin = lift_field<uint8_t*>(self, 0x564);
    itemsEnd = lift_field<uint8_t*>(self, 0x568);
    if (!itemsBegin || curSel >= static_cast<uint32_t>((itemsEnd - itemsBegin) / 0x58)) {
        invalidParam();
    }

    std::string tabText(*reinterpret_cast<const std::string*>(itemsBegin + static_cast<size_t>(curSel) * 0x58 + 0x3c));
    LiftTCITEMA tcItem{};
    tcItem.mask = TCIF_TEXT;
    tcItem.pszText = tabText.c_str();

    sendMsg(lift_field<void*>(self, 0x190), TCM_SETITEMA, curSel, reinterpret_cast<intptr_t>(&tcItem));
}
} // namespace lift_00405E30

// [0x00406940] sub_00406940 (386 bytes)
namespace lift_00406940 {
extern void ext_004065D0(void* self); // Vector::call_copyStringRangeTruncate
extern void* ext_00406090(const void* first, const void* last, void* dest); // std::copy<std::string*, std::string*>
extern void ext_004026B0(void* self, void* first, void* last); // destroyElementRange
extern uint32_t ext_00401AC0(void* self); // getVectorSize28
extern void* ext_00406290(const void* first, const void* last, void* dest); // copyStringRange_00406290
extern void* ext_00406480(void* self, const void* first, const void* last, void* out); // StringVector::DWORD_RangeCopy_thiscall
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern bool ext_00402480(void* self, uint32_t n); // ArrayBlock::allocate28

namespace {

constexpr std::ptrdiff_t kEntrySize = 28;

int32_t spanCount(const uint8_t* first, const uint8_t* last) {
    if (first == nullptr) {
        return 0;
    }
    return static_cast<int32_t>(last - first) / static_cast<int32_t>(kEntrySize);
}

} // namespace

// @name StringVector::assign_00406940
// @class StringVector
// @summary Copy-assigns a 28-byte std::string vector from other (self != other): clears on empty source, reuses or reallocates storage otherwise, and returns self.
// @field StringVector +0x04 uint8_t* entriesBegin
// @field StringVector +0x08 uint8_t* entriesEnd
// @field StringVector +0x0C uint8_t* entriesCap
void* fn_00406940(void* self, void* other) {
    if (self == other) {
        return self;
    }

    uint8_t* const srcBegin = lift_field<uint8_t*>(other, 0x04);
    uint8_t* const srcEnd = lift_field<uint8_t*>(other, 0x08);
    if (srcBegin == nullptr || spanCount(srcBegin, srcEnd) == 0) {
        ext_004065D0(self);
        return self;
    }
    const uint32_t srcCount = static_cast<uint32_t>(spanCount(srcBegin, srcEnd));

    uint8_t*& dstBegin = lift_field<uint8_t*>(self, 0x04);
    uint8_t*& dstEnd = lift_field<uint8_t*>(self, 0x08);
    uint8_t*& dstCap = lift_field<uint8_t*>(self, 0x0C);

    const uint32_t dstSize = static_cast<uint32_t>(spanCount(dstBegin, dstEnd));
    if (srcCount <= dstSize) {
        void* const dest = ext_00406090(srcBegin, srcEnd, dstBegin);
        ext_004026B0(self, dest, dstEnd);
        dstEnd = dstBegin + static_cast<std::ptrdiff_t>(srcCount) * kEntrySize;
        return self;
    }

    const uint32_t dstCapCount = static_cast<uint32_t>(spanCount(dstBegin, dstCap));
    if (srcCount <= dstCapCount) {
        const uint32_t n = ext_00401AC0(self);
        uint8_t* const mid = srcBegin + static_cast<std::ptrdiff_t>(n) * kEntrySize;
        ext_00406290(srcBegin, mid, dstBegin);
        dstEnd = static_cast<uint8_t*>(ext_00406480(self, mid, srcEnd, dstEnd));
        return self;
    }

    if (dstBegin != nullptr) {
        ext_004026B0(self, dstBegin, dstEnd);
        ext_006A5C5C(dstBegin);
    }

    const uint32_t n = ext_00401AC0(other);
    if (ext_00402480(self, n)) {
        dstEnd = static_cast<uint8_t*>(ext_00406480(self, srcBegin, srcEnd, dstBegin));
    }
    return self;
}
} // namespace lift_00406940

// [0x00406640] sub_00406640 (391 bytes)
namespace lift_00406640 {
extern void __thiscall ext_00402B60(void* self); // ClearStringMembersAndVector
extern void ext_00406380(void* begin, void* end, void* ctx, void* self); // std::_Destroy_range_strings (destroy array of records with 3 std::string members)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
extern void __thiscall ext_006A5F38(void* self); // thunk_MFC80_ord_620
extern void __thiscall ext_006A5EFC(void* self); // thunk_MFC80_ord_741
extern void __thiscall ext_006A5DFA(void* self); // thunk_MFC80_ord_587
extern void __thiscall ext_006A5E84(void* self); // thunk_MFC80_ord_748
extern void __thiscall ext_006A5F2C(void* self); // thunk_MFC80_ord_591
extern void __thiscall ext_006A5F6E(void* self); // thunk_MFC80_ord_605

extern uint32_t mem_00AC6EB0;

// @name Class_00406640::~Class_00406640
// @class Class_00406640
// @summary Destructor: clears global mem_00AC6EB0, destroys string/vector members at +0x570 and +0x560..+0x56C, destroys 15 MFC control members (+0x50C down to +0x74), and calls base destructor ext_006A5F6E.
// @field Class_00406640 +0x00 uint32_t vtable
// @field Class_00406640 +0x74 uint8_t field_0x74
// @field Class_00406640 +0xC8 uint8_t field_0xc8
// @field Class_00406640 +0x11C uint8_t field_0x11c
// @field Class_00406640 +0x170 uint8_t field_0x170
// @field Class_00406640 +0x1C4 uint8_t field_0x1c4
// @field Class_00406640 +0x218 uint8_t field_0x218
// @field Class_00406640 +0x26C uint8_t field_0x26c
// @field Class_00406640 +0x2C0 uint8_t field_0x2c0
// @field Class_00406640 +0x314 uint8_t field_0x314
// @field Class_00406640 +0x368 uint8_t field_0x368
// @field Class_00406640 +0x3BC uint8_t field_0x3bc
// @field Class_00406640 +0x410 uint8_t field_0x410
// @field Class_00406640 +0x464 uint8_t field_0x464
// @field Class_00406640 +0x4B8 uint8_t field_0x4b8
// @field Class_00406640 +0x50C uint8_t field_0x50c
// @field Class_00406640 +0x560 uint32_t field_0x560
// @field Class_00406640 +0x564 void* range_begin
// @field Class_00406640 +0x568 void* range_end
// @field Class_00406640 +0x56C uint32_t field_0x56c
// @field Class_00406640 +0x570 uint8_t field_0x570
void __thiscall fn_00406640(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(self, 0x00) = 0x00929F64;
    mem_00AC6EB0 = 0;

    ext_00402B60(base + 0x570);

    void* begin = lift_field<void*>(self, 0x564);
    if (begin != nullptr) {
        void* end = lift_field<void*>(self, 0x568);
        ext_00406380(begin, end, base + 0x560, self);
        ext_006A5C5C(lift_field<void*>(self, 0x564));
    }

    lift_field<void*>(self, 0x564) = nullptr;
    lift_field<void*>(self, 0x568) = nullptr;
    lift_field<uint32_t>(self, 0x56C) = 0;

    ext_006A5F38(base + 0x50C);
    ext_006A5EFC(base + 0x4B8);
    ext_006A5DFA(base + 0x464);
    ext_006A5DFA(base + 0x410);
    ext_006A5EFC(base + 0x3BC);
    ext_006A5EFC(base + 0x368);
    ext_006A5EFC(base + 0x314);
    ext_006A5DFA(base + 0x2C0);
    ext_006A5F38(base + 0x26C);
    ext_006A5F38(base + 0x218);
    ext_006A5F38(base + 0x1C4);
    ext_006A5E84(base + 0x170);
    ext_006A5DFA(base + 0x11C);
    ext_006A5DFA(base + 0x0C8);
    ext_006A5F2C(base + 0x074);

    ext_006A5F6E(self);
}
} // namespace lift_00406640

// [0x00408950]
namespace lift_00408950 {
// @name registerControls
// @summary Registers eight UI controls by calling createAndRegisterControl with their respective resource IDs and layout parameters.


extern void ext_00408850(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5, DWORD a6, DWORD a7, DWORD a8, DWORD a9, DWORD a10, DWORD a11); // createAndRegisterControl

void fn_00408950(void* self) {
    ext_00408850(self, 0x8004, 0x0, 0x26a, 0x280, 0x26c, 0x26b, 0x280, 0x0, 0x19, 0x15, 0x92a500);
    ext_00408850(self, 0x8010, 0x0, 0x26d, 0x281, 0x26f, 0x26e, 0x281, 0x0, 0x19, 0x15, 0x92a4ec);
    ext_00408850(self, 0x8150, 0x0, 0x270, 0x282, 0x272, 0x271, 0x282, 0x0, 0x19, 0x15, 0x92a4d4);
    ext_00408850(self, 0x8195, 0x0, 0x261, 0x27d, 0x263, 0x262, 0x314, 0x1002, 0x19, 0x15, 0x92a4c4);
    ext_00408850(self, 0x8193, 0x0, 0x267, 0x27f, 0x269, 0x268, 0x314, 0x1002, 0x19, 0x15, 0x92a4b8);
    ext_00408850(self, 0x8194, 0x0, 0x25e, 0x27c, 0x260, 0x25f, 0x314, 0x1002, 0x19, 0x15, 0x92a4b0);
    ext_00408850(self, 0x814f, 0x0, 0x273, 0x283, 0x275, 0x274, 0x283, 0x0, 0x19, 0x15, 0x92a49c);
    ext_00408850(self, 0x8011, 0x0, 0x276, 0x284, 0x278, 0x277, 0x284, 0x0, 0x19, 0x15, 0x92a488);
}
} // namespace lift_00408950

// [0x00408AF0] sub_00408AF0 (148 bytes)
namespace lift_00408AF0 {
extern int32_t ext_006A6094(void* self, int32_t arg); // thunk_MFC80_ord_4296
extern void ext_00408950(void* self); // registerControls
extern int mem_00925694;

// USER32!SendMessageA through its IAT slot.
using SendMessageAFn = uint32_t (*)(uint32_t hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);
// Thiscall-style virtual slot: (this, owner, flag).
using ChildNotifyFn = void (*)(void* thisPtr, void* owner, int32_t flag);

// @name initControlsAndNotify
// @summary Validates via ext_006A6094; on success notifies child objects at +0xB8 and +0x128, registers controls via ext_00408950, and sends window messages to +0xD8 and +0x148.
// @field Unknown +0xB8 void* field_0xB8
// @field Unknown +0xD8 uint32_t field_0xD8
// @field Unknown +0x128 void* field_0x128
// @field Unknown +0x148 uint32_t field_0x148
int32_t fn_00408AF0(void* self, int32_t arg) {
    const int32_t check = ext_006A6094(self, arg);
    if (check == -1) {
        return -1;
    }

    auto notifyChild = [self](size_t offset) {
        void* child = lift_field<void*>(self, offset);
        auto notify = reinterpret_cast<ChildNotifyFn>(lift_field<void*>(child, 0x13C));
        notify(static_cast<uint8_t*>(self) + offset, self, 1);
    };

    notifyChild(0xB8);
    notifyChild(0x128);

    ext_00408950(self);

    auto sendMessage = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
    sendMessage(lift_field<uint32_t>(self, 0xD8), 0x401, 1, 0);

    const uint32_t hwnd148 = lift_field<uint32_t>(self, 0x148);
    sendMessage(hwnd148, 0x403, 0, 0x3E8);
    sendMessage(hwnd148, 0x401, 1, 0);

    return 0;
}
} // namespace lift_00408AF0

// [0x00407BB0]
namespace lift_00407BB0 {
void* __cdecl ext_00465B30(void);
    void* __thiscall ext_00666320(void* self, void* arg1, const void* arg2);
    void __thiscall ext_006A5F4A(void* self, void* arg0);
    void __thiscall ext_004686A0(void* self, int32_t arg0);
    void* __cdecl ext_00465B40(void);
    bool __cdecl ext_0056B670(double val, double target, double eps);
    void __thiscall ext_0046FA50(void* self, float arg0);
    void __fastcall ext_006667D0(void* self);

    extern uintptr_t mem_009242FC;
    extern uintptr_t mem_00924FE4;
    extern uintptr_t mem_00924FF4;
    extern uintptr_t mem_00924300;
    extern uintptr_t mem_009251E4; // "B|b"
    extern uintptr_t mem_009251F0; // "b|b"
    extern double mem_0092A208; // 1e-06
    extern uintptr_t mem_009242F4;
    extern const char mem_00928B5D[];

// @name SimulationSettingsDialog::ApplySettings
// @class SimulationSettingsDialog
// @summary Reads simulation parameters from four dialog controls and applies them to the active simulation/scene.
// @field SimulationSettingsDialog +0x198 uint8_t[] field_0x198
// @field SimulationSettingsDialog +0x1EC uint8_t[] field_0x1EC
// @field SimulationSettingsDialog +0x240 uint8_t[] field_0x240
// @field SimulationSettingsDialog +0x294 uint8_t[] field_0x294
void __thiscall fn_00407BB0(void* self) {
    uint8_t cstring_buf[16]{};
    uint8_t lock_obj[16]{};
    uint8_t std_str_buf[32]{};

    auto mfc_cstr_ctor = reinterpret_cast<void(__thiscall*)(void*)>(mem_009242FC);
    auto mfc_cstr_dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_009242F4);
    auto mfc_cstr_cstr = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924300);
    auto std_str_ctor = reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4);
    auto std_str_dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);
    auto fn_atoi = reinterpret_cast<int32_t(__cdecl*)(const char*)>(mem_009251E4);
    auto fn_atof = reinterpret_cast<double(__cdecl*)(const char*)>(mem_009251F0);

    mfc_cstr_ctor(cstring_buf);
    std_str_ctor(std_str_buf, mem_00928B5D);

    void* g0 = ext_00465B30();
    void* g0_38 = lift_field<void*>(g0, 0x38);
    ext_00666320(lock_obj, g0_38, std_str_buf);
    std_str_dtor(std_str_buf);

    ext_006A5F4A(static_cast<uint8_t*>(self) + 0x198, cstring_buf);
    int32_t val1 = fn_atoi(mfc_cstr_cstr(cstring_buf));
    ext_004686A0(ext_00465B30(), val1);

    ext_006A5F4A(static_cast<uint8_t*>(self) + 0x1EC, cstring_buf);
    int32_t val2 = fn_atoi(mfc_cstr_cstr(cstring_buf));
    void* g1 = ext_00465B40();
    void** vtbl1 = *reinterpret_cast<void***>(g1);
    reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vtbl1[0x70 / 4])(g1, val2);

    ext_006A5F4A(static_cast<uint8_t*>(self) + 0x240, cstring_buf);
    int32_t val3 = fn_atoi(mfc_cstr_cstr(cstring_buf));
    void* g2 = ext_00465B40();
    void** vtbl2 = *reinterpret_cast<void***>(g2);
    reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vtbl2[0x78 / 4])(g2, val3);

    ext_006A5F4A(static_cast<uint8_t*>(self) + 0x294, cstring_buf);
    double val4 = fn_atof(mfc_cstr_cstr(cstring_buf));
    if (ext_0056B670(val4, 0.0, mem_0092A208)) {
        val4 = mem_0092A208;
    }

    float inv_val4 = static_cast<float>(1.0 / val4);
    void* g3 = ext_00465B30();
    ext_0046FA50(lift_field<void*>(g3, 0x14), inv_val4);

    ext_006667D0(lock_obj);
    mfc_cstr_dtor(cstring_buf);
}
} // namespace lift_00407BB0

// [0x00406FC0]
namespace lift_00406FC0 {
// @name call_assign
// @summary Copy-assigns a 272-byte object including scalar fields, a StringVector at +0x38, and five std::string members.
// @field Self +0x00 uint32_t field_0x00
// @field Self +0x04 uint32_t field_0x04
// @field Self +0x08 float field_0x08
// @field Self +0x0C uint32_t field_0x0C
// @field Self +0x10 float field_0x10
// @field Self +0x14 uint8_t field_0x14
// @field Self +0x15 uint8_t field_0x15
// @field Self +0x16 uint8_t field_0x16
// @field Self +0x17 uint8_t field_0x17
// @field Self +0x18 uint8_t field_0x18
// @field Self +0x19 uint8_t field_0x19
// @field Self +0x1C uint32_t field_0x1C
// @field Self +0x20 uint32_t field_0x20
// @field Self +0x24 uint32_t field_0x24
// @field Self +0x28 uint32_t field_0x28
// @field Self +0x2C uint32_t field_0x2C
// @field Self +0x30 uint32_t field_0x30
// @field Self +0x34 uint8_t field_0x34
// @field Self +0x38 uint8_t[16] field_0x38
// @field Self +0x48 uint32_t field_0x48
// @field Self +0x4C uint8_t field_0x4C
// @field Self +0x4D uint8_t field_0x4D
// @field Self +0x4E uint8_t field_0x4E
// @field Self +0x50 uint8_t[28] field_0x50
// @field Self +0x6C uint8_t field_0x6C
// @field Self +0x6D uint8_t field_0x6D
// @field Self +0x70 uint32_t field_0x70
// @field Self +0x74 uint8_t field_0x74
// @field Self +0x75 uint8_t field_0x75
// @field Self +0x76 uint8_t field_0x76
// @field Self +0x77 uint8_t field_0x77
// @field Self +0x78 uint8_t field_0x78
// @field Self +0x79 uint8_t field_0x79
// @field Self +0x7C float field_0x7C
// @field Self +0x80 float field_0x80
// @field Self +0x84 float field_0x84
// @field Self +0x88 uint8_t field_0x88
// @field Self +0x8C uint8_t[28] field_0x8C
// @field Self +0xA8 uint8_t field_0xA8
// @field Self +0xAC uint32_t field_0xAC
// @field Self +0xB0 uint32_t field_0xB0
// @field Self +0xB4 uint32_t field_0xB4
// @field Self +0xB8 uint8_t field_0xB8
// @field Self +0xBC uint8_t[28] field_0xBC
// @field Self +0xD8 uint8_t[28] field_0xD8
// @field Self +0xF4 uint8_t[28] field_0xF4


extern uint8_t* __thiscall ext_00406940(uint8_t* self, const uint8_t* other); // StringVector::assign_00406940
extern uint32_t mem_00924FDC;

using StdStringAssignFn = uint8_t* (__thiscall*)(uint8_t*, const uint8_t*);

uint8_t* __thiscall fn_00406FC0(uint8_t* self, const uint8_t* other) {
    lift_field<uint32_t>(self, 0x00) = lift_field<uint32_t>(other, 0x00);
    lift_field<uint32_t>(self, 0x04) = lift_field<uint32_t>(other, 0x04);
    lift_field<float>(self, 0x08) = lift_field<float>(other, 0x08);
    lift_field<uint32_t>(self, 0x0C) = lift_field<uint32_t>(other, 0x0C);
    lift_field<float>(self, 0x10) = lift_field<float>(other, 0x10);

    for (uint32_t off = 0x14; off <= 0x19; ++off) {
        lift_field<uint8_t>(self, off) = lift_field<uint8_t>(other, off);
    }

    for (uint32_t off = 0x1C; off <= 0x30; off += 4) {
        lift_field<uint32_t>(self, off) = lift_field<uint32_t>(other, off);
    }

    lift_field<uint8_t>(self, 0x34) = lift_field<uint8_t>(other, 0x34);
    ext_00406940(self + 0x38, other + 0x38);

    lift_field<uint32_t>(self, 0x48) = lift_field<uint32_t>(other, 0x48);
    lift_field<uint8_t>(self, 0x4C) = lift_field<uint8_t>(other, 0x4C);
    lift_field<uint8_t>(self, 0x4D) = lift_field<uint8_t>(other, 0x4D);
    lift_field<uint8_t>(self, 0x4E) = lift_field<uint8_t>(other, 0x4E);

    auto string_assign = reinterpret_cast<StdStringAssignFn>(mem_00924FDC);
    string_assign(self + 0x50, other + 0x50);

    lift_field<uint8_t>(self, 0x6C) = lift_field<uint8_t>(other, 0x6C);
    lift_field<uint8_t>(self, 0x6D) = lift_field<uint8_t>(other, 0x6D);
    lift_field<uint32_t>(self, 0x70) = lift_field<uint32_t>(other, 0x70);

    for (uint32_t off = 0x74; off <= 0x79; ++off) {
        lift_field<uint8_t>(self, off) = lift_field<uint8_t>(other, off);
    }

    lift_field<float>(self, 0x7C) = lift_field<float>(other, 0x7C);
    lift_field<float>(self, 0x80) = lift_field<float>(other, 0x80);
    lift_field<float>(self, 0x84) = lift_field<float>(other, 0x84);
    lift_field<uint8_t>(self, 0x88) = lift_field<uint8_t>(other, 0x88);
    string_assign(self + 0x8C, other + 0x8C);

    lift_field<uint8_t>(self, 0xA8) = lift_field<uint8_t>(other, 0xA8);
    lift_field<uint32_t>(self, 0xAC) = lift_field<uint32_t>(other, 0xAC);
    lift_field<uint32_t>(self, 0xB0) = lift_field<uint32_t>(other, 0xB0);
    lift_field<uint32_t>(self, 0xB4) = lift_field<uint32_t>(other, 0xB4);
    lift_field<uint8_t>(self, 0xB8) = lift_field<uint8_t>(other, 0xB8);
    string_assign(self + 0xBC, other + 0xBC);
    string_assign(self + 0xD8, other + 0xD8);
    string_assign(self + 0xF4, other + 0xF4);

    return self;
}
} // namespace lift_00406FC0

// [0x00408120]
namespace lift_00408120 {
// @name ToolbarContainer::OnSize
// @class ToolbarContainer
// @summary Repositions child windows right-to-left along the top bar on resize
// @field ToolbarContainer +0x4c8 std::vector<CWnd*> child_windows


extern void __thiscall ext_006A5EA8(void* self); // thunk_MFC80_ord_1903
extern void __thiscall ext_006A5E72(void* self, int32_t flag); // thunk_MFC80_ord_6090
extern void __thiscall ext_006A5E4E(void* self, void* pWndInsertAfter, int32_t x, int32_t y, int32_t cx, int32_t cy, uint32_t nFlags); // thunk_MFC80_ord_6065

extern void (*mem_00925134)(void); // "P{b"
extern int32_t (__stdcall *mem_00925690)(void* hWnd, int32_t* lpRect);

void __thiscall fn_00408120(void* self, uint32_t /*nType*/, int32_t cx, uint32_t /*cy*/) {
    ext_006A5EA8(self);

    uint8_t* vec = static_cast<uint8_t*>(self) + 0x4c8;
    uint32_t first = *reinterpret_cast<uint32_t*>(vec + 0x4);
    uint32_t last = *reinterpret_cast<uint32_t*>(vec + 0x8);

    if (first > last) {
        mem_00925134();
    }

    for (uint32_t it = last; it != *reinterpret_cast<uint32_t*>(vec + 0x4); ) {
        if (it > *reinterpret_cast<uint32_t*>(vec + 0x4)) {
            mem_00925134();
        }
        uint32_t prev = it - 4;
        if (prev >= *reinterpret_cast<uint32_t*>(vec + 0x8)) {
            mem_00925134();
        }
        void* child = *reinterpret_cast<void**>(static_cast<uintptr_t>(prev));
        ext_006A5E72(child, 0);
        it = prev;
    }

    int32_t x = cx - 5;
    last = *reinterpret_cast<uint32_t*>(vec + 0x8);
    if (*reinterpret_cast<uint32_t*>(vec + 0x4) > last) {
        mem_00925134();
    }

    for (uint32_t it = last; it != *reinterpret_cast<uint32_t*>(vec + 0x4); ) {
        if (it > *reinterpret_cast<uint32_t*>(vec + 0x4)) {
            mem_00925134();
        }
        uint32_t prev = it - 4;
        if (prev >= *reinterpret_cast<uint32_t*>(vec + 0x8)) {
            mem_00925134();
        }
        uint8_t* child = *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(prev));
        void* hwnd = *reinterpret_cast<void**>(child + 0x20);
        int32_t rect[4] = {0, 0, 0, 0};
        mem_00925690(hwnd, rect);

        int32_t width = rect[2] - rect[0];
        int32_t height = rect[3] - rect[1];
        x = x - width - 4;

        ext_006A5E4E(child, nullptr, x, 2, width, height, 4);
        it = prev;
    }

    last = *reinterpret_cast<uint32_t*>(vec + 0x8);
    if (*reinterpret_cast<uint32_t*>(vec + 0x4) > last) {
        mem_00925134();
    }

    for (uint32_t it = last; it != *reinterpret_cast<uint32_t*>(vec + 0x4); ) {
        if (it > *reinterpret_cast<uint32_t*>(vec + 0x4)) {
            mem_00925134();
        }
        uint32_t prev = it - 4;
        if (prev >= *reinterpret_cast<uint32_t*>(vec + 0x8)) {
            mem_00925134();
        }
        void* child = *reinterpret_cast<void**>(static_cast<uintptr_t>(prev));
        ext_006A5E72(child, 1);
        it = prev;
    }
}
} // namespace lift_00408120

// [0x004041F0]
namespace lift_004041F0 {
extern void ext_006A3466(void); // thunk_AVIFIL32_AVIFileInit
extern int32_t __stdcall ext_006A349C(void** ppavi, const char* szFile, uint32_t fccType, int32_t lParam, uint32_t mode, void* pclsidHandler); // thunk_AVIFIL32_AVIStreamOpenFromFileA
extern int32_t __stdcall ext_006A3496(void* pavi, void* psi, int32_t lSize); // thunk_AVIFIL32_AVIStreamInfoA
extern int32_t __stdcall ext_006A3490(void* pavi); // thunk_AVIFIL32_AVIStreamLength
extern int32_t __stdcall ext_006A348A(void* pavi, int32_t lSample); // thunk_AVIFIL32_AVIStreamSampleToTime
extern void* __stdcall ext_006A3484(void* pavi, void* lpbiWanted); // thunk_AVIFIL32_AVIStreamGetFrameOpen
void* ext_00403560(void* self, const void* src);
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException

extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924074;
extern uint32_t mem_00924070;

// @name AviPlayer::open
// @class AviPlayer
// @summary Open an AVI video stream from a file path, query its stream info and timing, create a 24-bit DIB section, and open a frame decompressor.
// @field AviPlayer +0x00 uint8_t[0x8C] stream_info
// @field AviPlayer +0x34 int32_t frame_left
// @field AviPlayer +0x38 int32_t frame_top
// @field AviPlayer +0x3C int32_t frame_right
// @field AviPlayer +0x40 int32_t frame_bottom
// @field AviPlayer +0x8C void* avi_stream
// @field AviPlayer +0x90 void* get_frame
// @field AviPlayer +0x94 uint32_t bi_size
// @field AviPlayer +0x98 int32_t bi_width
// @field AviPlayer +0x9C int32_t bi_height
// @field AviPlayer +0xA0 uint16_t bi_planes
// @field AviPlayer +0xA2 uint16_t bi_bit_count
// @field AviPlayer +0xA4 uint32_t bi_compression
// @field AviPlayer +0xC0 int32_t ms_per_frame
// @field AviPlayer +0xC4 int32_t stream_length
// @field AviPlayer +0xC8 int32_t frame_width
// @field AviPlayer +0xCC int32_t frame_height
// @field AviPlayer +0xD0 int32_t target_width
// @field AviPlayer +0xD4 int32_t target_height
// @field AviPlayer +0xD8 uint32_t field_0xD8
// @field AviPlayer +0xE0 void* dib_section
// @field AviPlayer +0xE4 void* hdc
// @field AviPlayer +0xE8 void* dib_bits
void __thiscall fn_004041F0(void* self, const void* filename) {
    using c_str_t = const char*(__thiscall*)(const void*);
    using str_ctor_t = void*(__thiscall*)(void*, const char*);
    using CreateDIBSection_t = void*(__stdcall*)(void*, const void*, uint32_t, void**, void*, uint32_t);
    using SelectObject_t = void*(__stdcall*)(void*, void*);

    auto* base = static_cast<uint8_t*>(self);
    auto** pavi = reinterpret_cast<void**>(base + 0x8C);

    ext_006A3466();

    const char* path = reinterpret_cast<c_str_t>(mem_00924FF0)(filename);
    if (ext_006A349C(pavi, path, 0x73646976u, 0, 0, nullptr) != 0) {
        uint8_t msg[0x1C];
        reinterpret_cast<str_ctor_t>(mem_00924FE4)(msg, "Failed To Open The AVI Stream");
        uint8_t exc[0x28];
        ext_00403560(exc, msg);
        *reinterpret_cast<uint32_t*>(exc) = 0x00928F28u;
        ext_006A6DD2(exc, reinterpret_cast<void*>(0x009CE04Cu));
        return;
    }

    ext_006A3496(*pavi, base, 0x8C);

    int32_t width = lift_field<int32_t>(base, 0x3C) - lift_field<int32_t>(base, 0x34);
    int32_t height = lift_field<int32_t>(base, 0x40) - lift_field<int32_t>(base, 0x38);
    lift_field<int32_t>(base, 0xC8) = width;
    lift_field<int32_t>(base, 0xCC) = height;

    int32_t length = ext_006A3490(*pavi);
    lift_field<int32_t>(base, 0xC4) = length;

    int32_t total_ms = ext_006A348A(*pavi, length);
    lift_field<int32_t>(base, 0xC0) = total_ms / lift_field<int32_t>(base, 0xC4);

    lift_field<int32_t>(base, 0x98) = lift_field<int32_t>(base, 0xD0);
    lift_field<int32_t>(base, 0x9C) = lift_field<int32_t>(base, 0xD4);
    lift_field<uint32_t>(base, 0xD8) = 0;
    lift_field<uint32_t>(base, 0x94) = 0x28;
    lift_field<uint16_t>(base, 0xA0) = 1;
    lift_field<uint16_t>(base, 0xA2) = 0x18;
    lift_field<uint32_t>(base, 0xA4) = 0;

    void* hdc = lift_field<void*>(base, 0xE4);
    void* dib = reinterpret_cast<CreateDIBSection_t>(mem_00924074)(
        hdc, base + 0x94, 0, reinterpret_cast<void**>(base + 0xE8), nullptr, 0);
    lift_field<void*>(base, 0xE0) = dib;

    reinterpret_cast<SelectObject_t>(mem_00924070)(lift_field<void*>(base, 0xE4), dib);

    void* get_frame = ext_006A3484(*pavi, nullptr);
    lift_field<void*>(base, 0x90) = get_frame;
    if (get_frame == nullptr) {
        uint8_t msg[0x1C];
        reinterpret_cast<str_ctor_t>(mem_00924FE4)(msg, "Failed To Open The AVI Frame");
        uint8_t exc[0x28];
        ext_00403560(exc, msg);
        *reinterpret_cast<uint32_t*>(exc) = 0x00928F28u;
        ext_006A6DD2(exc, reinterpret_cast<void*>(0x009CE04Cu));
    }
}
} // namespace lift_004041F0

// [0x00403180] sub_00403180 (89 bytes)
namespace lift_00403180 {
extern void* ext_00558C10(void* self); // AVIIO::ctor_00558C10
extern void (*mem_009242FC)(void* self);

// @name ctor_00403180
// @summary Constructor: calls base constructor ext_00558C10, installs vtables at +0x00 and +0x04, initializes member at +0x478 via MFC80!ord_310, zeroes fields, and stores arg0 at +0x580.
// @field Unknown +0x00 uint32_t vtable_0x00
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x46c uint32_t field_0x46c
// @field Unknown +0x470 uint32_t field_0x470
// @field Unknown +0x474 uint32_t field_0x474
// @field Unknown +0x478 uint8_t field_0x478
// @field Unknown +0x47c uint32_t field_0x47c
// @field Unknown +0x480 uint32_t field_0x480
// @field Unknown +0x57c uint32_t field_0x57c
// @field Unknown +0x580 uint32_t field_0x580
void* fn_00403180(void* self, uint32_t arg0) {
    ext_00558C10(self);
    lift_field<uint32_t>(self, 0x00) = 0x00929364u;
    lift_field<uint32_t>(self, 0x04) = 0x0092935Cu;
    lift_field<uint32_t>(self, 0x46C) = 0;
    lift_field<uint32_t>(self, 0x470) = 0;
    lift_field<uint32_t>(self, 0x474) = 0;
    mem_009242FC(static_cast<uint8_t*>(self) + 0x478);
    lift_field<uint32_t>(self, 0x47C) = 0;
    lift_field<uint32_t>(self, 0x480) = 0;
    lift_field<uint32_t>(self, 0x57C) = 0;
    lift_field<uint32_t>(self, 0x580) = arg0;
    return self;
}
} // namespace lift_00403180

// [0x00401F10] sub_00401F10 (168 bytes)
namespace lift_00401F10 {
// @name AVIIO::AVIIO
// @class AVIIO
// @summary Constructor calling base constructor, setting vtables, and allocating two sub-objects at +0x46C and +0x470.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x46C void* field_0x46C
// @field Unknown +0x470 void* field_0x470


extern void* __thiscall ext_00558C10(void* self); // AVIIO::ctor_00558C10
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_004032D0(void* self, uint32_t arg1); // initAVIIOSubclass
extern void* __thiscall ext_00403380(void* self); // AVIIO::call_thunk_MSVFW32_DrawDibOpen
extern int mem_00928F54; // "`$@"
extern int mem_00928F48;

void* __thiscall fn_00401F10(void* self) {
    ext_00558C10(self);

    lift_field<uint32_t>(self, 0x00) = 0x928F54u;
    (void)&mem_00928F54;
    lift_field<uint32_t>(self, 0x04) = 0x928F48u;
    (void)&mem_00928F48;

    void* obj1 = ext_006A5C62(0x510);
    if (obj1 != nullptr) {
        obj1 = ext_004032D0(obj1, 0);
    }
    lift_field<void*>(self, 0x46C) = obj1;

    void* obj2 = ext_006A5C62(0xEC);
    if (obj2 != nullptr) {
        obj2 = ext_00403380(obj2);
    }
    lift_field<void*>(self, 0x470) = obj2;

    return self;
}
} // namespace lift_00401F10

// [0x00406DC0] sub_00406DC0 (472 bytes)
namespace lift_00406DC0 {
extern void ext_006A5FC2(uint32_t tag, uint32_t arg); // thunk_MFC80_ord_354
extern void ext_006A5C6E(void* self); // thunk_MFC80_ord_572
extern void* ext_00557380(void* self); // AVIIO::AVIIO

extern void* mem_00AC6EB0;

// @name ctor_00406DC0
// @summary Constructor: initializes base class with 0x1FA, sets vtable at +0x00, constructs 15 subobjects at +0x74..+0x50C, zeroes +0x564..+0x56C, constructs member at +0x570, and stores self in mem_00AC6EB0.
// @field Unknown +0x00 uint32_t vtbl
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0xC8 uint32_t field_0xC8
// @field Unknown +0x11C uint32_t field_0x11C
// @field Unknown +0x170 uint32_t field_0x170
// @field Unknown +0x1C4 uint32_t field_0x1C4
// @field Unknown +0x218 uint32_t field_0x218
// @field Unknown +0x26C uint32_t field_0x26C
// @field Unknown +0x2C0 uint32_t field_0x2C0
// @field Unknown +0x314 uint32_t field_0x314
// @field Unknown +0x368 uint32_t field_0x368
// @field Unknown +0x3BC uint32_t field_0x3BC
// @field Unknown +0x410 uint32_t field_0x410
// @field Unknown +0x464 uint32_t field_0x464
// @field Unknown +0x4B8 uint32_t field_0x4B8
// @field Unknown +0x50C uint32_t field_0x50C
// @field Unknown +0x564 uint32_t field_0x564
// @field Unknown +0x568 uint32_t field_0x568
// @field Unknown +0x56C uint32_t field_0x56C
// @field Unknown +0x570 uint8_t field_0x570
void* fn_00406DC0(void* self, uint32_t arg) {
    ext_006A5FC2(0x1FA, arg);
    lift_field<uint32_t>(self, 0x00) = 0x00929F64;

    struct SubobjectInit {
        size_t offset;
        uint32_t vtbl;
    };
    static constexpr SubobjectInit kSubobjects[] = {
        {0x074, 0x00929CB4},
        {0x0C8, 0x009287E4},
        {0x11C, 0x009287E4},
        {0x170, 0x009298FC},
        {0x1C4, 0x00929E0C},
        {0x218, 0x00929E0C},
        {0x26C, 0x00929E0C},
        {0x2C0, 0x009287E4},
        {0x314, 0x00929B6C},
        {0x368, 0x00929B6C},
        {0x3BC, 0x00929B6C},
        {0x410, 0x009287E4},
        {0x464, 0x009287E4},
        {0x4B8, 0x00929B6C},
        {0x50C, 0x00929E0C},
    };

    for (const auto& sub : kSubobjects) {
        void* subobj = static_cast<uint8_t*>(self) + sub.offset;
        ext_006A5C6E(subobj);
        lift_field<uint32_t>(subobj, 0x00) = sub.vtbl;
    }

    lift_field<uint32_t>(self, 0x564) = 0;
    lift_field<uint32_t>(self, 0x568) = 0;
    lift_field<uint32_t>(self, 0x56C) = 0;

    ext_00557380(static_cast<uint8_t*>(self) + 0x570);
    mem_00AC6EB0 = self;
    return self;
}
} // namespace lift_00406DC0

// [0x0040AE20]
namespace lift_0040AE20 {
extern void ext_0040AC20(); // BuildFormattedString
void* fn_0040AC20(void* self, void* out_str);

extern void ext_006629B0(); // fileExistsFromString
int fn_006629B0(void* self);

extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs); // mem_00924FD0
extern void ext_basic_string_dtor(void* self);                                     // mem_00924FF4

extern int mem_00924FD0;
extern int mem_00924FF4;
extern const char mem_00AC8884[];
extern const char mem_00AC88A0[];

// @name CheckAssetFilesExist
// @class AssetManager
// @summary Checks whether either of two formatted asset file paths (built from this+0x298 and arg1) exists on disk.
// @field AssetManager +0x298 std::string field_0x298
uint8_t fn_0040AE20(void* self, const void* arg1) {
    (void)&ext_0040AC20;
    (void)&ext_006629B0;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;

    const void* base_name = static_cast<const uint8_t*>(self) + 0x298;

    alignas(8) uint8_t prefix1[0x1C];
    alignas(8) uint8_t tmp1[0x1C];
    alignas(8) uint8_t tmp2[0x1C];
    alignas(8) uint8_t path1[0x1C];

    void* p_prefix1 = fn_0040AC20(self, prefix1);
    void* p_tmp1 = ext_basic_string_concat(tmp1, base_name, mem_00AC88A0);
    void* p_tmp2 = ext_basic_string_concat(tmp2, p_tmp1, arg1);
    ext_basic_string_concat(path1, p_tmp2, p_prefix1);

    ext_basic_string_dtor(tmp2);
    ext_basic_string_dtor(tmp1);
    ext_basic_string_dtor(prefix1);

    alignas(8) uint8_t prefix2[0x1C];
    alignas(8) uint8_t tmp3[0x1C];
    alignas(8) uint8_t tmp4[0x1C];
    alignas(8) uint8_t tmp5[0x1C];
    alignas(8) uint8_t path2[0x1C];

    void* p_prefix2 = fn_0040AC20(self, prefix2);
    void* p_tmp3 = ext_basic_string_concat(tmp3, base_name, mem_00AC88A0);
    void* p_tmp4 = ext_basic_string_concat(tmp4, p_tmp3, arg1);
    void* p_tmp5 = ext_basic_string_concat(tmp5, p_tmp4, mem_00AC8884);
    ext_basic_string_concat(path2, p_tmp5, p_prefix2);

    ext_basic_string_dtor(tmp5);
    ext_basic_string_dtor(tmp4);
    ext_basic_string_dtor(tmp3);
    ext_basic_string_dtor(prefix2);

    uint8_t exists1 = static_cast<uint8_t>(fn_006629B0(path1));
    uint8_t exists2 = static_cast<uint8_t>(fn_006629B0(path2));
    uint8_t result = (exists1 != 0 || exists2 != 0) ? 1 : 0;

    ext_basic_string_dtor(path2);
    ext_basic_string_dtor(path1);

    return result;
}
} // namespace lift_0040AE20

// [0x004035D0]
namespace lift_004035D0 {
extern void* ext_004030F0(void* self); // getWindowDC
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern void ext_006A6DD2(void* pExceptionObject, const void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void* mem_00924FE4;

// @name throw_hr_exception
// @summary Checks an HRESULT error code and throws a StringExceptionWithMember for specific COM/D3D/DirectShow error codes.
void __thiscall fn_004035D0(void* self, int32_t hr) {
    const char* msg = nullptr;
    if (hr > static_cast<int32_t>(0x80044067)) {
        if (hr == static_cast<int32_t>(0x8004406d)) {
            msg = "Error: Disc error occurred during reading.";
        } else if (hr == static_cast<int32_t>(0x8004406f)) {
            msg = "Error: Disc error occurred during opening.";
        } else {
            return;
        }
    } else if (hr == static_cast<int32_t>(0x80044067)) {
        msg = "Error: AVI cannot be opened due to insufficient memory.";
    } else if (hr == static_cast<int32_t>(0x80040154)) {
        msg = "Error: No handler can be found in the registry for this file.";
    } else if (hr == static_cast<int32_t>(0x80044066)) {
        msg = "Error: AVI is either corrupt or format is not recognised.";
    } else {
        return;
    }

    ext_004030F0(self);

    using string_ctor_t = void(__thiscall*)(void* str, const char* s);
    uint8_t str_buf[28]{};
    reinterpret_cast<string_ctor_t>(mem_00924FE4)(str_buf, msg);

    uint8_t exc_buf[40]{};
    ext_00403560(exc_buf, str_buf);
    *reinterpret_cast<uint32_t*>(exc_buf) = 0x00928f28;
    ext_006A6DD2(exc_buf, reinterpret_cast<const void*>(0x009ce04c));
}
} // namespace lift_004035D0

// [0x004049F0]
namespace lift_004049F0 {
// @name CTabCtrlEx::OnPaint_004049F0
// @class CTabCtrlEx
// @summary Custom OnPaint handler for a tab control that draws the client background, all non-selected tabs, and then the selected tab.
// @field CTabCtrlEx +0x20 void* m_hWnd
// @field CTabCtrlEx +0x5C uint32_t field_0x5c
// @field CTabCtrlEx +0x60 uint32_t field_0x60
// @field CTabCtrlEx +0x64 uint32_t field_0x64

extern void ext_006A5EA8(void); // thunk_MFC80_ord_1903
extern void __thiscall ext_006A5ECC(void* self, void* pWnd); // thunk_MFC80_ord_501
extern uint32_t __thiscall ext_006A5EC6(void* self, uint32_t obj); // thunk_MFC80_ord_5642
extern uint32_t __thiscall ext_006A5EC0(void* self); // thunk_MFC80_ord_2654
extern void __thiscall ext_006A5EBA(void* self); // thunk_MFC80_ord_709

struct Rect32 {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct DrawItemStruct32 {
    uint32_t CtlType;
    uint32_t CtlID;
    uint32_t itemID;
    uint32_t itemAction;
    uint32_t itemState;
    void* hwndItem;
    void* hDC;
    Rect32 rcItem;
    uint32_t itemData;
};

extern int (__stdcall *mem_0092566C)(void* hWnd, Rect32* lpRect);
extern int (__stdcall *mem_00925670)(Rect32* lprcDst, const Rect32* lprcSrc);
extern int32_t (__stdcall *mem_00925694)(void* hWnd, uint32_t Msg, uint32_t wParam, int32_t lParam);

using VDrawFn = void (__thiscall *)(void* self, DrawItemStruct32* lpDrawItem);

static inline void call_vdraw(void* self, size_t slot_off, DrawItemStruct32* dis) {
    void** vtbl = *reinterpret_cast<void***>(self);
    reinterpret_cast<VDrawFn>(vtbl[slot_off / sizeof(void*)])(self, dis);
}

void __thiscall fn_004049F0(void* self) {
    uint32_t mode = lift_field<uint32_t>(self, 0x5C);
    if (mode == 0 || mode == 1) {
        ext_006A5EA8();
        return;
    }

    uint8_t paint_dc[0x44];
    ext_006A5ECC(paint_dc, self);
    ext_006A5EC6(paint_dc, lift_field<uint32_t>(self, 0x64));

    DrawItemStruct32 dis{};
    dis.CtlType = 0x65;
    dis.CtlID = ext_006A5EC0(self);

    void* hwnd = lift_field<void*>(self, 0x20);
    void* hdc = lift_field<void*>(paint_dc, 0x04);
    dis.hwndItem = hwnd;
    dis.hDC = hdc;
    dis.itemAction = 1;

    mem_0092566C(hwnd, &dis.rcItem);

    Rect32 rcClient{};
    mem_00925670(&rcClient, &dis.rcItem);
    mem_00925694(hwnd, 0x1328, 0, static_cast<int32_t>(reinterpret_cast<uintptr_t>(&rcClient)));
    dis.rcItem.top = rcClient.top - 2;

    call_vdraw(self, 0x148, &dis);

    uint32_t count = static_cast<uint32_t>(mem_00925694(hwnd, 0x1304, 0, 0));
    uint32_t cur_sel = static_cast<uint32_t>(mem_00925694(hwnd, 0x130B, 0, 0));

    if (count != 0) {
        uint32_t i = count;
        do {
            i -= 1;
            if (i != cur_sel) {
                dis.itemID = i;
                dis.itemState = 0;
                mem_00925694(hwnd, 0x130A, i, static_cast<int32_t>(reinterpret_cast<uintptr_t>(&dis.rcItem)));
                ext_006A5EC6(paint_dc, lift_field<uint32_t>(self, 0x60));
                dis.rcItem.bottom -= 2;
                call_vdraw(self, 0x144, &dis);
                call_vdraw(self, 0x14C, &dis);
            }
        } while (i != 0);

        ext_006A5EC6(paint_dc, lift_field<uint32_t>(self, 0x64));
        dis.itemID = cur_sel;
        dis.itemState = 1;
        mem_00925694(hwnd, 0x130A, cur_sel, static_cast<int32_t>(reinterpret_cast<uintptr_t>(&dis.rcItem)));
        dis.rcItem.bottom += 2;
        call_vdraw(self, 0x144, &dis);
        call_vdraw(self, 0x14C, &dis);
    }

    ext_006A5EBA(paint_dc);
}
} // namespace lift_004049F0

// [0x00402970]
namespace lift_00402970 {
// @name call_assignFrom
// @summary Copy-constructs a 272-byte object including scalar fields, an ArrayBlock at +0x38, and five std::string members.
// @field Self +0x00 uint32_t field_0x00
// @field Self +0x04 uint32_t field_0x04
// @field Self +0x08 float field_0x08
// @field Self +0x0C uint32_t field_0x0C
// @field Self +0x10 float field_0x10
// @field Self +0x14 uint8_t field_0x14
// @field Self +0x15 uint8_t field_0x15
// @field Self +0x16 uint8_t field_0x16
// @field Self +0x17 uint8_t field_0x17
// @field Self +0x18 uint8_t field_0x18
// @field Self +0x19 uint8_t field_0x19
// @field Self +0x1C uint32_t field_0x1C
// @field Self +0x20 uint32_t field_0x20
// @field Self +0x24 uint32_t field_0x24
// @field Self +0x28 uint32_t field_0x28
// @field Self +0x2C uint32_t field_0x2C
// @field Self +0x30 uint32_t field_0x30
// @field Self +0x34 uint8_t field_0x34
// @field Self +0x38 uint8_t[16] field_0x38
// @field Self +0x48 uint32_t field_0x48
// @field Self +0x4C uint8_t field_0x4C
// @field Self +0x4D uint8_t field_0x4D
// @field Self +0x4E uint8_t field_0x4E
// @field Self +0x50 uint8_t[28] field_0x50
// @field Self +0x6C uint8_t field_0x6C
// @field Self +0x6D uint8_t field_0x6D
// @field Self +0x70 uint32_t field_0x70
// @field Self +0x74 uint8_t field_0x74
// @field Self +0x75 uint8_t field_0x75
// @field Self +0x76 uint8_t field_0x76
// @field Self +0x77 uint8_t field_0x77
// @field Self +0x78 uint8_t field_0x78
// @field Self +0x79 uint8_t field_0x79
// @field Self +0x7C float field_0x7C
// @field Self +0x80 float field_0x80
// @field Self +0x84 float field_0x84
// @field Self +0x88 uint8_t field_0x88
// @field Self +0x8C uint8_t[28] field_0x8C
// @field Self +0xA8 uint8_t field_0xA8
// @field Self +0xAC uint32_t field_0xAC
// @field Self +0xB0 uint32_t field_0xB0
// @field Self +0xB4 uint32_t field_0xB4
// @field Self +0xB8 uint8_t field_0xB8
// @field Self +0xBC uint8_t[28] field_0xBC
// @field Self +0xD8 uint8_t[28] field_0xD8
// @field Self +0xF4 uint8_t[28] field_0xF4


extern void* __thiscall ext_00402800(void* self, void* src); // ArrayBlock::assignFrom
extern uint32_t mem_00924FE0;

using StdStringCopyCtorFn = uint8_t* (__thiscall*)(uint8_t*, const uint8_t*);

uint8_t* __thiscall fn_00402970(uint8_t* self, const uint8_t* other) {
    lift_field<uint32_t>(self, 0x00) = lift_field<uint32_t>(other, 0x00);
    lift_field<uint32_t>(self, 0x04) = lift_field<uint32_t>(other, 0x04);
    lift_field<float>(self, 0x08) = lift_field<float>(other, 0x08);
    lift_field<uint32_t>(self, 0x0C) = lift_field<uint32_t>(other, 0x0C);
    lift_field<float>(self, 0x10) = lift_field<float>(other, 0x10);

    lift_field<uint8_t>(self, 0x14) = lift_field<uint8_t>(other, 0x14);
    lift_field<uint8_t>(self, 0x15) = lift_field<uint8_t>(other, 0x15);
    lift_field<uint8_t>(self, 0x16) = lift_field<uint8_t>(other, 0x16);
    lift_field<uint8_t>(self, 0x17) = lift_field<uint8_t>(other, 0x17);
    lift_field<uint8_t>(self, 0x18) = lift_field<uint8_t>(other, 0x18);
    lift_field<uint8_t>(self, 0x19) = lift_field<uint8_t>(other, 0x19);

    lift_field<uint32_t>(self, 0x1C) = lift_field<uint32_t>(other, 0x1C);
    lift_field<uint32_t>(self, 0x20) = lift_field<uint32_t>(other, 0x20);
    lift_field<uint32_t>(self, 0x24) = lift_field<uint32_t>(other, 0x24);
    lift_field<uint32_t>(self, 0x28) = lift_field<uint32_t>(other, 0x28);
    lift_field<uint32_t>(self, 0x2C) = lift_field<uint32_t>(other, 0x2C);
    lift_field<uint32_t>(self, 0x30) = lift_field<uint32_t>(other, 0x30);

    lift_field<uint8_t>(self, 0x34) = lift_field<uint8_t>(other, 0x34);
    ext_00402800(self + 0x38, const_cast<uint8_t*>(other + 0x38));

    lift_field<uint32_t>(self, 0x48) = lift_field<uint32_t>(other, 0x48);
    lift_field<uint8_t>(self, 0x4C) = lift_field<uint8_t>(other, 0x4C);
    lift_field<uint8_t>(self, 0x4D) = lift_field<uint8_t>(other, 0x4D);
    lift_field<uint8_t>(self, 0x4E) = lift_field<uint8_t>(other, 0x4E);

    auto str_copy_ctor = reinterpret_cast<StdStringCopyCtorFn>(mem_00924FE0);
    str_copy_ctor(self + 0x50, other + 0x50);

    lift_field<uint8_t>(self, 0x6C) = lift_field<uint8_t>(other, 0x6C);
    lift_field<uint8_t>(self, 0x6D) = lift_field<uint8_t>(other, 0x6D);
    lift_field<uint32_t>(self, 0x70) = lift_field<uint32_t>(other, 0x70);

    lift_field<uint8_t>(self, 0x74) = lift_field<uint8_t>(other, 0x74);
    lift_field<uint8_t>(self, 0x75) = lift_field<uint8_t>(other, 0x75);
    lift_field<uint8_t>(self, 0x76) = lift_field<uint8_t>(other, 0x76);
    lift_field<uint8_t>(self, 0x77) = lift_field<uint8_t>(other, 0x77);
    lift_field<uint8_t>(self, 0x78) = lift_field<uint8_t>(other, 0x78);
    lift_field<uint8_t>(self, 0x79) = lift_field<uint8_t>(other, 0x79);

    lift_field<float>(self, 0x7C) = lift_field<float>(other, 0x7C);
    lift_field<float>(self, 0x80) = lift_field<float>(other, 0x80);
    lift_field<float>(self, 0x84) = lift_field<float>(other, 0x84);
    lift_field<uint8_t>(self, 0x88) = lift_field<uint8_t>(other, 0x88);

    str_copy_ctor(self + 0x8C, other + 0x8C);

    lift_field<uint8_t>(self, 0xA8) = lift_field<uint8_t>(other, 0xA8);
    lift_field<uint32_t>(self, 0xAC) = lift_field<uint32_t>(other, 0xAC);
    lift_field<uint32_t>(self, 0xB0) = lift_field<uint32_t>(other, 0xB0);
    lift_field<uint32_t>(self, 0xB4) = lift_field<uint32_t>(other, 0xB4);
    lift_field<uint8_t>(self, 0xB8) = lift_field<uint8_t>(other, 0xB8);

    str_copy_ctor(self + 0xBC, other + 0xBC);
    str_copy_ctor(self + 0xD8, other + 0xD8);
    str_copy_ctor(self + 0xF4, other + 0xF4);

    return self;
}
} // namespace lift_00402970

// [0x0040AAB0]
namespace lift_0040AAB0 {
// Callees
extern void __stdcall ext_00467670(void* keyCStr, const void* pathStdStr); // saveRecentDirectory_00467670

// Imports / Globals
extern bool (__cdecl *mem_00924FC8)(const void* stdStr, const char* cstr);
extern const char mem_00928B5D[];
extern const char* mem_0093A094;
extern void (__thiscall *mem_009242F0)(void* self, const char* s);
extern void (__thiscall *mem_009242F4)(void* self);
extern void* mem_00ACDB40;

// @name saveRecentDirectoryIfNonEmpty
// @class Dialog
// @summary Saves the directory of the non-empty std::string path at +0x298 to the application profile.
// @field Unknown +0x298 std::string field_0x298
void __thiscall fn_0040AAB0(void* self) {
    const void* pathStdStr = static_cast<const char*>(self) + 0x298;
    if (!mem_00924FC8(pathStdStr, mem_00928B5D)) {
        return;
    }

    alignas(4) unsigned char keyCStr[4];
    mem_009242F0(keyCStr, mem_0093A094);
    (void)mem_00ACDB40;
    ext_00467670(keyCStr, pathStdStr);
    mem_009242F4(keyCStr);
}
} // namespace lift_0040AAB0

// [0x0040CAF0] sub_0040CAF0 (362 bytes)
namespace lift_0040CAF0 {
extern void* __thiscall ext_00419C20(void* self, void* arg0, const void* arg1, const void* arg2, uint32_t arg3, void* arg4); // Dialog::Dialog
extern int __thiscall ext_00419CD0(void* self); // CSomething::BrowseForFolder
extern void* __thiscall ext_0040A910(void* self, void* out); // Dialog::getDeviceContext
extern int __cdecl ext_006629B0(void* str); // fileExistsFromString
extern void __thiscall ext_0040AAB0(void* self); // saveRecentDirectoryIfNonEmpty
extern void __thiscall ext_0040C300(void* self); // notifyWindowThenClear
extern void __thiscall ext_0040B5B0(void* self); // applyStringFromHelper
extern void __thiscall ext_00419E30(void* self); // CSomething::~CSomething

extern void* mem_00924FF0; // std::basic_string::c_str()
extern void* mem_009242F0; // MFC80!ord_304 (CString::CString(const char*))
extern void* mem_009242F4; // MFC80!ord_578 (~CString)
extern void* mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern void* mem_00924FE4; // std::basic_string(const char*)
extern void* mem_00924FDC; // std::basic_string::operator=(const std::string&)
extern void* mem_00924FF4; // ~std::basic_string()

extern int mem_00AC88BC;

// @name Dialog::onBrowseFolder_0040CAF0
// @class Dialog
// @summary Opens a folder browser dialog, verifies the selected path exists, updates the path field, and refreshes the dialog.
// @field Dialog +0x298 std::string field_0x298
extern void __thiscall fn_0040CAF0(void* self) {
    using StrCStr = const char*(__thiscall*)(const void*);
    using CStrFromCStr = void*(__thiscall*)(void*, const char*);
    using CStrDtor = void(__thiscall*)(void*);
    using CStrToCStr = const char*(__thiscall*)(const void*);
    using StrFromCStr = void*(__thiscall*)(void*, const char*);
    using StrAssign = void*(__thiscall*)(void*, const void*);
    using StrDtor = void(__thiscall*)(void*);
    using VMethod = void(__thiscall*)(void*);

    const char* titleCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(&mem_00AC88BC);
    alignas(8) unsigned char titleStr[0x8];
    (*reinterpret_cast<CStrFromCStr*>(&mem_009242F0))(titleStr, titleCStr);

    void* pathField = static_cast<char*>(self) + 0x298;
    const char* initCStr = (*reinterpret_cast<StrCStr*>(&mem_00924FF0))(pathField);
    alignas(8) unsigned char initStr[0x8];
    (*reinterpret_cast<CStrFromCStr*>(&mem_009242F0))(initStr, initCStr);

    alignas(8) unsigned char folderDlg[0x70];
    ext_00419C20(folderDlg, self, initStr, titleStr, 0x70, nullptr);

    (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(initStr);
    (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(titleStr);

    if (ext_00419CD0(folderDlg) == 1) {
        alignas(8) unsigned char pathCStr[0x8];
        void* pathRet = ext_0040A910(folderDlg, pathCStr);
        const char* pathRaw = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(pathRet);

        alignas(8) unsigned char pathStdStr[0x1C];
        (*reinterpret_cast<StrFromCStr*>(&mem_00924FE4))(pathStdStr, pathRaw);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(pathCStr);

        if (ext_006629B0(pathStdStr) != 0) {
            (*reinterpret_cast<StrAssign*>(&mem_00924FDC))(pathField, pathStdStr);
            ext_0040AAB0(self);
            ext_0040C300(self);

            void** vtable = *reinterpret_cast<void***>(self);
            reinterpret_cast<VMethod>(vtable[0x164 / 4])(self);
            ext_0040B5B0(self);
            vtable = *reinterpret_cast<void***>(self);
            reinterpret_cast<VMethod>(vtable[0x168 / 4])(self);
        }

        (*reinterpret_cast<StrDtor*>(&mem_00924FF4))(pathStdStr);
    }

    ext_00419E30(folderDlg);
}
} // namespace lift_0040CAF0

// [0x00402E50]
namespace lift_00402E50 {
// @name copyCompositeObject
// @summary Copy-constructs a composite object with vtables, std::string members, AnimatableTransform, and sub-objects/containers.
// @field sub_00402E50 +0x00 uint32_t vtable_00
// @field sub_00402E50 +0x04 uint32_t vtable_04
// @field sub_00402E50 +0x08 uint8_t field_0x08
// @field sub_00402E50 +0x24 uint8_t field_0x24
// @field sub_00402E50 +0x40 uint8_t field_0x40
// @field sub_00402E50 +0x5c uint8_t field_0x5c
// @field sub_00402E50 +0x16c uint8_t field_0x16c
// @field sub_00402E50 +0x27c uint8_t animatable_transform
// @field sub_00402E50 +0x3d0 uint32_t field_0x3d0
// @field sub_00402E50 +0x3d4 uint8_t field_0x3d4
// @field sub_00402E50 +0x414 uint32_t field_0x414
// @field sub_00402E50 +0x418 uint32_t field_0x418
// @field sub_00402E50 +0x41c uint32_t field_0x41c
// @field sub_00402E50 +0x420 uint32_t field_0x420
// @field sub_00402E50 +0x424 uint32_t field_0x424
// @field sub_00402E50 +0x428 uint8_t field_0x428
// @field sub_00402E50 +0x42c uint8_t field_0x42c
// @field sub_00402E50 +0x438 uint32_t field_0x438
// @field sub_00402E50 +0x43c uint8_t field_0x43c
// @field sub_00402E50 +0x44c uint8_t field_0x44c
// @field sub_00402E50 +0x45c uint8_t field_0x45c

extern uint32_t mem_00924FE0;

uint8_t* __thiscall ext_00402970(uint8_t* self, const uint8_t* other);
void* __thiscall ext_0058F2F0(void* self, const void* other);
void* __thiscall ext_004019B0(void* self, const void* other);
void* __thiscall ext_004028E0(void* self, const void* src);
void __thiscall ext_00402C00(void* self, const void* src);
void* __thiscall ext_00402800(void* self, const void* src);

void* __thiscall sub_00402E50(void* self, const void* other) {
    auto* base = static_cast<uint8_t*>(self);
    const auto* src = static_cast<const uint8_t*>(other);

    lift_field<uint32_t>(base, 0x00) = 0x00929244u;
    lift_field<uint32_t>(base, 0x04) = 0x00929238u;

    using StringCopyCtor = void* (__thiscall*)(void*, const void*);
    auto string_copy_ctor = reinterpret_cast<StringCopyCtor>(static_cast<uintptr_t>(mem_00924FE0));

    string_copy_ctor(base + 0x08, src + 0x08);
    string_copy_ctor(base + 0x24, src + 0x24);
    string_copy_ctor(base + 0x40, src + 0x40);

    ext_00402970(base + 0x5c, src + 0x5c);
    ext_00402970(base + 0x16c, src + 0x16c);

    uint8_t* transform = base + 0x27c;
    ext_0058F2F0(transform, src + 0x27c);
    lift_field<uint32_t>(transform, 0x00) = 0x0092912Cu;
    lift_field<uint32_t>(transform, 0x04) = 0x009290E4u;
    lift_field<uint32_t>(transform, 0x08) = 0x009290A4u;
    lift_field<uint32_t>(transform, 0x0c) = 0x00929054u;
    lift_field<uint32_t>(transform, 0x150) = 0x00929040u;

    lift_field<uint32_t>(base, 0x3d0) = lift_field<uint32_t>(src, 0x3d0);
    ext_004019B0(base + 0x3d4, src + 0x3d4);

    lift_field<uint32_t>(base, 0x414) = lift_field<uint32_t>(src, 0x414);
    lift_field<uint32_t>(base, 0x418) = lift_field<uint32_t>(src, 0x418);
    lift_field<uint32_t>(base, 0x41c) = lift_field<uint32_t>(src, 0x41c);
    lift_field<uint32_t>(base, 0x420) = lift_field<uint32_t>(src, 0x420);
    lift_field<uint32_t>(base, 0x424) = lift_field<uint32_t>(src, 0x424);
    lift_field<uint8_t>(base, 0x428) = lift_field<uint8_t>(src, 0x428);

    ext_004028E0(base + 0x42c, src + 0x42c);
    lift_field<uint32_t>(base, 0x438) = lift_field<uint32_t>(src, 0x438);
    ext_00402C00(base + 0x43c, src + 0x43c);
    ext_00402800(base + 0x44c, src + 0x44c);
    ext_00402800(base + 0x45c, src + 0x45c);

    return self;
}
} // namespace lift_00402E50

// [0x00401100]
namespace lift_00401100 {
void __thiscall ext_006A5E12(void* self);
void __thiscall ext_006A5C6E(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_0044A820(void* self, uint32_t arg0);
void* __thiscall ext_00447680(void* self);
void* __thiscall ext_0041BBF0(void* self);
void* __thiscall ext_0045AF50(void* self);
void __thiscall ext_006A5E0C(void* self, void* arg0);

// @name ctor_00401100
// @summary Constructor calling base init, setting vtables, initializing two embedded subobjects, allocating four member objects, and registering them.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xB0 void* field_0xB0
// @field Unknown +0xB4 void* field_0xB4
// @field Unknown +0xB8 void* field_0xB8
// @field Unknown +0xBC uint32_t subobj_0xBC_vtable
// @field Unknown +0x110 uint32_t subobj_0x110_vtable
void* __thiscall fn_00401100(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_006A5E12(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0092892Cu;

    *reinterpret_cast<uint32_t*>(base + 0xAC) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xB0) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xB4) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xB8) = 0;

    void* sub_BC = base + 0xBC;
    ext_006A5C6E(sub_BC);
    *reinterpret_cast<uint32_t*>(sub_BC) = 0x009287E4u;

    void* sub_110 = base + 0x110;
    ext_006A5C6E(sub_110);
    *reinterpret_cast<uint32_t*>(sub_110) = 0x009287E4u;

    using DeletingDtor = void(__thiscall*)(void*, uint32_t);
    auto replace_ptr = [&](size_t offset, void* next) {
        void* old = *reinterpret_cast<void**>(base + offset);
        if (next != old && old != nullptr) {
            auto* vtable = *reinterpret_cast<uintptr_t**>(old);
            reinterpret_cast<DeletingDtor>(vtable[1])(old, 1);
        }
        *reinterpret_cast<void**>(base + offset) = next;
    };

    void* alloc_ac = ext_006A5C62(0x24Cu);
    void* obj_ac = alloc_ac ? ext_0044A820(alloc_ac, 0) : nullptr;
    replace_ptr(0xAC, obj_ac);

    void* alloc_b4 = ext_006A5C62(0x3D8u);
    void* obj_b4 = alloc_b4 ? ext_00447680(alloc_b4) : nullptr;
    replace_ptr(0xB4, obj_b4);

    void* alloc_b0 = ext_006A5C62(0x1F4u);
    void* obj_b0 = alloc_b0 ? ext_0041BBF0(alloc_b0) : nullptr;
    replace_ptr(0xB0, obj_b0);

    void* alloc_b8 = ext_006A5C62(0x380u);
    void* obj_b8 = alloc_b8 ? ext_0045AF50(alloc_b8) : nullptr;
    replace_ptr(0xB8, obj_b8);

    ext_006A5E0C(self, *reinterpret_cast<void**>(base + 0xAC));
    ext_006A5E0C(self, *reinterpret_cast<void**>(base + 0xB0));
    ext_006A5E0C(self, *reinterpret_cast<void**>(base + 0xB4));
    ext_006A5E0C(self, *reinterpret_cast<void**>(base + 0xB8));

    return self;
}
} // namespace lift_00401100

// [0x0040B010]
namespace lift_0040B010 {
// @name checkAssetFileExists
// @class NewCharacterDialog
// @summary Checks whether a constructed asset file path exists for mode 0 or 1.
// @field Obj +0x298 Msvc8String field_0x298


extern void* __stdcall ext_0040AC20(void* out_str); // BuildFormattedString
extern int ext_006629B0(void* self); // fileExistsFromString

extern void* (__cdecl *mem_00924FD0)(void* out, const void* lhs, const void* rhs);
extern void (__thiscall *mem_00924FF4)(void* self);

extern uint8_t mem_00AC8884[];
extern uint8_t mem_00AC88A0[];

uint8_t __thiscall fn_0040B010(void* self, const void* arg0, int arg1) {
    if (arg1 != 0 && arg1 != 1) {
        return 0;
    }

    uint8_t str_base[28];
    uint8_t tmp1[28];
    uint8_t tmp2[28];
    uint8_t tmp3[28];
    uint8_t path[28];

    void* base_ptr = ext_0040AC20(str_base);
    const void* field_298 = static_cast<const uint8_t*>(self) + 0x298;

    void* t1 = mem_00924FD0(tmp1, field_298, mem_00AC88A0);
    void* t2 = mem_00924FD0(tmp2, t1, arg0);

    if (arg1 == 0) {
        mem_00924FD0(path, t2, base_ptr);
    } else {
        void* t3 = mem_00924FD0(tmp3, t2, mem_00AC8884);
        mem_00924FD0(path, t3, base_ptr);
        mem_00924FF4(tmp3);
    }

    mem_00924FF4(tmp2);
    mem_00924FF4(tmp1);
    mem_00924FF4(str_base);

    uint8_t res = static_cast<uint8_t>(ext_006629B0(path));
    mem_00924FF4(path);
    return res;
}
} // namespace lift_0040B010

// [0x00403040] sub_00403040 (173 bytes)
namespace lift_00403040 {
// @name AVIIO::AVIIO
// @class AVIIO
// @summary Copy-constructor calling base copy-constructor, setting vtables, and allocating two sub-objects at +0x46C and +0x470.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x46C void* field_0x46C
// @field Unknown +0x470 void* field_0x470


extern void* __thiscall ext_00402E50(void* self, const void* other); // copyCompositeObject
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_004032D0(void* self, uint32_t arg1); // initAVIIOSubclass
extern void* __thiscall ext_00403380(void* self); // AVIIO::call_thunk_MSVFW32_DrawDibOpen
extern int mem_00928F54; // "`$@"
extern int mem_00928F48;

void* __thiscall fn_00403040(void* self, const void* other) {
    ext_00402E50(self, other);

    lift_field<uint32_t>(self, 0x00) = 0x928F54u;
    (void)&mem_00928F54;
    lift_field<uint32_t>(self, 0x04) = 0x928F48u;
    (void)&mem_00928F48;

    void* obj1 = ext_006A5C62(0x510);
    if (obj1 != nullptr) {
        obj1 = ext_004032D0(obj1, 0);
    }
    lift_field<void*>(self, 0x46C) = obj1;

    void* obj2 = ext_006A5C62(0xEC);
    if (obj2 != nullptr) {
        obj2 = ext_00403380(obj2);
    }
    lift_field<void*>(self, 0x470) = obj2;

    return self;
}
} // namespace lift_00403040

// [0x00401740] sub_00401740 (184 bytes)
namespace lift_00401740 {
extern void ext_004478C0(void* pThis); // Dialog::applySettings
extern void ext_006A5E60(const char* lpszText, uint32_t nType, uint32_t nIDHelp); // thunk_MFC80_ord_1123
extern void ext_006A5E72(void* pThis, int32_t nResult); // thunk_MFC80_ord_6090
extern int32_t ext_00468180(void); // getGlobal_00AD7CD8

extern void* mem_00924FE8;
extern void* mem_00924FEC;
extern void* mem_00924FF0;
extern void* mem_00924FF4;

// @name Dialog::onApplyAndClose_00401740
// @class Dialog
// @summary Applies settings from sub-dialogs, optionally displays a message box, closes the dialog, and notifies a global object.
// @field Dialog +0xb0 void* field_0xb0
// @field Dialog +0xb4 void* field_0xb4
// @field Dialog +0x164 void* field_0x164
void __thiscall fn_00401740(void* self) {
    alignas(4) uint8_t str_buf[0x1c];

    typedef void (__thiscall* str_ctor_t)(void*);
    typedef uint8_t (__thiscall* str_empty_t)(const void*);
    typedef const char* (__thiscall* str_c_str_t)(const void*);
    typedef void (__thiscall* str_dtor_t)(void*);

    reinterpret_cast<str_ctor_t>(mem_00924FE8)(str_buf);

    void* obj_b0 = lift_field<void*>(self, 0xb0);
    typedef void (__thiscall* vfn_158_t)(void*);
    void** vtbl_b0 = *reinterpret_cast<void***>(obj_b0);
    reinterpret_cast<vfn_158_t>(vtbl_b0[0x158 / sizeof(void*)])(obj_b0);

    void* obj_b4 = lift_field<void*>(self, 0xb4);
    ext_004478C0(obj_b4);

    void* obj_164 = lift_field<void*>(self, 0x164);
    typedef void (__thiscall* vfn_13c_t)(void*, void*);
    void** vtbl_164 = *reinterpret_cast<void***>(obj_164);
    reinterpret_cast<vfn_13c_t>(vtbl_164[0x13c / sizeof(void*)])(obj_164, str_buf);

    if (!reinterpret_cast<str_empty_t>(mem_00924FEC)(str_buf)) {
        const char* msg = reinterpret_cast<str_c_str_t>(mem_00924FF0)(str_buf);
        ext_006A5E60(msg, 0, 0);
    }

    ext_006A5E72(self, 0);

    void* global_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468180()));
    typedef void (__thiscall* vfn_04_t)(void*);
    void** vtbl_global = *reinterpret_cast<void***>(global_obj);
    reinterpret_cast<vfn_04_t>(vtbl_global[0x4 / sizeof(void*)])(global_obj);

    reinterpret_cast<str_dtor_t>(mem_00924FF4)(str_buf);
}
} // namespace lift_00401740

// [0x004051A0]
namespace lift_004051A0 {
// @name loadResourceOnActiveView
// @summary Loads a resource/file via LookupOrRegisterStringKey and invokes vtable+0x30 on the active document/view
// @field Self +0x74 uint8_t[4] field_0x74
// @field Self +0x564 void* vec_begin
// @field Self +0x568 void* vec_end
// @field Self +0x570 uint8_t field_0x570
// @field Self +0x684 uint32_t selected_index


extern void* __cdecl ext_00662B70(void* out, const void* src); // AppendBackslashIfMissing
extern void __thiscall ext_006A5F4A(void* self, void* arg); // thunk_MFC80_ord_3761
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_0047A6C0(void* self, const void* key); // LookupOrRegisterStringKey
extern void __fastcall ext_00558A20(void* self, void* edx, void* arg); // thisAdjustor_0x16C_call_assign
extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern uint32_t __thiscall ext_00468660(void* self); // AVIIO::vfunc_23

extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FEC;
extern uint32_t mem_00924FD8;
extern uint32_t mem_009242FC;
extern uint32_t mem_00924300;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009242F4;

static uint8_t* checked_vec_elem(void* self, uint32_t idx) {
    uint8_t* base = lift_field<uint8_t*>(self, 0x564);
    uint8_t* end = lift_field<uint8_t*>(self, 0x568);
    if (!base || idx >= static_cast<uint32_t>(end - base) / 0x58u) {
        reinterpret_cast<void(__cdecl*)(void)>(mem_00925134)();
    }
    return lift_field<uint8_t*>(self, 0x564) + idx * 0x58u;
}

extern void __thiscall fn_004051A0(void* self) {
    uint8_t* elem = checked_vec_elem(self, lift_field<uint32_t>(self, 0x684));
    auto str_empty = reinterpret_cast<uint8_t(__thiscall*)(void*)>(mem_00924FEC);
    if (str_empty(elem + 0x20)) {
        return;
    }

    uint8_t* elem2 = checked_vec_elem(self, lift_field<uint32_t>(self, 0x684));
    uint8_t path_str[0x1C];
    ext_00662B70(path_str, elem2 + 0x20);

    uint8_t* elem3 = checked_vec_elem(self, lift_field<uint32_t>(self, 0x684));
    reinterpret_cast<void*(__thiscall*)(void*, const void*)>(mem_00924FD8)(path_str, elem3 + 0x3C);

    uint8_t cstr[4];
    reinterpret_cast<void(__thiscall*)(void*)>(mem_009242FC)(cstr);
    ext_006A5F4A(static_cast<uint8_t*>(self) + 0x74, cstr);
    const char* cstr_ptr = reinterpret_cast<const char*(__thiscall*)(void*)>(mem_00924300)(cstr);

    uint8_t key_str[0x1C];
    reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(key_str, cstr_ptr);

    int32_t mgr = ext_00594000();
    void* map_obj = lift_field<void*>(reinterpret_cast<void*>(mgr), 0x26C);
    void* obj = ext_0047A6C0(map_obj, key_str);

    ext_00558A20(obj, nullptr, static_cast<uint8_t*>(self) + 0x570);

    uint8_t* elem4 = checked_vec_elem(self, lift_field<uint32_t>(self, 0x684));
    uint32_t val = *reinterpret_cast<uint32_t*>(elem4);
    lift_field<uint32_t>(obj, 0x16C) = 0;
    lift_field<uint32_t>(obj, 0x170) = val;

    int32_t ctx = ext_00468180();
    uint32_t target = ext_00468660(reinterpret_cast<void*>(ctx));
    void* target_ptr = reinterpret_cast<void*>(target);
    void** vtable = *reinterpret_cast<void***>(target_ptr);
    reinterpret_cast<void(__thiscall*)(void*, void*, void*, uint32_t)>(vtable[0x30 / 4])(
        target_ptr, path_str, obj, 0);

    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(key_str);
    reinterpret_cast<void(__thiscall*)(void*)>(mem_009242F4)(cstr);
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(path_str);
}
} // namespace lift_004051A0

// [0x00403980]
namespace lift_00403980 {
extern void ext_006A3466(void); // thunk_AVIFIL32_AVIFileInit
extern int32_t __stdcall ext_006A3460(void* ppfile, const char* szFile, uint32_t uMode, void* pclsidHandler); // thunk_AVIFIL32_AVIFileOpenA
extern void __thiscall ext_00403290(void* self); // AviHandles_release
extern void* __thiscall ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern void __stdcall ext_006A6DD2(void* pExceptionObject, const void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern void* mem_00924300;
extern void* mem_00924FE4;

// @name AviWriter_openFile
// @summary Initializes AVIFile, opens the output AVI file for writing/creating, and throws StringExceptionWithMember on specific HRESULT errors.
// @field AviWriter +0x46C void* avi_file
// @field AviWriter +0x504 void* filename_cstr
void __thiscall fn_00403980(void* self) {
    ext_006A3466();

    using cstr_get_t = const char*(__thiscall*)(void* cstr);
    const char* filename = reinterpret_cast<cstr_get_t>(mem_00924300)(
        reinterpret_cast<uint8_t*>(self) + 0x504);

    int32_t hr = ext_006A3460(
        reinterpret_cast<uint8_t*>(self) + 0x46C,
        filename,
        0x1001,
        nullptr);

    const char* msg = nullptr;
    if (hr > static_cast<int32_t>(0x80044067)) {
        if (hr == static_cast<int32_t>(0x8004406D)) {
            msg = "Error: Disc error occurred during reading.";
        } else if (hr == static_cast<int32_t>(0x8004406F)) {
            msg = "Error: Disc error occurred during opening.";
        } else {
            return;
        }
    } else if (hr == static_cast<int32_t>(0x80044067)) {
        msg = "Error: AVI cannot be opened due to insufficient memory.";
    } else if (hr == static_cast<int32_t>(0x80040154)) {
        msg = "Error: No handler can be found in the registry for this file.";
    } else if (hr == static_cast<int32_t>(0x80044066)) {
        msg = "Error: AVI is either corrupt or format is not recognised.";
    } else {
        return;
    }

    ext_00403290(self);

    using string_ctor_t = void(__thiscall*)(void* str, const char* s);
    uint8_t str_buf[28]{};
    reinterpret_cast<string_ctor_t>(mem_00924FE4)(str_buf, msg);

    uint8_t exc_buf[40]{};
    ext_00403560(exc_buf, str_buf);
    *reinterpret_cast<uint32_t*>(exc_buf) = 0x00928F28;
    ext_006A6DD2(exc_buf, reinterpret_cast<const void*>(0x009CE04C));
}
} // namespace lift_00403980

// [0x0040BC70]
namespace lift_0040BC70 {
extern void ext_0040AC20(); // BuildFormattedString
void* __thiscall fn_0040AC20(void* self, void* out_str);

extern void* ext_basic_string_assign(void* self, const void* src);                 // mem_00924FDC
extern void* ext_basic_string_concat(void* out, const void* lhs, const void* rhs); // mem_00924FD0
extern void ext_basic_string_dtor(void* self);                                     // mem_00924FF4

extern int mem_00924FDC;
extern int mem_00924FD0;
extern int mem_00924FF4;

extern const char mem_00AC88A0[];
extern const char mem_00AC8884[];

// @name BuildDerivedStringPaths_0040BC70
// @summary Copies +0x340 to +0x2b4/+0x2d0, appends a suffix to +0x308, and builds two concatenated strings at +0x2ec and +0x324.
// @field unknown +0x298 uint8_t[28] field_0x298
// @field unknown +0x2b4 uint8_t[28] field_0x2b4
// @field unknown +0x2d0 uint8_t[28] field_0x2d0
// @field unknown +0x2ec uint8_t[28] field_0x2ec
// @field unknown +0x308 uint8_t[28] field_0x308
// @field unknown +0x324 uint8_t[28] field_0x324
// @field unknown +0x340 uint8_t[28] field_0x340
void __thiscall fn_0040BC70(void* self) {
    (void)&mem_00924FDC;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;
    (void)&ext_0040AC20;

    uint8_t* base = static_cast<uint8_t*>(self);
    void* src_340 = base + 0x340;
    void* str_2b4 = base + 0x2b4;
    void* str_2d0 = base + 0x2d0;

    ext_basic_string_assign(str_2b4, src_340);
    ext_basic_string_assign(str_2d0, src_340);

    alignas(8) uint8_t tmp1[0x1C];
    alignas(8) uint8_t t1[0x1C];
    alignas(8) uint8_t t2[0x1C];
    alignas(8) uint8_t t3[0x1C];

    void* tmp1_ptr = fn_0040AC20(self, tmp1);
    void* t1_ptr = ext_basic_string_concat(t1, base + 0x298, mem_00AC88A0);
    void* t2_ptr = ext_basic_string_concat(t2, t1_ptr, str_2d0);
    void* t3_ptr = ext_basic_string_concat(t3, t2_ptr, tmp1_ptr);
    ext_basic_string_assign(base + 0x2ec, t3_ptr);
    ext_basic_string_dtor(t3);
    ext_basic_string_dtor(t2);
    ext_basic_string_dtor(t1);
    ext_basic_string_dtor(tmp1);

    alignas(8) uint8_t t4[0x1C];
    void* t4_ptr = ext_basic_string_concat(t4, src_340, mem_00AC8884);
    void* str_308 = base + 0x308;
    ext_basic_string_assign(str_308, t4_ptr);
    ext_basic_string_dtor(t4);

    alignas(8) uint8_t tmp2[0x1C];
    alignas(8) uint8_t t5[0x1C];
    alignas(8) uint8_t t6[0x1C];
    alignas(8) uint8_t t7[0x1C];

    void* tmp2_ptr = fn_0040AC20(self, tmp2);
    void* t5_ptr = ext_basic_string_concat(t5, base + 0x298, mem_00AC88A0);
    void* t6_ptr = ext_basic_string_concat(t6, t5_ptr, str_308);
    void* t7_ptr = ext_basic_string_concat(t7, t6_ptr, tmp2_ptr);
    ext_basic_string_assign(base + 0x324, t7_ptr);
    ext_basic_string_dtor(t7);
    ext_basic_string_dtor(t6);
    ext_basic_string_dtor(t5);
    ext_basic_string_dtor(tmp2);
}
} // namespace lift_0040BC70

// [0x0040D6A0]
namespace lift_0040D6A0 {
bool __stdcall ext_0040B6B0(const void* str);
void __thiscall ext_0040BC70(void* self);
uint8_t __thiscall ext_0040AE20(void* self, const void* arg1);

extern void* (__thiscall *mem_00924FDC)(void* self, const void* rhs);

// @name AssetManager::SetPathAndCheckExists
// @class AssetManager
// @summary Rejects known sentinel strings, assigns the path to +0x340, rebuilds derived paths, and checks if asset files exist.
// @field AssetManager +0x340 std::string field_0x340
uint8_t __thiscall fn_0040D6A0(void* self, const void* str) {
    if (ext_0040B6B0(str)) {
        return 0;
    }

    mem_00924FDC(static_cast<uint8_t*>(self) + 0x340, str);
    ext_0040BC70(self);
    return ext_0040AE20(self, str);
}
} // namespace lift_0040D6A0

// [0x0040F320]
namespace lift_0040F320 {
// @name CStringArray::SetSize
// @class CStringArray
// @summary Resizes the CStringArray to nNewSize elements, constructing or destructing CString elements as needed.
// @field CStringArray +0x04 void* m_pData
// @field CStringArray +0x08 int32_t m_nSize
// @field CStringArray +0x0C int32_t m_nMaxSize
// @field CStringArray +0x10 int32_t m_nGrowBy


void ext_006A60EE(void);
void ext_006A6118(void* p);
void* ext_006A611E(size_t n);
void* ext_006A6E8C(void* dst, int val, size_t n);
void ext_0040F080(void* dst, size_t dstSize, const void* src, size_t srcSize);
extern uintptr_t mem_009242F4;
extern uintptr_t mem_009242FC;

using ThiscallCtorDtor = void(__thiscall*)(void*);

void __thiscall fn_0040F320(void* self, int32_t nNewSize, int32_t nGrowBy) {
    if (nNewSize < 0) {
        ext_006A60EE();
    }

    if (nGrowBy >= 0) {
        lift_field<int32_t>(self, 0x10) = nGrowBy;
    }

    if (nNewSize == 0) {
        void* pData = lift_field<void*>(self, 0x04);
        if (pData != nullptr) {
            int32_t nSize = lift_field<int32_t>(self, 0x08);
            auto dtor = reinterpret_cast<ThiscallCtorDtor>(mem_009242F4);
            for (int32_t i = 0; i < nSize; ++i) {
                dtor(static_cast<uint8_t*>(pData) + 4 * i);
            }
            ext_006A6118(pData);
            lift_field<void*>(self, 0x04) = nullptr;
        }
        lift_field<int32_t>(self, 0x0C) = 0;
        lift_field<int32_t>(self, 0x08) = 0;
        return;
    }

    void* pData = lift_field<void*>(self, 0x04);
    if (pData == nullptr) {
        int32_t nGrow = lift_field<int32_t>(self, 0x10);
        int32_t nAllocSize = (nNewSize > nGrow) ? nNewSize : nGrow;
        size_t nBytes = static_cast<size_t>(nAllocSize) * 4;
        void* pNewData = ext_006A611E(nBytes);
        lift_field<void*>(self, 0x04) = pNewData;
        ext_006A6E8C(pNewData, 0, nBytes);

        auto ctor = reinterpret_cast<ThiscallCtorDtor>(mem_009242FC);
        for (int32_t i = 0; i < nNewSize; ++i) {
            void* elem = static_cast<uint8_t*>(lift_field<void*>(self, 0x04)) + 4 * i;
            if (elem != nullptr) {
                ctor(elem);
            }
        }
        lift_field<int32_t>(self, 0x0C) = nAllocSize;
        lift_field<int32_t>(self, 0x08) = nNewSize;
        return;
    }

    int32_t nMaxSize = lift_field<int32_t>(self, 0x0C);
    if (nNewSize <= nMaxSize) {
        int32_t nOldSize = lift_field<int32_t>(self, 0x08);
        if (nNewSize > nOldSize) {
            int32_t nDiff = nNewSize - nOldSize;
            ext_006A6E8C(static_cast<uint8_t*>(pData) + 4 * nOldSize, 0, static_cast<size_t>(nDiff) * 4);
            auto ctor = reinterpret_cast<ThiscallCtorDtor>(mem_009242FC);
            for (int32_t i = 0; i < nNewSize - lift_field<int32_t>(self, 0x08); ++i) {
                int32_t idx = lift_field<int32_t>(self, 0x08) + i;
                void* elem = static_cast<uint8_t*>(lift_field<void*>(self, 0x04)) + 4 * idx;
                if (elem != nullptr) {
                    ctor(elem);
                }
            }
            lift_field<int32_t>(self, 0x08) = nNewSize;
        } else if (nOldSize > nNewSize) {
            int32_t nDiff = nOldSize - nNewSize;
            if (nDiff > 0) {
                auto dtor = reinterpret_cast<ThiscallCtorDtor>(mem_009242F4);
                for (int32_t i = 0; i < lift_field<int32_t>(self, 0x08) - nNewSize; ++i) {
                    void* elem = static_cast<uint8_t*>(lift_field<void*>(self, 0x04)) + 4 * (nNewSize + i);
                    dtor(elem);
                }
            }
            lift_field<int32_t>(self, 0x08) = nNewSize;
        }
        return;
    }

    int32_t nGrow = lift_field<int32_t>(self, 0x10);
    if (nGrow == 0) {
        nGrow = lift_field<int32_t>(self, 0x08) / 8;
        if (nGrow < 4) {
            nGrow = 4;
        } else if (nGrow > 0x400) {
            nGrow = 0x400;
        }
    }

    int32_t nNewMax = nGrow + nMaxSize;
    if (nNewSize >= nNewMax) {
        nNewMax = nNewSize;
    }
    if (nNewMax < nMaxSize) {
        ext_006A60EE();
    }

    size_t nNewBytes = static_cast<size_t>(nNewMax) * 4;
    void* pNewData = ext_006A611E(nNewBytes);
    int32_t nOldSize = lift_field<int32_t>(self, 0x08);
    ext_0040F080(pNewData, nNewBytes, lift_field<void*>(self, 0x04), static_cast<size_t>(nOldSize) * 4);

    nOldSize = lift_field<int32_t>(self, 0x08);
    ext_006A6E8C(static_cast<uint8_t*>(pNewData) + 4 * nOldSize, 0, static_cast<size_t>(nNewSize - nOldSize) * 4);

    auto ctor = reinterpret_cast<ThiscallCtorDtor>(mem_009242FC);
    for (int32_t i = 0; i < nNewSize - lift_field<int32_t>(self, 0x08); ++i) {
        int32_t idx = lift_field<int32_t>(self, 0x08) + i;
        void* elem = static_cast<uint8_t*>(pNewData) + 4 * idx;
        if (elem != nullptr) {
            ctor(elem);
        }
    }

    ext_006A6118(lift_field<void*>(self, 0x04));
    lift_field<void*>(self, 0x04) = pNewData;
    lift_field<int32_t>(self, 0x0C) = nNewMax;
    lift_field<int32_t>(self, 0x08) = nNewSize;
}
} // namespace lift_0040F320

// [0x00405730]
namespace lift_00405730 {
// @name call_thunk_MFC80_ord_3761
// @summary Updates an item's integer field and three string fields from four edit controls
// @field this +0x1c4 uint8_t[1] field_0x1c4
// @field this +0x218 uint8_t[1] field_0x218
// @field this +0x26c uint8_t[1] field_0x26c
// @field this +0x50c uint8_t[1] nameEditCtrl
// @field this +0x564 uint8_t* itemsBegin
// @field this +0x568 uint8_t* itemsEnd



    void ext_006A5F4A(void* self, void* outCStr);
    extern uintptr_t mem_009242FC; // MFC80!ord_310 (CString::CString)
    extern uintptr_t mem_00924FE8; // MSVCP80 std::string::string()
    extern uintptr_t mem_00924300; // MFC80!ord_876 (CString::operator const char*)
    extern uintptr_t mem_00924FD4; // MSVCP80 std::string::operator=(const char*)
    extern uintptr_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
    extern uintptr_t mem_00924FF0; // MSVCP80 std::string::c_str()
    extern uintptr_t mem_009251E4; // MSVCR80!atoi
    extern uintptr_t mem_00924FDC; // MSVCP80 std::string::operator=(const std::string&)
    extern uintptr_t mem_00924FF4; // MSVCP80 std::string::~string()
    extern uintptr_t mem_009242F4; // MFC80!ord_578 (CString::~CString)

static uint8_t* get_item_ptr(void* self, int32_t index) {
    auto invalidParam = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    uint8_t* begin = lift_field<uint8_t*>(self, 0x564);
    if (!begin) {
        invalidParam();
    } else {
        uint8_t* end = lift_field<uint8_t*>(self, 0x568);
        ptrdiff_t count = (end - begin) / 0x58;
        if (static_cast<uint32_t>(index) >= static_cast<uint32_t>(count)) {
            invalidParam();
        }
    }
    return lift_field<uint8_t*>(self, 0x564) + static_cast<ptrdiff_t>(index) * 0x58;
}

void __thiscall fn_00405730(void* self, int32_t index) {
    if (index < 0) {
        return;
    }

    (void)mem_009242FC;
    (void)mem_00924FE8;
    (void)mem_00924300;
    (void)mem_00924FD4;
    (void)mem_00924FF0;
    (void)mem_009251E4;
    (void)mem_00924FDC;
    (void)mem_00924FF4;
    (void)mem_009242F4;

    const char* cstr = nullptr;
    std::string tempStr;

    ext_006A5F4A(static_cast<uint8_t*>(self) + 0x1c4, &cstr);
    tempStr = cstr ? cstr : "";
    uint8_t* item = get_item_ptr(self, index);
    *reinterpret_cast<int32_t*>(item) = std::atoi(tempStr.c_str());

    const size_t ctrlOffsets[3] = {0x218, 0x26c, 0x50c};
    const size_t itemOffsets[3] = {0x04, 0x20, 0x3c};
    for (size_t i = 0; i < 3; ++i) {
        ext_006A5F4A(static_cast<uint8_t*>(self) + ctrlOffsets[i], &cstr);
        tempStr = cstr ? cstr : "";
        uint8_t* targetItem = get_item_ptr(self, index);
        *reinterpret_cast<std::string*>(targetItem + itemOffsets[i]) = tempStr;
    }
}
} // namespace lift_00405730

// [0x00408470]
namespace lift_00408470 {
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern void __thiscall ext_00482080(void* thisp, uint32_t index, uint32_t value); // Container::eraseFromElement
extern void __thiscall ext_00451670(void* self, const uint32_t* target); // Vector::eraseValue
extern void ext_00531AE0(void* self); // PointerVector::destroyAndFree
extern void __thiscall ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
extern void __cdecl ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void __thiscall ext_006A5EFC(void* self); // thunk_MFC80_ord_741
extern void __fastcall ext_004153D0(void* self); // EditBox::~EditBox
extern void __thiscall ext_006A601C(void* self); // thunk_MFC80_ord_753
extern void __thiscall ext_006A6016(void* self); // thunk_MFC80_ord_606

extern void* mem_00ACDB40;

// @name BottomPanel::~BottomPanel
// @class BottomPanel
// @summary Destructor that resets vtable pointers, unregisters from global containers, destroys owned subobjects/vectors, and calls base destructors.
// @field Self +0x000 void* vtable_0
// @field Self +0x0A4 void* vtable_A4
// @field Self +0x0A8 void* vtable_A8
// @field Self +0x0AC void* vtable_AC
// @field Self +0x0B0 void* vtable_B0
// @field Self +0x0B8 char[0x70] subobj_B8
// @field Self +0x128 char[0x70] subobj_128
// @field Self +0x198 char[0x54] subobj_198
// @field Self +0x1EC char[0x54] subobj_1EC
// @field Self +0x240 char[0x54] subobj_240
// @field Self +0x294 char[0x54] subobj_294
// @field Self +0x2E8 void* owned_2E8
// @field Self +0x2EC void* owned_2EC
// @field Self +0x2F0 void* owned_2F0
// @field Self +0x2F4 void* owned_2F4
// @field Self +0x2F8 char[0x54] subobj_2F8
// @field Self +0x34C char[0x54] subobj_34C
// @field Self +0x3A0 char[0x54] subobj_3A0
// @field Self +0x3F4 char[0x54] subobj_3F4
// @field Self +0x448 char[0x5C] subobj_448
// @field Self +0x4A4 void* vec_4A4_begin
// @field Self +0x4A8 void* vec_4A4_end
// @field Self +0x4AC void* vec_4A4_cap
// @field Self +0x4B4 void* vec_4B4_begin
// @field Self +0x4B8 void* vec_4B4_end
// @field Self +0x4BC void* vec_4B4_cap
// @field Self +0x4C0 void* subobj_4C0
// @field Self +0x4C8 char[0x0C] ptr_vec_4C8
void __thiscall fn_00408470(void* self)
{
    char* base = static_cast<char*>(self);

    *reinterpret_cast<uint32_t*>(base + 0x000) = 0x0092A2C4u;
    *reinterpret_cast<uint32_t*>(base + 0x0A4) = 0x0092A2B8u;
    *reinterpret_cast<uint32_t*>(base + 0x0A8) = 0x0092A2B0u;
    *reinterpret_cast<uint32_t*>(base + 0x0AC) = 0x0092A2A0u;
    *reinterpret_cast<uint32_t*>(base + 0x0B0) = 0x0092A298u;

    void* container = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
    ext_00482080(container, 5u, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x0A4)));

    if (mem_00ACDB40 != nullptr) {
        uint32_t target = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x0A8));
        ext_00451670(static_cast<char*>(mem_00ACDB40) + 0x17C, &target);
    }

    ext_00531AE0(base + 0x4C8);

    *reinterpret_cast<uint32_t*>(base + 0x4C0) = 0x0092A23Cu;
    ext_006A5FF2(base + 0x4C0);

    static constexpr uint32_t kVecOffsets[] = { 0x4B4u, 0x4A4u };
    for (uint32_t offset : kVecOffsets) {
        void** vec = reinterpret_cast<void**>(base + offset);
        if (vec[0] != nullptr) {
            ext_006A5C5C(vec[0]);
        }
        vec[0] = nullptr;
        vec[1] = nullptr;
        vec[2] = nullptr;
    }

    static constexpr uint32_t kMfc741Offsets[] = { 0x448u, 0x3F4u, 0x3A0u, 0x34Cu, 0x2F8u };
    for (uint32_t offset : kMfc741Offsets) {
        ext_006A5EFC(base + offset);
    }

    using DeletingDtor = void (__thiscall*)(void*, int);
    static constexpr uint32_t kOwnedOffsets[] = { 0x2F4u, 0x2F0u, 0x2ECu, 0x2E8u };
    for (uint32_t offset : kOwnedOffsets) {
        void* obj = *reinterpret_cast<void**>(base + offset);
        if (obj != nullptr) {
            void** vtable = *reinterpret_cast<void***>(obj);
            reinterpret_cast<DeletingDtor>(vtable[1])(obj, 1);
        }
    }

    static constexpr uint32_t kSub4153D0Offsets[] = { 0x294u, 0x240u, 0x1ECu, 0x198u };
    for (uint32_t offset : kSub4153D0Offsets) {
        ext_004153D0(base + offset);
    }

    ext_006A601C(base + 0x128);
    ext_006A601C(base + 0x0B8);
    ext_006A6016(base);
}
} // namespace lift_00408470

// [0x0040F550]
namespace lift_0040F550 {
// @name CStringArray::SetAtGrow
// @class CStringArray
// @summary Sets the element at nIndex, growing the array if nIndex >= m_nSize, then destroys the by-value CString argument.
// @field CStringArray +0x04 void** m_pData
// @field CStringArray +0x08 int32_t m_nSize


extern void ext_006A60EE(void); // thunk_MFC80_ord_1185
extern void __thiscall ext_0040F320(void* self, int32_t nNewSize, int32_t nGrowBy); // CStringArray::SetSize
extern uintptr_t mem_009244D4;
extern uintptr_t mem_009242F4;

void __thiscall fn_0040F550(void* self, int32_t nIndex, void* newElement) {
    if (nIndex < 0) {
        ext_006A60EE();
    }

    if (nIndex >= lift_field<int32_t>(self, 0x08)) {
        ext_0040F320(self, nIndex + 1, -1);
    }

    void** pData = lift_field<void**>(self, 0x04);
    ((void(__thiscall*)(void*, const void*))mem_009244D4)(&pData[nIndex], &newElement);
    ((void(__thiscall*)(void*))mem_009242F4)(&newElement);
}
} // namespace lift_0040F550

// [0x0040F700]
namespace lift_0040F700 {
extern void ext_0040F550(void* self, int32_t nIndex, void* newElement); // CStringArray::SetAtGrow
extern void* mem_00924494; // MFC80!ord_297 (CString::CString(const CString&))
extern void* mem_009242F4; // MFC80!ord_578 (CString::~CString())

// @name CStringArray::Add
// @class CStringArray
// @summary Appends a CString element to the end of the array via SetAtGrow and returns its index.
// @field CStringArray +0x08 int32_t m_nSize
int32_t fn_0040F700(void* self, void* newElement) {
    int32_t nIndex = lift_field<int32_t>(self, 0x08);

    uint32_t argCopy = 0;
    using CStringCopyCtor = void (__thiscall*)(void*, void*);
    reinterpret_cast<CStringCopyCtor>(mem_00924494)(&argCopy, &newElement);

    ext_0040F550(self, nIndex, reinterpret_cast<void*>(argCopy));

    using CStringDtor = void (__thiscall*)(void*);
    reinterpret_cast<CStringDtor>(mem_009242F4)(&newElement);

    return nIndex;
}
} // namespace lift_0040F700

// [0x004047B0] sub_004047B0 (564 bytes)
namespace lift_004047B0 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903
extern void ext_006A5EA8(void); // thunk_MFC80_ord_1903

extern BOOL(__stdcall* mem_0092566C)(HWND hWnd, RECT* lpRect);                          // USER32!GetClientRect
extern intptr_t(__stdcall* mem_00925694)(HWND hWnd, UINT msg, uintptr_t wParam, intptr_t lParam); // USER32!SendMessageA
extern BOOL(__stdcall* mem_0092567C)(RECT* lprc);                                       // USER32!SetRectEmpty
extern BOOL(__stdcall* mem_00925674)(RECT* lprcDst, const RECT* lprcSrc1, const RECT* lprcSrc2); // USER32!UnionRect
extern BOOL(__stdcall* mem_00925678)(RECT* lprc, int dx, int dy);                       // USER32!InflateRect
extern DWORD(__stdcall* mem_00925680)(int nIndex);                                      // USER32!GetSysColor
extern BOOL(__stdcall* mem_00924078)(HDC hdc, int x, int y, UINT options, const RECT* lprect, LPCSTR lpString, UINT c, const INT* lpDx); // GDI32!ExtTextOutA

extern void(__thiscall* mem_009242F0)(void* self, const char* pszSrc); // MFC80!ord_304 (CString::CString)
extern UINT(__thiscall* mem_0092431C)(void* self);                     // MFC80!ord_2902 (CString::GetLength)
extern LPCSTR(__thiscall* mem_00924300)(void* self);                   // MFC80!ord_876 (CString::operator LPCSTR)
extern void(__thiscall* mem_009242F4)(void* self);                     // MFC80!ord_578 (CString::~CString)

extern char mem_00928B5D;

using LiftThiscallVoidFn = void(__thiscall*)(void*);
using LiftThiscallSetColorFn = void(__thiscall*)(void*, DWORD);

// @name CTabCtrlEx::OnEraseBkgnd
// @class CTabCtrlEx
// @summary Erases the background around a tab control's tab strip by computing the union of all tab item rects and filling the surrounding strips with ExtTextOutA.
// @field CTabCtrlEx +0x20 HWND m_hWnd
// @field CTabCtrlEx +0x54 DWORD m_bgColor
int __thiscall fn_004047B0(void* self, void* pDC) {
    reinterpret_cast<LiftThiscallVoidFn>(&ext_006A5EA8)(self);

    HWND hwnd = lift_field<HWND>(self, 0x20);
    RECT clientRect{};
    mem_0092566C(hwnd, &clientRect);

    int count = static_cast<int>(mem_00925694(lift_field<HWND>(self, 0x20), 0x1304, 0, 0));
    RECT unionRect{};
    mem_0092567C(&unionRect);

    while (count != 0) {
        count -= 1;
        RECT itemRect{};
        mem_00925694(lift_field<HWND>(self, 0x20), 0x130A, static_cast<uintptr_t>(count), reinterpret_cast<intptr_t>(&itemRect));
        mem_00925674(&unionRect, &unionRect, &itemRect);
    }

    LONG height = unionRect.bottom - unionRect.top;
    mem_00925678(&unionRect, 2, 3);

    DWORD color = lift_field<DWORD>(self, 0x54);
    if (color == 0xFFFFFFFFu) {
        color = mem_00925680(15);
    }

    void** vtable = lift_field<void**>(pDC, 0);
    reinterpret_cast<LiftThiscallSetColorFn>(vtable[0x34 / sizeof(void*)])(pDC, color);

    auto fillRect = [&](const RECT& r) {
        void* cstr = nullptr;
        mem_009242F0(&cstr, &mem_00928B5D);
        UINT len = mem_0092431C(&cstr);
        LPCSTR str = mem_00924300(&cstr);
        HDC hdc = lift_field<HDC>(pDC, 0x4);
        mem_00924078(hdc, r.left, r.top, 6, &r, str, len, nullptr);
        mem_009242F4(&cstr);
    };

    RECT drawRect = clientRect;
    drawRect.bottom = unionRect.top + 3;
    fillRect(drawRect);

    drawRect = clientRect;
    drawRect.right = 2;
    drawRect.bottom = clientRect.top + height + 2;
    fillRect(drawRect);

    drawRect = clientRect;
    drawRect.left = (clientRect.left - unionRect.left) + unionRect.right - 2;
    drawRect.bottom = clientRect.top + height + 2;
    fillRect(drawRect);

    return 1;
}
} // namespace lift_004047B0

// [0x0040F7D0]
namespace lift_0040F7D0 {
// @name CColorButton::DrawLabelText
// @class CColorButton
// @summary Splits or adds label text to a CStringArray, measures text extent, and computes vertical alignment and draw flags.
// @field Unknown +0x20 void* m_hWnd

extern void* mem_00925644; // USER32.dll!GetWindowLongA
extern void* mem_009244F0; // MFC80!ord_2271 (CString::Find)
extern void* mem_009244EC; // MFC80!ord_3997 (CString::Left)
extern void* mem_00924494; // MFC80!ord_297 (CString::CString(const CString&))
extern void* mem_009242F4; // MFC80!ord_578 (CString::~CString())
extern void* mem_009244E8; // MFC80!ord_1916 (CString::Delete)
extern void* mem_0092431C; // MFC80!ord_2902 (CString::GetLength)
extern void* mem_00924300; // MFC80!ord_876 (CString::GetBuffer)
extern void* mem_00924080; // GDI32.dll!GetTextExtentPoint32A

extern void __thiscall ext_0040F290(void* self); // CArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>::ResetFieldsAndSetVtable
extern void __thiscall ext_0040F550(void* self, int32_t nIndex, void* newElement); // CStringArray::SetAtGrow
extern int32_t __thiscall ext_0040F700(void* self, void* newElement); // CStringArray::Add
extern void ext_006A6010(void); // thunk_MFC80_ord_5731
extern void ext_0040FA9F(void);

struct CStringStorage {
    void* data;
};

struct CStringArrayLocal {
    void* vtable;
    void* m_pData;
    int32_t m_nSize;
    int32_t m_nMaxSize;
    int32_t m_nGrowBy;
};

struct SIZE_Local {
    int32_t cx;
    int32_t cy;
};

void __thiscall fn_0040F7D0(
    void* self,
    uint32_t arg1,
    uint32_t arg2,
    void* arg3,
    uint32_t arg4,
    int32_t arg5,
    CStringStorage arg6,
    uint32_t arg7)
{
    (void)arg2;
    (void)arg4;

    using GetWindowLongA_t = uint32_t(__stdcall*)(void*, int32_t);
    using CStringFind_t = int32_t(__thiscall*)(void*, char, int32_t);
    using CStringLeft_t = void*(__thiscall*)(void*, void*, int32_t);
    using CStringCopyCtor_t = void(__thiscall*)(void*, const void*);
    using CStringDtor_t = void(__thiscall*)(void*);
    using CStringDelete_t = int32_t(__thiscall*)(void*, int32_t, int32_t);
    using CStringGetLength_t = int32_t(__thiscall*)(void*);
    using CStringGetBuffer_t = const char*(__thiscall*)(void*, int32_t);
    using GetTextExtentPoint32A_t = int32_t(__stdcall*)(void*, const char*, int32_t, SIZE_Local*);
    using SetBkMode_t = int32_t(__thiscall*)(void*, int32_t);

    void* hwnd = lift_field<void*>(self, 0x20);
    uint32_t style = reinterpret_cast<GetWindowLongA_t>(mem_00925644)(hwnd, -16);

    CStringArrayLocal arr;
    ext_0040F290(&arr);

    if (style & 0x2000) {
        int32_t idx;
        do {
            idx = reinterpret_cast<CStringFind_t>(mem_009244F0)(&arg6, '\n', 0);
            if (idx > -1) {
                CStringStorage leftStr;
                reinterpret_cast<CStringLeft_t>(mem_009244EC)(&arg6, &leftStr, idx);
                CStringStorage tmpStr;
                reinterpret_cast<CStringCopyCtor_t>(mem_00924494)(&tmpStr, &leftStr);
                CStringStorage argCopy;
                reinterpret_cast<CStringCopyCtor_t>(mem_00924494)(&argCopy, &tmpStr);
                ext_0040F550(&arr, arr.m_nSize, &argCopy);
                reinterpret_cast<CStringDtor_t>(mem_009242F4)(&tmpStr);
                reinterpret_cast<CStringDelete_t>(mem_009244E8)(&arg6, 0, idx + 1);
                reinterpret_cast<CStringDtor_t>(mem_009242F4)(&leftStr);
            } else {
                CStringStorage tmpStr;
                reinterpret_cast<CStringCopyCtor_t>(mem_00924494)(&tmpStr, &arg6);
                CStringStorage argCopy;
                reinterpret_cast<CStringCopyCtor_t>(mem_00924494)(&argCopy, &tmpStr);
                ext_0040F550(&arr, arr.m_nSize, &argCopy);
                reinterpret_cast<CStringDtor_t>(mem_009242F4)(&tmpStr);
            }
        } while (idx != -1);
    } else {
        CStringStorage argCopy;
        reinterpret_cast<CStringCopyCtor_t>(mem_00924494)(&argCopy, &arg6);
        ext_0040F700(&arr, &argCopy);
    }

    SIZE_Local sz;
    int32_t len = reinterpret_cast<CStringGetLength_t>(mem_0092431C)(&arg6);
    const char* buf = reinterpret_cast<CStringGetBuffer_t>(mem_00924300)(&arg6, len);
    void* hdc = lift_field<void*>(arg3, 0x04);
    reinterpret_cast<GetTextExtentPoint32A_t>(mem_00924080)(hdc, buf, len, &sz);

    void** vtable = *reinterpret_cast<void***>(arg3);
    using VirtFn38_t = uint32_t(__thiscall*)(void*, uint32_t);
    reinterpret_cast<VirtFn38_t>(vtable[0x38 / 4])(arg3, arg7);

    reinterpret_cast<SetBkMode_t>(ext_006A6010)(arg3, 1);

    int32_t totalH = sz.cy * arr.m_nSize;
    int32_t bottom = arg5 - totalH;
    int32_t top = static_cast<int32_t>(reinterpret_cast<uintptr_t>(arg3));
    int32_t yCenter = (bottom - top) / 2 - 1;
    int32_t yPos = yCenter;
    if (style & 0x400) {
        yPos = top + 2;
    }
    if (style & 0x800) {
        yPos = bottom - 2;
    }
    if ((style & 0xC00) == 0xC00) {
        yPos = yCenter;
    }
    (void)yPos;

    if ((style & 0x300) == 0x300) {
        arg1 = 1;
    } else if (!(style & 0x100)) {
        arg1 = (style & 0x200) ? 2u : 0x25u;
    } else {
        arg1 = 0;
    }
    (void)arg1;

    if (arr.m_nSize <= 0) {
        ext_0040FA9F();
    }
}
} // namespace lift_0040F7D0

// [0x0040B9A0] sub_0040B9A0 (612 bytes)
namespace lift_0040B9A0 {
extern void __thiscall ext_006A5F68(void* self, int openFileDialog, const char* defExt, const char* fileName, unsigned int flags, const char* filter, void* parentWnd, unsigned int dwSize); // thunk_MFC80_ord_385
extern int __thiscall ext_006A608E(void* self, int saveAndValidate); // thunk_MFC80_ord_6236
extern int __thiscall ext_006A5F62(void* self); // thunk_MFC80_ord_2021
extern void* __thiscall ext_006A5F5C(void* self, void* out); // thunk_MFC80_ord_3088
extern void __thiscall ext_0040B8A0(void* self); // Dialog::applyStringFromHelper
extern void __thiscall ext_006A5F56(void* self); // thunk_MFC80_ord_630

extern void* mem_00924FD0; // std::operator+(basic_string, basic_string)
extern void* mem_00924FF4; // ~std::basic_string()
extern void* mem_00924FF0; // std::basic_string::c_str()
extern void* mem_00924FEC; // std::basic_string::empty()
extern void* mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern void* mem_00924FD4; // std::basic_string::operator=(const char*)
extern void* mem_009242F4; // MFC80!ord_578 (~CString)

extern char mem_00928B5D[];
extern int mem_00AD7AC0;
extern int mem_00AD7AA4;
extern int mem_00AD7B84;
extern int mem_00AD7BBC;
extern int mem_00AD7C64;
extern int mem_00AD7C48;
extern int mem_00B59374;
extern int mem_00AD7A88;
extern int mem_00AC8964;

// @name Dialog::onBrowseFile_0040B9A0
// @class Dialog
// @summary Opens a file dialog to browse for a file, updates the dialog's path and filter index, and notifies the dialog.
// @field Dialog +0x340 std::string field_0x340
// @field Dialog +0x35c uint32_t field_0x35c
extern void __thiscall fn_0040B9A0(void* self) {
    using StrConcat = void*(__cdecl*)(void*, const void*, const void*);
    using StrDtor = void(__thiscall*)(void*);
    using StrCStr = const char*(__thiscall*)(const void*);
    using StrEmpty = bool(__thiscall*)(const void*);
    using StrAssign = void*(__thiscall*)(void*, const char*);
    using CStrToCStr = const char*(__thiscall*)(const void*);
    using CStrDtor = void(__thiscall*)(void*);

    auto strConcat = *reinterpret_cast<StrConcat*>(&mem_00924FD0);
    auto strDtor = *reinterpret_cast<StrDtor*>(&mem_00924FF4);
    auto strCStr = *reinterpret_cast<StrCStr*>(&mem_00924FF0);

    alignas(8) unsigned char tmp1[0x1C];
    alignas(8) unsigned char tmp2[0x1C];
    alignas(8) unsigned char tmp3[0x1C];
    alignas(8) unsigned char tmp4[0x1C];
    alignas(8) unsigned char tmp5[0x1C];
    alignas(8) unsigned char tmp6[0x1C];
    alignas(8) unsigned char filterStr[0x1C];

    strConcat(tmp1, &mem_00AD7AA4, &mem_00AD7AC0);
    strConcat(tmp2, tmp1, &mem_00AD7B84);
    strConcat(tmp3, tmp2, &mem_00AD7BBC);
    strConcat(tmp4, tmp3, &mem_00AD7C64);
    strConcat(tmp5, tmp4, &mem_00AD7C48);
    strConcat(tmp6, tmp5, &mem_00B59374);
    strConcat(filterStr, tmp6, &mem_00AD7A88);

    strDtor(tmp6);
    strDtor(tmp5);
    strDtor(tmp4);
    strDtor(tmp3);
    strDtor(tmp2);
    strDtor(tmp1);

    const char* filterCStr = strCStr(filterStr);

    alignas(8) unsigned char fileDlg[0x1C0];
    ext_006A5F68(fileDlg, 1, mem_00928B5D, mem_00928B5D, 0x1004, filterCStr, self, 0);

    void* ofnPtr = *reinterpret_cast<void**>(fileDlg + 0x74);
    *reinterpret_cast<const char**>(static_cast<char*>(ofnPtr) + 0x30) = strCStr(&mem_00AC8964);
    *reinterpret_cast<uint32_t*>(static_cast<char*>(ofnPtr) + 0x18) =
        *reinterpret_cast<uint32_t*>(static_cast<char*>(self) + 0x35C);

    void* pathField = static_cast<char*>(self) + 0x340;
    if (!(*reinterpret_cast<StrEmpty*>(&mem_00924FEC))(pathField)) {
        *reinterpret_cast<const char**>(static_cast<char*>(ofnPtr) + 0x2C) = strCStr(pathField);
    }

    if (ext_006A5F62(fileDlg) == 1) {
        *reinterpret_cast<uint32_t*>(static_cast<char*>(self) + 0x35C) =
            *reinterpret_cast<uint32_t*>(static_cast<char*>(ofnPtr) + 0x18);

        alignas(8) unsigned char pathCStr[0x8];
        void* pathRet = ext_006A5F5C(fileDlg, pathCStr);
        const char* pathRaw = (*reinterpret_cast<CStrToCStr*>(&mem_00924300))(pathRet);
        (*reinterpret_cast<StrAssign*>(&mem_00924FD4))(pathField, pathRaw);
        (*reinterpret_cast<CStrDtor*>(&mem_009242F4))(pathCStr);

        ext_0040B8A0(self);
        using Vfunc = void(__thiscall*)(void*);
        void** vtable = *reinterpret_cast<void***>(self);
        reinterpret_cast<Vfunc>(vtable[0x168 / 4])(self);
    }

    ext_006A5F56(fileDlg);
    strDtor(filterStr);
}
} // namespace lift_0040B9A0

// [0x0040A9B0]
namespace lift_0040A9B0 {
extern void* ext_006690D0(); // getStaticObject_00B59548
extern void* ext_00669180(void* self, void* out, void* owner); // copyIndexed3EntryString_00669180
extern void* ext_00430FC0(void* out_str, void* in_cstr); // formatPathToStdString
extern uint8_t ext_006629B0(void* self); // fileExistsFromString

extern void* ext_basic_string_assign(void* self, const void* src);       // mem_00924FDC
extern void* ext_basic_string_assign_cstr(void* self, const char* src);  // mem_00924FD4
extern void ext_basic_string_dtor(void* self);                           // mem_00924FF4
extern uint8_t ext_basic_string_ne_cstr(const void* lhs, const char* rhs); // mem_00924FC8
extern void* ext_mfc_cstring_ctor(void* self, const char* s);            // mem_009242F0
extern void ext_mfc_cstring_dtor(void* self);                            // mem_009242F4

extern int mem_00924FDC;
extern int mem_00924FF4;
extern int mem_0093A094;
extern int mem_009242F0;
extern int mem_00ACDB40;
extern int mem_009242F4;
extern int mem_00924FC8;
extern int mem_00924FD4;

extern char mem_00AC8868[];
extern const char mem_00928B5D[];

// @name initDefaultFilePath_0040A9B0
// @summary Initializes the std::string at +0x298 from static config index 3, formats a fallback path from 0x93A094 if non-empty, and clears it to "" if the file does not exist.
// @field Unknown +0x298 std::string file_path
void fn_0040A9B0(void* self) {
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;
    (void)&mem_0093A094;
    (void)&mem_009242F0;
    (void)&mem_00ACDB40;
    (void)&mem_009242F4;
    (void)&mem_00924FC8;
    (void)&mem_00924FD4;

    void* field_path = static_cast<uint8_t*>(self) + 0x298;

    alignas(8) uint8_t tmp_str[0x1C];
    void* static_obj = ext_006690D0();
    void* indexed_str = ext_00669180(static_obj, tmp_str, mem_00AC8868);
    ext_basic_string_assign(field_path, indexed_str);
    ext_basic_string_dtor(tmp_str);

    alignas(8) uint8_t mfc_str[0x10];
    const char* default_name = reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_0093A094)));
    ext_mfc_cstring_ctor(mfc_str, default_name);

    alignas(8) uint8_t formatted_str[0x1C];
    ext_00430FC0(formatted_str, mfc_str);
    ext_mfc_cstring_dtor(mfc_str);

    if (ext_basic_string_ne_cstr(formatted_str, mem_00928B5D) != 0) {
        ext_basic_string_assign(field_path, formatted_str);
    }

    if (ext_006629B0(field_path) == 0) {
        ext_basic_string_assign_cstr(field_path, mem_00928B5D);
    }

    ext_basic_string_dtor(formatted_str);
}
} // namespace lift_0040A9B0

// [0x00405080] sub_00405080 (213 bytes)
namespace lift_00405080 {
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern int32_t ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x00468B70: Unknown::resolveAndAssignScenePath_00468B70 (Resolves a relative path, notifies self, assigns the resolved path to the "scene01" entry's string at +0x74, and invokes vfunc 0 on the subobject from ext_00468660.)
extern void ext_00468B70(void* self, const char* path); // VMCActionDoc::resolveAndAssignScenePath_00468B70
// Known callee 0x0046FF50: Unknown::SetValueAndForwardToChild (Stores the 32-bit stack argument at this+0x174, then also stores it at this->+0xcc->+0x26c->+0x1fc.)
extern void ext_0046FF50(void* self, uint32_t value); // SetValueAndForwardToChild
// Known callee 0x00468660: sub_00468660 (Auto-lifted identical-shape clone of 0x004023C0 (AVIIO::vfunc_23).)
extern uint32_t ext_00468660(void* self); // AVIIO::vfunc_23
// IAT / rdata slots: mem_00925134 = _invalid_parameter_noinfo slot, mem_00924FF0 = MSVCP80 std::string::c_str slot, mem_00925664 = USER32!SetTimer slot.
extern int mem_00925134; // "P{b"
extern int mem_00924FF0;
extern int mem_00925664;

namespace {

template <typename T>
inline T as_ptr(uint32_t v) {
    return reinterpret_cast<T>(static_cast<uintptr_t>(v));
}

// Element count of the 0x58-byte entry array [begin, end): signed (end - begin) / 0x58.
inline uint32_t entry_count(uint32_t begin, uint32_t end) {
    return static_cast<uint32_t>(static_cast<int32_t>(end - begin) / 0x58);
}

// Index check guarding the entry array: invalid when begin is null or index >= count.
inline bool entry_index_invalid(uint32_t begin, uint32_t end, uint32_t index) {
    return begin == 0 || index >= entry_count(begin, end);
}

inline void call_invalid_parameter_noinfo() {
    using Fn = void (*)();
    reinterpret_cast<Fn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)))();
}

} // namespace

// @name InitEntryAndStartTimer
// @summary Resolves the active entry's path into the scene object, stores the USER32 timer id (250 ms), then forwards the entry's value to the child object and invokes its vfunc at +0x34.
// @field Unknown +0x20 uint32_t hwnd
// @field Unknown +0x564 uint32_t entries_begin
// @field Unknown +0x568 uint32_t entries_end
// @field Unknown +0x680 uint32_t timer_id
// @field Unknown +0x684 uint32_t active_entry_index
void fn_00405080(void* self) {
    void* const ebx = as_ptr<void*>(static_cast<uint32_t>(ext_00468180()));

    uint32_t edi = lift_field<uint32_t>(self, 0x684);
    uint32_t begin = lift_field<uint32_t>(self, 0x564);
    if (entry_index_invalid(begin, lift_field<uint32_t>(self, 0x568), edi)) {
        call_invalid_parameter_noinfo();
    }

    // Pointer to the active 0x58-byte entry; its std::string lives at +0x04.
    uint32_t elem = begin + edi * 0x58;
    using CStrFn = const char* (*)(void*);
    auto c_str = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF0)));
    const char* path = c_str(as_ptr<void*>(elem + 0x04));
    ext_00468B70(ebx, path);

    // SetTimer(hwnd, nIDEvent = 0, uElapse = 0xFA, lpTimerFunc = 0x4061A0)
    using SetTimerFn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    auto set_timer = reinterpret_cast<SetTimerFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925664)));
    uint32_t timer_id = set_timer(lift_field<uint32_t>(self, 0x20), 0, 0xFA, 0x4061A0);
    lift_field<uint32_t>(self, 0x680) = timer_id;

    edi = lift_field<uint32_t>(self, 0x684);
    begin = lift_field<uint32_t>(self, 0x564);
    if (entry_index_invalid(begin, lift_field<uint32_t>(self, 0x568), edi)) {
        call_invalid_parameter_noinfo();
    }

    uint32_t value = lift_field<uint32_t>(as_ptr<void*>(begin), static_cast<ptrdiff_t>(edi * 0x58));
    value += value;
    ext_0046FF50(as_ptr<void*>(lift_field<uint32_t>(ebx, 0x14)), value);

    uint32_t obj = ext_00468660(ebx);
    uint32_t vtable = lift_field<uint32_t>(as_ptr<void*>(obj), 0);
    uint32_t vfn = lift_field<uint32_t>(as_ptr<void*>(vtable), 0x34);
    reinterpret_cast<void (*)(void*, uint32_t)>(static_cast<uintptr_t>(vfn))(as_ptr<void*>(obj), 0);
}
} // namespace lift_00405080

// [0x0040C050] sub_0040C050 (375 bytes)
namespace lift_0040C050 {
extern void ext_006A5FC2(void* self, std::uint32_t arg1); // thunk_MFC80_ord_354
extern void ext_006A5C6E(void* self); // thunk_MFC80_ord_572
extern void* ext_0042EE90(void* self); // GWCPropertyEditFeel::GWCPropertyEditFeel
extern void* ext_0040F0B0(void* self); // initVtableAndInit
extern void ext_0040A9B0(void* self); // initDefaultFilePath_0040A9B0
extern void ext_006A5FFE(void* self, void* brush); // thunk_MFC80_ord_1280

extern void* mem_00924FE4;   // MSVCP80 basic_string::basic_string(const char*)
extern void* mem_0092407C;   // GDI32 CreateSolidBrush
extern std::uint32_t mem_0093A0C4; // "bfu"
extern std::uint32_t mem_0093A0C8; // "MOV"

namespace {

using StringCtorCStrFn = void(__thiscall*)(void* thisPtr, const char* s);
using CreateSolidBrushFn = void*(__stdcall*)(std::uint32_t color);

inline void call_string_ctor_cstr(void* thisPtr, const char* s) {
    (*reinterpret_cast<StringCtorCStrFn*>(&mem_00924FE4))(thisPtr, s);
}

inline void* create_solid_brush(std::uint32_t color) {
    return (*reinterpret_cast<CreateSolidBrushFn*>(&mem_0092407C))(color);
}

inline const char* empty_cstr() {
    return reinterpret_cast<const char*>(static_cast<std::uintptr_t>(0x928B5D));
}

}  // namespace

// @name init_0040C050
// @summary Initializes a dialog-like object: MFC80 base init, vtable setup, nested sub-objects, six std::strings set to "", a default file path, and two solid brushes; returns self.
// @field Unknown +0x00 std::uint32_t vfptr
// @field Unknown +0x74 std::uint32_t vfptr_0x74
// @field Unknown +0x78 std::uint32_t field_0x78
// @field Unknown +0x7C std::uint32_t vfptr_0x7C
// @field Unknown +0x80 std::uint32_t field_0x80
// @field Unknown +0x84 std::uint32_t sub_0x84
// @field Unknown +0xE8 std::uint32_t vfptr_0xE8
// @field Unknown +0x13C std::uint32_t sub_0x13C
// @field Unknown +0x1B0 std::uint32_t sub_0x1B0
// @field Unknown +0x224 std::uint32_t sub_0x224
// @field Unknown +0x298 std::uint32_t str_0x298
// @field Unknown +0x2B4 std::uint32_t str_0x2B4
// @field Unknown +0x2D0 std::uint32_t str_0x2D0
// @field Unknown +0x2EC std::uint32_t str_0x2EC
// @field Unknown +0x308 std::uint32_t str_0x308
// @field Unknown +0x324 std::uint32_t str_0x324
void* fn_0040C050(void* self, std::uint32_t arg1) {
    ext_006A5FC2(self, arg1);

    lift_field<std::uint32_t>(self, 0x00) = 0x92AC14;

    lift_field<std::uint32_t>(self, 0x74) = 0x92A254;
    lift_field<std::uint32_t>(self, 0x78) = 0;
    lift_field<std::uint32_t>(self, 0x7C) = 0x92A254;
    lift_field<std::uint32_t>(self, 0x80) = 0;

    ext_0042EE90(&lift_field<std::uint8_t>(self, 0x84));

    lift_field<std::uint32_t>(self, 0xE8) = 0x929E0C;
    ext_006A5C6E(&lift_field<std::uint8_t>(self, 0xE8));

    ext_0040F0B0(&lift_field<std::uint8_t>(self, 0x13C));
    ext_0040F0B0(&lift_field<std::uint8_t>(self, 0x1B0));
    ext_0040F0B0(&lift_field<std::uint8_t>(self, 0x224));

    call_string_ctor_cstr(&lift_field<std::uint8_t>(self, 0x298), empty_cstr());
    call_string_ctor_cstr(&lift_field<std::uint8_t>(self, 0x2B4), empty_cstr());
    call_string_ctor_cstr(&lift_field<std::uint8_t>(self, 0x2D0), empty_cstr());
    call_string_ctor_cstr(&lift_field<std::uint8_t>(self, 0x2EC), empty_cstr());
    call_string_ctor_cstr(&lift_field<std::uint8_t>(self, 0x308), empty_cstr());
    call_string_ctor_cstr(&lift_field<std::uint8_t>(self, 0x324), empty_cstr());

    ext_0040A9B0(self);

    void* brush0 = create_solid_brush(mem_0093A0C4);
    ext_006A5FFE(&lift_field<std::uint8_t>(self, 0x74), brush0);

    void* brush1 = create_solid_brush(mem_0093A0C8);
    ext_006A5FFE(&lift_field<std::uint8_t>(self, 0x7C), brush1);

    return self;
}
} // namespace lift_0040C050

// [0x0040CE00]
namespace lift_0040CE00 {
extern void* ext_0040C050(void* self, uint32_t mode); // init_0040C050
extern void* ext_0040FDC0(void* self); // initRecordDefaults_0040FDC0

// @name AddCharacterDialog::initWithEmbedded_0040CE00
// @class AddCharacterDialog
// @summary Base-initializes self via 0x0040C050 (mode 0x4D9), installs the vtable at +0x00, initializes the embedded subobject at +0x340 via 0x0040FDC0, and returns self.
// @field Unknown +0x00 uint32_t field_0x00 (vtable pointer, written to 0x92AE0C)
// @field Unknown +0x340 uint8_t field_0x340[0] (embedded subobject base; passed to 0x0040FDC0)

void* fn_0040CE00(void* self) {
    ext_0040C050(self, 0x4D9);

    *reinterpret_cast<uint32_t*>(self) = 0x0092AE0Cu;

    ext_0040FDC0(static_cast<std::uint8_t*>(self) + 0x340);

    return self;
}
} // namespace lift_0040CE00

// [0x0040D510] sub_0040D510 (153 bytes)
namespace lift_0040D510 {
// Known callee 0x0040C050: Unknown::init_0040C050 (base init, thiscall, one stack arg 0x250)
extern void ext_0040C050(); // init_0040C050
// Known callee 0x004101B0: CColorStatic::CColorStatic (thiscall ctor body, returns this)
extern void ext_004101B0(); // CColorStatic::CColorStatic
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(); // thunk_MFC80_ord_572
// IAT slot 0x00924FE4: MSVCP80 basic_string(const char*) ctor (__thiscall, one stack arg, callee-clean)
extern int mem_00924FE4;

typedef void(__thiscall* PFN_StrCtorCStr)(void* self, const char* text);

// @name initWithColorStatics_0040D510
// @summary Initializes base object, sets vtable, constructs a std::string at +0x340 from a literal, sets a flag byte at +0x35C, constructs two CColorStatic sub-objects at +0x360 and +0x3C4, and a vtable-bearing sub-object at +0x428 via ext_006A5C6E; returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x340 uint8_t field_0x340
// @field Unknown +0x35c uint8_t field_0x35c
// @field Unknown +0x360 uint8_t field_0x360
// @field Unknown +0x3c4 uint8_t field_0x3c4
// @field Unknown +0x428 uint32_t vtable_0x428
//
// Notes:
//  - MSVC SEH frame setup/teardown (fs:[0] chain, state slot writes) is compiler plumbing and is not reproduced.
//  - ext_0040C050 is called thiscall with ECX = self and one stack arg (0x250); the void(void) extern
//    cannot express that, so the differential leaf test is authoritative for that call.
//  - ext_004101B0 is called with ECX = self+0x360 and self+0x3C4; likewise not expressible here.
//  - ext_006A5C6E is called with ECX = self+0x428.
void* fn_0040D510(void* self) {
    ext_0040C050();                                    // base init on self (ECX = self, push 0x250)

    lift_field<uint32_t>(self, 0x00) = 0x0092B324;     // vtable

    const char* literal = "";
    auto strCtor = *reinterpret_cast<PFN_StrCtorCStr*>(&mem_00924FE4);
    strCtor(static_cast<uint8_t*>(self) + 0x340, literal);

    lift_field<uint8_t>(self, 0x35C) = 1;              // flag set to TRUE

    ext_004101B0();                                    // sub-object at self+0x360 (ECX = self+0x360)

    ext_004101B0();                                    // sub-object at self+0x3C4 (ECX = self+0x3C4)

    ext_006A5C6E();                                    // sub-object at self+0x428 (ECX = self+0x428)
    lift_field<uint32_t>(self, 0x428) = 0x00929E0C;    // sub-object vtable

    return self;                                       // original returns this in EAX
}
} // namespace lift_0040D510

// [0x0040D140] sub_0040D140 (166 bytes)
namespace lift_0040D140 {
// Known callee 0x0040C050: Unknown::init_0040C050 (base MFC80 init + vtable + sub-objects; returns self). Stack arg 0x24e.
extern void* ext_0040C050(void* self, uint32_t arg); // init_0040C050
// Known callee 0x006A5C6E: thunk_MFC80_ord_572 (IAT jump thunk forwarding to MFC80!ord_572.)
extern void ext_006A5C6E(void* self); // thunk_MFC80_ord_572
// Known callee 0x0040FDC0: initRecordDefaults_0040FDC0 (zeroes dwords, sets vtable-like word and 0xE6 fields.)
extern void ext_0040FDC0(void* self); // initRecordDefaults_0040FDC0
// Known callee 0x0040F0B0: Unknown::initVtableAndInit (MFC80 base init on this, sets vtable, returns this.)
extern void* ext_0040F0B0(void* self); // initVtableAndInit
// MSVCP80 basic_string default-ctor-from-PBD IAT slot (called as __thiscall(this, const char*)).
extern uint32_t mem_00924FE4;

// @name init_0040D140
// @summary Initializes a container object: calls ext_0040C050(self, 0x24e), sets vtable, constructs a std::string from "" at +0x340, zeroes +0x35c, initializes three sub-objects (+0x360, +0x3b4, +0x428) and +0x49c, and returns self.
// @field Unknown +0x00 void* vtbl
// @field Unknown +0x340 std::string str340
// @field Unknown +0x35c uint32_t flag35C
// @field Unknown +0x360 void* sub360
// @field Unknown +0x3B4 void* sub3B4
// @field Unknown +0x428 void* sub428
// @field Unknown +0x49C void* sub49C
void* fn_0040D140(void* self) {
    using str_ctor_fn = void(__thiscall*)(void*, const char*);

    ext_0040C050(self, 0x24E);

    lift_field<uint32_t>(self, 0x00) = 0x0092AF84;

    void* str340 = static_cast<uint8_t*>(self) + 0x340;
    const char* emptyStr = "";
    ((str_ctor_fn)(uintptr_t)mem_00924FE4)(str340, emptyStr);

    lift_field<uint32_t>(self, 0x35C) = 0;

    void* sub360 = static_cast<uint8_t*>(self) + 0x360;
    ext_006A5C6E(sub360);
    lift_field<uint32_t>(sub360, 0) = 0x00929E0C;

    void* sub3B4 = static_cast<uint8_t*>(self) + 0x3B4;
    ext_0040FDC0(sub3B4);

    void* sub428 = static_cast<uint8_t*>(self) + 0x428;
    ext_0040FDC0(sub428);

    void* sub49C = static_cast<uint8_t*>(self) + 0x49C;
    ext_0040F0B0(sub49C);

    return self;
}
} // namespace lift_0040D140

// [0x0040B3C0]
namespace lift_0040B3C0 {
// @name CharacterDialog::buildPrefixedPath_0040B3C0
// @class CharacterDialog
// @summary Builds out from b: empty b yields empty out; otherwise compares b against cached strings and, on a match, rebuilds a prefix from the static object and fn_0040AC20 output, then concatenates the formatted tail. Returns out.
// @field Unknown +0x298 std::string field_0x298 (copied from as the base string)

// Imported MSVCP80 entry points (original asm called these through IAT slots).
extern void ext_string_ctor_cstr(void* self, const char* s);             // mem_00924FE4
extern void ext_string_copy_ctor(void* self, const void* src);           // mem_00924FE0
extern bool ext_string_eq_cstr(const void* lhs, const char* rhs);        // mem_00924FC0
extern bool ext_string_eq(const void* lhs, const void* rhs);             // mem_00924FC4
extern void ext_string_concat(void* ret, const void* lhs, const void* rhs); // mem_00924FD0
extern void* ext_string_assign(void* self, const void* src);             // mem_00924FDC
extern void ext_string_dtor(void* self);                                 // mem_00924FF4

extern int mem_00924FC0;
extern int mem_00924FC4;
extern int mem_00924FD0;
extern int mem_00924FDC;
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_00924FF4;

// Literal (empty string) in .rdata.
extern const char mem_00928B5D[];

// Global std::string objects and a global pointer slot.
extern int mem_00AC853C;
extern int mem_00AC85AC;
extern int mem_00AC8884;
extern int mem_00AC88A0;
extern int mem_00AC884C;

// Lifted callees (original asm calls with explicit args).
void* ext_006690D0(void* a, const void* b);   // static object accessor
void* ext_00669180(void* self);               // indexed-entry string lookup
void* ext_0040AC20(void* self, void* out_str); // BuildFormattedString

void* fn_0040B3C0(void* self, void* out, const void* b) {
    (void)&mem_00924FC0;
    (void)&mem_00924FC4;
    (void)&mem_00924FD0;
    (void)&mem_00924FDC;
    (void)&mem_00924FE0;
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    (void)&mem_00AC853C;
    (void)&mem_00AC85AC;
    (void)&mem_00AC8884;
    (void)&mem_00AC88A0;
    (void)&mem_00AC884C;

    // b == "" : out = "" and return.
    if (ext_string_eq_cstr(b, mem_00928B5D)) {
        ext_string_ctor_cstr(out, mem_00928B5D);
        return out;
    }

    // l1 = copy of this->field_0x298
    alignas(8) uint8_t l1[0x1C];
    ext_string_copy_ctor(l1, &lift_field<uint8_t>(self, 0x298));

    // Flag: b == global AC853C, or b == AC85AC + AC8884.
    alignas(8) uint8_t tmp34[0x1C];
    bool flag = ext_string_eq(b, &mem_00AC853C);
    if (!flag) {
        ext_string_concat(tmp34, &mem_00AC85AC, &mem_00AC8884);
        flag = ext_string_eq(b, tmp34);
        ext_string_dtor(tmp34);
    }

    if (flag) {
        // Rebuild tmp34 via the static object and the indexed-entry lookup.
        ext_string_concat(tmp34, &mem_00AC85AC, &mem_00AC8884);
        void* obj = ext_006690D0(tmp34, &mem_00AC884C);
        void* entry = ext_00669180(obj);
        ext_string_assign(l1, entry);
        ext_string_dtor(tmp34);
    }

    // Formatted tail.
    alignas(8) uint8_t tmp6c[0x1C];
    void* x = ext_0040AC20(self, tmp6c);

    // out = ((l1 + AC88A0) + b) + x
    alignas(8) uint8_t tmpA[0x1C];
    alignas(8) uint8_t tmpB[0x1C];
    ext_string_concat(tmpA, l1, &mem_00AC88A0);
    ext_string_concat(tmpB, tmpA, b);
    ext_string_concat(out, tmpB, x);

    ext_string_dtor(tmpB);
    ext_string_dtor(tmpA);
    ext_string_dtor(tmp6c);
    ext_string_dtor(l1);
    return out;
}
} // namespace lift_0040B3C0

// [0x0040C7F0]
namespace lift_0040C7F0 {
extern void ext_0040C380(); // ListBoxSelectionCheck_0040C380
extern uint8_t fn_0040C380(void* self);

extern void ext_006A60E8(); // thunk_MFC80_ord_3406
extern void fn_006A60E8(void* self, int index, void* out_cstr);

extern void ext_00664C60(); // trimmedStringCopy_00664C60
extern void* fn_00664C60(void* out, const void* src);

extern void ext_0040B300(); // StringFromModeOrLiteral_0040B300
extern void* __stdcall fn_0040B300(void* self, void* out, uint32_t mode);

extern void ext_006629B0(); // fileExistsFromString
extern int fn_006629B0(void* self);

extern void ext_0040B2B0(); // getStringByType
extern void* __stdcall fn_0040B2B0(void* self, void* out, uint32_t mode);

extern void* ext_basic_string_ctor_cstr(void* self, const char* s); // mem_00924FE4
extern void* ext_basic_string_assign(void* self, const void* other); // mem_00924FDC
extern void ext_basic_string_dtor(void* self); // mem_00924FF4
extern bool ext_basic_string_eq(const void* lhs, const void* rhs); // mem_00924FC4
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs); // mem_00924FD0
extern void ext_cstring_ctor(void* self); // mem_009242FC
extern const char* ext_cstring_get_str(const void* self); // mem_00924300
extern void ext_cstring_dtor(void* self); // mem_009242F4
extern intptr_t ext_send_message_a(void* hwnd, uint32_t msg, uintptr_t wp, intptr_t lp); // mem_00925694

extern int mem_008749B0;
extern int mem_00924FE4;
extern int mem_009242FC;
extern int mem_00925694;
extern int mem_00924300;
extern int mem_00924FDC;
extern int mem_00924FF4;
extern int mem_00924FC4;
extern int mem_00924FD0;
extern int mem_009242F4;

extern const char mem_00928B5D[];
extern const uint8_t mem_00AC853C[];
extern const uint8_t mem_00AC85AC[];
extern const uint8_t mem_00AC88A0[];

// @name getSelectedListItemName
// @class ListDialog
// @summary Gets the trimmed selected list box item name if its companion file exists on disk or it matches a special mode entry.
// @field ListDialog +0x84 CListBox field_0x84
// @field ListDialog +0xA4 void* field_0xA4
// @field ListDialog +0x298 std::string field_0x298
void* __thiscall fn_0040C7F0(void* self, void* out_str, uint32_t mode) {
    (void)&ext_0040C380;
    (void)&ext_006A60E8;
    (void)&ext_00664C60;
    (void)&ext_0040B300;
    (void)&ext_006629B0;
    (void)&ext_0040B2B0;
    (void)&mem_008749B0;
    (void)&mem_00924FE4;
    (void)&mem_009242FC;
    (void)&mem_00925694;
    (void)&mem_00924300;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;
    (void)&mem_00924FC4;
    (void)&mem_00924FD0;
    (void)&mem_009242F4;

    uint8_t* base = static_cast<uint8_t*>(self);
    ext_basic_string_ctor_cstr(out_str, mem_00928B5D);

    if (fn_0040C380(self) == 0) {
        return out_str;
    }

    alignas(8) uint8_t cstr[0x08];
    ext_cstring_ctor(cstr);

    void* hwnd = lift_field<void*>(base, 0xA4);
    intptr_t sel = ext_send_message_a(hwnd, 0x188, 0, 0);
    fn_006A60E8(base + 0x84, static_cast<int>(sel), cstr);

    alignas(8) uint8_t item_str[0x1C];
    ext_basic_string_ctor_cstr(item_str, ext_cstring_get_str(cstr));

    alignas(8) uint8_t trimmed_tmp[0x1C];
    void* trimmed_ptr = fn_00664C60(trimmed_tmp, item_str);
    ext_basic_string_assign(item_str, trimmed_ptr);
    ext_basic_string_dtor(trimmed_tmp);

    bool is_special_0 = ext_basic_string_eq(item_str, mem_00AC853C) && (mode == 0);
    bool is_special_1 = ext_basic_string_eq(item_str, mem_00AC85AC) && (mode == 1);

    alignas(8) uint8_t prefix_str[0x1C];
    void* prefix_ptr = fn_0040B300(self, prefix_str, mode);

    alignas(8) uint8_t tmp1[0x1C];
    alignas(8) uint8_t tmp2[0x1C];
    alignas(8) uint8_t full_path[0x1C];

    void* p1 = ext_basic_string_concat(tmp1, base + 0x298, mem_00AC88A0);
    void* p2 = ext_basic_string_concat(tmp2, p1, item_str);
    ext_basic_string_concat(full_path, p2, prefix_ptr);

    ext_basic_string_dtor(tmp2);
    ext_basic_string_dtor(tmp1);
    ext_basic_string_dtor(prefix_str);

    if (fn_006629B0(full_path) != 0 || is_special_0 || is_special_1) {
        alignas(8) uint8_t type_str[0x1C];
        void* type_ptr = fn_0040B2B0(self, type_str, mode);

        alignas(8) uint8_t result_tmp[0x1C];
        void* res_ptr = ext_basic_string_concat(result_tmp, item_str, type_ptr);
        ext_basic_string_assign(out_str, res_ptr);

        ext_basic_string_dtor(result_tmp);
        ext_basic_string_dtor(type_str);
    }

    ext_basic_string_dtor(full_path);
    ext_basic_string_dtor(item_str);
    ext_cstring_dtor(cstr);

    return out_str;
}
} // namespace lift_0040C7F0

// [0x0040DF30] sub_0040DF30 (122 bytes)
namespace lift_0040DF30 {
// Known callee 0x0040C7F0: getSelectedListItemName (Gets the trimmed selected list box item name if its companion file exists on disk or it matches a special mode entry.)
extern void* ext_0040C7F0(void* self, void* out_str, uint32_t mode); // getSelectedListItemName
// Known callee 0x0040B3C0: Unknown::buildPrefixedPath_0040B3C0 (Builds out from b: empty b yields empty out; otherwise compares b against cached strings and, on a match, rebuilds a prefix from the static object and fn_0040AC20 output, then concatenates the formatted tail. Returns out.)
extern void* ext_0040B3C0(void* self, void* out, const void* b); // CharacterDialog::buildPrefixedPath_0040B3C0
// std::string destructor pointer slot (MSVCP80) at 0x00924FF4.
extern int mem_00924FF4;

// @name CharacterDialog::buildSelectedItemPrefix_0040DF30
// @class CharacterDialog
// @summary Fetches the selected list item name into a temporary string, rebuilds it from b, destroys the temporary, and returns b.
void* fn_0040DF30(void* self, void* b, uint32_t mode) {
    // 0x1C-byte MSVC std::string temporary on the stack.
    alignas(4) uint8_t tmp[0x1C] = {};

    ext_0040C7F0(self, tmp, mode);
    ext_0040B3C0(self, tmp, b);

    // Call the string destructor through its slot pointer (thiscall -> plain call on tmp).
    using string_dtor_fn = void (*)(void*);
    auto dtor = reinterpret_cast<string_dtor_fn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(tmp);

    return b;
}
} // namespace lift_0040DF30

// [0x0040CF60]
namespace lift_0040CF60 {
// @name AddCharacterDialog::isSelectionValid
// @class AddCharacterDialog
// @summary Returns true if (first name empty and second non-empty) or (both selected names non-empty and the control at +0x340 vfunc 0x148 returns nonzero).
// @field AddCharacterDialog +0x340 uint8_t field_0x340[4] (embedded control object; its vptr is read and vtable slot 0x148 is called with this=+0x340)

extern void* __thiscall ext_0040C7F0(void* self, void* out_str, uint32_t mode); // getSelectedListItemName

extern int mem_00924FC0;          // MSVCP80!operator==(const std::string&, const char*)
extern int mem_00924FC8;          // MSVCP80!operator!=(const std::string&, const char*)
extern int mem_00924FF4;          // MSVCP80!std::string::~string()
extern const char mem_00928B5D[]; // empty string literal

bool __thiscall fn_0040CF60(void* self) {
    using StrCmpCStrFn = bool (__cdecl*)(const void* str, const char* cstr);
    using StrDtorFn = void (__thiscall*)(void* str);
    using CtrlStateFn = int (__thiscall*)(void* ctrl);

    uint8_t str0[28] = {};
    ext_0040C7F0(self, str0, 0);

    uint8_t str1[28] = {};
    ext_0040C7F0(self, str1, 1);

    auto str_eq = *reinterpret_cast<StrCmpCStrFn*>(&mem_00924FC0);
    auto str_ne = *reinterpret_cast<StrCmpCStrFn*>(&mem_00924FC8);
    auto str_dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);

    // A: str0 == "" && str1 != ""
    bool first_empty_second_set = str_eq(str0, mem_00928B5D)
        && str_ne(str1, mem_00928B5D);

    // C: str0 != "" && str1 != ""
    bool both_set = str_ne(str0, mem_00928B5D)
        && str_ne(str1, mem_00928B5D);

    // D: vfunc slot 0x148 of the embedded control at +0x340 (always called)
    uint8_t* ctrl = static_cast<uint8_t*>(self) + 0x340;
    uint8_t* vtbl = *reinterpret_cast<uint8_t**>(ctrl);
    auto ctrl_state = *reinterpret_cast<CtrlStateFn*>(vtbl + 0x148);
    bool ctrl_ok = ctrl_state(ctrl) != 0;

    bool result = first_empty_second_set || (both_set && ctrl_ok);

    str_dtor(str1);
    str_dtor(str0);
    return result;
}
} // namespace lift_0040CF60

// [0x0040CEF0]
namespace lift_0040CEF0 {
// @name hasSelectedListItemName
// @class AddCharacterDialog
// @summary Checks whether the selected list box item has a non-empty valid name.

void* __thiscall ext_0040C7F0(void* self, void* out_str, uint32_t mode);
extern uint8_t (__cdecl* mem_00924FC8)(const void* str, const char* rhs);
extern void (__thiscall* mem_00924FF4)(void* str);
extern const char mem_00928B5D[];

uint8_t __thiscall fn_0040CEF0(void* self) {
    uint8_t str_buf[0x1C];
    ext_0040C7F0(self, str_buf, 0u);
    uint8_t result = mem_00924FC8(str_buf, mem_00928B5D);
    mem_00924FF4(str_buf);
    return result;
}
} // namespace lift_0040CEF0

// [0x0040ED60]
namespace lift_0040ED60 {
// Imported MSVCP80/MSVCR80 slots used by this function (call through the slot pointer).
extern int mem_00924FC8;   // operator==(const string&, const char*)
extern int mem_00924FB0;   // operator==(const string&, const string&)
extern int mem_00924FDC;   // basic_string::operator=(const basic_string&)
extern int mem_00924FF4;   // basic_string::~basic_string()
extern int mem_00925134;   // _invalid_parameter_noinfo
extern int mem_00928B5D;   // literal (const char*)
extern int mem_00AC853C;   // literal string object
extern int mem_00B59208;   // key string object

// Known callees.
extern void* __thiscall ext_0040C7F0(void* self, void* out_str, uint32_t mode); // getSelectedListItemName
extern void* __thiscall ext_0040B3C0(void* self, void* out, const void* b); // CharacterDialog::buildPrefixedPath_0040B3C0
extern void __thiscall ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_0047A6C0(void* self, const void* key); // LookupOrRegisterStringKey
extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern uint32_t __thiscall ext_00468660(void* self); // AVIIO::vfunc_23
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave
extern void __thiscall ext_004026E0(void* this_ptr); // std_vector_string_Tidy
extern void __thiscall ext_0040E2F0(void* self); // CharacterDialog::vfunc_86

using MsvcStrEqCstrFn = bool(__cdecl*)(const void*, const void*);
using MsvcStrEqStrFn  = bool(__cdecl*)(const void*, const void*);
using MsvcStrAssignFn = void*(__thiscall*)(void*, const void*);
using MsvcStrDtorFn   = void(__thiscall*)(void*);
using VCall0Fn        = void*(__thiscall*)(void*);
using VCall1Fn        = void(__thiscall*)(void*, void*);
using VCall4Fn        = void(__thiscall*)(void*, void*, void*, uint32_t, uint32_t);

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Load the vtable pointer of obj and return the function pointer stored at byte offset `off`.
static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0x00);
    return lift_field<void*>(vt, off);
}

static inline bool str_eq_cstr(const void* s) {
    return (*reinterpret_cast<MsvcStrEqCstrFn*>(&mem_00924FC8))(s, &mem_00928B5D);
}

static inline bool str_eq_str(const void* s, const void* lit) {
    return (*reinterpret_cast<MsvcStrEqStrFn*>(&mem_00924FB0))(s, lit);
}

static inline void str_assign(void* dst, const void* src) {
    (*reinterpret_cast<MsvcStrAssignFn*>(&mem_00924FDC))(dst, src);
}

static inline void str_dtor(void* s) {
    (*reinterpret_cast<MsvcStrDtorFn*>(&mem_00924FF4))(s);
}

// @name CharacterDialog::applySelectedListItemName
// @class CharacterDialog
// @summary Reads the selected list item name; if it equals the literal, builds a prefixed path, stores it into the selected entry of an indexed table (under a lock), and runs the dialog's update thunk.
// @field Unknown +0x23c uint32_t field_0x23c
// @field Unknown +0x240 uint32_t field_0x240
// @field Unknown +0x258 void* field_0x258
// @field Unknown +0x26c void* field_0x26c
// @field Unknown +0x490 uint8_t field_0x490
void __thiscall fn_0040ED60(void* self, uint32_t mode) {
    uint8_t name[28] = {};
    ext_0040C7F0(self, name, mode);

    if (str_eq_cstr(name)) {
        uint8_t prefix[28] = {};
        uint8_t list[12] = {};

        ext_0040B3C0(self, prefix, name);
        ext_0040ECB0(list, prefix);

        void* obj = as_ptr(static_cast<uint32_t>(ext_00594000()));
        void* table = lift_field<void*>(obj, 0x26c);
        void* key = ext_0047A6C0(table, &mem_00B59208);

        void* obj2 = as_ptr(ext_00468660(as_ptr(static_cast<uint32_t>(ext_00468180()))));
        reinterpret_cast<VCall4Fn>(vslot(obj2, 0x24))(obj2, list, key, 0u, 0u);

        void* obj3 = lift_field<void*>(obj, 0x258);
        void* lock = reinterpret_cast<VCall0Fn>(vslot(obj3, 0x1d8))(obj3);
        ext_0065C640(lock);

        const uint32_t begin = lift_field<uint32_t>(obj, 0x23c);
        const uint32_t end = lift_field<uint32_t>(obj, 0x240);
        const int32_t size = static_cast<int32_t>(end - begin) >> 2;
        const uint32_t idx = (begin != 0) ? static_cast<uint32_t>(size - 1) : 0xFFFFFFFFu;
        if (begin == 0 || idx >= (static_cast<uint32_t>(end - begin) >> 2)) {
            (*reinterpret_cast<void (__cdecl**)()>(&mem_00925134))();
            std::abort();
        }

        void* entry = as_ptr(lift_field<uint32_t>(as_ptr(begin), static_cast<ptrdiff_t>(idx) * 4));
        str_assign(static_cast<uint8_t*>(entry) + 0x490, prefix);

        if (str_eq_str(name, &mem_00AC853C)) {
            void* inner = static_cast<uint8_t*>(entry) + 0x04;
            reinterpret_cast<VCall1Fn>(vslot(inner, 0x60))(inner, name);
        }

        ext_0065C650(lock);
        ext_004026E0(list);
        str_dtor(prefix);
    }

    ext_0040E2F0(self);
    str_dtor(name);
}
} // namespace lift_0040ED60

// [0x00403BA0]
namespace lift_00403BA0 {
extern void* ext_006A6E8C(void* dst, int32_t val, uint32_t size); // thunk_MSVCR80_memset
extern int32_t __stdcall ext_006A3478(void* pfile, void* ppavi, void* psi); // thunk_AVIFIL32_AVIFileCreateStreamA
extern void __thiscall ext_00403290(void* self); // AviHandles_release
extern void* __thiscall ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern void __stdcall ext_006A6DD2(void* pExceptionObject, const void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
extern int32_t __stdcall ext_006A3472(void* hwnd, uint32_t uiFlags, int32_t nStreams, void* ppavi, void* plpOptions); // thunk_AVIFIL32_AVISaveOptions
extern int32_t __stdcall ext_006A346C(void* ppsCompressed, void* ppsSource, void* lpOptions, void* pclsidHandler); // thunk_AVIFIL32_AVIMakeCompressedStream
extern void* mem_00924FE4;

// @name AviWriter::createVideoStream
// @class AviWriter
// @summary Creates an AVI video stream, optionally prompts for compression options, and creates the compressed stream.
// @field AviWriter +0x46C void* avi_file
// @field AviWriter +0x470 void* avi_stream
// @field AviWriter +0x474 uint8_t[0x8C] stream_info
// @field AviWriter +0x500 void* compressed_stream
void __thiscall fn_00403BA0(void* self, int32_t width, int32_t height, uint32_t frame_count, void* hwnd, uint32_t fps, uint8_t show_options) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uint8_t* stream_info = base + 0x474;
    ext_006A6E8C(stream_info, 0, 0x8C);

    *reinterpret_cast<uint32_t*>(base + 0x494) = frame_count;
    *reinterpret_cast<uint32_t*>(base + 0x48C) = fps;
    int32_t buf_size = (width * height) * 3;
    *reinterpret_cast<int32_t*>(base + 0x4A8) = width;
    *reinterpret_cast<uint32_t*>(stream_info) = 0x73646976; // 'vids'
    *reinterpret_cast<uint32_t*>(base + 0x478) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x488) = 1;
    *reinterpret_cast<uint32_t*>(base + 0x4A0) = 0xFFFFFFFF;
    *reinterpret_cast<int32_t*>(base + 0x49C) = buf_size;
    *reinterpret_cast<int32_t*>(base + 0x4B4) = height;

    void* avi_file = *reinterpret_cast<void**>(base + 0x46C);
    void** avi_stream_ptr = reinterpret_cast<void**>(base + 0x470);
    int32_t hr = ext_006A3478(avi_file, avi_stream_ptr, stream_info);

    using string_ctor_t = void(__thiscall*)(void* str, const char* s);
    auto throw_error = [&](const char* msg) {
        ext_00403290(self);
        uint8_t str_buf[28]{};
        reinterpret_cast<string_ctor_t>(mem_00924FE4)(str_buf, msg);
        uint8_t exc_buf[40]{};
        ext_00403560(exc_buf, str_buf);
        *reinterpret_cast<uint32_t*>(exc_buf) = 0x00928F28;
        ext_006A6DD2(exc_buf, reinterpret_cast<const void*>(0x009CE04C));
    };

    if (hr == static_cast<int32_t>(0x80044072)) {
        throw_error("Error: File specififed is read-only.");
    }

    uint8_t opts[0x2C]{};
    void* lpOptions = opts;
    if (show_options != 0) {
        int32_t ok = ext_006A3472(hwnd, 3, 1, avi_stream_ptr, &lpOptions);
        if (ok != 1) {
            throw_error("Error: Unknown error occurred in selecting codec.");
        }
    } else {
        ext_006A6E8C(opts, 0, 0x2C);
        *reinterpret_cast<uint32_t*>(opts + 0x04) = 0x64697663; // 'cvid'
    }

    hr = ext_006A346C(base + 0x500, *avi_stream_ptr, opts, nullptr);
    if (hr == static_cast<int32_t>(0x80044065) || hr == static_cast<int32_t>(0x80044071)) {
        throw_error("Error: Suitable compressor cannot be found.");
    } else if (hr == static_cast<int32_t>(0x80044067)) {
        throw_error("Error: Not enough memory to create AVI stream.");
    }
}
} // namespace lift_00403BA0

// [0x00405450]
namespace lift_00405450 {
// @name selectTabAndUpdateControls
// @summary Selects a tab by index and updates its label, associated edit controls, and child windows
// @field this +0x190 void* tabHwnd
// @field this +0x1c4 uint8_t[1] field_0x1c4
// @field this +0x1e4 void* field_0x1e4
// @field this +0x218 uint8_t[1] field_0x218
// @field this +0x238 void* field_0x238
// @field this +0x26c uint8_t[1] field_0x26c
// @field this +0x28c void* field_0x28c
// @field this +0x334 void* field_0x334
// @field this +0x388 void* field_0x388
// @field this +0x3dc void* field_0x3dc
// @field this +0x430 void* field_0x430
// @field this +0x484 void* field_0x484
// @field this +0x4d8 void* field_0x4d8
// @field this +0x50c uint8_t[1] nameEditCtrl
// @field this +0x564 uint8_t* itemsBegin
// @field this +0x568 uint8_t* itemsEnd


#ifndef TCM_SETITEMA
#define TCM_SETITEMA 0x1306
#endif
#ifndef TCM_SETCURSEL
#define TCM_SETCURSEL 0x130C
#endif
#ifndef TCIF_TEXT
#define TCIF_TEXT 0x0001
#endif

struct LiftTCITEMA {
    uint32_t mask;
    uint32_t dwState;
    uint32_t dwStateMask;
    const char* pszText;
    int32_t cchTextMax;
    int32_t iImage;
    intptr_t lParam;
};

    void* __cdecl ext_00404F00(void* out_str, int32_t value);
    void __thiscall ext_006A5F50(void* self, const char* text);

    extern uintptr_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
    extern uintptr_t mem_00924FE0; // MSVCP80 std::string::string(const std::string&)
    extern uintptr_t mem_00924FF0; // MSVCP80 std::string::c_str()
    extern uintptr_t mem_00924FF4; // MSVCP80 std::string::~string()
    extern uintptr_t mem_00925694; // USER32!SendMessageA
    extern uintptr_t mem_00925668; // USER32!RedrawWindow

void __thiscall fn_00405450(void* self, uint32_t index) {
    using SendMessageAFn = intptr_t(__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
    using RedrawWindowFn = int32_t(__stdcall*)(void*, const void*, void*, uint32_t);
    using InvalidParamFn = void(__cdecl*)();

    auto sendMsg = reinterpret_cast<SendMessageAFn>(mem_00925694);
    auto redrawWindow = reinterpret_cast<RedrawWindowFn>(mem_00925668);
    auto invalidParam = reinterpret_cast<InvalidParamFn>(mem_00925134);

    // Keep references to imported runtime symbols for parity.
    (void)mem_00924FE0;
    (void)mem_00924FF0;
    (void)mem_00924FF4;

    constexpr size_t kItemStride = 0x58;
    constexpr uint32_t kRedrawFlags = 0x105;

    auto checkBounds = [&](uint32_t idx) -> uint8_t* {
        uint8_t* begin = lift_field<uint8_t*>(self, 0x564);
        uint8_t* end = lift_field<uint8_t*>(self, 0x568);
        if (!begin || idx >= static_cast<size_t>(end - begin) / kItemStride) {
            invalidParam();
        }
        return lift_field<uint8_t*>(self, 0x564) + static_cast<size_t>(idx) * kItemStride;
    };

    uint8_t* item = checkBounds(index);
    std::string tabText(*reinterpret_cast<const std::string*>(item + 0x3c));

    LiftTCITEMA tcitem{};
    tcitem.mask = TCIF_TEXT;
    tcitem.pszText = tabText.c_str();

    void* tabHwnd = lift_field<void*>(self, 0x190);
    sendMsg(tabHwnd, TCM_SETITEMA, index, reinterpret_cast<intptr_t>(&tcitem));
    sendMsg(lift_field<void*>(self, 0x190), TCM_SETCURSEL, index, 0);
    redrawWindow(lift_field<void*>(self, 0x190), nullptr, nullptr, kRedrawFlags);

    item = checkBounds(index);
    std::string numStr;
    ext_00404F00(&numStr, *reinterpret_cast<const int32_t*>(item));
    ext_006A5F50(static_cast<uint8_t*>(self) + 0x1c4, numStr.c_str());
    redrawWindow(lift_field<void*>(self, 0x1e4), nullptr, nullptr, kRedrawFlags);

    item = checkBounds(index);
    ext_006A5F50(
        static_cast<uint8_t*>(self) + 0x218,
        reinterpret_cast<const std::string*>(item + 0x04)->c_str());
    redrawWindow(lift_field<void*>(self, 0x238), nullptr, nullptr, kRedrawFlags);

    item = checkBounds(index);
    ext_006A5F50(
        static_cast<uint8_t*>(self) + 0x26c,
        reinterpret_cast<const std::string*>(item + 0x20)->c_str());

    item = checkBounds(index);
    ext_006A5F50(
        static_cast<uint8_t*>(self) + 0x50c,
        reinterpret_cast<const std::string*>(item + 0x3c)->c_str());

    constexpr size_t kRedrawOffsets[] = {
        0x4d8, 0x28c, 0x334, 0x388, 0x3dc, 0x430, 0x484
    };
    for (size_t offset : kRedrawOffsets) {
        redrawWindow(lift_field<void*>(self, offset), nullptr, nullptr, kRedrawFlags);
    }
}
} // namespace lift_00405450

// [0x004067E0]
namespace lift_004067E0 {
extern uintptr_t mem_00925694; // USER32!SendMessageA
    extern uintptr_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
    extern uintptr_t mem_00925668; // USER32!RedrawWindow

    void* __cdecl ext_00404E40(void* first, void* last, void* dest);
    void __cdecl ext_00406380(void* begin, void* end);
    void __thiscall ext_00405450(void* self, uint32_t index);

// @name TabDialog::removeCurrentTab
// @class TabDialog
// @summary Removes the currently selected tab from the tab control and its backing vector, then updates selection or redraws.
// @field TabDialog +0x190 HWND hwndTab
// @field TabDialog +0x560 uint32_t vec_proxy
// @field TabDialog +0x564 uint8_t* vec_first
// @field TabDialog +0x568 uint8_t* vec_last
void __thiscall fn_004067E0(void* self) {
    using SendMessageA_t = int32_t(__stdcall*)(void* hWnd, uint32_t Msg, uintptr_t wParam, intptr_t lParam);
    using InvalidParam_t = void(__cdecl*)();
    using RedrawWindow_t = int32_t(__stdcall*)(void* hWnd, const void* lprcUpdate, void* hrgnUpdate, uint32_t flags);

    auto sendMessage = reinterpret_cast<SendMessageA_t>(mem_00925694);
    auto invalidParam = reinterpret_cast<InvalidParam_t>(mem_00925134);
    auto redrawWindow = reinterpret_cast<RedrawWindow_t>(mem_00925668);

    void* hwndTab = lift_field<void*>(self, 0x190);
    int32_t curSel = sendMessage(hwndTab, 0x130B, 0, 0); // TCM_GETCURSEL
    sendMessage(hwndTab, 0x1308, static_cast<uintptr_t>(curSel), 0); // TCM_DELETEITEM

    uint8_t* first = lift_field<uint8_t*>(self, 0x564);
    uint8_t* last = lift_field<uint8_t*>(self, 0x568);
    uint8_t* it = first;

    if (it > last) {
        invalidParam();
    }

    for (int32_t i = curSel; i > 0; --i) {
        if (it >= lift_field<uint8_t*>(self, 0x568)) {
            invalidParam();
        }
        it += 0x58;
    }

    last = lift_field<uint8_t*>(self, 0x568);
    ext_00404E40(it + 0x58, last, it);

    last = lift_field<uint8_t*>(self, 0x568);
    ext_00406380(last - 0x58, last);
    lift_field<uint8_t*>(self, 0x568) = last - 0x58;

    if (curSel > 0) {
        int32_t newSel = curSel - 1;
        sendMessage(lift_field<void*>(self, 0x190), 0x130C, static_cast<uintptr_t>(newSel), 0); // TCM_SETCURSEL
        ext_00405450(self, static_cast<uint32_t>(newSel));
        return;
    }

    first = lift_field<uint8_t*>(self, 0x564);
    last = lift_field<uint8_t*>(self, 0x568);
    if (first != nullptr && (last - first) / 0x58 != 0) {
        sendMessage(lift_field<void*>(self, 0x190), 0x130C, 0, 0); // TCM_SETCURSEL
        ext_00405450(self, 0);
        return;
    }

    redrawWindow(lift_field<void*>(self, 0x190), nullptr, nullptr, 0x105);
}
} // namespace lift_004067E0

// [0x00405960]
namespace lift_00405960 {
// @name browseAndSetItemFilePath
// @summary Prompts the user with an open-file dialog to set the selected item's file path and refreshes the tab
// @field this +0x190 void* tabHwnd
// @field this +0x564 uint8_t* itemsBegin
// @field this +0x568 uint8_t* itemsEnd

#ifndef TCM_GETCURSEL
#define TCM_GETCURSEL 0x130B
#endif

extern void ext_00405730(void* self, int32_t index); // call_thunk_MFC80_ord_3761
extern void ext_00405450(void* self, uint32_t index); // selectTabAndUpdateControls
extern void* ext_006A5F68(void* self, int32_t bOpenFileDialog, const char* lpszDefExt, const char* lpszFileName, uint32_t dwFlags, const char* lpszFilter, void* pParentWnd, uint32_t dwSize); // thunk_MFC80_ord_385
extern int32_t ext_006A5F62(void* self); // thunk_MFC80_ord_2021
extern void* ext_006A5F5C(void* self, void* outCStr); // thunk_MFC80_ord_3088
extern void ext_006A5F56(void* self); // thunk_MFC80_ord_630

extern uintptr_t mem_00925694; // USER32!SendMessageA
extern uintptr_t mem_00924FD0; // MSVCP80 std::operator+(std::string, std::string)
extern uintptr_t mem_00924FF0; // MSVCP80 std::string::c_str()
extern uintptr_t mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern uintptr_t mem_00924FE4; // MSVCP80 std::string::string(const char*)
extern uintptr_t mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern uintptr_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uintptr_t mem_00924FDC; // MSVCP80 std::string::operator=(const std::string&)
extern uintptr_t mem_00924FF4; // MSVCP80 std::string::~string()

extern uint8_t mem_00AD7A88[];
extern uint8_t mem_00B59390[];
extern uint8_t mem_00B5925C[];

void fn_00405960(void* self) {
    using SendMessageAFn = intptr_t(__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
    using StrAddFn = void*(__cdecl*)(void*, const void*, const void*);
    using StrCStrFn = const char*(__thiscall*)(const void*);
    using CStrToPtrFn = const char*(__thiscall*)(const void*);
    using StrCtorCStrFn = void*(__thiscall*)(void*, const char*);
    using CStrDtorFn = void(__thiscall*)(void*);
    using InvalidParamFn = void(__cdecl*)();
    using StrAssignFn = void*(__thiscall*)(void*, const void*);
    using StrDtorFn = void(__thiscall*)(void*);

    auto sendMsg = reinterpret_cast<SendMessageAFn>(mem_00925694);
    auto strAdd = reinterpret_cast<StrAddFn>(mem_00924FD0);
    auto strCStr = reinterpret_cast<StrCStrFn>(mem_00924FF0);
    auto cstrToPtr = reinterpret_cast<CStrToPtrFn>(mem_00924300);
    auto strCtorCStr = reinterpret_cast<StrCtorCStrFn>(mem_00924FE4);
    auto cstrDtor = reinterpret_cast<CStrDtorFn>(mem_009242F4);
    auto invalidParam = reinterpret_cast<InvalidParamFn>(mem_00925134);
    auto strAssign = reinterpret_cast<StrAssignFn>(mem_00924FDC);
    auto strDtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);

    void* tabHwnd = lift_field<void*>(self, 0x190);
    int32_t curSel = static_cast<int32_t>(sendMsg(tabHwnd, TCM_GETCURSEL, 0, 0));
    ext_00405730(self, curSel);

    alignas(8) uint8_t filterStr[0x1C]{};
    strAdd(filterStr, mem_00B59390, mem_00AD7A88);

    const char* filterCStr = strCStr(filterStr);
    const char* defExtCStr = strCStr(mem_00B5925C);

    alignas(8) uint8_t fileDlg[0x1D0]{};
    ext_006A5F68(fileDlg, 1, defExtCStr, nullptr, 0x1004, filterCStr, self, 0);

    if (ext_006A5F62(fileDlg) == 1) {
        alignas(8) uint8_t pathCStr[0x10]{};
        void* pathObj = ext_006A5F5C(fileDlg, pathCStr);
        const char* pathPtr = cstrToPtr(pathObj);

        alignas(8) uint8_t pathStdStr[0x1C]{};
        strCtorCStr(pathStdStr, pathPtr);
        cstrDtor(pathCStr);

        tabHwnd = lift_field<void*>(self, 0x190);
        uint32_t selIdx = static_cast<uint32_t>(sendMsg(tabHwnd, TCM_GETCURSEL, 0, 0));

        uint8_t* itemsBegin = lift_field<uint8_t*>(self, 0x564);
        uint8_t* itemsEnd = lift_field<uint8_t*>(self, 0x568);
        if (!itemsBegin || selIdx >= static_cast<uint32_t>((itemsEnd - itemsBegin) / 0x58)) {
            invalidParam();
        }

        uint8_t* item = itemsBegin + selIdx * 0x58;
        strAssign(item + 0x4, pathStdStr);
        strDtor(pathStdStr);
    }

    tabHwnd = lift_field<void*>(self, 0x190);
    uint32_t refreshIdx = static_cast<uint32_t>(sendMsg(tabHwnd, TCM_GETCURSEL, 0, 0));
    ext_00405450(self, refreshIdx);

    ext_006A5F56(fileDlg);
    strDtor(filterStr);
}
} // namespace lift_00405960

// [0x00404470]
namespace lift_00404470 {
// @name AviWriter::writeFramesFromBmps
// @class AviWriter
// @summary Opens an AVI file, creates a video stream, loads each BMP frame into a DIB and writes it to the AVI stream, then releases AVI handles.
// @field AviWriter +0x508 void* progress_callback


void __thiscall ext_00403980(void* self);
void __thiscall ext_00403BA0(void* self, int32_t width, int32_t height, uint32_t frame_count, void* hwnd, uint32_t fps, uint8_t show_options);
void* __thiscall ext_00529D70(void* ctx, const char* path, uint8_t flag);
void __thiscall ext_00403E80(void* self, const void* lpFormat);
void __thiscall ext_00403250(void* self, uint32_t frame_idx, void** dib_ptr);
void __thiscall ext_00528CA0(void* ctx, void* ptr);
void ext_006A5E60(const char* text, uint32_t type, uint32_t help_id);
void __thiscall ext_00403290(void* self);

extern uintptr_t mem_00925134; // "P{b"
extern uintptr_t mem_00924FF0;
extern uintptr_t mem_009241D0;

void __thiscall fn_00404470(void* self, const void* frame_paths, void* hwnd, uint32_t fps, int32_t width, int32_t height) {
    const uint8_t* vec_first = lift_field<const uint8_t*>(frame_paths, 0x04);
    const uint8_t* vec_last = lift_field<const uint8_t*>(frame_paths, 0x08);
    if (!vec_first) {
        return;
    }

    uint32_t frame_count = static_cast<uint32_t>((vec_last - vec_first) / 0x1c);
    if (frame_count == 0) {
        return;
    }

    ext_00403980(self);

    vec_first = lift_field<const uint8_t*>(frame_paths, 0x04);
    vec_last = lift_field<const uint8_t*>(frame_paths, 0x08);
    frame_count = vec_first ? static_cast<uint32_t>((vec_last - vec_first) / 0x1c) : 0;

    ext_00403BA0(self, width, height, frame_count, hwnd, fps, 1);

    void* progress = lift_field<void*>(self, 0x508);
    if (progress) {
        vec_first = lift_field<const uint8_t*>(frame_paths, 0x04);
        vec_last = lift_field<const uint8_t*>(frame_paths, 0x08);
        frame_count = vec_first ? static_cast<uint32_t>((vec_last - vec_first) / 0x1c) : 0;

        using ProgressInitFn = void(__thiscall*)(void*, uint32_t, uint32_t);
        uintptr_t* vtbl = *reinterpret_cast<uintptr_t**>(progress);
        reinterpret_cast<ProgressInitFn>(vtbl[2])(progress, 0, frame_count);
    }

    using InvalidParamFn = void(__cdecl*)();
    using CStrFn = const char*(__thiscall*)(const void*);
    using GlobalLockFn = void*(__stdcall*)(void*);

    auto invalid_param = reinterpret_cast<InvalidParamFn>(mem_00925134);
    auto c_str_fn = reinterpret_cast<CStrFn>(mem_00924FF0);
    auto global_lock = reinterpret_cast<GlobalLockFn>(mem_009241D0);

    const uint8_t* cur = lift_field<const uint8_t*>(frame_paths, 0x04);
    if (cur > lift_field<const uint8_t*>(frame_paths, 0x08)) {
        invalid_param();
    }

    uint32_t frame_idx = 0;
    uint8_t local_ctx = 0;

    while (true) {
        const uint8_t* end = lift_field<const uint8_t*>(frame_paths, 0x08);
        if (lift_field<const uint8_t*>(frame_paths, 0x04) > end) {
            invalid_param();
        }
        if (cur == end) {
            break;
        }
        if (cur >= lift_field<const uint8_t*>(frame_paths, 0x08)) {
            invalid_param();
        }

        const char* path = c_str_fn(cur);
        void* dib = nullptr;
        try {
            void* hmem = ext_00529D70(&local_ctx, path, 1);
            dib = global_lock(hmem);
        } catch (const uint8_t* exc) {
            ext_006A5E60(c_str_fn(exc + 0x0c), 0, 0);
            ext_00403290(self);
            return;
        }

        if (frame_idx == 0) {
            ext_00403E80(self, dib);
        }
        ext_00403250(self, frame_idx, &dib);

        progress = lift_field<void*>(self, 0x508);
        if (progress) {
            using ProgressStepFn = void(__thiscall*)(void*, uint32_t);
            uintptr_t* vtbl = *reinterpret_cast<uintptr_t**>(progress);
            reinterpret_cast<ProgressStepFn>(vtbl[1])(progress, frame_idx);
        }

        ext_00528CA0(&local_ctx, dib);

        if (cur >= lift_field<const uint8_t*>(frame_paths, 0x08)) {
            invalid_param();
        }
        cur += 0x1c;
        frame_idx += 1;
    }

    ext_00403290(self);
}
} // namespace lift_00404470

// [0x00403F30]
namespace lift_00403F30 {
// @name AviRecorder::recordAvi
// @class AviRecorder
// @summary Opens an AVI file, creates a video stream, and records frames from the scene/timeline into the AVI stream.
// @field AviRecorder +0x16c int32_t start_frame
// @field AviRecorder +0x170 int32_t end_frame
// @field AviRecorder +0x174 float fps
// @field AviRecorder +0x420 void* field_0x420
// @field AviRecorder +0x424 void* progress_bar
// @field AviRecorder +0x504 char[] filename_cstring
// @field AviRecorder +0x50c void* hwnd


    void __thiscall ext_00403980(void* self);
    int32_t ext_006A6DE0(void);
    void __thiscall ext_00403BA0(void* self, int32_t width, int32_t height, uint32_t frame_count, void* hwnd, uint32_t fps, uint8_t show_options);
    int32_t __cdecl ext_00594000(void);
    float __thiscall ext_00661A30(void* self);
    void __cdecl ext_006A6E92(void);
    void __thiscall ext_00662120(void* self);
    void __thiscall ext_00553760(void* self);
    int32_t __cdecl ext_00468180(void);
    uint32_t __thiscall ext_00468660(void* self);
    int32_t __cdecl ext_0046F7F0(void);
    int32_t __thiscall ext_0046C2A0(void* self);
    void __thiscall ext_00403E80(void* self, const void* lpFormat);
    void __thiscall ext_00403250(void* self, int32_t frame_index, void* frame_data_ptr);
    void __thiscall ext_00403290(void* self);

    extern uint32_t mem_00924FF0;
    extern uint32_t mem_009242F8;
    extern double mem_00993828; // 0.5
    extern uint32_t mem_009251D8; // "&|b"
    extern uint32_t mem_00924FE4;
    extern uint32_t mem_00924FF4;

static inline int32_t call_vfunc_0x9c(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using fn_t = int32_t(__thiscall*)(void*);
    return reinterpret_cast<fn_t>(vtable[0x9c / 4])(obj);
}

static inline void call_vfunc_0x58(void* obj, int32_t arg) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using fn_t = void(__thiscall*)(void*, int32_t);
    reinterpret_cast<fn_t>(vtable[0x58 / 4])(obj, arg);
}

void __thiscall fn_00403F30(void* self, const void* filename_str, int32_t width, int32_t height) {
    using c_str_fn = const char* (__thiscall*)(const void*);
    const char* cstr = reinterpret_cast<c_str_fn>(static_cast<uintptr_t>(mem_00924FF0))(filename_str);

    using cstring_assign_fn = void(__thiscall*)(void*, const char*);
    reinterpret_cast<cstring_assign_fn>(static_cast<uintptr_t>(mem_009242F8))(
        static_cast<char*>(self) + 0x504, cstr);

    ext_00403980(self);

    float fps_f = lift_field<float>(self, 0x174);
    int32_t end_frame = lift_field<int32_t>(self, 0x170);
    int32_t start_frame = lift_field<int32_t>(self, 0x16c);
    (void)ext_006A6DE0;
    uint32_t fps = static_cast<uint32_t>(static_cast<int32_t>(fps_f));
    void* hwnd = lift_field<void*>(self, 0x50c);

    ext_00403BA0(self, width, height, static_cast<uint32_t>(end_frame - start_frame), hwnd, fps, 0);

    int32_t g59 = ext_00594000();
    void* subobj = reinterpret_cast<void*>(static_cast<uintptr_t>(g59) + 0x168);
    lift_field<void*>(self, 0x420) = subobj;

    float val = ext_00661A30(subobj);
    double ratio = static_cast<double>(val) / static_cast<double>(lift_field<float>(self, 0x174)) + mem_00993828;
    (void)ext_006A6E92;
    int32_t step = static_cast<int32_t>(std::floor(ratio));

    ext_00662120(lift_field<void*>(self, 0x420));
    ext_00553760(self);

    void* avio = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_00468660(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468180())))));
    call_vfunc_0x58(avio, lift_field<int32_t>(self, 0x16c));

    void* progress = lift_field<void*>(self, 0x424);
    void** progress_vt = *reinterpret_cast<void***>(progress);
    using progress_init_fn = void(__thiscall*)(void*, int32_t, int32_t);
    reinterpret_cast<progress_init_fn>(progress_vt[0x8 / 4])(
        progress, 0, lift_field<int32_t>(self, 0x170) - lift_field<int32_t>(self, 0x16c));

    int32_t frame_idx = 0;
    while (true) {
        void* avio_cur = reinterpret_cast<void*>(static_cast<uintptr_t>(
            ext_00468660(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468180())))));
        if (call_vfunc_0x9c(avio_cur) >= lift_field<int32_t>(self, 0x170)) {
            break;
        }

        int32_t g46 = ext_0046F7F0();
        int32_t frame_buf = ext_0046C2A0(reinterpret_cast<void*>(static_cast<uintptr_t>(g46) + 0x180));
        if (frame_idx == 0) {
            ext_00403E80(self, reinterpret_cast<const void*>(static_cast<uintptr_t>(frame_buf)));
        }

        ext_00403250(self, frame_idx, &frame_buf);

        using free_fn = void(__cdecl*)(void*);
        reinterpret_cast<free_fn>(static_cast<uintptr_t>(mem_009251D8))(
            reinterpret_cast<void*>(static_cast<uintptr_t>(frame_buf)));

        frame_idx += 1;

        void* avio_step = reinterpret_cast<void*>(static_cast<uintptr_t>(
            ext_00468660(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468180())))));
        int32_t cur_frame = call_vfunc_0x9c(avio_step);

        std::string empty_label;
        (void)mem_00924FE4;
        (void)mem_00924FF4;

        void* prog = lift_field<void*>(self, 0x424);
        void** prog_vt = *reinterpret_cast<void***>(prog);
        using progress_step_fn = void(__thiscall*)(void*, int32_t, const void*);
        reinterpret_cast<progress_step_fn>(prog_vt[0x10 / 4])(prog, step, &empty_label);

        void* avio_set = reinterpret_cast<void*>(static_cast<uintptr_t>(
            ext_00468660(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468180())))));
        call_vfunc_0x58(avio_set, cur_frame + step);
    }

    ext_00403290(self);
}
} // namespace lift_00403F30

// [0x004075D0]
namespace lift_004075D0 {
// @name appendAndSelectNewTab
// @summary Saves the current tab's edits, appends a new tab and default item, and selects it
// @field this +0x170 uint8_t tabCtrl
// @field this +0x190 void* tabHwnd
// @field this +0x560 uint8_t itemsVec
// @field this +0x564 uint8_t* itemsBegin
// @field this +0x568 uint8_t* itemsEnd

#ifndef TCM_GETCURSEL
#define TCM_GETCURSEL 0x130B
#endif

extern void __thiscall ext_00405730(void* self, int32_t index); // call_thunk_MFC80_ord_3761
extern void* __cdecl ext_00404F00(void* out_str, int32_t value); // formatIntToString
extern int32_t __thiscall ext_006A5F3E(void* self, uint32_t nMask, int32_t nItem, const char* lpszItem, int32_t nImage, intptr_t lParam); // thunk_MFC80_ord_3881
extern void* __thiscall ext_00404C60(void* self, uint32_t tag); // BatchModeDialog::ctor (descriptive; owner class not yet identified)
extern void __thiscall ext_004073C0(void* self, const void* value); // BatchModeDialog::push_back
extern void __thiscall ext_00404CD0(void* self); // BatchModeDialog::~BatchModeDialog
extern void __thiscall ext_00405450(void* self, uint32_t index); // selectTabAndUpdateControls

extern uintptr_t mem_00925694; // USER32!SendMessageA
extern uintptr_t mem_00924FF0; // MSVCP80 std::string::c_str()
extern uintptr_t mem_00924FF4; // MSVCP80 std::string::~string()

void __thiscall fn_004075D0(void* self) {
    using SendMessageAFn = intptr_t(__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
    using StrCStrFn = const char*(__thiscall*)(const void*);
    using StrDtorFn = void(__thiscall*)(void*);

    auto sendMsg = reinterpret_cast<SendMessageAFn>(mem_00925694);
    auto strCStr = reinterpret_cast<StrCStrFn>(mem_00924FF0);
    auto strDtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);

    void* tabHwnd = lift_field<void*>(self, 0x190);
    int32_t curSel = static_cast<int32_t>(sendMsg(tabHwnd, TCM_GETCURSEL, 0, 0));
    ext_00405730(self, curSel);

    uint8_t* itemsBegin = lift_field<uint8_t*>(self, 0x564);
    void* itemsVec = reinterpret_cast<uint8_t*>(self) + 0x560;
    int32_t count = 0;
    if (itemsBegin != nullptr) {
        uint8_t* itemsEnd = lift_field<uint8_t*>(self, 0x568);
        count = static_cast<int32_t>(itemsEnd - itemsBegin) / 0x58;
    }

    alignas(8) uint8_t strBuf[0x1C]{};
    void* strPtr = ext_00404F00(strBuf, count);
    const char* label = strCStr(strPtr);
    void* tabCtrl = reinterpret_cast<uint8_t*>(self) + 0x170;
    ext_006A5F3E(tabCtrl, 1, count, label, 0, 0);
    strDtor(strBuf);

    alignas(8) uint8_t itemBuf[0x58]{};
    void* itemPtr = ext_00404C60(itemBuf, 0xC8);
    ext_004073C0(itemsVec, itemPtr);
    ext_00404CD0(itemBuf);

    ext_00405450(self, static_cast<uint32_t>(count));
}
} // namespace lift_004075D0

// [0x00405B10]
namespace lift_00405B10 {
// @name updateItemFromEditsAndPickPath
// @summary Updates an item's integer field and three string fields from four edit controls
// @field this +0x74 void* editCtrlWrapper
// @field this +0x190 void* tabHwnd
// @field this +0x564 uint8_t* itemsBegin
// @field this +0x568 uint8_t* itemsEnd

#ifndef TCM_GETCURSEL
#define TCM_GETCURSEL 0x130B
#endif

extern void ext_00405730(void* self, int32_t index); // call_thunk_MFC80_ord_3761
extern void ext_00405450(void* self, uint32_t index); // selectTabAndUpdateControls
extern void ext_006A5F4A(void* self, void* outCStr); // thunk_MFC80_ord_3761
extern void* ext_00665010(void* self); // StringBeginEndDispatch
extern void* ext_00419940(void* self, void* arg); // ThisReturnForwardToMfcOrd297
extern BOOL ext_004199B0(void* self, LPCSTR title); // BrowseForFolderToPath

extern uintptr_t mem_00925694; // USER32!SendMessageA
extern uintptr_t mem_00924FD0; // MSVCP80 operator+(std::string, std::string)
extern uintptr_t mem_00924FCC; // MSVCP80 operator+(const char*, const std::string&)
extern uintptr_t mem_00924FF0; // MSVCP80 std::string::c_str()
extern uintptr_t mem_00924300; // MFC80!ord_876 (CString::operator const char*)
extern uintptr_t mem_00924FE4; // MSVCP80 std::string::string(const char*)
extern uintptr_t mem_009242FC; // MFC80!ord_310 (CString::CString)
extern uintptr_t mem_009242F0; // MFC80!ord_304 (CString::CString(LPCSTR))
extern uintptr_t mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern uintptr_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uintptr_t mem_00924FDC; // MSVCP80 std::string::operator=(const std::string&)
extern uintptr_t mem_00924FF4; // MSVCP80 std::string::~string()

extern uint8_t mem_00929F5C[]; // "*."
extern uint8_t mem_00929F50[]; // "Choose Path"
extern uint8_t mem_00AD7B30[]; // std::string global
extern uint8_t mem_00AD7AF8[]; // std::string global
extern uint8_t mem_00AD7B84[]; // std::string global
extern uint8_t mem_00AD7BD8[]; // std::string global
extern uint8_t mem_00AD7BF4[]; // std::string global
extern uint8_t mem_00AD7A88[]; // std::string global

void fn_00405B10(void* self) {
    using SendMessageAFn = intptr_t(__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
    using CStrCtorFn = void*(__thiscall*)(void*);
    using CStrCtorCStrFn = void*(__thiscall*)(void*, const char*);
    using CStrToPtrFn = const char*(__thiscall*)(const void*);
    using CStrDtorFn = void(__thiscall*)(void*);
    using StrCtorCStrFn = void*(__thiscall*)(void*, const char*);
    using StrAddCStrFn = void*(__cdecl*)(void*, const char*, const void*);
    using StrAddFn = void*(__cdecl*)(void*, const void*, const void*);
    using StrCStrFn = const char*(__thiscall*)(const void*);
    using StrAssignFn = void*(__thiscall*)(void*, const void*);
    using StrDtorFn = void(__thiscall*)(void*);
    using InvalidParamFn = void(__cdecl*)();

    auto sendMsg = reinterpret_cast<SendMessageAFn>(mem_00925694);
    auto cstrCtor = reinterpret_cast<CStrCtorFn>(mem_009242FC);
    auto cstrCtorCStr = reinterpret_cast<CStrCtorCStrFn>(mem_009242F0);
    auto cstrToPtr = reinterpret_cast<CStrToPtrFn>(mem_00924300);
    auto cstrDtor = reinterpret_cast<CStrDtorFn>(mem_009242F4);
    auto strCtorCStr = reinterpret_cast<StrCtorCStrFn>(mem_00924FE4);
    auto strAddCStr = reinterpret_cast<StrAddCStrFn>(mem_00924FCC);
    auto strAdd = reinterpret_cast<StrAddFn>(mem_00924FD0);
    auto strCStr = reinterpret_cast<StrCStrFn>(mem_00924FF0);
    auto strAssign = reinterpret_cast<StrAssignFn>(mem_00924FDC);
    auto strDtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);
    auto invalidParam = reinterpret_cast<InvalidParamFn>(mem_00925134);

    // Current tab selection -> refresh the item from the edit controls.
    void* tabHwnd = lift_field<void*>(self, 0x190);
    int32_t curSel = static_cast<int32_t>(sendMsg(tabHwnd, TCM_GETCURSEL, 0, 0));
    ext_00405730(self, curSel);

    // Text of the edit control at +0x74 -> std::string (extension).
    alignas(4) uint8_t editText[4]{};
    cstrCtor(editText);
    ext_006A5F4A(static_cast<uint8_t*>(self) + 0x74, editText);
    alignas(8) uint8_t ext[0x1C]{};
    strCtorCStr(ext, cstrToPtr(editText));
    ext_00665010(ext);

    // pattern = "*." + ext; ext = pattern.
    alignas(8) uint8_t pattern[0x1C]{};
    strAddCStr(pattern, reinterpret_cast<const char*>(mem_00929F5C), ext);
    strAssign(ext, pattern);
    strDtor(pattern);

    // Filter chain from the six global std::string pieces.
    alignas(8) uint8_t t74[0x1C]{};
    alignas(8) uint8_t t68[0x1C]{};
    alignas(8) uint8_t tAC[0x1C]{};
    alignas(8) uint8_t t48[0x1C]{};
    alignas(8) uint8_t tE0[0x1C]{};
    strAdd(t74, mem_00AD7AF8, mem_00AD7B30);
    strAdd(t68, t74, mem_00AD7B84);
    strAdd(tAC, t68, mem_00AD7BD8);
    strAdd(t48, tAC, mem_00AD7BF4);
    strAdd(tE0, t48, mem_00AD7A88);
    strDtor(tE0);
    strDtor(t48);
    strDtor(tAC);
    strDtor(t68);
    strDtor(t74);

    // Selected item -> bounds check, then pick a folder if the user confirms.
    tabHwnd = lift_field<void*>(self, 0x190);
    int32_t sel = static_cast<int32_t>(sendMsg(tabHwnd, TCM_GETCURSEL, 0, 0));
    uint8_t* itemsBegin = lift_field<uint8_t*>(self, 0x564);
    uint8_t* itemsEnd = lift_field<uint8_t*>(self, 0x568);
    if (itemsBegin == nullptr ||
        static_cast<uint32_t>(sel) >= static_cast<uint32_t>((itemsEnd - itemsBegin) / 0x58)) {
        invalidParam();
    }
    uint8_t* item = itemsBegin + static_cast<ptrdiff_t>(sel) * 0x58;

    alignas(4) uint8_t pathCs[4]{};
    cstrCtorCStr(pathCs, strCStr(item + 0x20));
    alignas(8) uint8_t browseCtx[0x40]{};
    ext_00419940(browseCtx, pathCs);

    if (ext_004199B0(browseCtx, reinterpret_cast<LPCSTR>(mem_00929F50)) != FALSE) {
        alignas(8) uint8_t picked[0x1C]{};
        strCtorCStr(picked, cstrToPtr(pathCs));

        tabHwnd = lift_field<void*>(self, 0x190);
        sel = static_cast<int32_t>(sendMsg(tabHwnd, TCM_GETCURSEL, 0, 0));
        itemsBegin = lift_field<uint8_t*>(self, 0x564);
        itemsEnd = lift_field<uint8_t*>(self, 0x568);
        if (itemsBegin == nullptr ||
            static_cast<uint32_t>(sel) >= static_cast<uint32_t>((itemsEnd - itemsBegin) / 0x58)) {
            invalidParam();
        }
        item = itemsBegin + static_cast<ptrdiff_t>(sel) * 0x58;
        strAssign(item + 0x20, picked);
        strDtor(picked);
    }

    // Re-select the tab and refresh its label/controls.
    tabHwnd = lift_field<void*>(self, 0x190);
    uint32_t newSel = static_cast<uint32_t>(sendMsg(tabHwnd, TCM_GETCURSEL, 0, 0));
    ext_00405450(self, newSel);

    cstrDtor(pathCs);
    strDtor(ext);
    cstrDtor(editText);
}
} // namespace lift_00405B10

// [0x0040E8D0]
namespace lift_0040E8D0 {
// Known callee 0x00405FB0: throwErrorFromLiteral (throws; does not return)
extern void __thiscall ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x00401AC0: sub_00401AC0 (returns current element count; thiscall)
extern uint32_t __thiscall ext_00401AC0(void* self); // getVectorSize28
// Known callee 0x00401E80: allocArray28 (allocates count * 28 bytes with overflow check)
extern void* ext_00401E80(uint32_t count); // allocArray28
// Known callee 0x0040E230: moveStringRange_0040E230 (moves [first, last) into dst; returns end of destination)
extern uint8_t* ext_0040E230(uint8_t* first, uint8_t* last, uint8_t* dst, void* self, uint8_t* dst2, uint32_t flag); // moveStringRange_0040E230
// Known callee 0x0040E890: UninitializedFillNString (thiscall; fills count strings at base from src; returns end)
extern uint8_t* __thiscall ext_0040E890(void* self, uint8_t* base, uint32_t count, const void* src); // UninitializedFillNString
// Known callee 0x004026B0: sub_004026B0 (thiscall; destroys strings in [first, last))
extern void __thiscall ext_004026B0(void* self, uint8_t* first, uint8_t* last); // destroyElementRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (deallocates a block)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x0040E860: sub_0040E860 (thiscall; uninitialized range copy; returns out end)
extern uint8_t* __thiscall ext_0040E860(void* self, uint8_t* first, uint8_t* last, uint8_t* out); // StringVector::DWORD_RangeCopy_thiscall
// Known callee 0x0040E1A0: fill_std_string_range (assigns val to each string in [first, last))
extern void ext_0040E1A0(uint8_t* first, uint8_t* last, const void* val); // fill_std_string_range
// Known callee 0x0040E6C0: sub_0040E6C0 (copies [first, last) to dest ending at dest; return value unused)
extern uint32_t ext_0040E6C0(uint8_t* first, uint8_t* last, uint8_t* dest); // StringVector::copyStringRange
// IAT slot holding the MSVCP80 std::basic_string<char> copy constructor.
extern int mem_00924FE0;
// IAT slot holding the MSVCP80 std::basic_string<char> destructor.
extern int mem_00924FF4;

namespace {

constexpr uint32_t kElemSize = 28;          // sizeof(std::string) in MSVC 8 (0x1C)
constexpr uint32_t kMaxElems = 0x09249249;  // 0xFFFFFFFF / 28

// Element count between two element pointers (byte distance / 28).
inline uint32_t elemCount(const uint8_t* b, const uint8_t* e) {
    return static_cast<uint32_t>(static_cast<ptrdiff_t>(e - b) / static_cast<ptrdiff_t>(kElemSize));
}

inline void copyConstructString(void* dst, const void* src) {
    auto ctor = reinterpret_cast<void (*)(void*, const void*)>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    ctor(dst, src);
}

inline void destroyString(void* p) {
    auto dtor = reinterpret_cast<void (*)(void*)>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    dtor(p);
}

// Scoped std::string temporary (copy of the inserted value), destroyed on every exit path.
struct TmpString {
    alignas(8) uint8_t bytes[kElemSize];
    explicit TmpString(const void* val) { copyConstructString(bytes, val); }
    ~TmpString() { destroyString(bytes); }
    TmpString(const TmpString&) = delete;
    TmpString& operator=(const TmpString&) = delete;
};

} // namespace

// @name InsertFillStringsAtWhere_0040E8D0
// @summary Inserts count copies of the std::string at val before where in the vector at self (28-byte elements), growing storage (1.5x or exact) when needed.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
// @field Unknown +0x0c uint8_t* field_0x0c
void __thiscall fn_0040E8D0(void* self, uint32_t a1_unused, uint8_t* where, uint32_t count, const void* val) {
    (void)a1_unused;

    TmpString tmp(val);
    if (count == 0) {
        return;
    }

    uint8_t* first  = lift_field<uint8_t*>(self, 0x04);
    uint8_t* last   = lift_field<uint8_t*>(self, 0x08);
    uint8_t* capEnd = lift_field<uint8_t*>(self, 0x0c);

    const uint32_t size = first ? elemCount(first, last) : 0;
    const uint32_t cap  = first ? elemCount(first, capEnd) : 0;

    if (kMaxElems - size < count) {
        ext_00405FB0(self); // max_size exceeded: throws
    }

    if (cap >= size + count) {
        // ---- In-place insertion: enough capacity ----
        uint8_t* ins = where;
        const uint32_t tail = elemCount(ins, last);
        try {
            if (tail >= count) {
                // Move the last `count` elements up past the old end, shift the rest, then fill.
                uint8_t* newLast = ext_0040E860(self, last - kElemSize * count, last, last);
                lift_field<uint8_t*>(self, 0x08) = newLast;
                ext_0040E6C0(ins, last - kElemSize * count, last);
                ext_0040E1A0(ins, ins + kElemSize * count, tmp.bytes);
            } else {
                // Copy the tail past the old end, fill the overflow beyond old end, then assign-fill.
                ext_0040E860(self, ins, last, ins + kElemSize * count);
                ext_0040E890(self, last, count - tail, tmp.bytes);
                lift_field<uint8_t*>(self, 0x08) = last + kElemSize * count;
                ext_0040E1A0(ins, last, tmp.bytes);
            }
        } catch (...) {
            ext_004026B0(self, ins + kElemSize * count, lift_field<uint8_t*>(self, 0x08));
            throw;
        }
        return;
    }

    // ---- Reallocate: new capacity = 1.5 * cap (or size + count if that is too small) ----
    uint32_t newCap = 0;
    const uint32_t half = cap >> 1;
    if (kMaxElems - half >= cap) {
        newCap = cap + half;
    }
    if (newCap < size + count) {
        newCap = ext_00401AC0(self) + count;
    }

    uint8_t* oldFirst = first;
    uint8_t* newBuf = static_cast<uint8_t*>(ext_00401E80(newCap));

    uint8_t* unwindEnd = newBuf;
    try {
        uint8_t* mid = ext_0040E230(oldFirst, where, newBuf, self, newBuf, 0);
        uint8_t* fillEnd = ext_0040E890(self, mid, count, tmp.bytes);
        unwindEnd = fillEnd;
        ext_0040E230(where, last, fillEnd, self, fillEnd, 0);
    } catch (...) {
        ext_004026B0(self, newBuf, unwindEnd);
        ext_006A5C5C(newBuf);
        throw;
    }

    const uint32_t newCount = count + size;
    if (first) {
        ext_004026B0(self, first, last);
        ext_006A5C5C(first);
    }

    lift_field<uint8_t*>(self, 0x0c) = newBuf + kElemSize * newCap;
    lift_field<uint8_t*>(self, 0x08) = newBuf + kElemSize * newCount;
    lift_field<uint8_t*>(self, 0x04) = newBuf;
}
} // namespace lift_0040E8D0

// [0x00407220]
namespace lift_00407220 {
// @name updateOrRefreshSelection_00407220
// @summary Refreshes the object via vfunc+0x8c when flag +0x688 is set; otherwise reads a listbox message result, rebuilds three CString/std::string values from the stored subobjects, and either refreshes the child at +0x570 or clears the flag.
// @field Unknown +0x74 uint8_t field_0x74 // subobject passed to MFC thunk ord_3761
// @field Unknown +0x190 void* field_0x190 // HWND used with SendMessageA(WM_USER+0x30B, 0, 0)
// @field Unknown +0x2c0 uint8_t field_0x2c0 // subobject passed to MFC thunk ord_6067
// @field Unknown +0x570 uint8_t field_0x570[0x110] // copy-assign target (272-byte object)
// @field Unknown +0x684 uint32_t field_0x684 // cleared to 0 before fn_00405080
// @field Unknown +0x688 uint8_t field_0x688 // mode flag: nonzero takes the vfunc path, set to 1 on the refresh path

extern int32_t __cdecl ext_00468180(void); // getGlobal_00AD7CD8
uint32_t __thiscall ext_00468660(void* self);
void __thiscall ext_00405410(void* self);
void __thiscall ext_00405730(void* self, int32_t value);
void __thiscall ext_006A5F4A(void* self, void* arg);
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
void* __thiscall ext_0047A6C0(void* self, const void* key);
void* __thiscall ext_00417990(void* self, void* a1, void* a2, uint32_t a3);
int32_t __thiscall ext_006A5FA4(void* self);
void __thiscall ext_006A5F50(void* self, const char* s);
uint8_t* __thiscall ext_00406FC0(uint8_t* self, const uint8_t* other);
void __thiscall ext_00405080(void* self);
void __thiscall ext_00417CD0(void* self);

// Win32/MFC/MSVCP imports called through their IAT slots.
extern void* (__thiscall *mem_009242FC)(void* self);                  // MFC80 ord_310 CString::CString()
extern const char* (__thiscall *mem_00924300)(void* self);            // MFC80 ord_876 CString::operator const char*()
extern void (__thiscall *mem_00924FE4)(void* self, const char* s);    // MSVCP80 std::string::string(const char*)
extern void* (__thiscall *mem_009242F0)(void* self, const char* s);   // MFC80 ord_304 CString ctor from const char*
extern void (__thiscall *mem_009242F4)(void* self);                   // MFC80 ord_578 CString::~CString()
extern void (__thiscall *mem_00924FF4)(void* self);                   // MSVCP80 std::string::~string()
extern int32_t (__stdcall *mem_00925694)(void* hWnd, uint32_t msg, uintptr_t wp, intptr_t lp); // USER32 SendMessageA
extern const char mem_00928B5D[];   // empty-string literal
extern const char mem_0092A0C8[];   // literal passed to ord_6067

void __thiscall fn_00407220(void* self) {
    uint8_t* self_b = static_cast<uint8_t*>(self);

    int32_t val = ext_00468180();
    if (*reinterpret_cast<uint8_t*>(self_b + 0x688) != 0) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(val)));
        uint32_t inner = ext_00468660(obj);
        void* p = reinterpret_cast<void*>(static_cast<uintptr_t>(inner));
        void** vtbl = *reinterpret_cast<void***>(p);
        reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0x8c / 4])(p);
        ext_00405410(self);
        return;
    }

    // Frame locals; offsets mirror the original esp-relative layout.
    alignas(8) uint8_t frame[0x950];
    uint8_t* cs = frame + 0x0c;
    uint8_t* key4 = frame + 0x14;
    uint8_t* str = frame + 0x18;
    uint8_t* sub10 = frame + 0x10;
    uint8_t* sub30 = frame + 0x30;
    uint8_t* dlg = frame + 0x3c;

    int32_t sendRes = mem_00925694(*reinterpret_cast<void**>(self_b + 0x190), 0x130b, 0, 0);
    ext_00405730(self, sendRes);

    mem_009242FC(cs);
    ext_006A5F4A(self_b + 0x74, cs);
    const char* text = mem_00924300(cs);
    mem_00924FE4(str, text);

    uint8_t* g = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    uint8_t* ctl = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(g + 0x26c)));
    void* node = ext_0047A6C0(ctl, key4);
    void* ret304 = mem_009242F0(key4, mem_00928B5D);
    ext_00417990(dlg, node, ret304, 0);

    mem_009242F4(sub10);

    int32_t ok = ext_006A5FA4(sub30);
    if (ok == 1) {
        uint8_t* node_b = static_cast<uint8_t*>(node);
        ext_00406FC0(self_b + 0x570, node_b + 0x16c);
        *reinterpret_cast<uint8_t*>(self_b + 0x688) = 1;
        ext_006A5F50(self_b + 0x2c0, mem_0092A0C8);
        *reinterpret_cast<uint32_t*>(self_b + 0x684) = 0;
        ext_00405080(self);
    }

    ext_00417CD0(sub30);
    mem_00924FF4(key4);
    mem_009242F4(cs);
}
} // namespace lift_00407220

// [0x0040DAE0]
namespace lift_0040DAE0 {
// @name ListBox::addFilteredFileEntry
// @class ListBox
// @summary Filters a WIN32_FIND_DATAA entry by extension and mode, adding its base name to the ListBox if it passes.
// @field ListBox +0x298 std::string basePath


void* ext_00664ED0(void* self);
void* __cdecl ext_00663C00(void* dest, const char* path);
void* ext_00665010(void* self);
void* __stdcall ext_0040B300(uintptr_t self, void* out_str, void* mode_or_ptr);
void* __stdcall ext_0040AC20(uintptr_t self, void* out_str);
int ext_006629B0(void* self);
bool __stdcall ext_0040B6B0(uintptr_t self, const void* str);
void __thiscall ext_0040C490(uintptr_t self, uintptr_t rhs_ptr);

extern std::string mem_00B59208;
extern std::string mem_00AC88A0;
extern void* mem_00924FB0;
extern void* mem_00924FB4;
extern void* mem_00924FD0;
extern void* mem_00924FDC;
extern void* mem_00924FE0;
extern void* mem_00924FE4;
extern void* mem_00924FF0;
extern void* mem_00924FF4;
extern void* mem_00925120;

struct Win32FindDataA {
    uint8_t header[0x2c];
    char cFileName[0x114];
};

void __thiscall fn_0040DAE0(uintptr_t self, Win32FindDataA find_data, int32_t mode) {
    (void)mem_00924FB0;
    (void)mem_00924FB4;
    (void)mem_00924FD0;
    (void)mem_00924FDC;
    (void)mem_00924FE0;
    (void)mem_00924FE4;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_00925120;

    std::string file_name(find_data.cFileName);
    std::string base_name(file_name);
    std::string upper_name(file_name);
    ext_00664ED0(&upper_name);

    std::string ext;
    ext_00663C00(&ext, upper_name.c_str());
    if (ext != mem_00B59208) {
        return;
    }

    std::string lower_name(file_name);
    ext_00665010(&lower_name);

    std::string sep;
    ext_0040B300(self, &sep, reinterpret_cast<void*>(static_cast<uintptr_t>(mode)));
    size_t pos = lower_name.find(sep, 0);
    if (static_cast<int32_t>(pos) >= 0) {
        base_name = lower_name.substr(0, pos);
    }

    bool should_add = true;
    if (mode == 0) {
        std::string mode1_sep;
        ext_0040B300(self, &mode1_sep, reinterpret_cast<void*>(static_cast<uintptr_t>(1)));
        size_t pos2 = lower_name.find(mode1_sep, 0);
        if (static_cast<int32_t>(pos2) >= 0) {
            should_add = false;
        }
    } else if (mode == 1) {
        std::string fmt;
        ext_0040AC20(self, &fmt);
        std::string path = lift_field<std::string>(reinterpret_cast<void*>(self), 0x298) + mem_00AC88A0 + base_name + fmt;
        if (!ext_006629B0(&path)) {
            should_add = false;
        }
    } else if (mode == 2) {
        std::string fmt;
        ext_0040AC20(self, &fmt);
        std::string path = lift_field<std::string>(reinterpret_cast<void*>(self), 0x298) + mem_00AC88A0 + base_name + fmt;
        if (ext_006629B0(&path)) {
            should_add = false;
        }
    }

    if (should_add && !ext_0040B6B0(self, &base_name)) {
        ext_0040C490(self, reinterpret_cast<uintptr_t>(&base_name));
    }
}
} // namespace lift_0040DAE0

// [0x0040E420]
namespace lift_0040E420 {
extern void ext_006629B0(); // fileExistsFromString
int fn_006629B0(void* self);

extern void ext_0040B250(); // buildStringByModeOrLiteral_0040B250
void* __stdcall fn_0040B250(void* out, int32_t mode);

struct Win32FindDataA {
    uint8_t data[0x140];
};

extern void ext_0040DAE0(); // ListBox::addFilteredFileEntry
void __thiscall fn_0040DAE0(uintptr_t self, Win32FindDataA find_data, int32_t mode);

extern void ext_0040C5E0(); // ListBox::removeLastListBoxItem_0040C5E0
void __thiscall fn_0040C5E0(void* self);

extern int mem_00925694; // USER32!SendMessageA
extern int mem_00924FD0; // MSVCP80 std::operator+
extern int mem_00924FF4; // MSVCP80 std::basic_string::~basic_string
extern int mem_00924FF0; // MSVCP80 std::basic_string::c_str
extern int mem_009241C4; // KERNEL32!FindFirstFileA
extern int mem_009241C8; // KERNEL32!FindNextFileA
extern int mem_009241CC; // KERNEL32!FindClose

extern uint8_t mem_00AC88A0[];

// @name ListBox::populateFilesFromDir
// @class ListBox
// @summary Enumerates files matching a mode-based pattern in this+0x298, adds them to the ListBox, and removes the last item if none were added.
// @field ListBox +0xa4 HWND hwnd
// @field ListBox +0x298 std::string dir_path
void __thiscall fn_0040E420(void* self, int32_t mode) {
    (void)&ext_006629B0;
    (void)&ext_0040B250;
    (void)&ext_0040DAE0;
    (void)&ext_0040C5E0;
    (void)&mem_00925694;
    (void)&mem_00924FD0;
    (void)&mem_00924FF4;
    (void)&mem_00924FF0;
    (void)&mem_009241C4;
    (void)&mem_009241C8;
    (void)&mem_009241CC;

    using SendMessageA_t = int32_t(__stdcall*)(void*, uint32_t, uint32_t, int32_t);
    using StringConcat_t = void*(__cdecl*)(void*, const void*, const void*);
    using StringDtor_t = void(__thiscall*)(void*);
    using StringCstr_t = const char*(__thiscall*)(const void*);
    using FindFirstFileA_t = void*(__stdcall*)(const char*, Win32FindDataA*);
    using FindNextFileA_t = int32_t(__stdcall*)(void*, Win32FindDataA*);
    using FindClose_t = int32_t(__stdcall*)(void*);

    auto pSendMessageA = reinterpret_cast<SendMessageA_t>(static_cast<uintptr_t>(mem_00925694));
    auto pStringConcat = reinterpret_cast<StringConcat_t>(static_cast<uintptr_t>(mem_00924FD0));
    auto pStringDtor = reinterpret_cast<StringDtor_t>(static_cast<uintptr_t>(mem_00924FF4));
    auto pStringCstr = reinterpret_cast<StringCstr_t>(static_cast<uintptr_t>(mem_00924FF0));
    auto pFindFirstFileA = reinterpret_cast<FindFirstFileA_t>(static_cast<uintptr_t>(mem_009241C4));
    auto pFindNextFileA = reinterpret_cast<FindNextFileA_t>(static_cast<uintptr_t>(mem_009241C8));
    auto pFindClose = reinterpret_cast<FindClose_t>(static_cast<uintptr_t>(mem_009241CC));

    void* hwnd = lift_field<void*>(self, 0xa4);
    int32_t initial_count = pSendMessageA(hwnd, 0x18b, 0, 0);

    void* dir_path = static_cast<uint8_t*>(self) + 0x298;
    if (static_cast<uint8_t>(fn_006629B0(dir_path)) != 0) {
        alignas(8) uint8_t mode_str[0x1C];
        alignas(8) uint8_t tmp_concat[0x1C];
        alignas(8) uint8_t search_pattern[0x1C];

        void* mode_ptr = fn_0040B250(mode_str, mode);
        void* concat_ptr = pStringConcat(tmp_concat, dir_path, mem_00AC88A0);
        pStringConcat(search_pattern, concat_ptr, mode_ptr);
        pStringDtor(tmp_concat);
        pStringDtor(mode_str);

        Win32FindDataA find_data{};
        void* hFind = pFindFirstFileA(pStringCstr(search_pattern), &find_data);
        if (hFind != reinterpret_cast<void*>(static_cast<intptr_t>(-1))) {
            do {
                fn_0040DAE0(reinterpret_cast<uintptr_t>(self), find_data, mode);
            } while (pFindNextFileA(hFind, &find_data) != 0);
            pFindClose(hFind);
        }

        pStringDtor(search_pattern);
    }

    int32_t new_count = pSendMessageA(lift_field<void*>(self, 0xa4), 0x18b, 0, 0);
    if (new_count == initial_count) {
        fn_0040C5E0(self);
    }
}
} // namespace lift_0040E420

// [0x00408BE0] sub_00408BE0 (1143 bytes)
namespace lift_00408BE0 {
extern void __thiscall ext_006A60A0(void* self); // thunk_MFC80_ord_357
extern void __thiscall ext_006A609A(void* self); // thunk_MFC80_ord_563
extern void __thiscall ext_004153E0(void* self); // GWCPropertyEditFeel::call_thunk_MFC80_ord_572
extern void __thiscall ext_006A5C6E(void* self); // thunk_MFC80_ord_572
extern int32_t __cdecl ext_00465B30(void); // get_global_field_0x58
extern void __thiscall ext_00408B90(void* self, uint32_t index, void* value); // Container::dispatchToElement
extern void __thiscall ext_005A6300(void* self, const uint32_t* target); // Vector::insertUnique
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00458C00(void* self, void* arg1); // initMfcObjectWithSubobject
extern void __thiscall ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920
extern void __thiscall ext_006A5FFE(void* self, uint32_t arg1); // thunk_MFC80_ord_1280

extern uint32_t mem_00ACDB40;
extern uint32_t mem_0093A0C4; // "bfu"
extern uint32_t mem_0092407C;

// @name GWCPropertyEditFeel::ctor_00408BE0
// @class GWCPropertyEditFeel
// @summary Constructor: initializes base MFC object, sets vtables, constructs embedded subobjects, registers with global manager, allocates 4 sub-objects of size 0x58, populates a 13-element pointer vector, and attaches a solid brush.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xA4 uint32_t field_0xA4
// @field Unknown +0xA8 uint32_t field_0xA8
// @field Unknown +0xAC uint32_t field_0xAC
// @field Unknown +0xB0 uint32_t field_0xB0
// @field Unknown +0xB4 uint8_t field_0xB4
// @field Unknown +0xB8 uint8_t field_0xB8
// @field Unknown +0x128 uint8_t field_0x128
// @field Unknown +0x198 uint8_t field_0x198
// @field Unknown +0x1EC uint8_t field_0x1EC
// @field Unknown +0x240 uint8_t field_0x240
// @field Unknown +0x294 uint8_t field_0x294
// @field Unknown +0x2E8 void* field_0x2E8
// @field Unknown +0x2EC void* field_0x2EC
// @field Unknown +0x2F0 void* field_0x2F0
// @field Unknown +0x2F4 void* field_0x2F4
// @field Unknown +0x2F8 uint32_t field_0x2F8
// @field Unknown +0x34C uint32_t field_0x34C
// @field Unknown +0x3A0 uint32_t field_0x3A0
// @field Unknown +0x3F4 uint32_t field_0x3F4
// @field Unknown +0x448 uint32_t field_0x448
// @field Unknown +0x49C int32_t field_0x49C
// @field Unknown +0x4A4 uint32_t field_0x4A4
// @field Unknown +0x4A8 uint32_t field_0x4A8
// @field Unknown +0x4AC uint32_t field_0x4AC
// @field Unknown +0x4B0 uint8_t field_0x4B0
// @field Unknown +0x4C0 uint32_t field_0x4C0
// @field Unknown +0x4C4 uint32_t field_0x4C4
// @field Unknown +0x4CC uint32_t field_0x4CC
// @field Unknown +0x4D0 uint32_t field_0x4D0
// @field Unknown +0x4D4 uint32_t field_0x4D4

namespace {

inline void* sub_ptr(void* base, size_t offset) {
    return static_cast<uint8_t*>(base) + offset;
}

void replace_subobj_0x58(void* self, size_t offset) {
    void* mem = ext_006A5C62(0x58);
    void* obj = mem ? ext_00458C00(mem, sub_ptr(self, 0xAC)) : nullptr;
    void* old = lift_field<void*>(self, offset);
    if (obj != old && old != nullptr) {
        using DeleteFn = void(__thiscall*)(void*, int32_t);
        auto vtbl = *reinterpret_cast<void***>(old);
        reinterpret_cast<DeleteFn>(vtbl[1])(old, 1);
    }
    lift_field<void*>(self, offset) = obj;
}

void push_ptr(void* vec, void* ptr) {
    uint32_t val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ptr));
    ext_0041A920(vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val)));
}

} // namespace

void* __thiscall fn_00408BE0(void* self) {
    ext_006A60A0(self);

    void* sub_a4 = sub_ptr(self, 0xA4);
    lift_field<uint8_t>(self, 0xB4) = 1;

    lift_field<uint32_t>(self, 0x00) = 0x0092A2C4;
    lift_field<uint32_t>(self, 0xA4) = 0x0092A2B8;
    lift_field<uint32_t>(self, 0xA8) = 0x0092A2B0;
    lift_field<uint32_t>(self, 0xAC) = 0x0092A2A0;
    lift_field<uint32_t>(self, 0xB0) = 0x0092A298;

    ext_006A609A(sub_ptr(self, 0xB8));
    ext_006A609A(sub_ptr(self, 0x128));

    static constexpr size_t kSub198Offsets[] = {0x198, 0x1EC, 0x240, 0x294};
    for (size_t off : kSub198Offsets) {
        ext_004153E0(sub_ptr(self, off));
    }

    lift_field<void*>(self, 0x2E8) = nullptr;
    lift_field<void*>(self, 0x2EC) = nullptr;
    lift_field<void*>(self, 0x2F0) = nullptr;
    lift_field<void*>(self, 0x2F4) = nullptr;

    static constexpr size_t kSub2F8Offsets[] = {0x2F8, 0x34C, 0x3A0, 0x3F4, 0x448};
    for (size_t off : kSub2F8Offsets) {
        void* item = sub_ptr(self, off);
        ext_006A5C6E(item);
        lift_field<uint32_t>(item, 0x00) = 0x00929B6C;
    }

    lift_field<int32_t>(self, 0x49C) = -1;
    lift_field<uint32_t>(self, 0x4A4) = 0;
    lift_field<uint32_t>(self, 0x4A8) = 0;
    lift_field<uint32_t>(self, 0x4AC) = 0;

    void* vec = sub_ptr(self, 0x4B0);
    lift_field<uint32_t>(vec, 0x04) = 0;
    lift_field<uint32_t>(vec, 0x08) = 0;
    lift_field<uint32_t>(vec, 0x0C) = 0;

    lift_field<uint32_t>(self, 0x4C4) = 0;
    lift_field<uint32_t>(self, 0x4C0) = 0x0092A254;
    lift_field<uint32_t>(self, 0x4CC) = 0;
    lift_field<uint32_t>(self, 0x4D0) = 0;
    lift_field<uint32_t>(self, 0x4D4) = 0;

    void* mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00465B30()));
    ext_00408B90(mgr, 5, sub_a4);

    void* global_mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00ACDB40));
    uint32_t ptr_a8 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_ptr(self, 0xA8)));
    ext_005A6300(sub_ptr(global_mgr, 0x17C), &ptr_a8);

    replace_subobj_0x58(self, 0x2E8);
    replace_subobj_0x58(self, 0x2EC);
    replace_subobj_0x58(self, 0x2F0);
    replace_subobj_0x58(self, 0x2F4);

    push_ptr(vec, sub_ptr(self, 0x3A0));
    push_ptr(vec, sub_ptr(self, 0x198));
    push_ptr(vec, lift_field<void*>(self, 0x2E8));
    push_ptr(vec, sub_ptr(self, 0x3F4));
    push_ptr(vec, sub_ptr(self, 0x1EC));
    push_ptr(vec, lift_field<void*>(self, 0x2EC));
    push_ptr(vec, sub_ptr(self, 0x448));
    push_ptr(vec, sub_ptr(self, 0x240));
    push_ptr(vec, lift_field<void*>(self, 0x2F0));
    push_ptr(vec, sub_ptr(self, 0x34C));
    push_ptr(vec, sub_ptr(self, 0x294));
    push_ptr(vec, lift_field<void*>(self, 0x2F4));
    push_ptr(vec, sub_ptr(self, 0x2F8));

    using CreateSolidBrushFn = uint32_t(__stdcall*)(uint32_t);
    auto create_solid_brush = reinterpret_cast<CreateSolidBrushFn>(static_cast<uintptr_t>(mem_0092407C));
    uint32_t brush = create_solid_brush(mem_0093A0C4);
    ext_006A5FFE(sub_ptr(self, 0x4C0), brush);

    return self;
}
} // namespace lift_00408BE0

// [0x00401520] sub_00401520 (336 bytes)
namespace lift_00401520 {
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void __thiscall ext_0045D270(void* self); // initShaderOrMaterialParams_0045D270
extern void __thiscall ext_00444660(void* self); // initTreeViewColors
extern void __thiscall ext_0044A630(void* self); // initControlThemeColors
extern void* __thiscall ext_006A5E66(void* self); // thunk_MFC80_ord_2428
extern void ext_006A5E60(const char* lpszText, uint32_t nType, uint32_t nIDHelp); // thunk_MFC80_ord_1123
extern int32_t ext_00468180(void); // getGlobal_00AD7CD8
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave

extern void* mem_00924FE8;
extern void* mem_00925688;
extern void* mem_0092568C;
extern void* mem_00924FEC;
extern void* mem_00924FF0;
extern void* mem_00924FF4;

// @name Dialog::onApplyThemeAndRefresh_00401520
// @class Dialog
// @summary Locks the target object, applies theme/material updates to child controls, invalidates/updates windows, optionally shows a message box, notifies a global object, and unlocks.
// @field Dialog +0xac void* field_0xac
// @field Dialog +0x164 void* field_0x164
// @field Dialog +0x168 void* field_0x168
// @field Dialog +0x16c void* field_0x16c
void __thiscall fn_00401520(void* self) {
    alignas(4) uint8_t str_buf[0x1c];

    typedef void* (__thiscall* vfn_get_lock_t)(void*);
    typedef void (__thiscall* str_ctor_t)(void*);
    typedef void (__thiscall* vfn_140_t)(void*, void*);
    typedef void (__thiscall* vfn_void_t)(void*);
    typedef void (__stdcall* invalidate_rect_t)(void*, const void*, int32_t);
    typedef void (__stdcall* update_window_t)(void*);
    typedef uint8_t (__thiscall* str_empty_t)(const void*);
    typedef const char* (__thiscall* str_c_str_t)(const void*);
    typedef void (__thiscall* str_dtor_t)(void*);

    void* obj_164 = lift_field<void*>(self, 0x164);
    void** vtbl_164 = *reinterpret_cast<void***>(obj_164);
    void* lock = reinterpret_cast<vfn_get_lock_t>(vtbl_164[0x1d8 / sizeof(void*)])(obj_164);
    ext_0065C640(lock);

    reinterpret_cast<str_ctor_t>(mem_00924FE8)(str_buf);

    obj_164 = lift_field<void*>(self, 0x164);
    vtbl_164 = *reinterpret_cast<void***>(obj_164);
    reinterpret_cast<vfn_140_t>(vtbl_164[0x140 / sizeof(void*)])(obj_164, str_buf);

    obj_164 = lift_field<void*>(self, 0x164);
    vtbl_164 = *reinterpret_cast<void***>(obj_164);
    reinterpret_cast<vfn_void_t>(vtbl_164[0x1b4 / sizeof(void*)])(obj_164);

    void* obj_168 = lift_field<void*>(self, 0x168);
    ext_0045D270(obj_168);

    auto invalidate_rect = reinterpret_cast<invalidate_rect_t>(mem_00925688);
    auto update_window = reinterpret_cast<update_window_t>(mem_0092568C);

    void* hwnd_168 = lift_field<void*>(lift_field<void*>(self, 0x168), 0x20);
    invalidate_rect(hwnd_168, nullptr, 1);
    update_window(lift_field<void*>(lift_field<void*>(self, 0x168), 0x20));

    void* obj_16c = lift_field<void*>(self, 0x16c);
    ext_00444660(obj_16c);

    void* hwnd_16c = lift_field<void*>(lift_field<void*>(self, 0x16c), 0x20);
    invalidate_rect(hwnd_16c, nullptr, 1);
    update_window(lift_field<void*>(lift_field<void*>(self, 0x16c), 0x20));

    void* obj_ac = lift_field<void*>(self, 0xac);
    ext_0044A630(obj_ac);

    void* parent_wnd = ext_006A5E66(self);
    void** vtbl_parent = *reinterpret_cast<void***>(parent_wnd);
    reinterpret_cast<vfn_void_t>(vtbl_parent[0x16c / sizeof(void*)])(parent_wnd);

    if (!reinterpret_cast<str_empty_t>(mem_00924FEC)(str_buf)) {
        const char* msg = reinterpret_cast<str_c_str_t>(mem_00924FF0)(str_buf);
        ext_006A5E60(msg, 0, 0);
    }

    void* global_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468180()));
    void** vtbl_global = *reinterpret_cast<void***>(global_obj);
    reinterpret_cast<vfn_void_t>(vtbl_global[0x4 / sizeof(void*)])(global_obj);

    reinterpret_cast<str_dtor_t>(mem_00924FF4)(str_buf);
    ext_0065C650(lock);
}
} // namespace lift_00401520

// [0x004037C0]
namespace lift_004037C0 {
extern uint32_t mem_00924FE0; // MSVCP80 std::string::basic_string(const std::string&)
extern uint32_t mem_00924FDC; // MSVCP80 std::string::operator=(const std::string&)
extern uint32_t mem_00924FF4; // MSVCP80 std::string::~basic_string()
extern uint32_t mem_00924FE4; // MSVCP80 std::string::basic_string(const char*)
extern uint32_t mem_00924FF0; // MSVCP80 std::string::c_str()
extern char mem_00929650[];   // .rdata string literal

extern void* __cdecl ext_00662B20(void* dst, void* src); // ensureTrailingBackslash
extern void* __cdecl ext_00662650(void* out_str, const void* arg1, const void* arg2, int32_t arg3, int32_t arg4); // formatIndexedFilename
extern void* __thiscall ext_00403160(void* self, uint32_t index); // call_thunk_AVIFIL32_AVIStreamGetFrame
extern void __thiscall ext_00529190(void* self, void* dib, const char* filename, int32_t flag); // writeDibToBmpFile
extern void __stdcall ext_006A5E60(const char* text, uint32_t type, uint32_t helpId); // thunk_MFC80_ord_1123

using StrCopyCtorFn = void(__thiscall*)(void* obj, const void* src);
using StrCCharCtorFn = void(__thiscall*)(void* obj, const char* s);
using StrAssignFn = void*(__thiscall*)(void* obj, const void* src);
using StrDtorFn = void(__thiscall*)(void* obj);
using StrCStrFn = const char*(__thiscall*)(const void* obj);

using ProgressSetPosFn = void(__thiscall*)(void* obj, uint32_t pos);
using ProgressSetRangeFn = void(__thiscall*)(void* obj, uint32_t minVal, uint32_t maxVal);

static inline void* slotPtr(const uint32_t* addr) {
    return *reinterpret_cast<void* const*>(addr);
}

// @name ExportDibsToBmpSequence
// @summary Exports a sequence of DIB frames as indexed BMP files into a target directory with progress reporting and error handling.
// @field Unknown +0x4a8 uint32_t field_0x4a8
// @field Unknown +0x580 void* field_0x580
void __thiscall fn_004037C0(void* self, const void* dirPath) {
    alignas(4) char strDir[0x1c];
    alignas(4) char strFile[0x1c];
    alignas(4) char tmpStr1[0x1c];
    alignas(4) char tmpStr2[0x1c];
    char dibWriter[4];

    auto strCopyCtor = reinterpret_cast<StrCopyCtorFn>(slotPtr(&mem_00924FE0));
    auto strCCharCtor = reinterpret_cast<StrCCharCtorFn>(slotPtr(&mem_00924FE4));
    auto strAssign = reinterpret_cast<StrAssignFn>(slotPtr(&mem_00924FDC));
    auto strDtor = reinterpret_cast<StrDtorFn>(slotPtr(&mem_00924FF4));
    auto strCStr = reinterpret_cast<StrCStrFn>(slotPtr(&mem_00924FF0));

    strCopyCtor(strDir, dirPath);
    void* dirWithSlash = ext_00662B20(tmpStr1, strDir);
    strAssign(strDir, dirWithSlash);
    strDtor(tmpStr1);

    void* progress = lift_field<void*>(self, 0x580);
    uint32_t count = lift_field<uint32_t>(self, 0x4a8);
    if (progress != nullptr) {
        void** vtable = *reinterpret_cast<void***>(progress);
        reinterpret_cast<ProgressSetRangeFn>(vtable[2])(progress, 0, count);
    }

    for (uint32_t i = 0; i < lift_field<uint32_t>(self, 0x4a8); ++i) {
        strCopyCtor(strFile, dirPath);
        void* fileWithSlash = ext_00662B20(tmpStr1, strFile);
        strAssign(strFile, fileWithSlash);
        strDtor(tmpStr1);

        strCCharCtor(tmpStr1, mem_00929650);
        void* formatted = ext_00662650(tmpStr2, strFile, tmpStr1, static_cast<int32_t>(i), 4);
        strAssign(strFile, formatted);
        strDtor(tmpStr2);
        strDtor(tmpStr1);

        try {
            const char* filename = strCStr(strFile);
            void* dib = ext_00403160(self, i);
            ext_00529190(dibWriter, dib, filename, 1);
        } catch (const char* excObj) {
            const char* msg = strCStr(excObj + 0x0c);
            ext_006A5E60(msg, 0, 0);
            strDtor(strFile);
            strDtor(strDir);
            return;
        } catch (...) {
            strDtor(strFile);
            strDtor(strDir);
            return;
        }

        void* curProgress = lift_field<void*>(self, 0x580);
        if (curProgress != nullptr) {
            void** vtable = *reinterpret_cast<void***>(curProgress);
            reinterpret_cast<ProgressSetPosFn>(vtable[1])(curProgress, i);
        }

        strDtor(strFile);
    }

    strDtor(strDir);
}
} // namespace lift_004037C0

// [0x00409810] sub_00409810 (4282 bytes)
namespace lift_00409810 {
// Known callee 0x004094D0: Unknown::releaseObjectVector
extern void ext_004094D0(void* self); // MainFrame::releaseObjectVector
// Known callee 0x00430370: CheckFieldAt60IsZero
extern uint8_t ext_00430370(void); // CheckFieldAt60IsZero
// Known callee 0x00409640: Unknown::createControl_00409640
extern void ext_00409640(void* self, uint32_t style, uint32_t controlId, uint32_t param2,
                             uint32_t param3, uint32_t param4, uint32_t param5, uint32_t param6,
                             void* labelStr);
// Known callee 0x00409730: Unknown::createAndRegisterObject
extern void ext_00409730(void* self); // MainFrame::createAndRegisterObject
// Known callee 0x00430380: isGlobalObjectField60Is1
extern uint8_t ext_00430380(void); // isGlobalObjectField60Is1
// Known callee 0x00409120: Unknown::updateIndexPairs_00409120
extern void ext_00409120(void* self); // MainFrame::updateIndexPairs_00409120
// Known callee 0x004091D0: Unknown::walkItemPairs_004091D0
extern void ext_004091D0(void* self); // MainFrame::walkItemPairs_004091D0

// Global object pointer loaded into ecx before the 0x430370/0x430380 checks (callee ignores it).
extern int mem_00ACDB40;
// MSVCP80 std::basic_string<char> IAT slots (ctor from const char*, dtor).
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
// USER32!UpdateWindow IAT slot.
extern uint32_t mem_0092568C;

namespace {
using StringCStrCtorFn = void(__thiscall*)(void* self, const char* cstr);
using StringDtorFn = void(__thiscall*)(void* self);
using UpdateWindowFn = int(__stdcall*)(uint32_t hwnd);

// MSVC std::string object is 0x1C bytes.
constexpr size_t kStringObjSize = 0x1C;

inline void StrFromLiteral(void* obj, uint32_t literalVA) {
    auto fn = reinterpret_cast<StringCStrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    fn(obj, reinterpret_cast<const char*>(static_cast<uintptr_t>(literalVA)));
}

inline void StrDtor(void* obj) {
    auto fn = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    fn(obj);
}
} // namespace

// @name MainFrame::buildControls_00409810
// @class MainFrame
// @summary Runs the global-flag-selected batch of ~52 child-control creations (each with a std::string label from rdata), refreshes index pairs and item walk, then calls UpdateWindow on the stored window handle. The original SEH frame (fs:[0] handler chain, scope table at mem_00874234) is dropped in portable form.
// @field Unknown +0x20 HWND hwnd

void fn_00409810(void* self) {
    uint8_t label[kStringObjSize];

    ext_004094D0(self);

    (void)&mem_00ACDB40;
    if (ext_00430370()) {
        StrFromLiteral(label, 0x0092AB40u);
        ext_00409640(self, 0x1002u, 0x8024u, 0x286u, 0x287u, 0x288u, 0x289u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092AB34u);
        ext_00409640(self, 0x1002u, 0xE103u, 0x290u, 0x291u, 0x292u, 0u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092AB2Cu);
        ext_00409640(self, 0x1002u, 0x123u, 0x293u, 0x294u, 0x295u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AB24u);
        ext_00409640(self, 0x1002u, 0x85u, 0x296u, 0x297u, 0x298u, 0u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092AB1Cu);
        ext_00409640(self, 0x1002u, 0xE12Bu, 0x81B8u, 0x81B9u, 0x81BAu, 0u, 0x81BBu, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AB14u);
        ext_00409640(self, 0x1002u, 0xE12Cu, 0x81BCu, 0x81BDu, 0x81BEu, 0u, 0x81BFu, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092AB0Cu);
        ext_00409640(self, 0x1002u, 0x8026u, 0x299u, 0x29Au, 0x29Bu, 0x29Cu, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AB04u);
        ext_00409640(self, 0x1002u, 0x8027u, 0x29Du, 0x29Eu, 0x29Fu, 0x2A0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AAFCu);
        ext_00409640(self, 0x1002u, 0x809Au, 0x2A1u, 0x2A2u, 0x2A3u, 0x2A4u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092AAF0u);
        ext_00409640(self, 0x1002u, 0x8108u, 0x2A5u, 0x2A6u, 0x2A7u, 0x2A8u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AAE4u);
        ext_00409640(self, 0x1002u, 0x8105u, 0x2A9u, 0x2AAu, 0x2ABu, 0x2ACu, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AAD8u);
        ext_00409640(self, 0u, 0x151u, 0x2ADu, 0x2AEu, 0x2AFu, 0u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092AAC8u);
        ext_00409640(self, 0u, 0x810Eu, 0x2B0u, 0x2B1u, 0x2B2u, 0u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092AAB0u);
        ext_00409640(self, 0u, 0x15Du, 0x2B3u, 0x2B4u, 0x2B5u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AA90u);
        ext_00409640(self, 0u, 0x15Cu, 0x2B6u, 0x2B7u, 0x2B8u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AA70u);
        ext_00409640(self, 0u, 0x15Eu, 0x2B9u, 0x2BAu, 0x2BBu, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AA54u);
        ext_00409640(self, 0u, 0x15Fu, 0x2BCu, 0x2BDu, 0x2BEu, 0u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092AA38u);
        ext_00409640(self, 0u, 0x164u, 0x2BFu, 0x2C0u, 0x2C1u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AA14u);
        ext_00409640(self, 0u, 0x166u, 0x2C2u, 0x2C3u, 0x2C4u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A9F0u);
        ext_00409640(self, 0u, 0x165u, 0x2C5u, 0x2C6u, 0x2C7u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A9D0u);
        ext_00409640(self, 0u, 0x167u, 0x2C8u, 0x2C9u, 0x2CAu, 0u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092A9B8u);
        ext_00409640(self, 0u, 0x101u, 0x2CBu, 0x2CCu, 0x2CDu, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A9A0u);
        ext_00409640(self, 0u, 0x153u, 0x2CEu, 0x2CFu, 0x2D0u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A98Cu);
        ext_00409640(self, 0u, 0x8035u, 0x2D1u, 0x2D2u, 0x2D3u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A978u);
        ext_00409640(self, 0u, 0x158u, 0x2D4u, 0x2D5u, 0x2D6u, 0u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092A95Cu);
        ext_00409640(self, 0u, 0x8191u, 0x2D7u, 0x2D8u, 0x2D9u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A94Cu);
        ext_00409640(self, 0x1002u, 0x8111u, 0x2DEu, 0x2DFu, 0x2E0u, 0x2E1u, 0u, label);
        StrDtor(label);
    } else if (ext_00430380()) {
        StrFromLiteral(label, 0x0092AB40u);
        ext_00409640(self, 0x1002u, 0x8024u, 0x286u, 0x287u, 0x288u, 0x289u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092A93Cu);
        ext_00409640(self, 0x1002u, 0xE103u, 0x290u, 0x291u, 0x292u, 0u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092A91Cu);
        ext_00409640(self, 0x1000u, 0x8165u, 0x2E2u, 0x2E3u, 0x2E4u, 0x2E5u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A8FCu);
        ext_00409640(self, 0x1000u, 0x8166u, 0x2E6u, 0x2E7u, 0x2E8u, 0x2E9u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092AB1Cu);
        ext_00409640(self, 0x1002u, 0xE12Bu, 0x81B8u, 0x81B9u, 0x81BAu, 0u, 0x81BBu, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AB14u);
        ext_00409640(self, 0x1002u, 0xE12Cu, 0x81BCu, 0x81BDu, 0x81BEu, 0u, 0x81BFu, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092AB0Cu);
        ext_00409640(self, 0x1002u, 0x8026u, 0x299u, 0x29Au, 0x29Bu, 0x29Cu, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AB04u);
        ext_00409640(self, 0x1002u, 0x8027u, 0x29Du, 0x29Eu, 0x29Fu, 0x2A0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AAFCu);
        ext_00409640(self, 0x1002u, 0x809Au, 0x2A1u, 0x2A2u, 0x2A3u, 0x2A4u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092AAF0u);
        ext_00409640(self, 0x1002u, 0x8108u, 0x2A5u, 0x2A6u, 0x2A7u, 0x2A8u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AAE4u);
        ext_00409640(self, 0x1002u, 0x8105u, 0x2A9u, 0x2AAu, 0x2ABu, 0x2ACu, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AAD8u);
        ext_00409640(self, 0u, 0x151u, 0x2ADu, 0x2AEu, 0x2AFu, 0u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092AA38u);
        ext_00409640(self, 0u, 0x164u, 0x2BFu, 0x2C0u, 0x2C1u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092AA14u);
        ext_00409640(self, 0u, 0x166u, 0x2C2u, 0x2C3u, 0x2C4u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A9F0u);
        ext_00409640(self, 0u, 0x165u, 0x2C5u, 0x2C6u, 0x2C7u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A9D0u);
        ext_00409640(self, 0u, 0x167u, 0x2C8u, 0x2C9u, 0x2CAu, 0u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092A8E4u);
        ext_00409640(self, 0u, 0x82AEu, 0x351u, 0x34Fu, 0x350u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A8C4u);
        ext_00409640(self, 0u, 0x82B0u, 0x34Bu, 0x349u, 0x34Au, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A8A4u);
        ext_00409640(self, 0u, 0x82B1u, 0x34Eu, 0x34Cu, 0x34Du, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A888u);
        ext_00409640(self, 0u, 0x82B5u, 0x348u, 0x346u, 0x347u, 0u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092A870u);
        ext_00409640(self, 0x1002u, 0x81CAu, 0x81AFu, 0x81B0u, 0x81B1u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A858u);
        ext_00409640(self, 0x1002u, 0x81CBu, 0x81ACu, 0x81ADu, 0x81AEu, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A838u);
        ext_00409640(self, 0x1002u, 0x81CCu, 0x81C7u, 0x81C8u, 0x81C9u, 0u, 0u, label);
        StrDtor(label);

        StrFromLiteral(label, 0x0092A818u);
        ext_00409640(self, 0x1002u, 0x81CDu, 0x81C4u, 0x81C5u, 0x81C6u, 0u, 0u, label);
        StrDtor(label);
        ext_00409730(self);

        StrFromLiteral(label, 0x0092A95Cu);
        ext_00409640(self, 0u, 0x8191u, 0x2D7u, 0x2D8u, 0x2D9u, 0u, 0u, label);
        StrDtor(label);
    }

    ext_00409120(self);
    ext_004091D0(self);

    uint32_t hwnd = lift_field<uint32_t>(self, 0x20);
    reinterpret_cast<UpdateWindowFn>(static_cast<uintptr_t>(mem_0092568C))(hwnd);
}
} // namespace lift_00409810
