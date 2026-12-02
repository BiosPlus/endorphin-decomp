// Translated C++20 unit: src/translated/leaf/decompiled_6A0000.cpp
#include "lift_compat.h"
#include <algorithm>
#include <cstdarg>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>

namespace lift_006AD0A0 {
// Known callee 0x006AD950: fn_006AD950 (Increments the 32-bit counter at offset +0x38 of the object passed in ecx.)
extern void ext_006AD950(void* self); // incrementCounterAt38

// @name UnknownObject::setField44
// @class UnknownObject
// @summary Stores its argument at offset +0x44 of this, then calls fn_006AD950 with that argument as its object pointer.
// @field UnknownObject +0x44 uint32_t field_0x44
void fn_006AD0A0(void* self, uint32_t value) {
    auto* base = static_cast<unsigned char*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x44) = value;
    ext_006AD950(reinterpret_cast<void*>(static_cast<uintptr_t>(value)));
}
} // namespace lift_006AD0A0

// [0x006AD150] sub_006AD150 (21 bytes)
namespace lift_006AD150 {
// Known callee 0x006ACFD0: getField0x1COrZero (Returns the 32-bit field at offset 0x1C if the object pointer is non-null, otherwise 0.)
extern uint32_t __thiscall ext_006ACFD0(uint32_t self); // getField0x1COrZero

// @name ChainLengthViaField1C
// @class GWCCategoryWithButtonsItem
// @summary Counts how many links are in a chain by following the 32-bit field at offset 0x1C from self until it reads as zero; returns that count (0 if self's field is already zero).
// @field Object +0x1C uint32_t field_0x1C
uint32_t fn_006AD150(uint32_t self) {
    uint32_t count = 0;
    uint32_t cur = self;
    for (;;) {
        const uint32_t next = ext_006ACFD0(cur);
        if (next == 0) {
            return count;
        }
        count += 1;
        cur = next;
    }
}
} // namespace lift_006AD150

// [0x006ACFE0] sub_006ACFE0 (22 bytes)
namespace lift_006ACFE0 {
// Callee takes its single argument in ecx and returns the result in eax.
extern DWORD ext_006A7D50(DWORD arg); // getDwordAt194

// @name SetFieldAndStoreCallResult
// @summary Stores the stack argument at +0x14, calls ext_006A7D50 with it, and stores the result at +0x48.
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x48 DWORD field_0x48
void fn_006ACFE0(void* self, DWORD arg) {
    lift_field<DWORD>(self, 0x14) = arg;
    DWORD result = ext_006A7D50(arg);
    lift_field<DWORD>(self, 0x48) = result;
}
} // namespace lift_006ACFE0

// [0x006A9340]
namespace lift_006A9340 {
// @name ForwardField0xA4AndArg
// @summary Forwards this+0x9C as the thiscall receiver, this->field_0xA4 and arg1 to ext_006A6796 and returns its result.
// @field Unknown +0xA4 uint32_t field_0xA4


// IAT thunk to MFC80!ord_5714. Receiver in ecx, then two stack args
// (pushed as eax then edx, so the first stack param is edx).
extern uint32_t __thiscall ext_006A6796(void* self, uint32_t field_a4, uint32_t arg1); // thunk_MFC80_ord_5714

uint32_t __thiscall sub_006A9340(void* self, uint32_t arg1) {
    uint32_t field_a4 = lift_field<uint32_t>(self, 0xA4);
    return ext_006A6796(static_cast<uint8_t*>(self) + 0x9C, field_a4, arg1);
}

} // namespace lift_006A9340

// [0x006AD130] sub_006AD130 (29 bytes)
namespace lift_006AD130 {
// Known callee 0x006ACFD0: getField0x1COrZero (Returns the 32-bit field at offset 0x1C if the object pointer is non-null, otherwise 0.)
extern void ext_006ACFD0(); // getField0x1COrZero

// @name walkChainFindTarget
// @summary Follows the 0x1C link chain from self (via getField0x1COrZero) and returns 1 if target is found in it, else 0 (also 1 when the chain ends at target == 0).
// @field (none: this function reads no offsets directly; the 0x1C read happens inside ext_006ACFD0)
uint32_t fn_006AD130(void* self, uint32_t target) {
    using GetField1C = uint32_t (*)(void*);
    auto getField1C = reinterpret_cast<GetField1C>(ext_006ACFD0);

    void* cur = self;
    uint32_t next = 0;
    for (;;) {
        next = getField1C(cur);
        if (next == 0 || next == target) {
            break;
        }
        cur = reinterpret_cast<void*>(static_cast<uintptr_t>(next));
    }
    return target == next ? 1u : 0u;
}
} // namespace lift_006AD130

// [0x006AD010] sub_006AD010 (33 bytes)
namespace lift_006AD010 {
// @name getDeviceContext
// @summary Auto-lifted identical-shape clone of 0x0040A910 (sub_00407830).
// Imported MFC80 ordinal 297 (thiscall: self = first arg, then 2 stack args), via indirect slot.
extern void (*mem_00924494)(void* self, void* subobject, int flags);

// @field Unknown +0x68 void* subobject
void* fn_006AD010(void* self, void* arg1) {
    void* subobject = reinterpret_cast<uint8_t*>(self) + 0x8;
    mem_00924494(arg1, subobject, 0);
    return arg1;
}
} // namespace lift_006AD010

// [0x006A88A0]
namespace lift_006A88A0 {
// @name TreeListView::countIteratedItems
// @class TreeListView
// @summary Calls ext_006A7C10 once; if nonzero, repeatedly calls ext_006A7C20 with each returned value (passing this) until it returns zero, and returns the number of successful iterations.

extern uint32_t ext_006A7C10(void* self); // getIntField58
extern uint32_t ext_006A7C20(void* self, uint32_t arg); // call_get_field_0x20

uint32_t sub_006A88A0(void* self) {
    uint32_t count = 0;
    uint32_t value = ext_006A7C10(self);
    if (value != 0) {
        do {
            count += 1;
            value = ext_006A7C20(self, value);
        } while (value != 0);
    }
    return count;
}
} // namespace lift_006A88A0

// [0x006AF8E0]
namespace lift_006AF8E0 {
// @name getArrayElement
// @summary Bounds-checked 32-bit array element accessor returning 0 when index >= limit
// @field this +0x54 uint32_t* field_0x54
// @field this +0x58 int32_t field_0x58


extern int32_t ext_006A7C10(void); // getIntField58
extern void ext_006A60EE(void); // thunk_MFC80_ord_1185

uint32_t __thiscall fn_006AF8E0(uint8_t* self, int32_t index) {
    int32_t limit = ext_006A7C10();
    if (index >= limit) {
        return 0;
    }
    int32_t count = *reinterpret_cast<const int32_t*>(self + 0x58);
    if (index < 0 || index >= count) {
        ext_006A60EE();
        return 0;
    }
    uint32_t data = *reinterpret_cast<const uint32_t*>(self + 0x54);
    const uint32_t* arr = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(data));
    return arr[index];
}
} // namespace lift_006AF8E0

// [0x006A04B0]
namespace lift_006A04B0 {
extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;

// @name catchHandler_006A04B0
// @summary Exception catch handler that logs an error string at [ebp-0x14]+0xC to std::cout and returns continuation 0x006A049F.
uint32_t catchHandler_006A04B0(uintptr_t frame_ebp) {
    using OstreamStrFn = void* (__cdecl*)(void*, const void*);
    using OstreamEndlFn = void* (__thiscall*)(void*, void*);

    void* endl_fn = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924E90));
    uint32_t obj_ptr = *reinterpret_cast<const uint32_t*>(frame_ebp - 0x14);
    const void* str_ptr = reinterpret_cast<const void*>(static_cast<uintptr_t>(obj_ptr + 0xC));
    void* cout_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));

    auto op_lshift_str = reinterpret_cast<OstreamStrFn>(static_cast<uintptr_t>(mem_00924E94));
    void* os = op_lshift_str(cout_ptr, str_ptr);

    auto op_lshift_endl = reinterpret_cast<OstreamEndlFn>(static_cast<uintptr_t>(mem_00924E98));
    op_lshift_endl(os, endl_fn);

    return 0x006A049F;
}
} // namespace lift_006A04B0

// [0x006A0530]
namespace lift_006A0530 {
extern uint32_t mem_00924E90;
extern uint32_t mem_00924FA0;
extern uint32_t mem_00924E94;
extern uint32_t mem_00924E98;

// @name catch_006A0530
// @summary Catch handler funclet that prints exception message at [ebp-0x14]+0xc to std::cout and returns continuation address 0x006A051F
// @field ExceptionObj +0x0c std::string message
uint32_t sub_006A0530(uintptr_t ebp) {
    uint32_t obj = *reinterpret_cast<uint32_t*>(ebp - 0x14);
    uintptr_t msg_ptr = static_cast<uintptr_t>(obj) + 0xc;
    uintptr_t cout_ptr = static_cast<uintptr_t>(mem_00924FA0);
    uintptr_t endl_ptr = static_cast<uintptr_t>(mem_00924E90);

    using op_str_fn = uintptr_t (*)(uintptr_t, uintptr_t);
    using op_endl_fn = uintptr_t (*)(uintptr_t, uintptr_t);

    auto fn_str = reinterpret_cast<op_str_fn>(static_cast<uintptr_t>(mem_00924E94));
    auto fn_endl = reinterpret_cast<op_endl_fn>(static_cast<uintptr_t>(mem_00924E98));

    uintptr_t os = fn_str(cout_ptr, msg_ptr);
    fn_endl(os, endl_ptr);
    return 0x006A051F;
}
} // namespace lift_006A0530

// [0x006A8800] sub_006A8800 (54 bytes)
namespace lift_006A8800 {
// Callee 0x006B0C30: thiscall, ecx = object, one stack argument (callee pops 4).
extern void ext_006B0C30(void* self, uint32_t arg); // setFieldAt0x8
// Callee 0x00872754: thunk_MFC80_ord_869, thiscall, ecx = object, one stack argument; returns a pointer in eax.
extern void* ext_00872754(void* self, uint32_t arg); // thunk_MFC80_ord_869

// @name AllocIndexAndStoreObject
// @summary Takes the next index from the counter at +0x16C, passes the index to the object in arg2, then stores arg2 into the slot returned by the sub-object at +0xB0 for arg1.
// @field Unknown +0x16C uint32_t field_0x16c
// @field Unknown +0xB0 uint8_t field_0xb0 (embedded sub-object; its address is passed, not read)
void fn_006A8800(void* self, uint32_t arg1, uint32_t arg2) {
    uint32_t& counter = lift_field<uint32_t>(self, 0x16C);
    uint32_t index = counter;
    counter = index + 1;

    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(arg2));
    ext_006B0C30(obj, index);

    void* sub = static_cast<uint8_t*>(self) + 0xB0;
    void* slot = ext_00872754(sub, arg1);
    lift_field<uint32_t>(slot, 0) = arg2;
}
} // namespace lift_006A8800

// [0x006A9360] sub_006A9360 (60 bytes)
namespace lift_006A9360 {
extern void __fastcall ext_006A8980(void* self); // releaseMember100
// IAT slot holding USER32!IsChild.
extern void* mem_009256BC;
// IAT slot holding USER32!InvalidateRect.
extern void* mem_00925688;

using IsChildFn = BOOL(__stdcall*)(void* hWndParent, void* hWnd);
using InvalidateRectFn = BOOL(__stdcall*)(void* hWnd, const void* lpRect, BOOL bErase);

// @name UnknownWindowOwner::invalidateChildWindow
// @summary If the given window (arg's HWND at +0x20, or NULL) is not a child of this owner's HWND, run sub_006A8980 on this and invalidate the owner's whole window; always returns 0.
// @field UnknownWindowOwner +0x20 HWND field_0x20
int fn_006A9360(void* self, void* other, void* unused) {
    (void)unused;
    if (other == self) {
        return 0;
    }

    auto* base = static_cast<std::uint8_t*>(self);
    void* ownerHwnd = lift_field<void*>(base, 0x20);

    void* otherHwnd = nullptr;
    if (other != nullptr) {
        otherHwnd = lift_field<void*>(other, 0x20);
    }

    if (reinterpret_cast<IsChildFn>(mem_009256BC)(ownerHwnd, otherHwnd) != FALSE) {
        return 0;
    }

    ext_006A8980(self);
    reinterpret_cast<InvalidateRectFn>(mem_00925688)(ownerHwnd, nullptr, TRUE);
    return 0;
}
} // namespace lift_006A9360

// [0x006ACE40] sub_006ACE40 (67 bytes)
namespace lift_006ACE40 {
extern uint32_t ext_00626440(void* ecx, void* eax); // TransformRefNode::vfunc_6_off_4
extern uint32_t ext_006A7C40(void* ecx);            // sub_006A7C40

// @name copyRecordRebased
// @summary Copies a 16-byte record from arg into out, rebases field 0 by (node query + 1) and sets field 2 to node query + rebased field 0; returns out.
// @field Unknown +0x14 void* field_0x14
void* fn_006ACE40(void* self, void* out, void* in) {
    uint8_t* o = reinterpret_cast<uint8_t*>(out);

    *reinterpret_cast<uint32_t*>(o + 0x0) = lift_field<uint32_t>(in, 0x0);
    *reinterpret_cast<uint32_t*>(o + 0x4) = lift_field<uint32_t>(in, 0x4);
    *reinterpret_cast<uint32_t*>(o + 0x8) = lift_field<uint32_t>(in, 0x8);
    *reinterpret_cast<uint32_t*>(o + 0xC) = lift_field<uint32_t>(in, 0xC);

    void* node = lift_field<void*>(self, 0x14);
    uint32_t r = ext_00626440(node, in);

    *reinterpret_cast<uint32_t*>(o + 0x0) += r + 1;

    uint32_t s = ext_006A7C40(node);
    *reinterpret_cast<uint32_t*>(o + 0x8) = s + *reinterpret_cast<uint32_t*>(o + 0x0);

    return out;
}
} // namespace lift_006ACE40

// [0x006ACF10] sub_006ACF10 (68 bytes)
namespace lift_006ACF10 {
// Known callee 0x00626440: TransformRefNode::vfunc_6_off_4 (called on the object at this+0x14; returns a 32-bit value in eax).
extern uint32_t ext_00626440(void* obj); // TransformRefNode::vfunc_6_off_4
// Known callee 0x006A7C40: sub_006A7C40 (called on the object at this+0x14; returns a 32-bit value in eax).
extern uint32_t ext_006A7C40(void* obj); // getDwordAtEC

// @name TransformRefNode::fillAdjustedRecord
// @class TransformRefNode
// @summary Writes a 16-byte result record to the caller-supplied return buffer: field0 = a2 + ext_00626440(obj) + ext_006A7C40(obj) + 2, field1..3 = a3, a4, a5 (a4 and a5 copied in the order stored); returns the buffer pointer.
// @field TransformRefNode +0x14 void* field_0x14
struct AdjustedRecord {
    uint32_t f0;
    uint32_t f4;
    uint32_t f8;
    uint32_t fc;
};

AdjustedRecord* fn_006ACF10(void* self, AdjustedRecord* out, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    out->f0 = a2;
    out->f4 = a3;
    out->f8 = a4;
    out->fc = a5;

    uint32_t r1 = ext_00626440(lift_field<void*>(self, 0x14));
    uint32_t r2 = ext_006A7C40(lift_field<void*>(self, 0x14));
    out->f0 += r1 + r2 + 2;
    return out;
}
} // namespace lift_006ACF10

// [0x006A7FF0] sub_006A7FF0 (42 bytes)
namespace lift_006A7FF0 {
// Known callee 0x0041FD20: Unknown::GetOrLoadModule (Returns cached module handle at +0x4; otherwise resolves it by name via GetModuleHandleA, falling back to LoadLibraryA (sets +0x8 flag on load path).)
extern HMODULE ext_0041FD20(void* self); // ModuleLoader::ResolveModuleHandle

// Known .rdata slot 0x009241D8: KERNEL32!GetProcAddress (IAT entry)
typedef void* (__stdcall *GetProcAddressFn)(HMODULE, LPCSTR);
extern GetProcAddressFn mem_009241D8;

// @name GWCCategoryItem::GetOrResolveProcAddress
// @class GWCCategoryItem
// @summary Returns the cached GetProcAddress result at +0x3C, resolving it from the loaded module (name at 0x00990980) on first use; result is written through out.
// @field Unknown +0x3C void* cachedProc
void fn_006A7FF0(void* self, void** out) {
    if (lift_field<void*>(self, 0x3C) == nullptr) {
        HMODULE mod = ext_0041FD20(self);
        LPCSTR procName = reinterpret_cast<LPCSTR>(static_cast<uintptr_t>(0x00990980u));
        lift_field<void*>(self, 0x3C) = mem_009241D8(mod, procName);
    }
    *out = lift_field<void*>(self, 0x3C);
}
} // namespace lift_006A7FF0

// [0x006AAC90] sub_006AAC90 (72 bytes)
namespace lift_006AAC90 {
// Known callee 0x006A663A: thunk_MFC80_ord_4888 (IAT jump thunk forwarding to MFC80!ord_4888.)
extern void __stdcall ext_006A663A(DWORD arg); // thunk_MFC80_ord_4888
// Known callee 0x006AA920 (sub_006AA920, 233 bytes): thiscall, one pointer arg, callee-cleans.
extern void ext_006AA920(void* self, void* slot); // updateNodeClientRect
// Known callee 0x006AD0D0 (sub_006AD0D0, 4 bytes): thiscall, returns bool in al.
extern uint8_t ext_006AD0D0(void* self); // getByteField41
// USER32!InvalidateRect via IAT slot 0x00925688.
extern BOOL(__stdcall* mem_00925688)(HWND, const RECT*, BOOL);

// @name UpdateValueAndInvalidate
// @summary Notifies the thunk, then invalidates the window if the value changed and a sub-object is set.
// @field Unknown +0x20 HWND field_0x20
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x100 DWORD field_0x100
void fn_006AAC90(void* self, DWORD arg) {
    ext_006A663A(arg);

    if (arg == lift_field<DWORD>(self, 0x100) && arg != 0) {
        return;
    }

    HWND hwnd = lift_field<HWND>(self, 0x20);
    mem_00925688(hwnd, nullptr, TRUE);

    void* sub = lift_field<void*>(self, 0x54);
    if (sub == nullptr) {
        return;
    }
    if (ext_006AD0D0(sub) != 0) {
        return;
    }
    ext_006AA920(self, static_cast<uint8_t*>(self) + 0x54);
}
} // namespace lift_006AAC90

// [0x006ACE90] sub_006ACE90 (74 bytes)
namespace lift_006ACE90 {
extern int mem_0092563C;

// @name BuildMetricInsetRect_006ACE90
// @summary Copies src RECT into dst, moves top down 1 and right in 4, then sets left = right - GetSystemMetrics(71) and bottom = top + GetSystemMetrics(72); returns dst.
// Free function (no class), so no @class or @field lines.
RECT* __stdcall fn_006ACE90(const RECT* src, RECT* dst) {
    using GetSystemMetricsFn = int(__stdcall*)(int);
    auto getSystemMetrics = reinterpret_cast<GetSystemMetricsFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_0092563C)));

    // Read all source fields first so the copy is alias-safe when src == dst.
    const LONG srcLeft = src->left;
    const LONG srcTop = src->top;
    const LONG srcRight = src->right;
    const LONG srcBottom = src->bottom;

    dst->left = srcLeft;
    dst->top = srcTop + 1;
    dst->right = srcRight - 4;
    dst->bottom = srcBottom;

    dst->left = dst->right - static_cast<LONG>(getSystemMetrics(0x47));
    dst->bottom = static_cast<LONG>(getSystemMetrics(0x48)) + dst->top;

    return dst;
}
} // namespace lift_006ACE90

// [0x006A92F0] sub_006A92F0 (75 bytes)
namespace lift_006A92F0 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
// Callee signatures inferred from the disassembly: `this` is passed in ecx.
extern void ext_006A5EA8(void* self); // thunk_MFC80_ord_1903
extern uint8_t ext_006AD0D0(void* self); // getByteField41
extern void ext_006A8980(void* self); // releaseMember100

// IAT slots for USER32!IsChild and USER32!InvalidateRect.
extern uint32_t mem_009256BC;
extern uint32_t mem_00925688;

// @name RefreshChild_006A92F0
// @summary Runs the base hook, then invalidates this window's client area unless the field at +0x54 is null, the callee check at 0x006AD0D0 is true, or the other window is a child of this one.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0x54 void* field_0x54
void fn_006A92F0(void* self, void* other) {
    auto* base = static_cast<uint8_t*>(self);

    ext_006A5EA8(self);

    if (lift_field<void*>(base, 0x54) == nullptr) {
        return;
    }
    if (ext_006AD0D0(lift_field<void*>(base, 0x54)) != 0) {
        return;
    }

    // `other` is read at +0x20 only when non-null; a null `other` yields a null HWND.
    HWND other_hwnd = nullptr;
    if (other != nullptr) {
        other_hwnd = lift_field<HWND>(other, 0x20);
    }

    using IsChildFn = BOOL(__stdcall*)(HWND, HWND);
    using InvalidateRectFn = BOOL(__stdcall*)(HWND, const RECT*, BOOL);
    auto is_child = reinterpret_cast<IsChildFn>(static_cast<uintptr_t>(mem_009256BC));
    auto invalidate_rect = reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688));

    HWND self_hwnd = lift_field<HWND>(base, 0x20);
    if (is_child(self_hwnd, other_hwnd) != 0) {
        return;
    }

    ext_006A8980(self);

    invalidate_rect(lift_field<HWND>(base, 0x20), nullptr, TRUE);
}
} // namespace lift_006A92F0

// [0x006A0680]
namespace lift_006A0680 {
// @name getStaticInstance_00B5CA74
// @summary Lazily initializes and returns the static object at 0x00B5CA74, registering its destructor via atexit.


extern uint32_t mem_00B5CA84;
extern uint8_t mem_00B5CA74[];
extern void* ext_006A0670(void* self); // zeroFields4_8_C
extern void ext_006A6C87(uint32_t fn);

void* sub_006A0680() {
    if ((mem_00B5CA84 & 1u) == 0u) {
        mem_00B5CA84 |= 1u;
        ext_006A0670(mem_00B5CA74);
        ext_006A6C87(0x00922030u);
    }
    return mem_00B5CA74;
}
} // namespace lift_006A0680

// [0x006A8A00] sub_006A8A00 (94 bytes)
namespace lift_006A8A00 {
// Known callee 0x006A60EE: IAT jump thunk forwarding to MFC80!ord_1185 (no-return failure path).
extern void ext_006A60EE(void); // thunk_MFC80_ord_1185

// @name GWCTreeItem::ForEachChildUntilNonZero
// @class GWCTreeItem
// @summary Iterates the child-pointer array at this+0xA0 (count at this+0xA4); calls child vfunc slot 1 with (a1, a2, a3) and returns the first nonzero result, else 0. Out-of-range index calls the MFC80 failure thunk.
// @field Unknown +0xA0 void** field_0xA0
// @field Unknown +0xA4 int32_t field_0xA4
uint32_t fn_006A8A00(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    int32_t esi = 0;
    if (lift_field<int32_t>(self, 0xA4) <= 0) {
        return 0;
    }
    for (;;) {
        if (esi < 0 || esi >= lift_field<int32_t>(self, 0xA4)) {
            ext_006A60EE();
            return 0;
        }
        void** array = lift_field<void**>(self, 0xA0);
        void* child = array[esi];
        void** vtable = *reinterpret_cast<void***>(child);
        using VFunc1 = uint32_t (*)(void* self, uint32_t a1, uint32_t a2, uint32_t a3);
        VFunc1 fn = reinterpret_cast<VFunc1>(vtable[1]);
        uint32_t result = fn(child, a1, a2, a3);
        if (result != 0) {
            return result;
        }
        ++esi;
        if (esi >= lift_field<int32_t>(self, 0xA4)) {
            return 0;
        }
    }
}
} // namespace lift_006A8A00

// [0x006A3700]
namespace lift_006A3700 {
// @name ByteBuffer::assignFromBytes
// @class ByteBuffer
// @summary Resets the three buffer pointers, allocates n bytes and copies n bytes from src into them; the buffer is empty when n is 0.
// @field ByteBuffer +0x04 uint8_t* field_0x04
// @field ByteBuffer +0x08 uint8_t* field_0x08
// @field ByteBuffer +0x0C uint8_t* field_0x0C

// Thiscall in the original: `self` is the ecx value, (n, src) are stack args, callee-cleaned (ret 8).
// Unreachable in practice: the original compares n against 0xFFFFFFFF unsigned and only calls on a
// value above that, which a 32-bit n cannot be.
extern void ext_00405FB0(); // throwErrorFromLiteral
// Allocator: returns the new block in eax; the second (zero) argument is pushed by the caller.
extern uint8_t* ext_0041A100(uint32_t n, uint32_t zero); // allocateArrayOrThrow

void fn_006A3700(void* self, uint32_t n, const uint8_t* src) {
    lift_field<uint8_t*>(self, 0x04) = nullptr;
    lift_field<uint8_t*>(self, 0x08) = nullptr;
    lift_field<uint8_t*>(self, 0x0C) = nullptr;

    if (n == 0) {
        return;
    }

    if (n > 0xFFFFFFFFu) {
        ext_00405FB0();
    }

    uint8_t* dst = ext_0041A100(n, 0);
    lift_field<uint8_t*>(self, 0x0C) = dst + n;
    lift_field<uint8_t*>(self, 0x04) = dst;
    lift_field<uint8_t*>(self, 0x08) = dst;

    for (uint32_t i = 0; i < n; ++i) {
        dst[i] = src[i];
    }

    lift_field<uint8_t*>(self, 0x08) = dst + n;
}
} // namespace lift_006A3700

// [0x006AD3C0]
namespace lift_006AD3C0 {
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006AD960(void* self); // ReleaseRefAndNotifyOnZero
extern uint32_t mem_009242F4;

// @name DestructSub6AD3C0
// @summary Destructor that resets vtable, releases sub-object at +0x44, decrements refcount at +0x4, and destroys members at +0xC and +0x8.
// @field Self +0x00 uint32_t vtable
// @field Self +0x04 void* refObj
// @field Self +0x08 uint32_t field_0x08
// @field Self +0x0C uint32_t field_0x0C
// @field Self +0x44 void* field_0x44
void fn_006AD3C0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0099103Cu;

    void* sub = *reinterpret_cast<void**>(base + 0x44);
    if (sub != nullptr) {
        ext_006AD960(sub);
    }

    uint8_t* refObj = *reinterpret_cast<uint8_t**>(base + 0x04);
    int32_t* refCount = reinterpret_cast<int32_t*>(refObj + 0x08);
    *refCount -= 1;
    if (*reinterpret_cast<int32_t*>(*reinterpret_cast<uint8_t**>(base + 0x04) + 0x08) == 0) {
        ext_006A5C5C(*reinterpret_cast<void**>(base + 0x04));
    }

    using DtorFn = void(__thiscall*)(void*);
    DtorFn dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_009242F4));
    dtor(base + 0x0C);
    dtor(base + 0x08);
}
} // namespace lift_006AD3C0

// [0x006A7A90]
namespace lift_006A7A90 {
// @name checkEscapeAndTabReleased
// @summary Returns 4 if neither Escape (0x1B) nor Tab (0x09) is currently held down per GetKeyState, else 0.

extern uint32_t mem_009255F4; // IAT slot holding GetKeyState (USER32)

typedef int16_t(__stdcall *GetKeyState_fn)(int vkey);

uint32_t sub_006A7A90() {
    GetKeyState_fn getKeyState = reinterpret_cast<GetKeyState_fn>(static_cast<uintptr_t>(mem_009255F4));
    if (getKeyState(0x1B) < 0) {
        return 0;
    }
    if (getKeyState(0x09) < 0) {
        return 0;
    }
    return 4;
}
} // namespace lift_006A7A90

// [0x006AF840] sub_006AF840 (66 bytes)
namespace lift_006AF840 {
// Known callee 0x006AD090: sub_006AD090 (Auto-lifted identical-shape clone of 0x0046F910 (Unknown::ReadF8ObjectByte12C).)
extern uint8_t ext_006AD090(void* self); // ReadF8ObjectByte12C
// Known callee 0x006A60EE: thunk_MFC80_ord_1185 (IAT jump thunk forwarding to MFC80!ord_1185.)
extern void ext_006A60EE(void); // thunk_MFC80_ord_1185

// @name AnyElementMatches
// @summary Scans the pointer array at +0x54 (count at +0x58); returns 1 on the first element for which ext_006AD090 returns nonzero, else 0.
// @field Unknown +0x54 void** elements (array of element pointers; each is passed as `this` to ext_006AD090)
// @field Unknown +0x58 int32_t count
uint8_t fn_006AF840(void* self) {
    if (lift_field<int32_t>(self, 0x58) <= 0) {
        return 0;
    }

    int32_t i = 0;
    for (;;) {
        // Range guard from the original loop head. Unreachable from the normal
        // loop path (i starts at 0 and only advances while i < count), but kept
        // to preserve the original control flow.
        if (i < 0 || i >= lift_field<int32_t>(self, 0x58)) {
            ext_006A60EE();
            // The thunk was a tail jump; its return value is not modeled here.
            return 0;
        }

        void* elem = lift_field<void**>(self, 0x54)[i];
        if (ext_006AD090(elem) != 0) {
            return 1;
        }

        ++i;
        if (i >= lift_field<int32_t>(self, 0x58)) {
            return 0;
        }
    }
}
} // namespace lift_006AF840

// [0x006AD290]
namespace lift_006AD290 {
// @name GWCPropertiesCtrl::GWCPropertiesCtrl
// @class GWCPropertiesCtrl
// @summary Constructor initializing vtable, two CString members, and zeroing object fields
// @field Obj +0x00 uint32_t vtable
// @field Obj +0x08 uint32_t field_0x08
// @field Obj +0x0C uint32_t field_0x0C
// @field Obj +0x18 uint32_t field_0x18
// @field Obj +0x1C uint32_t field_0x1C
// @field Obj +0x20 uint32_t field_0x20
// @field Obj +0x24 uint32_t field_0x24
// @field Obj +0x28 uint32_t field_0x28
// @field Obj +0x2C uint32_t field_0x2C
// @field Obj +0x30 uint32_t field_0x30
// @field Obj +0x34 uint32_t field_0x34
// @field Obj +0x38 uint8_t field_0x38
// @field Obj +0x3C uint32_t field_0x3C
// @field Obj +0x40 uint8_t field_0x40
// @field Obj +0x41 uint8_t field_0x41
// @field Obj +0x44 uint32_t field_0x44
// @field Obj +0x4C uint32_t field_0x4C


extern void (__thiscall *mem_009242FC)(void* self);
extern uint32_t mem_00925688;
extern uint32_t mem_009256BC;

extern void* __thiscall fn_006AD290(void* self) {
    (void)mem_00925688;
    (void)mem_009256BC;
    uint8_t* p = static_cast<uint8_t*>(self);
    lift_field<uint32_t>(p, 0x00) = 0x0099103C;
    mem_009242FC(p + 0x08);
    mem_009242FC(p + 0x0C);
    lift_field<uint32_t>(p, 0x18) = 0;
    lift_field<uint32_t>(p, 0x1C) = 0;
    lift_field<uint32_t>(p, 0x20) = 0;
    lift_field<uint32_t>(p, 0x24) = 0;
    lift_field<uint32_t>(p, 0x28) = 0;
    lift_field<uint32_t>(p, 0x2C) = 0;
    lift_field<uint32_t>(p, 0x30) = 0;
    lift_field<uint32_t>(p, 0x34) = 0;
    lift_field<uint8_t>(p, 0x38) = 0;
    lift_field<uint32_t>(p, 0x3C) = 0;
    lift_field<uint8_t>(p, 0x40) = 0;
    lift_field<uint8_t>(p, 0x41) = 0;
    lift_field<uint32_t>(p, 0x44) = 0;
    lift_field<uint32_t>(p, 0x4C) = 0;
    return self;
}
} // namespace lift_006AD290

// [0x006A9290]
namespace lift_006A9290 {
// @name call_thunk_MFC80_ord_1903
// @summary Checks MFC80_ord_1903 result and dispatches virtual method +0x13c on subobject at +0x108
// @field Unknown +0x108 void* field_0x108

extern int32_t __thiscall ext_006A5EA8(void* self); // thunk_MFC80_ord_1903

int32_t __thiscall fn_006A9290(void* self, void* /*unused*/) {
    int32_t res = ext_006A5EA8(self);
    if (res == -1) {
        return res;
    }

    uint32_t local_buf[4] = {0, 0, 0, 0};
    void* subobj = static_cast<uint8_t*>(self) + 0x108;
    void* vtbl = *reinterpret_cast<void**>(subobj);
    using Vfn = void(__thiscall*)(void*, uint32_t, uint32_t*, void*, uint32_t);
    auto fn = *reinterpret_cast<Vfn*>(static_cast<uint8_t*>(vtbl) + 0x13c);
    fn(subobj, 0x40000005u, local_buf, self, 0x3e8u);
    return 0;
}
} // namespace lift_006A9290

// [0x006AC2E0]
namespace lift_006AC2E0 {
extern void __thiscall ext_006AB410(void* self, int32_t width, int32_t height); // TreeListView::hitTestRow
extern uintptr_t mem_00925584; // USER32!LockWindowUpdate
extern uintptr_t mem_0092566C; // USER32!GetClientRect
extern uintptr_t mem_00925668; // USER32!RedrawWindow

struct LiftRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

using LockWindowUpdateFn = int32_t(__stdcall*)(void* hWndLock);
using GetClientRectFn = int32_t(__stdcall*)(void* hWnd, LiftRect* lpRect);
using RedrawWindowFn = int32_t(__stdcall*)(void* hWnd, const LiftRect* lprcUpdate, void* hrgnUpdate, uint32_t flags);

// @name CWnd_UnlockAndRedraw
// @class Properties::GWCPropertiesControlDriver
// @summary Unlocks window updates, recalculates layout for client rect, and redraws the window
// @field CWnd +0x20 void* m_hWnd
// @field CWnd +0x198 uint8_t field_0x198
void __thiscall sub_006AC2E0(void* self) {
    lift_field<uint8_t>(self, 0x198) = 0;
    reinterpret_cast<LockWindowUpdateFn>(mem_00925584)(nullptr);

    LiftRect rc{};
    void* hwnd = lift_field<void*>(self, 0x20);
    reinterpret_cast<GetClientRectFn>(mem_0092566C)(hwnd, &rc);

    int32_t width = rc.right - rc.left;
    int32_t height = rc.bottom - rc.top;
    ext_006AB410(self, width, height);

    hwnd = lift_field<void*>(self, 0x20);
    if (hwnd != nullptr) {
        reinterpret_cast<RedrawWindowFn>(mem_00925668)(hwnd, nullptr, nullptr, 0x105);
    }
}
} // namespace lift_006AC2E0

// [0x006A8840] sub_006A8840 (96 bytes)
namespace lift_006A8840 {
// Known callee 0x0087274E: thunk_MFC80_ord_4066 (IAT jump thunk forwarding to MFC80!ord_4066.)
extern void ext_0087274E(void* self, uint32_t value, void* out); // thunk_MFC80_ord_4066
extern int mem_00924300;
extern int mem_009242F4;

// IAT-bound MFC80 entry points, called through their resolved pointers.
// Original: call dword ptr [0x924300] (ord_876, ecx = object, returns eax)
//           call dword ptr [0x9242f4] (ord_578, ecx = object, no stack args)
using MfcOrd876Fn = uint32_t (__thiscall*)(void* self);
using MfcOrd578Fn = void (__thiscall*)(void* self);
// Original: push ecx(out slot); push eax(value); call thunk with ecx = this+0xB0

// @name Properties::GWCPropertiesControlDriver::invokeSubobjectB0Thunk
// @class Properties::GWCPropertiesControlDriver
// @summary Passes one stack argument through MFC80 ord_876 into the this+0xB0 subobject's ord_4066 thunk, then releases the temp via ord_578 and returns the out value.
// @field Unknown +0xB0 uint8_t[?] subobject (address-only; passed as this to ord_4066 thunk)
uint32_t fn_006A8840(void* self, uint32_t arg0) {
    // Temporary object lives in the (by-value) stack argument slot.
    void* temp = &arg0;
    uint32_t out_slot = 0;

    // Initial value comes from MFC80 ord_876 (returned in eax).
    auto ord876 = reinterpret_cast<MfcOrd876Fn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924300)));
    uint32_t value = ord876(temp);

    // Subobject at this+0xB0 receives (value, &out_slot).
    ext_0087274E(static_cast<uint8_t*>(self) + 0xB0, value, &out_slot);

    // Release temp via MFC80 ord_578.
    auto ord578 = reinterpret_cast<MfcOrd578Fn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_009242F4)));
    ord578(temp);

    return out_slot;
}
} // namespace lift_006A8840

// [0x006A9210]
namespace lift_006A9210 {
// @name ClientRectAdjust::adjustClientRect
// @class ClientRectAdjust
// @summary Fills RECT with the window client area, then shrinks/shifts it for optional header, scrollbar and border insets.
// @field ClientRectAdjust +0x20 HWND hwnd
// @field ClientRectAdjust +0xF6 BYTE flag_f6
// @field ClientRectAdjust +0xF8 LONG inset_f8
// @field ClientRectAdjust +0xFC BYTE flag_fc
// @field ClientRectAdjust +0x108 BYTE sub_108
// @field ClientRectAdjust +0x128 HWND child_hwnd
// @field ClientRectAdjust +0x179 BYTE flag_179

BOOL ext_GetClientRect(HWND hWnd, RECT* lpRect);
BOOL ext_IsWindowVisible(HWND hWnd);
int ext_GetSystemMetrics(int nIndex);
BOOL ext_InflateRect(RECT* lprc, int dx, int dy);
// IAT slots for the imports above (call targets are the ext_ functions).
extern uint32_t mem_0092563C;
extern uint32_t mem_0092566C;
extern uint32_t mem_00925678;
extern uint32_t mem_009256CC;

void __thiscall fn_006A9210(void* self, RECT* rc) {
    (void)&mem_0092563C;
    (void)&mem_0092566C;
    (void)&mem_00925678;
    (void)&mem_009256CC;

    const HWND hwnd = lift_field<HWND>(self, 0x20);
    ext_GetClientRect(hwnd, rc);

    if (lift_field<BYTE>(self, 0xFC) != 0) {
        rc->top += 0x1C;
    }

    if (lift_field<BYTE>(self, 0xF6) != 0) {
        rc->bottom -= lift_field<LONG>(self, 0xF8);
    }

    // Sub-object at +0x108 is always a valid address; its +0x20 field is self+0x128.
    const HWND child = lift_field<HWND>(self, 0x128);
    if (child != nullptr && ext_IsWindowVisible(child)) {
        rc->right -= ext_GetSystemMetrics(2 /* SM_CXVSCROLL */);
    }

    if (lift_field<BYTE>(self, 0x179) != 0) {
        ext_InflateRect(rc, -1, -1);
    }
}
} // namespace lift_006A9210

// [0x006A9190] sub_006A9190 (119 bytes)
namespace lift_006A9190 {
// Known callee 0x006A5E5A: thunk_MFC80_ord_4125 (IAT jump thunk forwarding to MFC80!ord_4125.)
extern void ext_006A5E5A(); // thunk_MFC80_ord_4125
extern std::uint32_t mem_0092566C; // IAT slot: USER32!GetClientRect
extern std::uint32_t mem_0092563C; // IAT slot: USER32!GetSystemMetrics

// @name PositionVerticalScrollBarInClient
// @class TreeListView
// @summary Computes a vertical-scrollbar rect from the client rect (optional top inset and bottom trim, width = GetSystemMetrics(2)) and calls the child window's MoveWindow-style method at this+0x108; no-op unless this+0x128 is nonzero.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0xF6 std::uint8_t field_0xf6
// @field Unknown +0xF8 std::int32_t field_0xf8
// @field Unknown +0xFC std::uint8_t field_0xfc
// @field Unknown +0x108 std::uint8_t child_0x108
// @field Unknown +0x128 std::int32_t field_0x128
void fn_006A9190(void* self) {
    if (lift_field<std::int32_t>(self, 0x128) == 0) {
        return;
    }

    using GetClientRectFn = BOOL(__stdcall*)(HWND, RECT*);
    using GetSystemMetricsFn = int(__stdcall*)(int);
    using ChildMoveFn = void(__thiscall*)(void*, int, int, int, int, int);

    RECT rect{};
    auto getClientRect = reinterpret_cast<GetClientRectFn>(static_cast<std::uintptr_t>(mem_0092566C));
    getClientRect(lift_field<HWND>(self, 0x20), &rect);

    if (lift_field<std::uint8_t>(self, 0xfc) != 0) {
        rect.top += 0x1c;
    }
    if (lift_field<std::uint8_t>(self, 0xf6) != 0) {
        rect.bottom -= lift_field<std::int32_t>(self, 0xf8);
    }

    auto getSystemMetrics = reinterpret_cast<GetSystemMetricsFn>(static_cast<std::uintptr_t>(mem_0092563C));
    const int scrollWidth = getSystemMetrics(2);

    const int x = rect.right - scrollWidth;
    const int y = rect.top;
    const int height = rect.bottom - rect.top;

    auto child = static_cast<std::uint8_t*>(self) + 0x108;
    reinterpret_cast<ChildMoveFn>(&ext_006A5E5A)(child, x, y, scrollWidth, height, 1);
}
} // namespace lift_006A9190

// [0x006A7D80]
namespace lift_006A7D80 {
// @name FindAcceptedArrayElementOrSelf
// @class TreeListView
// @summary Walks an indexed array from the last element down; for the first element accepted by ext_006AD090 and ext_006A63BE it restarts from that element, otherwise returns the current object.

uint8_t __thiscall ext_006AEC90(void* self);                   // NullRelationship::vfunc_49
int32_t __thiscall ext_006A7C10(void* self);                   // sub_006A7C10: element count
uint32_t __thiscall ext_006AF8E0(void* self, int32_t index);   // getArrayElement (bounds-checked)
uint8_t __thiscall ext_006AD090(void* self);                   // predicate on element
void* __cdecl ext_006AEC60(void);                              // GWCCategoryItem::vfunc_0 -> &mem_00991104
int32_t __thiscall ext_006A63BE(void* self, void* arg);        // thunk_MFC80_ord_3952

extern uint32_t __stdcall fn_006A7D80(uint32_t self, uint8_t flag) {
    uint32_t cur = self;
    uint8_t f = flag;

    for (;;) {
        void* obj = reinterpret_cast<void*>(cur);

        if (ext_006AEC90(obj) == 0 && f == 0)
            return cur;

        if (ext_006A7C10(obj) == 0)
            return cur;

        int32_t i = ext_006A7C10(obj) - 1;
        bool restarted = false;

        for (; i >= 0; --i) {
            uint32_t elem = ext_006AF8E0(obj, i);
            void* elemPtr = reinterpret_cast<void*>(elem);

            if (ext_006AD090(elemPtr) == 0)
                continue;

            void* gw = ext_006AEC60();
            if (ext_006A63BE(elemPtr, gw) != 0) {
                cur = elem;
                f = 0;
                restarted = true;
                break;
            }
            return elem;
        }

        if (!restarted)
            return cur;
    }
}
} // namespace lift_006A7D80

// [0x006AD580] sub_006AD580 (127 bytes)
namespace lift_006AD580 {
// Known callee 0x006ACE90: BuildMetricInsetRect_006ACE90 (Copies src RECT into dst, moves top down 1 and right in 4, then sets left = right - GetSystemMetrics(71) and bottom = top + GetSystemMetrics(72); returns dst.)
extern RECT* ext_006ACE90(const RECT* src, RECT* dst); // BuildMetricInsetRect_006ACE90
// Known callee 0x006ACFC0: sub_006ACFC0 (Auto-lifted identical-shape clone of 0x0046F910 (Unknown::ReadF8ObjectByte12C).)
extern uint8_t ext_006ACFC0(void* self); // ReadF8ObjectByte12C
// Known callee 0x006ACFD0: getField0x1COrZero (Returns the 32-bit field at offset 0x1C if the object pointer is non-null, otherwise 0.)
extern uint32_t ext_006ACFD0(void* self); // getField0x1COrZero
// Import slot for USER32!DrawFrameControl (IAT entry at 0x009256C8).
extern int mem_009256C8;

// @name GWCPropertyItem::DrawFrameControlInsetButton_006AD580
// @class GWCPropertyItem
// @summary If the flag byte at +0x38 is set, computes an inset rect via 0x006ACE90, copies it to arg3, and draws a DFC_BUTTON frame on arg1's HDC with state flags derived from the flag bytes.
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x3C uint8_t* field_0x3c
void fn_006AD580(void* self, void* arg1, RECT* arg2, RECT* arg3) {
    using DrawFrameControlFn = int(*)(void* hdc, RECT* rect, uint32_t type, uint32_t state);

    if (lift_field<uint8_t>(self, 0x38) == 0) {
        return;
    }

    const uint32_t field1c = ext_006ACFD0(self);

    // Stack scratch RECT passed as the source of 0x006ACE90 (uninitialized in the original; zeroed here).
    RECT src{};
    RECT* inset = ext_006ACE90(&src, arg2);
    *arg3 = *inset;

    const uint8_t hasObj = ext_006ACFC0(reinterpret_cast<void*>(static_cast<uintptr_t>(field1c)));

    const uint32_t flagPtr = lift_field<uint32_t>(self, 0x3C);
    const uint8_t flagByte = *reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(flagPtr));

    uint32_t state = 0;
    state |= (hasObj == 0) ? 0x100u : 0u;
    state |= (flagByte != 0) ? 0x400u : 0u;

    const uint32_t hdcAddr = lift_field<uint32_t>(arg1, 4);
    void* hdc = reinterpret_cast<void*>(static_cast<uintptr_t>(hdcAddr));

    auto drawFrameControl = reinterpret_cast<DrawFrameControlFn>(static_cast<uintptr_t>(mem_009256C8));
    drawFrameControl(hdc, arg3, 4u, state);
}
} // namespace lift_006AD580

// [0x006AA890] sub_006AA890 (129 bytes)
namespace lift_006AA890 {
extern void ext_006A8980(void* self); // releaseMember100
extern void ext_006A6790(void* self, int32_t a, int32_t b); // thunk_MFC80_ord_6005
extern void ext_006A60EE(void* self); // thunk_MFC80_ord_1185
extern uint32_t mem_00925688;

// @name Properties::GWCPropertiesControlDriver::NotifyChildrenAndReset
// @class Properties::GWCPropertiesControlDriver
// @summary Bumps a counter, ext_006A8980 prologue, notifies each child in the +0x78 array via vtable slot 1 with arg 1, resets state fields, then invalidates the window at +0x20 via USER32!InvalidateRect.
// @field Unknown +0x19c int32_t field_0x19c
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x54 int32_t field_0x54
// @field Unknown +0x58 int32_t field_0x58
// @field Unknown +0x5c int32_t field_0x5c
// @field Unknown +0x60 int32_t field_0x60
// @field Unknown +0x64 int32_t field_0x64
// @field Unknown +0x68 int32_t field_0x68
// @field Unknown +0x74 uint8_t field_0x74
// @field Unknown +0x78 void** field_0x78
// @field Unknown +0x7c int32_t field_0x7c
// @field Unknown +0x100 int32_t field_0x100
void fn_006AA890(void* self) {
    lift_field<int32_t>(self, 0x19c) += 1;

    ext_006A8980(self);

    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x7c); ++i) {
        if (i < 0 || i >= lift_field<int32_t>(self, 0x7c)) {
            ext_006A60EE(self);
            return;
        }
        void** items = lift_field<void**>(self, 0x78);
        void* item = items[i];
        if (item != nullptr) {
            void** vtbl = *reinterpret_cast<void***>(item);
            auto notify = reinterpret_cast<void (*)(void*, int32_t)>(vtbl[1]);
            notify(item, 1);
        }
    }

    ext_006A6790(&lift_field<uint8_t>(self, 0x74), 0, -1);

    lift_field<int32_t>(self, 0x68) = 0;
    lift_field<int32_t>(self, 0x60) = 0;
    lift_field<int32_t>(self, 0x64) = 0;
    lift_field<int32_t>(self, 0x58) = 0;
    lift_field<int32_t>(self, 0x5c) = 0;
    lift_field<int32_t>(self, 0x100) = 0;
    lift_field<int32_t>(self, 0x54) = 0;

    void* hwnd = lift_field<void*>(self, 0x20);
    if (hwnd != nullptr) {
        auto invalidateRect = reinterpret_cast<int (__stdcall*)(void*, const void*, int)>(
            static_cast<uintptr_t>(mem_00925688));
        invalidateRect(hwnd, nullptr, 1);
    }
}
} // namespace lift_006AA890

// [0x006AD440]
namespace lift_006AD440 {
// @name GWCPropertyItem::getFocusColors
// @class GWCPropertyItem
// @summary Retrieves three color or style values from the associated window/control based on focus state.
// @field Self +0x14 uint32_t field_0x14
// @field Self +0x48 uint32_t field_0x48


extern uint32_t __thiscall ext_006A7C00(uint32_t self); // getIntField54
extern uint32_t __stdcall ext_006A5E00(uint32_t hwnd); // thunk_MFC80_ord_2372
extern uint32_t __thiscall ext_006A7D10(uint32_t self); // getDwordAt188
extern uint32_t __thiscall ext_006A7D30(uint32_t self); // getDwordAt18C
extern uint32_t __thiscall ext_006A7D50(uint32_t self); // getDwordAt194
extern uint32_t __thiscall ext_006A7D70(uint32_t self); // getDwordAt190

extern uint32_t mem_00925654;
extern uint32_t mem_009256BC;

extern void __thiscall fn_006AD440(void* self, uint32_t* out1, uint32_t* out2, uint32_t* out3) {
    using GetFocusFn = uint32_t(__stdcall*)();
    using IsChildFn = uint32_t(__stdcall*)(uint32_t, uint32_t);

    uint32_t ctrl = lift_field<uint32_t>(self, 0x14);
    uint32_t active = ext_006A7C00(ctrl);
    uint32_t val1 = 0;

    if (active == static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self))) {
        uint32_t focusHwnd = reinterpret_cast<GetFocusFn>(static_cast<uintptr_t>(mem_00925654))();
        uint32_t focusWnd = ext_006A5E00(focusHwnd);
        uint32_t targetCtrl = lift_field<uint32_t>(self, 0x14);

        bool isFocused = (focusWnd == targetCtrl);
        if (!isFocused) {
            uint32_t childHwnd = focusWnd ? lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(focusWnd)), 0x20) : 0;
            uint32_t parentHwnd = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(targetCtrl)), 0x20);
            isFocused = (reinterpret_cast<IsChildFn>(static_cast<uintptr_t>(mem_009256BC))(parentHwnd, childHwnd) != 0);
        }

        if (isFocused) {
            *out2 = ext_006A7D70(lift_field<uint32_t>(self, 0x14));
            val1 = ext_006A7D10(lift_field<uint32_t>(self, 0x14));
            *out1 = val1;
            *out3 = ext_006A7D50(lift_field<uint32_t>(self, 0x14));
            return;
        }

        *out2 = ext_006A7D50(lift_field<uint32_t>(self, 0x14));
    } else {
        *out2 = lift_field<uint32_t>(self, 0x48);
    }

    val1 = ext_006A7D30(lift_field<uint32_t>(self, 0x14));
    *out1 = val1;
    *out3 = ext_006A7D50(lift_field<uint32_t>(self, 0x14));
}
} // namespace lift_006AD440

// [0x006A02B0] sub_006A02B0 (138 bytes)
namespace lift_006A02B0 {
// Known callee 0x00665810: sub_00665810 (Stores address of mem_00987A04 into field at offset +0x0.)
extern void __fastcall ext_00665810(void* self); // Command::initVtable

// @name ClassUnknown::cleanup_006A02B0
// @class ClassUnknown
// @summary Releases three slots at +0x20/+0x18/+0x10 via vtable slot 0x78, then runs base cleanup fn_00665810.
// @field ClassUnknown +0x10 uint32_t field_0x10
// @field ClassUnknown +0x14 uint32_t field_0x14
// @field ClassUnknown +0x18 uint32_t field_0x18
// @field ClassUnknown +0x1c uint32_t field_0x1c
// @field ClassUnknown +0x20 uint32_t field_0x20
// @field ClassUnknown +0x24 uint32_t field_0x24
void fn_006A02B0(void* self) {
    // 32-bit target: every pointer is a 4-byte value stored in the object.
    // Each slot is {value at +off, object pointer at +off+4}. If the object
    // pointer is non-null, call its vtable entry at +0x78 with (obj, &slot).
    // Order is +0x20, +0x18, +0x10, matching the asm.
    using SlotFn = void (__thiscall*)(void* obj, void* slot);

    const ptrdiff_t offsets[3] = {0x20, 0x18, 0x10};
    for (ptrdiff_t off : offsets) {
        const uintptr_t objAddr = lift_field<uint32_t>(self, off + 4);
        if (objAddr != 0) {
            const uintptr_t vtblAddr = *reinterpret_cast<const uint32_t*>(objAddr);
            const uintptr_t fnAddr = *reinterpret_cast<const uint32_t*>(vtblAddr + 0x78);
            const uintptr_t slotAddr = reinterpret_cast<uintptr_t>(self) + static_cast<uintptr_t>(off);
            reinterpret_cast<SlotFn>(fnAddr)(reinterpret_cast<void*>(objAddr),
                                             reinterpret_cast<void*>(slotAddr));
        }
    }

    ext_00665810(self);
}
} // namespace lift_006A02B0

// [0x006AD890] sub_006AD890 (142 bytes)
namespace lift_006AD890 {
// @name ForwardToChildOrSelf
// @summary Returns early for a null this; otherwise calls a1's vtable slot +0x38 with this->field_0x3C, then forwards (a1, *a2, a3, a4) to vtable slot +0x04 of this->field_0x30 (or of this itself when that child pointer is null).
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x3C uint32_t field_0x3C

struct Vec16 {
    uint32_t d[4];
};

// Thiscall-style slot signatures (this in ECX, stack args in order).
using VSlotObjU32 = void (*)(void* self, uint32_t arg);
using VSlotForward = void (*)(void* self, void* a1, Vec16 payload, uint32_t a3, uint32_t a4);

// Reads the function pointer stored at byteOffset within the vtable of obj.
static inline void* vtable_entry(void* obj, ptrdiff_t byteOffset) {
    uint8_t* vt = *reinterpret_cast<uint8_t* const*>(obj);
    return *reinterpret_cast<void* const*>(vt + byteOffset);
}

void fn_006AD890(void* self, void* a1, const Vec16* a2, uint32_t a3, uint32_t a4) {
    if (self == nullptr) {
        return;
    }

    uint32_t value = lift_field<uint32_t>(self, 0x3C);
    reinterpret_cast<VSlotObjU32>(vtable_entry(a1, 0x38))(a1, value);

    Vec16 payload = *a2;
    void* child = lift_field<void*>(self, 0x30);
    if (child == nullptr) {
        reinterpret_cast<VSlotForward>(vtable_entry(self, 0x04))(self, a1, payload, a3, a4);
    } else {
        reinterpret_cast<VSlotForward>(vtable_entry(child, 0x04))(child, a1, payload, a3, a4);
    }
}
} // namespace lift_006AD890

// [0x006AA500] sub_006AA500 (142 bytes)
namespace lift_006AA500 {
// Known callee 0x006A9210: ClientRectAdjust::adjustClientRect (Fills RECT with the window client area, then shrinks/shifts it for optional header, scrollbar and border insets.)
extern void ext_006A9210(void* self, RECT* rc); // ClientRectAdjust::adjustClientRect
// Callee 0x006A7C20 (12 bytes): thiscall, takes one stack argument, returns the next value in eax.
extern uint32_t ext_006A7C20(void* self, uint32_t value); // call_get_field_0x20
// Holds the USER32!OffsetRect function pointer (loaded at run time).
extern int mem_0092564C;

// @name countVisibleRowsInClientRect
// @class TreeListView
// @summary Adjusts the client RECT via adjustClientRect, then walks a chain starting at +0x68 through sub_006A7C20, offsetting a working RECT by +0xE8 per step, and returns how many steps keep the working RECT's bottom within the client bottom.
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0xE8 int32_t field_0xE8
int fn_006AA500(void* self) {
    using OffsetRectFn = int(__stdcall*)(RECT*, int, int);

    auto* base = static_cast<unsigned char*>(self);
    auto* offsetRect = reinterpret_cast<OffsetRectFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_0092564C)));

    RECT rc{};
    ext_006A9210(self, &rc);

    const int32_t dyBase = *reinterpret_cast<int32_t*>(base + 0xE8);
    RECT work{};
    work.left = rc.left;
    work.top = rc.top;
    work.right = rc.right;
    work.bottom = dyBase + rc.top;

    int count = 0;
    uint32_t cur = *reinterpret_cast<uint32_t*>(base + 0x68);
    if (cur != 0) {
        for (;;) {
            if (work.bottom > rc.bottom) {
                break;
            }
            count += 1;
            cur = ext_006A7C20(self, cur);
            const int32_t dy = *reinterpret_cast<int32_t*>(base + 0xE8);
            offsetRect(&work, 0, dy);
            if (cur == 0) {
                break;
            }
        }
    }
    return count;
}
} // namespace lift_006AA500

// [0x006A84D0]
namespace lift_006A84D0 {
// @name registerWindowClass
// @summary Checks if a window class is already registered and registers it via AfxRegisterClass if not.


extern void* ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern int32_t ext_006A6724(void* wndcls); // thunk_MFC80_ord_1160
extern void ext_006A631C(void); // thunk_MFC80_ord_1192

extern uint8_t mem_0092DF38[]; // "PropertiesCtrl"
extern uint32_t mem_009256C4;
extern uint32_t mem_009255BC;
extern uint32_t mem_0092571C;

namespace {
struct WndClassA {
    uint32_t style;
    uint32_t lpfnWndProc;
    int32_t cbClsExtra;
    int32_t cbWndExtra;
    uint32_t hInstance;
    uint32_t hIcon;
    uint32_t hCursor;
    uint32_t hbrBackground;
    uint32_t lpszMenuName;
    uint32_t lpszClassName;
};
} // namespace

extern int32_t fn_006A84D0(void) {
    void* module_state = ext_006A5EDE();
    uint32_t hInstance = lift_field<uint32_t>(module_state, 0x8);

    WndClassA wndcls{};
    using GetClassInfoAFn = int32_t(__stdcall*)(uint32_t, const void*, WndClassA*);
    auto get_class_info = reinterpret_cast<GetClassInfoAFn>(static_cast<uintptr_t>(mem_009256C4));
    if (get_class_info(hInstance, mem_0092DF38, &wndcls) != 0) {
        return 1;
    }

    wndcls.style = 0x848;
    wndcls.lpfnWndProc = mem_009255BC;
    wndcls.cbClsExtra = 0;
    wndcls.cbWndExtra = 0;
    wndcls.hInstance = hInstance;
    wndcls.hIcon = 0;

    ext_006A5EDE();

    using LoadCursorAFn = uint32_t(__stdcall*)(uint32_t, uintptr_t);
    auto load_cursor = reinterpret_cast<LoadCursorAFn>(static_cast<uintptr_t>(mem_0092571C));
    wndcls.hCursor = load_cursor(0, 0x7F00);
    wndcls.hbrBackground = 0;
    wndcls.lpszMenuName = 0;
    wndcls.lpszClassName = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0092DF38));

    if (ext_006A6724(&wndcls) != 0) {
        return 1;
    }

    ext_006A631C();
    return 0;
}
} // namespace lift_006A84D0

// [0x006ADBF0]
namespace lift_006ADBF0 {
// @name initTreeContainerObject
// @summary Constructor initializing vtable, std::map-like tree at +0xc, MFC object at +0x18, and fields
// @field sub_006ADBF0 +0x00 uint32_t vtable
// @field sub_006ADBF0 +0x04 uint32_t field_0x04
// @field sub_006ADBF0 +0x0c uint8_t tree_0x0c
// @field sub_006ADBF0 +0x18 uint32_t subobj_vtable_0x18
// @field sub_006ADBF0 +0x2c uint32_t field_0x2c
// @field sub_006ADBF0 +0x30 uint32_t field_0x30
// @field sub_006ADBF0 +0x34 uint8_t field_0x34
// @field sub_006ADBF0 +0x38 uint32_t field_0x38
// @field sub_006ADBF0 +0x3c uint32_t field_0x3c


extern uint32_t __thiscall ext_0059F5C0(void* self); // allocTreeNode0x30
extern void __thiscall ext_006A6778(void* self); // thunk_MFC80_ord_530

extern void* __thiscall fn_006ADBF0(void* self, uint32_t arg1, uint32_t arg2) {
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x009910BCu;
    *reinterpret_cast<uint32_t*>(base + 0x04) = arg2;

    uint8_t* tree = base + 0x0C;
    uint32_t head = ext_0059F5C0(tree);
    *reinterpret_cast<uint32_t*>(tree + 0x04) = head;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(head) + 0x2D) = 1;

    uint32_t node = *reinterpret_cast<uint32_t*>(tree + 0x04);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(node) + 0x04) = node;
    node = *reinterpret_cast<uint32_t*>(tree + 0x04);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(node) + 0x00) = node;
    node = *reinterpret_cast<uint32_t*>(tree + 0x04);
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(node) + 0x08) = node;
    *reinterpret_cast<uint32_t*>(tree + 0x08) = 0;

    uint8_t* subobj = base + 0x18;
    ext_006A6778(subobj);
    *reinterpret_cast<uint32_t*>(subobj + 0x00) = 0x009910A4u;

    *reinterpret_cast<uint32_t*>(base + 0x2C) = arg1;
    *reinterpret_cast<uint32_t*>(base + 0x30) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x34) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x38) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x3C) = 0;

    return self;
}
} // namespace lift_006ADBF0

// [0x006A8760]
namespace lift_006A8760 {
// @name Container::appendItem
// @class Container
// @summary Appends an item to the container's linked list and array, notifies neighbors, and invalidates the window.
// @field Container +0x20 void* hwnd
// @field Container +0x60 void* head
// @field Container +0x64 void* tail
// @field Container +0x68 void* current
// @field Container +0x74 uint8_t[0x14] itemsArray
// @field Container +0x78 void** itemsData
// @field Container +0x7c int32_t itemsCount

void __thiscall ext_004B0EB0(void* self, void* arg);
void __thiscall ext_006A6796(void* self, int32_t index, void* element);
void __cdecl ext_006A60EE(void);
void __thiscall ext_006ACFE0(void* self, void* arg);
void __thiscall ext_006AD0E0(void* self, void* arg);
void __thiscall ext_006AD0F0(void* self, void* arg);
void __thiscall ext_006AD1B0(void* self, void* arg);

extern int (__stdcall *mem_00925688)(void* hWnd, const void* lpRect, int bErase);

void* __thiscall fn_006A8760(void* self, void* item) {
    ext_006ACFE0(item, self);

    if (lift_field<void*>(self, 0x60) == nullptr) {
        lift_field<void*>(self, 0x60) = item;
        lift_field<void*>(self, 0x68) = item;
    } else {
        void* tail = lift_field<void*>(self, 0x64);
        ext_006AD0F0(item, tail);
        ext_006AD0E0(lift_field<void*>(self, 0x64), item);
    }

    int32_t count = lift_field<int32_t>(self, 0x7c);
    if (count != 0) {
        int32_t idx = count - 1;
        if (idx < 0 || idx >= lift_field<int32_t>(self, 0x7c)) {
            ext_006A60EE();
        }
        void** data = lift_field<void**>(self, 0x78);
        void* prev = data[idx];
        ext_004B0EB0(prev, item);
        ext_006AD1B0(item, prev);
    }

    ext_006A6796(static_cast<uint8_t*>(self) + 0x74, lift_field<int32_t>(self, 0x7c), item);
    lift_field<void*>(self, 0x64) = item;

    void** vtable = *reinterpret_cast<void***>(item);
    using Vfn5 = void (__thiscall *)(void*, int32_t, int32_t);
    reinterpret_cast<Vfn5>(vtable[5])(item, 1, 0);

    void* hwnd = lift_field<void*>(self, 0x20);
    if (hwnd != nullptr) {
        mem_00925688(hwnd, nullptr, 1);
    }

    return item;
}
} // namespace lift_006A8760

// [0x006AF490] sub_006AF490 (156 bytes)
namespace lift_006AF490 {
// Known callee 0x006A6784: thunk_MFC80_ord_722 (IAT jump thunk forwarding to MFC80!ord_722.)
extern void ext_006A6784(); // thunk_MFC80_ord_722
// Known callee 0x006AD3C0: DestructSub6AD3C0 (Destructor that resets vtable, releases sub-object at +0x44, decrements refcount at +0x4, and destroys members at +0xC and +0x8.)
extern void ext_006AD3C0(); // DestructSub6AD3C0
// Known callee 0x006A60EE: thunk_MFC80_ord_1185 (IAT jump thunk forwarding to MFC80!ord_1185.)
extern void ext_006A60EE(); // thunk_MFC80_ord_1185
// IAT slot holding MSVCP80!basic_string<char>::~basic_string (value 0x00628FF0 in .rdata).
extern int mem_00924FF4;

// @name GWCCategoryItem::~GWCCategoryItem
// @class GWCCategoryItem
// @summary Deletes each non-null entry of the pointer array at +0x54 (count at +0x58) via its vtable slot 1, destroys the std::string at +0x6C and the object at +0x50, then chains to the base destructor sub_006AD3C0.
// @field GWCCategoryItem +0x00 void* vftable
// @field GWCCategoryItem +0x50 void* field_0x50
// @field GWCCategoryItem +0x54 void** field_0x54
// @field GWCCategoryItem +0x58 int32_t field_0x58
// @field GWCCategoryItem +0x6C std::string field_0x6c
void fn_006AF490(void* self) {
    // thiscall: ECX = this, no stack arguments, callee cleans up.
    typedef void (__thiscall *ThisCallFn)(void* self);
    // thiscall with one stack argument (scalar deleting destructor flag).
    typedef void (__thiscall *ThisCallFlagFn)(void* self, int flags);

    // Install this class's vtable (RTTI VTable 0x00991124).
    lift_field<uint32_t>(self, 0x00) = 0x00991124u;

    int32_t i = 0;
    if (lift_field<int32_t>(self, 0x58) > 0) {
        for (;;) {
            if (i < 0 || i >= lift_field<int32_t>(self, 0x58)) {
                ext_006A60EE();
                return;
            }
            void* entry = lift_field<void**>(self, 0x54)[i];
            if (entry != nullptr) {
                void** vtbl = *reinterpret_cast<void***>(entry);
                reinterpret_cast<ThisCallFlagFn>(vtbl[1])(entry, 1);
            }
            ++i;
            if (i >= lift_field<int32_t>(self, 0x58)) {
                break;
            }
        }
    }

    // Destroy std::string at +0x6C (MSVCP80 dtor reached through its IAT slot).
    void* name = static_cast<uint8_t*>(self) + 0x6C;
    reinterpret_cast<ThisCallFn>(static_cast<uintptr_t>(mem_00924FF4))(name);

    // Destroy member at +0x50 via MFC80 thunk (ECX = this + 0x50).
    void* member50 = static_cast<uint8_t*>(self) + 0x50;
    reinterpret_cast<ThisCallFn>(ext_006A6784)(member50);

    // Chain to base destructor with ECX = self.
    reinterpret_cast<ThisCallFn>(ext_006AD3C0)(self);
}
} // namespace lift_006AF490

// [0x006ABF00] sub_006ABF00 (97 bytes)
namespace lift_006ABF00 {
extern void* ext_006AA260(void* self, void* a, void* b, void* c); // Container::createAndAppendItem
extern unsigned int mem_009242F0;  // IAT: MFC80!ord_304 (string ctor)
extern unsigned int mem_009242F4;  // IAT: MFC80!ord_578 (string dtor)

// @name wrapperWithTempString
// @class Properties::GWCPropertiesControlDriver
// @summary Builds a temporary MFC string from arg2, forwards to sub_006AA260 and destroys the temporary.
void* fn_006ABF00(void* self, void* arg1, void* arg2, void* arg3) {
    typedef void* (__attribute__((thiscall)) *CtorFn)(void*, void*);
    typedef void (__attribute__((thiscall)) *DtorFn)(void*);
    void* tmp = nullptr;
    void* s = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_009242F0))(&tmp, arg2);
    void* r = ext_006AA260(self, arg1, s, arg3);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_009242F4))(&tmp);
    return r;
}
} // namespace lift_006ABF00

// [0x006AF9F0] sub_006AF9F0 (97 bytes)
namespace lift_006AF9F0 {
// @name Properties::GWCPropertiesControlDriver::wrapperWithTempString
// @summary Auto-lifted identical-shape clone of 0x006ABF00 (wrapperWithTempString).
extern void* ext_006AF670(void* self, void* a, void* b, void* c); // GWCTreeItem::addChildItem
extern unsigned int mem_009242F0;  // IAT: MFC80!ord_304 (string ctor)
extern unsigned int mem_009242F4;  // IAT: MFC80!ord_578 (string dtor)

// @class Properties::GWCPropertiesControlDriver
void* fn_006AF9F0(void* self, void* arg1, void* arg2, void* arg3) {
    typedef void* (__attribute__((thiscall)) *CtorFn)(void*, void*);
    typedef void (__attribute__((thiscall)) *DtorFn)(void*);
    void* tmp = nullptr;
    void* s = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_009242F0))(&tmp, arg2);
    void* r = ext_006AF670(self, arg1, s, arg3);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_009242F4))(&tmp);
    return r;
}
} // namespace lift_006AF9F0

// [0x006AC230] sub_006AC230 (163 bytes)
namespace lift_006AC230 {
// Callee 0x006AB410: sub_006AB410 (thiscall; args: width, height)
extern void ext_006AB410(void* self, int32_t width, int32_t height); // TreeListView::hitTestRow
// USER32 IAT slots: [0x92566C] GetClientRect, [0x925688] InvalidateRect
extern void* mem_0092566C;
extern void* mem_00925688;

// @name ClampAndApplyClientValue
// @summary Clamps a requested value (min 0x14) to the client-rect height minus chrome, stores it at +0xF8, and on change invalidates the window and calls sub_006AB410(width, height).
// @field Self +0x20 HWND hwnd
// @field Self +0xF8 int32_t field_0xf8
// @field Self +0xFC uint8_t field_0xfc
int32_t fn_006AC230(void* self, int32_t desired) {
    if (desired < 0x14) {
        desired = 0x14;
    }

    HWND hwnd = lift_field<HWND>(self, 0x20);
    if (hwnd == nullptr) {
        lift_field<int32_t>(self, 0xF8) = desired;
        return desired;
    }

    using GetClientRectFn = int32_t(__stdcall*)(HWND, int32_t*);
    using InvalidateRectFn = int32_t(__stdcall*)(HWND, const int32_t*, int32_t);

    int32_t rc[4] = {0, 0, 0, 0};  // left, top, right, bottom
    (*reinterpret_cast<GetClientRectFn*>(&mem_0092566C))(hwnd, rc);

    int32_t height = rc[3] - rc[1];
    if (height == 0) {
        lift_field<int32_t>(self, 0xF8) = desired;
        return desired;
    }

    // Reserve 0x1C pixels when the flag byte at +0xFC is nonzero.
    int32_t adjust = (lift_field<uint8_t>(self, 0xFC) != 0) ? 0x1C : 0;
    int32_t maxValue = rc[3] - adjust - rc[1] - 0x14;
    if (desired > maxValue) {
        desired = maxValue;
    }

    int32_t& stored = lift_field<int32_t>(self, 0xF8);
    if (stored != desired) {
        stored = desired;
        (*reinterpret_cast<InvalidateRectFn*>(&mem_00925688))(hwnd, nullptr, 1);
        ext_006AB410(self, rc[2] - rc[0], rc[3] - rc[1]);
    }

    return lift_field<int32_t>(self, 0xF8);
}
} // namespace lift_006AC230

// [0x006A06E0] sub_006A06E0 (163 bytes)
namespace lift_006A06E0 {
extern uint32_t ext_004AB940(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t); // lowerBoundUInt
// Known callee 0x0059A140: sub_0059A140 (Auto-lifted identical-shape clone of 0x0044CAF0 (vectorRangeInsertHelper_0044CAF0).)
extern void ext_0059A140(void* self, void* out); // vectorRangeInsertHelper
extern int mem_00925134; // "P{b"

// @name vectorTryInsertIndexed
// @class UnknownSelf
// @summary Computes an index via ext_004AB940 from the (count, limit) pair at self+4/+8 and either inserts through ext_0059A140 or compares *arg1 against the element at the returned index; returns true only on the insert path.
// @field UnknownSelf +0x04 uint32_t field_0x04
// @field UnknownSelf +0x08 uint32_t field_0x08
bool fn_006A06E0(void* self, uint32_t* arg1) {
    // Debug-only _invalid_parameter_noinfo checks from the original are omitted:
    // the original continued past them, so they are no-ops on the normal path.
    (void)&mem_00925134;  // IAT slot for _invalid_parameter_noinfo (metadata only)
    uint32_t count = lift_field<uint32_t>(self, 0x04);
    uint32_t limit = lift_field<uint32_t>(self, 0x08);
    uint32_t argBits = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1));

    uint32_t found = ext_004AB940(count, limit, argBits, argBits, 0);

    limit = lift_field<uint32_t>(self, 0x08);
    if (found == limit) {
        uint32_t out[2] = {0, 0};
        ext_0059A140(self, out);
        return true;
    }

    uint32_t* elem = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(found));
    if (*arg1 < *elem) {
        uint32_t out[2] = {0, 0};
        ext_0059A140(self, out);
        return true;
    }
    return false;
}
} // namespace lift_006A06E0

// [0x006AF3E0] sub_006AF3E0 (167 bytes)
namespace lift_006AF3E0 {
// Known callee 0x006AD150: ChainLengthViaField1C (Counts how many links are in a chain by following the 32-bit field at offset 0x1C from self until it reads as zero; returns that count (0 if self's field is already zero).)
extern uint32_t __thiscall ext_006AD150(void* self); // ChainLengthViaField1C
// Known callee 0x00626440: TransformRefNode::vfunc_6_off_4 (7B), thiscall, no stack args.
extern uint32_t __thiscall ext_00626440(void* self); // TransformRefNode::vfunc_6_off_4
// IAT slots: mem_00925678 -> USER32!InflateRect, mem_0092564C -> USER32!OffsetRect.
extern uint32_t mem_00925678;
extern uint32_t mem_0092564C;

// @name PropertyGrid::LayoutChainRectWithStep
// @class PropertyGrid
// @summary Writes the rect (l,t,r,b) to *out, inflates it by -4 both ways, nudges it up 1px, rescales right/bottom by +1, then inflates vertically by half the height delta and offsets horizontally by a chain-count-scaled step; returns out (thiscall, ret 0x14).
// @field Unknown +0x14 uint32_t transformRef
RECT* __thiscall fn_006AF3E0(void* self, RECT* out, int32_t left, int32_t top, int32_t right, int32_t bottom) {
    using InflateRectFn = BOOL(__stdcall*)(RECT*, int, int);
    using OffsetRectFn = BOOL(__stdcall*)(RECT*, int, int);

    const int32_t count = static_cast<int32_t>(ext_006AD150(self));

    out->left = left;
    out->top = top;
    out->right = right;
    out->bottom = bottom;

    uint8_t* selfBytes = static_cast<uint8_t*>(self);
    uint32_t child = *reinterpret_cast<uint32_t*>(selfBytes + 0x14);
    out->right = static_cast<LONG>(ext_00626440(reinterpret_cast<void*>(static_cast<uintptr_t>(child))));

    auto inflateRect = reinterpret_cast<InflateRectFn>(static_cast<uintptr_t>(mem_00925678));
    auto offsetRect = reinterpret_cast<OffsetRectFn>(static_cast<uintptr_t>(mem_0092564C));

    inflateRect(out, -4, -4);
    offsetRect(out, 0, -1);
    out->right += 1;
    out->bottom += 1;

    const int32_t half = (out->left - out->top - out->right + out->bottom) / 2;
    if (half != 0) {
        inflateRect(out, 0, -half);
    }

    if (count > 0) {
        const int32_t width = out->right - out->left;
        child = *reinterpret_cast<uint32_t*>(selfBytes + 0x14);
        const int32_t t = static_cast<int32_t>(
            ext_00626440(reinterpret_cast<void*>(static_cast<uintptr_t>(child))));
        const uint32_t step = (static_cast<uint32_t>(width) + 3u) * (static_cast<uint32_t>(count) - 1u);
        offsetRect(out, static_cast<int>(static_cast<uint32_t>(t) + step), 0);
    }

    return out;
}
} // namespace lift_006AF3E0

// [0x006AD4D0] sub_006AD4D0 (167 bytes)
namespace lift_006AD4D0 {
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934.)
extern void ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
// Known callee 0x006A6100: thunk_MFC80_ord_4001 (IAT jump thunk forwarding to MFC80!ord_4001.)
extern void ext_006A6100(void* self, DWORD a, DWORD b); // thunk_MFC80_ord_4001
// Known callee 0x006A6106: thunk_MFC80_ord_4123 (IAT jump thunk forwarding to MFC80!ord_4123.)
extern void ext_006A6106(void* self, uintptr_t out, DWORD b, DWORD c); // thunk_MFC80_ord_4123
// Known callee 0x006A610C: thunk_MFC80_ord_5641 (IAT jump thunk forwarding to MFC80!ord_5641.)
extern DWORD ext_006A610C(void* self, uintptr_t arg); // thunk_MFC80_ord_5641
// Known callee 0x006A6148: thunk_MFC80_ord_502 (IAT jump thunk forwarding to MFC80!ord_502.)
extern void ext_006A6148(void* self, DWORD a, DWORD b, DWORD c); // thunk_MFC80_ord_502
extern DWORD ext_006A7BA0(void* self); // getDwordAt184
extern int mem_008B7418;
extern int mem_0092A23C;

// @name CGdiObject::ApplyMfcStringSequence_006AD4D0
// @class CGdiObject
// @summary Builds a temporary MFC string from self->field_0x14 and drives four MFC calls on a1 using a2's fields, then tears down the temporary.
// @field Unknown +0x14 void* field_0x14
void fn_006AD4D0(void* self, void* a1, void* a2, void* a3) {
    // SEH scope-table reference (frame setup/teardown boilerplate, not a data access).
    (void)&mem_008B7418;
    (void)a3;

    void* obj = lift_field<void*>(self, 0x14);
    DWORD r1 = ext_006A7BA0(obj);

    alignas(8) uint8_t tmp[16] = {};
    ext_006A6148(tmp, 0, 1, r1);

    DWORD rb = ext_006A610C(a1, reinterpret_cast<uintptr_t>(tmp));

    DWORD c1 = lift_field<DWORD>(a2, 0x04);
    DWORD c2 = lift_field<DWORD>(a2, 0x08);
    ext_006A6106(a1, reinterpret_cast<uintptr_t>(tmp + 8), c2, c1);

    DWORD c3 = lift_field<DWORD>(a2, 0x0C);
    ext_006A6100(a1, c2, c3);

    ext_006A610C(a1, static_cast<uintptr_t>(rb));

    lift_field<void*>(tmp, 0) = &mem_0092A23C;
    ext_006A5FF2(tmp);
}
} // namespace lift_006AD4D0

// [0x006ADC80] sub_006ADC80 (168 bytes)
namespace lift_006ADC80 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl: one stack argument (allocation size), caller cleans; returns eax.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6796: thunk_MFC80_ord_5714 (IAT jump thunk forwarding to MFC80!ord_5714.)
// thiscall-style: ecx = this, two stack arguments, callee cleans.
extern void ext_006A6796(void* self, uint32_t arg, void* obj); // thunk_MFC80_ord_5714
// Known callee 0x006ADBF0: sub_006ADBF0 (Constructor initializing vtable, std::map-like tree at +0xc, MFC object at +0x18, and fields)
// thiscall-style: ecx = this (the new object), two stack arguments; returns eax.
extern void* ext_006ADBF0(void* self, uint32_t arg1, uint32_t arg2); // initTreeContainerObject

// @name CreateAndRegisterEntries_006ADC80
// @summary Walks a null-terminated vararg list; for each entry allocates a 0x40-byte object, constructs it, and registers it with the MFC object at self+0x18.
// @field Unknown +0x00 void** vtable (of each constructed node; slot +0x14 is called)
// @field Unknown +0x18 void* field_0x18 (address passed as this to MFC80!ord_5714)
// @field Unknown +0x20 uint32_t field_0x20 (value passed to MFC80!ord_5714)
//
// The SEH frame setup/teardown (fs:[0] push/restore) is compiler boilerplate and is omitted.
extern void fn_006ADC80(void* self, uint32_t arg2, ...) {
    va_list ap;
    va_start(ap, arg2);

    uint32_t item = va_arg(ap, uint32_t);
    if (item == 0) {
        va_end(ap);
        return;
    }

    uint32_t counter = 0;
    do {
        void* node = nullptr;
        void* allocated = ext_006A5C62(0x40);
        if (allocated != nullptr) {
            node = ext_006ADBF0(allocated, counter, arg2);
            ++counter;
        }

        // Virtual call through vtable slot at +0x14 (32-bit vtable layout): node->vt[5](item, item == 0)
        void* const* vtable = *reinterpret_cast<void* const* const*>(node);
        auto vcall = reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(vtable[5]);
        vcall(node, item, static_cast<uint32_t>(item == 0));

        // MFC call with this = self + 0x18, args (self->field_0x20, node)
        void* mfcThis = static_cast<uint8_t*>(self) + 0x18;
        uint32_t fieldValue = lift_field<uint32_t>(self, 0x20);
        ext_006A6796(mfcThis, fieldValue, node);

        item = va_arg(ap, uint32_t);
    } while (item != 0);

    va_end(ap);
}
} // namespace lift_006ADC80

// [0x006ADE30] sub_006ADE30 (68 bytes)
namespace lift_006ADE30 {
extern uint32_t ext_0049AA40(void); // getIntField20
// Known callee 0x006ADC80: Unknown::CreateAndRegisterEntries_006ADC80 (Walks a null-terminated vararg list; for each entry allocates a 0x40-byte object, constructs it, and registers it with the MFC object at self+0x18.)
extern void ext_006ADC80(void* self, uint32_t arg2, ...); // CreateAndRegisterEntries_006ADC80
// Known callee 0x006A60EE: thunk_MFC80_ord_1185 (IAT jump thunk forwarding to MFC80!ord_1185.)
extern void ext_006A60EE(void); // thunk_MFC80_ord_1185

// @name GetEntryOrRegister_006ADE30
// @summary Returns table entry [index] from self+0x1c when 0 <= index < self+0x20; otherwise calls MFC80 thunk. Registers entries first when ext_0049AA40 returns 0 and self+0x04 == 3.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 int32_t field_0x20
uint32_t fn_006ADE30(void* self, int32_t index) {
    if (ext_0049AA40() == 0 && lift_field<uint32_t>(self, 0x04) == 3) {
        ext_006ADC80(self, 1u, 0xB5D1F8u, 0xB5D1FCu, 0u);
    }

    if (index >= 0 && index < lift_field<int32_t>(self, 0x20)) {
        // field_0x1c holds a 32-bit table address (x86 image pointer).
        const uint32_t* table = reinterpret_cast<const uint32_t*>(
            static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x1c)));
        return table[index];
    }

    // Original disassembly ends with a call (no ret); treat as non-returning path.
    ext_006A60EE();
    return 0;
}
} // namespace lift_006ADE30

// [0x006AC360] sub_006AC360 (171 bytes)
namespace lift_006AC360 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void ext_006A5EA8(); // thunk_MFC80_ord_1903
// Known callee 0x006A6DE0: takes the value in st0 (passed as double), returns int32 in eax.
extern int32_t ext_006A6DE0(double x);
// Known callee 0x006AB410: thiscall(this, int32 a, int32 b).
extern void ext_006AB410(void* self, int32_t a, int32_t b); // TreeListView::hitTestRow
// IAT slot for USER32!InvalidateRect.
extern void* mem_00925688;
// float 0.5 (bit pattern 0x3F000000).
extern uint32_t mem_009324A4;

using InvalidateRectFn = BOOL(__stdcall*)(void* hWnd, const void* lpRect, BOOL bErase);

// @name setRangeAndInvalidate_006AC360
// @summary Calls the thunk, then if flag!=0 rescales the cached value at +0xEC by newVal/oldCount, stores newVal at +0xF0, clamps +0xEC, notifies ext_006AB410, and invalidates the window at +0x20.
// @field Unknown +0x20 HWND hWnd
// @field Unknown +0xE4 int32_t field_0xE4
// @field Unknown +0xEC int32_t cachedValue
// @field Unknown +0xF0 int32_t count
void fn_006AC360(void* self, int32_t unused0, int32_t newVal, int32_t flag) {
    (void)unused0;
    ext_006A5EA8();
    if (flag == 0) {
        return;
    }

    const int32_t oldCount = lift_field<int32_t>(self, 0xF0);
    if (oldCount > 0) {
        const int32_t cur = lift_field<int32_t>(self, 0xEC);
        float frac = std::bit_cast<float>(mem_009324A4);
        if (cur > 0) {
            frac = static_cast<float>(static_cast<double>(cur) / static_cast<double>(oldCount));
        }
        const double scaled = static_cast<double>(newVal) * static_cast<double>(frac);
        lift_field<int32_t>(self, 0xEC) = ext_006A6DE0(scaled);
    }

    lift_field<int32_t>(self, 0xF0) = newVal;

    if (newVal != 0) {
        const int32_t e4 = lift_field<int32_t>(self, 0xE4);
        const int32_t ec = lift_field<int32_t>(self, 0xEC);
        const int32_t sum = static_cast<int32_t>(static_cast<uint32_t>(ec) + static_cast<uint32_t>(e4));
        if (sum > newVal) {
            const int32_t diff = static_cast<int32_t>(static_cast<uint32_t>(newVal) - static_cast<uint32_t>(e4));
            lift_field<int32_t>(self, 0xEC) = diff / 2;
        }
    }

    ext_006AB410(self, newVal, flag);

    void* hWnd = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x20)));
    reinterpret_cast<InvalidateRectFn>(mem_00925688)(hWnd, nullptr, TRUE);
}
} // namespace lift_006AC360

// [0x006A8560] sub_006A8560 (172 bytes)
namespace lift_006A8560 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
extern void __fastcall ext_006A5EA8(void* self); // thunk_MFC80_ord_1903
// Known callee 0x006A6004: thunk_MFC80_ord_2367 (IAT jump thunk forwarding to MFC80!ord_2367.)
extern void* __stdcall ext_006A6004(void* hdc); // thunk_MFC80_ord_2367
extern void* mem_00925658;  // IAT slot: USER32!GetDC
extern void* mem_009242F0;  // IAT slot: MFC80!ord_304 (CString::CString(LPCSTR))
extern void* mem_0092431C;  // IAT slot: MFC80!ord_2902 (CString::GetLength)
extern void* mem_00924300;  // IAT slot: MFC80!ord_876 (CString::operator LPCTSTR)
extern void* mem_00924080;  // IAT slot: GDI32!GetTextExtentPoint32A
extern void* mem_009242F4;  // IAT slot: MFC80!ord_578 (CString::~CString)
extern void* mem_00925620;  // IAT slot: USER32!ReleaseDC

// @name measureTextWidthField_006A8560
// @summary If field +0xE8 is -1, measures a fixed string with the DC from +0x20 (GetDC, CDC::FromHandle, select font from +0xDC, GetTextExtentPoint32A, restore font, ReleaseDC) and stores cx+3 at +0xE8; then always tail-calls ext_006A5EA8.
// @field Unknown +0x20 HWND field_0x20
// @field Unknown +0xDC void field_0xdc
// @field Unknown +0xE8 int32_t field_0xe8
// @field CDC +0x04 HDC field_0x04
// @field CDC +0x08 HDC field_0x08
void __thiscall fn_006A8560(void* self, int32_t arg0, int32_t arg1) {
    typedef void* (__stdcall* PFN_GetDC)(void* hwnd);
    typedef int (__stdcall* PFN_ReleaseDC)(void* hwnd, void* hdc);
    typedef void(__thiscall* PFN_CStringCtor)(void* self, const char* s);
    typedef int(__thiscall* PFN_CStringGetLength)(void* self);
    typedef const char*(__thiscall* PFN_CStringToPtr)(void* self);
    typedef void(__thiscall* PFN_CStringDtor)(void* self);
    typedef int(__stdcall* PFN_GetTextExtentPoint32A)(void* hdc, const char* s, int count, int32_t* size);
    typedef void*(__thiscall* PFN_VirtSelect)(void* self, void* arg);

    (void)arg0;
    (void)arg1;

    uint8_t* base = static_cast<uint8_t*>(self);

    if (lift_field<int32_t>(self, 0xE8) == -1) {
        // Virtual slot +0x30 on a CDC-like object: select object, returns previous object.
        auto vcall30 = [](void* obj, void* arg) -> void* {
            void** vtbl = *reinterpret_cast<void***>(obj);
            return reinterpret_cast<PFN_VirtSelect>(vtbl[12])(obj, arg);
        };

        void* hwnd = lift_field<void*>(self, 0x20);
        void* hdc = (*reinterpret_cast<PFN_GetDC*>(&mem_00925658))(hwnd);
        void* dc = ext_006A6004(hdc);

        void* old = vcall30(dc, base + 0xDC);

        // Local CString (4 bytes) and CSize (8 bytes) on the stack in the original.
        alignas(4) uint8_t str[4] = {0, 0, 0, 0};
        int32_t size[2] = {0, 0};

        (*reinterpret_cast<PFN_CStringCtor*>(&mem_009242F0))(str, "A0j");
        int32_t length = (*reinterpret_cast<PFN_CStringGetLength*>(&mem_0092431C))(str);
        const char* text = (*reinterpret_cast<PFN_CStringToPtr*>(&mem_00924300))(str);
        (*reinterpret_cast<PFN_GetTextExtentPoint32A*>(&mem_00924080))(
            lift_field<void*>(dc, 0x08), text, length, size);
        (*reinterpret_cast<PFN_CStringDtor*>(&mem_009242F4))(str);

        lift_field<int32_t>(self, 0xE8) = size[0] + 3;

        vcall30(dc, old);
        (*reinterpret_cast<PFN_ReleaseDC*>(&mem_00925620))(lift_field<void*>(self, 0x20),
                                                           lift_field<void*>(dc, 0x04));
    }

    ext_006A5EA8(self);
}
} // namespace lift_006A8560

// [0x006AD1D0] sub_006AD1D0 (184 bytes)
namespace lift_006AD1D0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(); // thunk_MFC80_ord_762
extern int mem_00925680;
extern int mem_009242FC;

// @name GWCTreeItem::ctor_006AD1D0
// @class GWCTreeItem
// @summary Thiscall initializer: sets vtable, runs two MFC80 ord_310 sub-init calls, zeroes state, allocates a helper object via ord_762, and stores GetSysColor(COLOR_BTNFACE-like index 8).
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 void* helperObj
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x0c uint8_t field_0x0c
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x18 DWORD field_0x18
// @field Unknown +0x1c DWORD field_0x1c
// @field Unknown +0x20 DWORD field_0x20
// @field Unknown +0x24 DWORD field_0x24
// @field Unknown +0x28 DWORD field_0x28
// @field Unknown +0x2c DWORD field_0x2c
// @field Unknown +0x30 DWORD field_0x30
// @field Unknown +0x34 DWORD field_0x34
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x3c DWORD field_0x3c
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x41 uint8_t field_0x41
// @field Unknown +0x44 DWORD field_0x44
// @field Unknown +0x48 DWORD sysColor
// @field Unknown +0x4c DWORD field_0x4c
void* fn_006AD1D0(void* self, DWORD arg) {
    // Calling convention: thiscall (self in ecx), one stack arg, ret 4; returns self.
    // SEH frame install/teardown (push -1 / fs:[0] chain) omitted as boilerplate.
    using ThisCallFn = void(__thiscall*)(void*);
    using GetSysColorFn = DWORD(__stdcall*)(int);

    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x0099103C));

    // MFC80!ord_310 via IAT slot, thiscall on this+0x8 then this+0xC.
    (*reinterpret_cast<ThisCallFn*>(&mem_009242FC))(static_cast<uint8_t*>(self) + 0x08);
    (*reinterpret_cast<ThisCallFn*>(&mem_009242FC))(static_cast<uint8_t*>(self) + 0x0C);

    lift_field<DWORD>(self, 0x10) = arg;
    lift_field<DWORD>(self, 0x18) = 0;
    lift_field<DWORD>(self, 0x1C) = 0;
    lift_field<DWORD>(self, 0x20) = 0;
    lift_field<DWORD>(self, 0x24) = 0;
    lift_field<DWORD>(self, 0x28) = 0;
    lift_field<DWORD>(self, 0x2C) = 0;
    lift_field<DWORD>(self, 0x30) = 0;
    lift_field<DWORD>(self, 0x34) = 0;
    lift_field<uint8_t>(self, 0x38) = 0;
    lift_field<DWORD>(self, 0x3C) = 0;
    lift_field<uint8_t>(self, 0x40) = 0;
    lift_field<uint8_t>(self, 0x41) = 0;
    lift_field<DWORD>(self, 0x44) = 0;
    lift_field<DWORD>(self, 0x4C) = 0;

    // Thunk to MFC80!ord_762 returns a helper object pointer in eax.
    void* obj = ext_006A5C62();
    lift_field<void*>(self, 0x04) = obj;
    lift_field<uint8_t>(obj, 0x04) = 1;
    lift_field<uint8_t>(obj, 0x05) = 0;
    lift_field<DWORD>(obj, 0x08) = 1;
    lift_field<DWORD>(obj, 0x00) = 0;

    // USER32!GetSysColor(8) via IAT slot.
    lift_field<DWORD>(self, 0x48) = (*reinterpret_cast<GetSysColorFn*>(&mem_00925680))(8);

    return self;
}
} // namespace lift_006AD1D0

// [0x006AECD0] sub_006AECD0 (145 bytes)
namespace lift_006AECD0 {
// Known callee 0x006A6778: thunk_MFC80_ord_530 (IAT jump thunk forwarding to MFC80!ord_530.)
extern void ext_006A6778(void* self); // thunk_MFC80_ord_530
// Known callee 0x006AD000: sub_006AD000 (This-adjustor thunk: adjusts `this` by +0x8 and forwards through mem_009244D4.)
extern void ext_006AD000(void* self, DWORD arg); // thisAdjustor_0x8_mem_009244D4
// Known callee 0x006AD1D0: Unknown::ctor_006AD1D0 (Thiscall initializer: sets vtable, runs two MFC80 ord_310 sub-init calls, zeroes state, allocates a helper object via ord_762, and stores GetSysColor(COLOR_BTNFACE-like index 8).)
extern void* ext_006AD1D0(void* self, DWORD arg); // GWCTreeItem::ctor_006AD1D0
// Known callee 0x006AECC0: GWCCategoryItem::vfunc_12 (This-adjustor thunk: adjusts `this` by +0x6C and forwards through mem_00924FD4.)
extern void ext_006AECC0(void* self, DWORD arg); // GWCCategoryItem::vfunc_12
// IAT slot holding the MSVCP80 std::string default-constructor pointer (mem_00924FE8).
extern void* mem_00924FE8;

// @name Container::init_006AECD0
// @class Container
// @summary Thiscall initializer taking three stack args: runs the base ctor, sets two vtables, stores a flag and an arg at +0x64/+0x68, default-constructs a std::string at +0x6C, then calls two follow-up helpers.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0x50 DWORD field_0x50
// @field Unknown +0x64 BOOLEAN field_0x64
// @field Unknown +0x68 DWORD field_0x68
// @field Unknown +0x6C std::string field_0x6C
void* fn_006AECD0(void* self, DWORD a1, DWORD a2, DWORD a3) {
    auto* const base = reinterpret_cast<uint8_t*>(self);

    ext_006AD1D0(self, a1);

    // Sub-object at +0x50: its vtable is set after the MFC80 thunk call.
    void* const sub = base + 0x50;
    ext_006A6778(sub);

    lift_field<DWORD>(self, 0x00) = 0x00991124u;
    lift_field<DWORD>(sub, 0x00) = 0x0099093Cu;

    lift_field<DWORD>(self, 0x68) = a3;
    lift_field<BOOLEAN>(self, 0x64) = 1;

    // Default-construct std::string at +0x6C via the IAT slot.
    using StringCtorFn = void (*)(void*);
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE8))(base + 0x6C);

    ext_006AD000(self, a2);
    ext_006AECC0(self, 0x0092AB78u);

    return self;
}
} // namespace lift_006AECD0

// [0x006AAA10] sub_006AAA10 (190 bytes)
namespace lift_006AAA10 {
extern uint32_t __fastcall ext_006A7BB0(void* self); // getIntField68
extern int __fastcall ext_006A7BD0(void* self); // getDwordAtE8
// Known callee 0x006A9210: ClientRectAdjust::adjustClientRect (Fills RECT with the window client area, then shrinks/shifts it for optional header, scrollbar and border insets.)
extern void __thiscall ext_006A9210(void* self, RECT* rc); // ClientRectAdjust::adjustClientRect
// Known callee 0x006AD120: get_field_0x20 (Returns the 32-bit field at offset 0x20, or 0 if self is null.)
extern uint32_t __fastcall ext_006AD120(uint32_t self); // get_field_0x20
// IAT slot: USER32!OffsetRect (loaded at run time).
extern uint32_t mem_0092564C;

// @name computeClientRectWithOffsets
// @summary Computes the client rect via adjustClientRect, then offsets it by a getter-derived height; on failure or the limit check it fills the output with -1.
RECT* __thiscall fn_006AAA10(void* self, RECT* out, uint32_t arg2) {
    uint32_t a = ext_006A7BB0(self);

    RECT tmp{};
    ext_006A9210(self, &tmp);

    out->left = tmp.left;
    out->top = tmp.top;
    out->right = tmp.right;
    out->bottom = tmp.bottom;
    out->bottom = out->top + ext_006A7BD0(self);

    using OffsetRectFn = BOOL(__stdcall*)(RECT*, int, int);
    auto offsetRect = reinterpret_cast<OffsetRectFn>(static_cast<uintptr_t>(mem_0092564C));

    bool fail = (a == 0);
    while (!fail) {
        if (a == arg2) {
            fail = out->top >= tmp.bottom;
            break;
        }
        if (out->top >= tmp.bottom) {
            fail = true;
            break;
        }
        a = ext_006AD120(a);
        LONG dy = static_cast<LONG>(ext_006A7BD0(self));
        offsetRect(out, 0, dy);
        fail = (a == 0);
    }

    if (fail) {
        out->left = -1;
        out->top = -1;
        out->right = -1;
        out->bottom = -1;
    }
    return out;
}
} // namespace lift_006AAA10

// [0x006AA260] sub_006AA260 (114 bytes)
namespace lift_006AA260 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new)
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006AECD0: Unknown::init_006AECD0 (thiscall, 3 stack args)
extern void* __thiscall ext_006AECD0(void* self, uint32_t a1, uint32_t a2, uint32_t a3); // Container::init_006AECD0
// Known callee 0x006A8760: Container::appendItem
extern void* __thiscall ext_006A8760(void* self, void* item); // Container::appendItem

// @name Container::createAndAppendItem
// @class Container
// @summary Allocates a 0x88-byte item, initializes it with three args (if allocation succeeded), and appends it to the container.
void* __thiscall fn_006AA260(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    void* mem = ext_006A5C62(0x88);
    void* item = nullptr;
    if (mem) {
        item = ext_006AECD0(mem, a1, a2, a3);
    }
    return ext_006A8760(self, item);
}
} // namespace lift_006AA260

// [0x006AF310] sub_006AF310 (197 bytes)
namespace lift_006AF310 {
extern void ext_006A7B90(); // getByteAtFD
// Known callee 0x006AD150: ChainLengthViaField1C (Counts how many links are in a chain by following the 32-bit field at offset 0x1C from self until it reads as zero; returns that count (0 if self's field is already zero).)
extern void ext_006AD150(); // ChainLengthViaField1C
extern void ext_00626440(); // TransformRefNode::vfunc_6_off_4
extern int mem_0092564C;

// @name chainRectExtent
// @summary Gates on a helper check, counts chain links, builds a RECT from two TransformRefNode vfunc results and the four stack args, offsets it, and returns 12 * chainCount (0 if the gate fails or the chain is empty).
// @field Unknown +0x14 TransformRefNode* transformRef
int __thiscall fn_006AF310(void* self, int a, int b, int c, int d) {
    void* const refNode = lift_field<void*>(self, 0x14);

    // Gate: ext_006A7B90 takes refNode as `this`; bail out with 0 if it returns FALSE.
    const uint8_t gate = reinterpret_cast<uint8_t(__thiscall*)(void*)>(&ext_006A7B90)(refNode);
    if (gate == 0) {
        return 0;
    }

    // Chain length from self; 0 means nothing to do.
    const uint32_t count = reinterpret_cast<uint32_t(__thiscall*)(void*)>(&ext_006AD150)(self);
    if (count == 0) {
        return 0;
    }

    // Initial RECT from stack args: {a, b, c, d}.
    RECT rc{};
    rc.left = a;
    rc.top = b;
    rc.right = c;
    rc.bottom = d;

    const int32_t x = reinterpret_cast<int32_t(__thiscall*)(void*)>(&ext_00626440)(refNode);
    rc.left = x + a - 12;
    rc.right = x + a - 3;
    rc.top = b + (d - b) / 2 - 4;
    rc.bottom = rc.top + 9;

    const int32_t y = reinterpret_cast<int32_t(__thiscall*)(void*)>(&ext_00626440)(refNode);

    // dx = y + 12 * (count - 1), dy = 0. Applied through the USER32!OffsetRect IAT slot.
    const int32_t width = rc.right - rc.left;
    const int32_t dx = y + (width + 3) * static_cast<int32_t>(count - 1);
    (*reinterpret_cast<BOOL(__stdcall**)(RECT*, int, int)>(&mem_0092564C))(&rc, dx, 0);

    // Result: (right - left + 3) * count.
    const int32_t newWidth = rc.right - rc.left;
    return static_cast<int>(static_cast<uint32_t>(newWidth + 3) * count);
}
} // namespace lift_006AF310

// [0x006ACE20]
namespace lift_006ACE20 {
// @name RectOwner::getClientRect
// @class RectOwner
// @summary Forwards to computeClientRectWithOffsets on the object at +0x14, passing this, and returns the out RECT.
// @field RectOwner +0x14 void* inner

extern RECT* __fastcall ext_006AAA10(void* self, void* edx, RECT* out, uint32_t arg2); // computeClientRectWithOffsets

RECT* __fastcall fn_006ACE20(void* self, void* edx, RECT* out) {
    void* inner = *(void**)((char*)self + 0x14);
    ext_006AAA10(inner, edx, out, (uint32_t)(uintptr_t)self);
    return out;
}
} // namespace lift_006ACE20

// [0x006ABF70] sub_006ABF70 (169 bytes)
namespace lift_006ABF70 {
// Known callee 0x006A8980: sub_006A8980 (38B)
extern void __thiscall ext_006A8980(void* self); // releaseMember100
// Known callee 0x006A9210: ClientRectAdjust::adjustClientRect (Fills RECT with the window client area, then shrinks/shifts it for optional header, scrollbar and border insets.)
extern void __thiscall ext_006A9210(void* self, RECT* rc); // ClientRectAdjust::adjustClientRect
// Known callee 0x006AA920: sub_006AA920 (233B)
extern void __thiscall ext_006AA920(void* self, void** slot); // updateNodeClientRect
// Known callee 0x006ACE20: RectOwner::getClientRect (Forwards to computeClientRectWithOffsets on the object at +0x14, passing this, and returns the out RECT.)
extern RECT* __fastcall ext_006ACE20(void* self, void* edx, RECT* out); // RectOwner::getClientRect
// Known callee 0x006ACF90: sub_006ACF90 (If `this` (ECX) is non-null, store the low byte of the stack argument at this+0x40; stdcall, pops 4.)
extern void __thiscall ext_006ACF90(void* self, uint8_t arg); // setByteField40IfNonNull
// IAT slot for USER32!InvalidateRect (called via `call dword ptr [0x925688]`).
extern void* mem_00925688;

// @name RectOwner::setOwnerAndRefresh
// @class RectOwner
// @summary Swaps the owner object at +0x54 (releasing the old one via sub_006ACF90 and re-acquiring the new one), refreshes its client-rect bookkeeping, then invalidates the window at +0x20 if present.
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x100 uint32_t field_0x100
void __thiscall fn_006ABF70(void* self, void* arg) {
    void** slot = &lift_field<void*>(self, 0x54);

    if (*slot != arg) {
        if (arg != nullptr) {
            // Release the previous owner (flag 0).
            ext_006ACF90(*slot, 0);
            *slot = arg;

            RECT r1{};
            RECT r2{};
            ext_006A9210(self, &r1);
            ext_006ACE20(arg, nullptr, &r2);

            if (r2.bottom <= r1.bottom) {
                ext_006AA920(self, slot);
            }

            if (*slot != nullptr) {
                // Acquire the current owner (flag 1).
                ext_006ACF90(*slot, 1);
            }
        } else {
            if (lift_field<uint32_t>(self, 0x100) != 0) {
                ext_006A8980(self);
            }
            ext_006ACF90(*slot, 0);
            *slot = nullptr;
        }

        // Virtual slot at vtable+0x14C: void (__thiscall*)(void* self, void* owner).
        void* vtbl = lift_field<void*>(self, 0);
        uint32_t slotAddr = lift_field<uint32_t>(vtbl, 0x14C);
        using VFn = void(__thiscall*)(void*, void*);
        reinterpret_cast<VFn>(static_cast<uintptr_t>(slotAddr))(self, *slot);

        void* hwnd = lift_field<void*>(self, 0x20);
        if (hwnd != nullptr) {
            using InvalidateRectFn = BOOL(__stdcall*)(void*, const RECT*, BOOL);
            (*reinterpret_cast<InvalidateRectFn*>(&mem_00925688))(hwnd, nullptr, TRUE);
        }
    }
}
} // namespace lift_006ABF70

// [0x006AA1B0] sub_006AA1B0 (163 bytes)
namespace lift_006AA1B0 {
// Known callee 0x006A9210: ClientRectAdjust::adjustClientRect (Fills RECT with the window client area, then shrinks/shifts it for optional header, scrollbar and border insets.)
extern void __thiscall ext_006A9210(void* self, RECT* rc); // ClientRectAdjust::adjustClientRect
// Callee 0x006A7C20 (sub_006A7C20): thiscall, one stack arg (current node); returns next node in eax.
extern void* __thiscall ext_006A7C20(void* self, void* node); // call_get_field_0x20
// Known callee 0x006ACE20: RectOwner::getClientRect (Forwards to computeClientRectWithOffsets on the object at +0x14, passing this, and returns the out RECT.)
extern RECT* __fastcall ext_006ACE20(void* self, void* edx, RECT* out); // RectOwner::getClientRect
// IAT slot (.rdata u32 0x006287A6) holding the USER32!PtInRect pointer.
extern uint32_t mem_00925628;

using PtInRectFn = BOOL(__stdcall*)(const RECT*, POINT);

// @name ClientRectAdjust::findRectOwnerAtPoint
// @class ClientRectAdjust
// @summary Tests pt against the adjusted client rect's vertical span, then returns the first node in the +0x68 list whose adjusted client rect contains pt (NULL otherwise).
// @field ClientRectAdjust +0x68 void* rectOwnerListHead
void* __thiscall fn_006AA1B0(void* self, POINT* pt) {
    RECT clientRect{};
    ext_006A9210(self, &clientRect);
    if (pt->y > clientRect.bottom || pt->y < clientRect.top) {
        return nullptr;
    }

    auto ptInRect = reinterpret_cast<PtInRectFn>(static_cast<uintptr_t>(mem_00925628));
    void* node = lift_field<void*>(self, 0x68);
    while (node != nullptr) {
        RECT r{};
        ext_006ACE20(node, nullptr, &r);
        // Client rect edges are treated as inclusive; PtInRect expects exclusive right/bottom.
        r.right += 1;
        r.bottom += 1;
        if (ptInRect(&r, *pt)) {
            return node;
        }
        node = ext_006A7C20(self, node);
    }
    return nullptr;
}
} // namespace lift_006AA1B0

// [0x006A7944] sub_006A7944 (205 bytes)
namespace lift_006A7944 {
// Known callee 0x006A745E: sub_006A745E (15 bytes; stack-cookie check tail, takes the cookie in ecx).
extern void ext_006A745E();
// Security cookie global (XORed with EBP in the original prologue/epilogue).
extern int mem_00AA7E40;
// KERNEL32 IAT slots.
extern int mem_00924150; // GetThreadLocale
extern int mem_00924154; // GetLocaleInfoA
extern int mem_00924158; // GetACP
// Globals used by the neighbouring functions in the same 205-byte span
// (0x006A79AD onward); referenced here so the span's data refs are accounted for.
extern int mem_0092414C; // GetVersionExA
extern int mem_00924220; // InterlockedExchange
extern int mem_00AA7E58; // cached function pointer slot

// @name GetThreadCodePage
// @summary Returns the ANSI code page for the thread locale by parsing LOCALE_IDEFAULTANSICODEPAGE (0x1004) as decimal; falls back to GetACP() when the lookup fails or yields 0.
uint32_t fn_006A7944(void) {
    using GetThreadLocaleFn = uint32_t(__stdcall*)();
    using GetLocaleInfoAFn = int(__stdcall*)(uint32_t, uint32_t, char*, int);
    using GetACPFn = uint32_t(__stdcall*)();

    (void)&mem_00AA7E40; // cookie global; the /GS check itself is ext_006A745E
    (void)&mem_0092414C;
    (void)&mem_00924220;
    (void)&mem_00AA7E58;

    auto getThreadLocale = *reinterpret_cast<GetThreadLocaleFn*>(&mem_00924150);
    auto getLocaleInfoA = *reinterpret_cast<GetLocaleInfoAFn*>(&mem_00924154);
    auto getACP = *reinterpret_cast<GetACPFn*>(&mem_00924158);

    uint32_t codePage = 0;
    char buf[12] = {};

    const uint32_t locale = getThreadLocale();
    const int len = getLocaleInfoA(locale, 0x1004, buf, 7);
    if (len != 0) {
        for (size_t i = 0; i < sizeof(buf) - 1 && buf[i] != '\0'; ++i) {
            codePage = codePage * 10u + static_cast<uint32_t>(static_cast<int32_t>(buf[i]) - '0');
        }
    }
    if (codePage == 0) {
        codePage = getACP();
    }

    ext_006A745E();
    return codePage;
}
} // namespace lift_006A7944

// [0x006A3340]
namespace lift_006A3340 {
extern const uint8_t mem_00990400[];
extern uint32_t mem_00AA6D90;
extern uint32_t mem_00AA7190;
extern uint32_t mem_00AA7590;
extern uint32_t mem_00AA7990;

// @name decodeBase64Custom
// @summary Decodes a 4-to-3 byte encoded buffer using lookup table mem_00990400, skipping CR/LF and treating 'O' (0x4F) as padding
void sub_006A3340(const uint8_t* src, uint8_t* dst, uint32_t* len) {
    (void)mem_00AA6D90;
    (void)mem_00AA7190;
    (void)mem_00AA7590;
    (void)mem_00AA7990;
    uint32_t in_len = *len;
    uint32_t i = 0;
    uint32_t out_len = 0;

    if (in_len == 0) {
        *len = 0;
        return;
    }

    while (i < in_len) {
        while (i < in_len) {
            uint8_t c = src[i];
            if (c != 0x0D && c != 0x0A) {
                break;
            }
            i += 1;
        }
        if (i >= in_len) {
            break;
        }

        if (dst != nullptr) {
            int8_t c1 = static_cast<int8_t>(mem_00990400[src[i + 1]]);
            uint8_t c0 = mem_00990400[src[i]];
            uint8_t b0 = static_cast<uint8_t>((c1 >> 4) & 0x03) ^ static_cast<uint8_t>(c0 << 2);
            dst[out_len] = b0;
        }
        out_len += 1;

        uint8_t s2 = src[i + 2];
        if (s2 != 0x4F) {
            if (dst != nullptr) {
                uint8_t c1 = mem_00990400[src[i + 1]];
                int8_t c2 = static_cast<int8_t>(mem_00990400[s2]);
                uint8_t b1 = static_cast<uint8_t>((c2 >> 2) & 0x0F) ^ static_cast<uint8_t>(c1 << 4);
                dst[out_len] = b1;
            }
            out_len += 1;
        }

        uint8_t s3 = src[i + 3];
        if (s3 != 0x4F) {
            if (dst != nullptr) {
                uint8_t c2 = mem_00990400[src[i + 2]];
                uint8_t c3 = mem_00990400[s3];
                dst[out_len] = static_cast<uint8_t>((c2 << 6) + c3);
            }
            out_len += 1;
        }

        i += 4;
    }

    *len = out_len;
}
} // namespace lift_006A3340

// [0x006A7B00]
namespace lift_006A7B00 {
// @name findItemById
// @summary Recursively searches a GWCCategoryItem tree for an item matching the given ID.

extern uint32_t __thiscall ext_006ACFB0(void* self); // getIntField10
extern int32_t __thiscall ext_006A7C10(void* self); // getIntField58
extern void* __thiscall ext_006AF8E0(void* self, int32_t index); // getArrayElement
extern void* __cdecl ext_006AEC60(void); // GWCCategoryItem::vfunc_0
extern int32_t __thiscall ext_006A63BE(void* self, void* runtimeClass); // thunk_MFC80_ord_3952

extern void* __thiscall fn_006A7B00(void* self, uint32_t targetId, void* item) {
    if (ext_006ACFB0(item) == targetId) {
        return item;
    }

    int32_t count = ext_006A7C10(item);
    for (int32_t i = 0; i < count; ++i) {
        void* child = ext_006AF8E0(item, i);
        void* categoryClass = ext_006AEC60();
        if (ext_006A63BE(child, categoryClass) != 0) {
            void* found = fn_006A7B00(self, targetId, child);
            if (found != nullptr) {
                return found;
            }
        } else {
            if (ext_006ACFB0(child) == targetId) {
                return child;
            }
        }
        count = ext_006A7C10(item);
    }

    return nullptr;
}
} // namespace lift_006A7B00

// [0x006A89B0] sub_006A89B0 (65 bytes)
namespace lift_006A89B0 {
extern void* __thiscall ext_006A7B00(void* self, uint32_t targetId, void* item); // findItemById
extern void ext_006A60EE(void); // thunk_MFC80_ord_1185

// @name findItemByIdInArray
// @summary Iterates the item-pointer array at this+0x78 (count at this+0x7C) and calls findItemById on each element, returning the first non-null match or nullptr. Out-of-range index calls the MFC80 failure thunk.
// @field Unknown +0x78 void** field_0x78
// @field Unknown +0x7C int32_t field_0x7C
void* fn_006A89B0(void* self, uint32_t targetId) {
    int32_t count = lift_field<int32_t>(self, 0x7C);
    if (count <= 0) {
        return nullptr;
    }
    for (int32_t i = 0; i < count; ++i) {
        if (i < 0 || i >= lift_field<int32_t>(self, 0x7C)) {
            ext_006A60EE();
            return nullptr;
        }
        void** items = lift_field<void**>(self, 0x78);
        void* result = ext_006A7B00(self, targetId, items[i]);
        if (result != nullptr) {
            return result;
        }
    }
    return nullptr;
}
} // namespace lift_006A89B0

// [0x006A4EC0]
namespace lift_006A4EC0 {
extern uint32_t mem_00AA6D90[256];
extern uint32_t mem_00AA7190[256];
extern uint32_t mem_00AA7590[256];
extern uint32_t mem_00AA7990[256];

// @name aes_inv_mix_columns_rounds
// @class AesState
// @summary Applies AES InvMixColumns lookup-table transformation to rounds 1..count-1
// @field AesState +0x1C uint32_t round_count
// @field AesState +0x30 uint8_t[] round_keys
void __thiscall sub_006A4EC0(void* self) {
    uint32_t count = lift_field<uint32_t>(self, 0x1C);
    if (count <= 1) {
        return;
    }

    uint8_t* ptr = reinterpret_cast<uint8_t*>(self) + 0x30;
    for (uint32_t i = 1; i < count; ++i) {
        for (int w = 0; w < 4; ++w) {
            uint8_t* p = ptr + w * 4;
            uint32_t val = mem_00AA7990[p[3]]
                         ^ mem_00AA7590[p[2]]
                         ^ mem_00AA7190[p[1]]
                         ^ mem_00AA6D90[p[0]];
            *reinterpret_cast<uint32_t*>(p) = val;
        }
        ptr += 16;
    }
}
} // namespace lift_006A4EC0

// [0x006A8660]
namespace lift_006A8660 {
// @name GWCTreeCtrl::insertItemAndLink
// @class GWCTreeCtrl
// @summary Inserts a tree item under a parent, links it into the sibling/next-prev chain, and invalidates the window.
// @field GWCTreeCtrl +0x20 uint32_t m_hWnd
// @field GWCTreeCtrl +0x64 void* m_lastItem
// @field GWCTreeCtrl +0x104 uint32_t field_0x104
// @field GWCTreeItem +0x1c void* m_parent


extern void* __cdecl ext_006AEC60(void); // GWCCategoryItem::vfunc_0
extern int32_t __thiscall ext_006A63BE(void* self, void* runtimeClass); // thunk_MFC80_ord_3952
extern void __thiscall ext_006AD060(void* self, uint32_t val); // SelectionBuffer::vfunc_0
extern int32_t __thiscall ext_006A7C10(void* self); // getIntField58
extern void* __thiscall ext_006AF8E0(void* self, int32_t index); // getArrayElement
extern void* __thiscall ext_006AD100(void* self); // getIntField28
extern void __thiscall ext_006AD0E0(void* self, void* val); // setField28IfNonNull
extern void __thiscall ext_006AD0F0(void* self, void* val); // setField2C

extern uint32_t mem_00925688;

void __thiscall fn_006A8660(uint8_t* self, uint8_t* parent, uint8_t* item) {
    lift_field<uint8_t*>(item, 0x1c) = parent;

    void* catClass = ext_006AEC60();
    if (ext_006A63BE(item, catClass) == 0) {
        ext_006AD060(item, lift_field<uint32_t>(self, 0x104));
    }

    uint8_t* lastChild = nullptr;
    uint8_t* cur = parent;
    while (true) {
        int32_t count = ext_006A7C10(cur);
        if (count <= 0) {
            break;
        }
        int32_t lastIdx = ext_006A7C10(cur) - 1;
        lastChild = static_cast<uint8_t*>(ext_006AF8E0(cur, lastIdx));
        cur = lastChild;
        if (lastChild == nullptr) {
            break;
        }
        void* cls = ext_006AEC60();
        if (ext_006A63BE(lastChild, cls) == 0) {
            break;
        }
    }

    void* nextItem = nullptr;
    if (lastChild != nullptr) {
        nextItem = ext_006AD100(lastChild);
        ext_006AD0E0(lastChild, item);
        ext_006AD0F0(nextItem, item);
        ext_006AD0F0(item, lastChild);
        ext_006AD0E0(item, nextItem);
    } else {
        nextItem = ext_006AD100(parent);
        ext_006AD0E0(parent, item);
        ext_006AD0F0(nextItem, item);
        ext_006AD0E0(item, nextItem);
        ext_006AD0F0(item, parent);
    }

    if (nextItem == nullptr) {
        lift_field<uint8_t*>(self, 0x64) = item;
    }

    uint32_t hwnd = lift_field<uint32_t>(self, 0x20);
    if (hwnd != 0) {
        using InvalidateRectFn = int32_t (__stdcall*)(uint32_t, uint32_t, int32_t);
        reinterpret_cast<InvalidateRectFn>(mem_00925688)(hwnd, 0, 1);
    }
}
} // namespace lift_006A8660

// [0x006A1490]
namespace lift_006A1490 {
// Known callee 0x004ECB40: sub_004ECB40 (Copies or clones an object handle pair using vtable[0], queries vtable+0x70, writes result to out, and cleans up temporaries via vtable+0x78.)
struct Pair_004ECB40 {
    uint32_t value;
    uint32_t owner;
};
extern Pair_004ECB40* __thiscall ext_004ECB40(const void* self, Pair_004ECB40* out); // cloneAndQueryHandlePair

// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* __thiscall ext_0041CF50(void* self, void* other); // assignFromOther_0041CF50

// @name ExprParser::Operators::Conditional::assignFromClonedPair_006A1490
// @class ExprParser::Operators::Conditional
// @summary Clones an object handle pair from arg1, assigns it into this via 0041CF50, then releases the pair's owner through vtable+0x78.
void __thiscall fn_006A1490(void* self, void* arg1) {
    Pair_004ECB40 local{};
    Pair_004ECB40* res = ext_004ECB40(arg1, &local);
    ext_0041CF50(self, res);

    if (local.owner != 0) {
        uint32_t owner_vt = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(local.owner));
        auto vfunc_78 = reinterpret_cast<void (__thiscall*)(void*, uint32_t*)>(
            *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(owner_vt) + 0x78));
        vfunc_78(reinterpret_cast<void*>(static_cast<uintptr_t>(local.owner)), &local.value);
    }
}
} // namespace lift_006A1490

// [0x006AF530]
namespace lift_006AF530 {
// @name GWCTreeItem::insertChildItem
// @class GWCTreeItem
// @summary Initializes a child tree item, inserts it into the parent's tree control and child array, links siblings, and updates its visibility/state.
// @field GWCTreeItem +0x04 void* field_0x04
// @field GWCTreeItem +0x14 void* treeCtrl
// @field GWCTreeItem +0x50 uint8_t[0x14] childrenArray
// @field GWCTreeItem +0x54 void** childrenData
// @field GWCTreeItem +0x58 int32_t childrenCount


void __thiscall ext_004B0EB0(void* self, void* arg);
void __cdecl ext_006A60EE(void);
void __thiscall ext_006A6796(void* self, int32_t index, void* element);
void __thiscall ext_006A8660(void* self, void* parent, void* item);
void __thiscall ext_006ACFE0(void* self, void* arg);
void __thiscall ext_006AD000(void* self, void* arg);
void __thiscall ext_006AD040(void* self, void* arg);
void __thiscall ext_006AD1B0(void* self, void* arg);

void* __thiscall fn_006AF530(void* self, void* item, void* arg1, void* arg2) {
    ext_006AD000(item, arg1);
    ext_006AD040(item, arg2);

    void* treeCtrl = lift_field<void*>(self, 0x14);
    ext_006ACFE0(item, treeCtrl);
    ext_006A8660(lift_field<void*>(self, 0x14), self, item);

    int32_t count = lift_field<int32_t>(self, 0x58);
    if (count != 0) {
        int32_t idx = count - 1;
        if (idx < 0 || idx >= lift_field<int32_t>(self, 0x58)) {
            ext_006A60EE();
        }
        void** data = lift_field<void**>(self, 0x54);
        void* prev = data[idx];
        ext_004B0EB0(prev, item);
        ext_006AD1B0(item, prev);
    }

    ext_006A6796(static_cast<uint8_t*>(self) + 0x50, lift_field<int32_t>(self, 0x58), item);

    void** vtable = *reinterpret_cast<void***>(item);
    using Vfn5 = void (__thiscall *)(void*, int32_t, int32_t);
    reinterpret_cast<Vfn5>(vtable[5])(item, 1, 0);

    void* field4 = lift_field<void*>(self, 0x04);
    if (lift_field<uint8_t>(field4, 0x04) == 0) {
        void** itemVtable = *reinterpret_cast<void***>(item);
        using Vfn6 = void (__thiscall *)(void*, int32_t);
        reinterpret_cast<Vfn6>(itemVtable[6])(item, 0);
    }

    return item;
}
} // namespace lift_006AF530

// [0x006AF670]
namespace lift_006AF670 {
// @name GWCTreeItem::addChildItem
// @class GWCTreeItem
// @summary Allocates and constructs a child tree item, inserts it into the tree control and child array, links siblings, and initializes its state.
// @field GWCTreeItem +0x04 void* field_0x04
// @field GWCTreeItem +0x14 void* treeCtrl
// @field GWCTreeItem +0x50 uint8_t[0x14] childrenArray
// @field GWCTreeItem +0x54 void** childrenData
// @field GWCTreeItem +0x58 int32_t childrenCount

void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_006B2AC0(void* self, void* arg);
void __thiscall ext_006AD000(void* self, void* arg);
void __thiscall ext_006AD040(void* self, void* arg);
void __thiscall ext_006ACFE0(void* self, void* arg);
void __thiscall ext_006A8660(void* self, void* parent, void* item);
void __thiscall ext_004B0EB0(void* self, void* arg);
void __thiscall ext_006AD1B0(void* self, void* arg);
void __thiscall ext_006A6796(void* self, int32_t index, void* element);
void __thiscall ext_006AD060(void* self, int32_t arg);
void __cdecl ext_006A60EE(void);

void* __thiscall fn_006AF670(void* self, void* arg0, void* arg1, void* arg2) {
    void* mem = ext_006A5C62(0x5c);
    void* item = mem ? ext_006B2AC0(mem, arg0) : nullptr;

    ext_006AD000(item, arg1);
    ext_006AD040(item, arg2);

    void* treeCtrl = lift_field<void*>(self, 0x14);
    ext_006ACFE0(item, treeCtrl);
    ext_006A8660(lift_field<void*>(self, 0x14), self, item);

    int32_t count = lift_field<int32_t>(self, 0x58);
    if (count != 0) {
        int32_t idx = count - 1;
        if (idx < 0 || idx >= lift_field<int32_t>(self, 0x58)) {
            ext_006A60EE();
        }
        void** data = lift_field<void**>(self, 0x54);
        void* prev = data[idx];
        ext_004B0EB0(prev, item);
        ext_006AD1B0(item, prev);
    }

    ext_006A6796(static_cast<uint8_t*>(self) + 0x50, lift_field<int32_t>(self, 0x58), item);

    void** vtable = *reinterpret_cast<void***>(item);
    using Vfn5 = void (__thiscall *)(void*, int32_t, int32_t);
    reinterpret_cast<Vfn5>(vtable[5])(item, 1, 0);

    void* field4 = lift_field<void*>(self, 0x04);
    if (lift_field<uint8_t>(field4, 0x04) == 0) {
        void** itemVtable = *reinterpret_cast<void***>(item);
        using Vfn6 = void (__thiscall *)(void*, int32_t);
        reinterpret_cast<Vfn6>(itemVtable[6])(item, 0);
    }

    ext_006AD060(item, 0);
    return item;
}
} // namespace lift_006AF670

// [0x006AE230]
namespace lift_006AE230 {
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void* ext_00673DD0(void* self); // checkedListIteratorDeref
extern uint32_t ext_004142A0(void* self, void* arg1, uint32_t arg2, uint32_t arg3); // GWCPropertyValue::dispatchToSlot70

extern uintptr_t mem_00925134; // "P{b"
extern uintptr_t mem_009242FC;
extern uintptr_t mem_009242F0;
extern uintptr_t mem_009548E8; // "%s"
extern uintptr_t mem_00924410;
extern uintptr_t mem_009242F4;

// @name findAndFormatMatchingNode
// @summary Iterates a list/tree of nodes until matching a target ID, then formats two strings and dispatches via sub_004142A0.
void fn_006AE230(void* self, void* iter_container, void* iter_node, void* target_ctx, void* arg_30) {
    struct CStringPlaceholder {
        uint8_t data[16];
    };

    typedef void(__thiscall* Ctor0Fn)(void*);
    typedef void(__thiscall* CtorStrFn)(void*, const char*);
    typedef void(__cdecl* FormatFn)(void*, const char*, ...);
    typedef void(__thiscall* DtorFn)(void*);
    typedef void(__cdecl* InvalidParamFn)();

    uintptr_t iter_pair[2] = { reinterpret_cast<uintptr_t>(iter_container), reinterpret_cast<uintptr_t>(iter_node) };
    uintptr_t ebp = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(iter_container) + 4);

    while (true) {
        if (iter_pair[0] == 0 || iter_pair[0] != reinterpret_cast<uintptr_t>(iter_container)) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        if (iter_pair[1] == ebp) {
            return;
        }
        if (iter_pair[0] == 0) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }
        if (iter_pair[1] != *reinterpret_cast<uintptr_t*>(iter_pair[0] + 4)) {
            reinterpret_cast<InvalidParamFn>(mem_00925134)();
        }

        uint32_t* edx = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(target_ctx) + 8);
        uint32_t ecx = *reinterpret_cast<uint32_t*>(iter_pair[1] + 0x28);
        if (ecx == *edx) {
            break;
        }
        ext_00673C20(iter_pair);
    }

    CStringPlaceholder str1;
    CStringPlaceholder str2;
    reinterpret_cast<Ctor0Fn>(mem_009242FC)(&str1);

    uint8_t* s1 = reinterpret_cast<uint8_t*>(ext_00673DD0(iter_pair));
    const char* cstr1 = (*reinterpret_cast<uint32_t*>(s1 + 0x18) < 0x10)
        ? reinterpret_cast<const char*>(s1 + 4)
        : *reinterpret_cast<const char**>(s1 + 4);
    reinterpret_cast<CtorStrFn>(mem_009242F0)(&str2, cstr1);

    uint8_t* s2 = reinterpret_cast<uint8_t*>(ext_00673DD0(iter_pair));
    const char* cstr2 = (*reinterpret_cast<uint32_t*>(s2 + 0x18) < 0x10)
        ? reinterpret_cast<const char*>(s2 + 4)
        : *reinterpret_cast<const char**>(s2 + 4);
    reinterpret_cast<FormatFn>(mem_00924410)(&str1, reinterpret_cast<const char*>(mem_009548E8), cstr2);

    ext_004142A0(self, &str1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg_30)), 0x8024);

    reinterpret_cast<DtorFn>(mem_009242F4)(&str2);
    reinterpret_cast<DtorFn>(mem_009242F4)(&str1);
}
} // namespace lift_006AE230

// [0x006A8020] sub_006A8020 (252 bytes)
namespace lift_006A8020 {
extern void* __stdcall ext_006A5EDE(uint32_t* out); // thunk_MFC80_ord_1084
extern uint32_t __stdcall ext_006A63D0(uint32_t arg); // thunk_MFC80_ord_6752
extern void ext_006A7FF0(void* self, void** out); // GWCCategoryItem::GetOrResolveProcAddress
extern void __stdcall ext_006A60EE(void); // thunk_MFC80_ord_1185
extern void __stdcall ext_006A63CA(uint32_t handle, uint32_t flags); // thunk_MFC80_ord_6754

extern uintptr_t mem_00924204;
extern uintptr_t mem_0092420C;

typedef uint32_t (__stdcall* PfnInvoke6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

// @name GWCCategoryItem::invokeResolvedProcWithLastError_006A8020
// @class GWCCategoryItem
// @summary Resolves a proc via GetOrResolveProcAddress, calls the function pointer at this+0x3c with six stack args, and on 0 saves/restores GetLastError around a cleanup call.
// @field Unknown +0x3c PfnInvoke6 pfnInvoke6
uint32_t fn_006A8020(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    uint32_t handle = 0;
    void* resolved = nullptr;
    uint32_t result = 0;

    void* state = ext_006A5EDE(&handle);
    uint32_t status = ext_006A63D0(lift_field<uint32_t>(state, 0x9c));

    if (status == 0) {
        return 0;
    }

    ext_006A7FF0(self, &resolved);

    PfnInvoke6 fn = lift_field<PfnInvoke6>(self, 0x3c);
    if (fn == nullptr) {
        ext_006A60EE();
    }

    result = fn(a0, a1, a2, a3, a4, a5);

    if (status != 2) {
        bool failed = (result == 0);
        uint32_t lastError = 0;
        if (failed) {
            lastError = static_cast<uint32_t>(
                reinterpret_cast<uint32_t(__stdcall*)()>(mem_00924204)());
        }
        ext_006A63CA(handle, 0);
        if (failed) {
            reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_0092420C)(lastError);
        }
    }

    return result;
}
} // namespace lift_006A8020

// [0x006AF770]
namespace lift_006AF770 {
// @name GWCTreeItem::appendChildItem
// @class GWCTreeItem
// @summary Appends an existing child tree item to the parent's tree control and child array, links siblings, and updates its state.
// @field GWCTreeItem +0x14 void* treeCtrl
// @field GWCTreeItem +0x50 uint8_t[0x14] childrenArray
// @field GWCTreeItem +0x54 void** childrenData
// @field GWCTreeItem +0x58 int32_t childrenCount


void __thiscall ext_004B0EB0(void* self, void* arg);
void __cdecl ext_006A60EE(void);
void __thiscall ext_006A6796(void* self, int32_t index, void* element);
void __thiscall ext_006A8660(void* self, void* parent, void* item);
void __thiscall ext_006ACFE0(void* self, void* arg);
void __thiscall ext_006AD1B0(void* self, void* arg);

void* __thiscall fn_006AF770(void* self, void* item) {
    void* treeCtrl = lift_field<void*>(self, 0x14);
    ext_006ACFE0(item, treeCtrl);
    ext_006A8660(lift_field<void*>(self, 0x14), self, item);

    int32_t count = lift_field<int32_t>(self, 0x58);
    if (count != 0) {
        int32_t idx = count - 1;
        if (idx < 0 || idx >= lift_field<int32_t>(self, 0x58)) {
            ext_006A60EE();
        }
        void** data = lift_field<void**>(self, 0x54);
        void* prev = data[idx];
        ext_004B0EB0(prev, item);
        ext_006AD1B0(item, prev);
    }

    ext_006A6796(static_cast<uint8_t*>(self) + 0x50, lift_field<int32_t>(self, 0x58), item);

    void** vtable = *reinterpret_cast<void***>(item);
    using Vfn5 = void (__thiscall *)(void*, int32_t, int32_t);
    reinterpret_cast<Vfn5>(vtable[5])(item, 1, 0);

    return item;
}
} // namespace lift_006AF770

// [0x006AF960]
namespace lift_006AF960 {
// @name GWCTreeItem::addChildItem
// @class GWCTreeItem
// @summary Allocates and constructs a 0x50-byte child tree item, resolves its associated object via the tree control at +0x14, sets it on the item, inserts the item as a child, and returns it.
// @field GWCTreeItem +0x14 void* treeControl

extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_006AD1D0(void* self, uint32_t arg); // GWCTreeItem::ctor_006AD1D0
extern uint32_t ext_006A8A00(void* self, uint32_t a1, uint32_t a2, uint32_t a3); // GWCTreeItem::ForEachChildUntilNonZero
extern void ext_006AD0A0(void* self, uint32_t value); // UnknownObject::setField44
extern void* ext_006AF530(void* self, void* item, void* arg1, void* arg2); // GWCTreeItem::insertChildItem

void* fn_006AF960(void* self, uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3, void* arg4) {
    void* raw = ext_006A5C62(0x50);
    void* item = nullptr;
    if (raw != nullptr) {
        item = ext_006AD1D0(raw, arg0);
    }
    void* treeControl = lift_field<void*>(self, 0x14);
    uint32_t resolved = ext_006A8A00(treeControl, arg0, arg2, arg3);
    ext_006AD0A0(item, resolved);
    ext_006AF530(self, item, arg1, arg4);
    return item;
}
} // namespace lift_006AF960

// [0x006AF5D0]
namespace lift_006AF5D0 {
// @name GWCTreeItem::addChildItem
// @class GWCTreeItem
// @summary Allocates a 0x50-byte child tree item, initializes it with arg0 and arg2, constructs a temporary string from arg1, inserts it via insertChildItem, and returns the new item.

extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006AD1D0(void* self, uint32_t arg0); // GWCTreeItem::ctor_006AD1D0
extern void __thiscall ext_006AD0A0(void* self, uint32_t value); // UnknownObject::setField44
extern void* __thiscall ext_006AF530(void* self, void* item, void* arg1, uint32_t arg2); // GWCTreeItem::insertChildItem

extern void (__thiscall* mem_009242F0)(void* self, uint32_t arg);
extern void (__thiscall* mem_009242F4)(void* self);

void* __thiscall fn_006AF5D0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* mem = ext_006A5C62(0x50);
    void* item = nullptr;
    if (mem != nullptr) {
        item = ext_006AD1D0(mem, arg0);
    }
    ext_006AD0A0(item, arg2);

    uint32_t temp_str = 0;
    mem_009242F0(&temp_str, arg1);
    ext_006AF530(self, item, &temp_str, arg3);
    mem_009242F4(&temp_str);

    return item;
}
} // namespace lift_006AF5D0

// [0x006ADD30]
namespace lift_006ADD30 {
// @name Properties::GWCPropertiesControlDriver::registerPropertyItem
// @class Properties::GWCPropertiesControlDriver
// @summary Allocates and initializes a 0x40-byte item, inserts (arg1, arg2) into the string map at +0xc, and registers the item in the container at +0x18.
// @field Self +0xc void* field_0xc
// @field Self +0x18 void* field_0x18
// @field Self +0x20 uint32_t field_0x20


    void* __cdecl ext_006A5C62(uint32_t size);
    uint32_t __thiscall ext_0049AA40(void* self);
    void* __thiscall ext_006ADBF0(void* self, uint32_t arg1, uint32_t arg2);
    void* __thiscall ext_00478910(void* self, void* out, void* key_val_pair);
    void __thiscall ext_006A6796(void* self, uint32_t index, void* item);

    extern uintptr_t mem_009242F0;
    extern uintptr_t mem_00924FE4;
    extern uintptr_t mem_00924FE0;
    extern uintptr_t mem_00924FF4;

extern void __thiscall fn_006ADD30(void* self, const char* arg1, uint32_t arg2) {
    uint8_t* self_bytes = static_cast<uint8_t*>(self);

    void* mem = ext_006A5C62(0x40);
    void* item = nullptr;
    if (mem != nullptr) {
        uint32_t val = ext_0049AA40(self);
        item = ext_006ADBF0(mem, val, 1);
    }

    void** item_vtbl = *reinterpret_cast<void***>(item);
    typedef void(__thiscall* vfunc_14_t)(void*, uint32_t, uint32_t);
    reinterpret_cast<vfunc_14_t>(item_vtbl[0x14 / sizeof(void*)])(item, 0, 1);

    void* cstr_val = nullptr;
    typedef void(__thiscall* cstr_ctor_t)(void*, const char*);
    reinterpret_cast<cstr_ctor_t>(mem_009242F0)(&cstr_val, arg1);

    item_vtbl = *reinterpret_cast<void***>(item);
    typedef void(__thiscall* vfunc_0c_t)(void*, void*);
    reinterpret_cast<vfunc_0c_t>(item_vtbl[0x0C / sizeof(void*)])(item, cstr_val);

    uint8_t str1[28] = {};
    typedef void*(__thiscall* stdstr_ctor_cstr_t)(void*, const char*);
    void* s1 = reinterpret_cast<stdstr_ctor_cstr_t>(mem_00924FE4)(str1, arg1);

    uint8_t pair_buf[32] = {};
    typedef void(__thiscall* stdstr_ctor_copy_t)(void*, void*);
    reinterpret_cast<stdstr_ctor_copy_t>(mem_00924FE0)(pair_buf, s1);
    *reinterpret_cast<uint32_t*>(pair_buf + 0x1C) = arg2;

    uint8_t out_iter_pair[16] = {};
    ext_00478910(self_bytes + 0x0C, out_iter_pair, pair_buf);

    typedef void(__thiscall* stdstr_dtor_t)(void*);
    reinterpret_cast<stdstr_dtor_t>(mem_00924FF4)(pair_buf);
    reinterpret_cast<stdstr_dtor_t>(mem_00924FF4)(str1);

    uint32_t idx = *reinterpret_cast<uint32_t*>(self_bytes + 0x20);
    ext_006A6796(self_bytes + 0x18, idx, item);
}
} // namespace lift_006ADD30

// [0x006A0360]
namespace lift_006A0360 {
// @name Properties::PropertyManager::initFromHandlePairs
// @class Properties::PropertyManager
// @summary Initializes object via ext_006657F0, sets vtable 0x0098FCB4, populates fields from four by-value handle/value pairs, and cleans up temporary handles.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 uint8_t[8] field_0x18
// @field Unknown +0x20 uint8_t[8] field_0x20

extern void* __thiscall ext_006657F0(void* self, uint32_t arg); // Command::InitVtblAndArg
extern void* __thiscall ext_004ECB40(const void* self, void* out); // cloneAndQueryHandlePair

void* __thiscall fn_006A0360(
    void* self,
    void* arg0, void* arg1,
    uint32_t arg2, uint32_t arg3,
    void* arg4, void* arg5,
    void* arg6, void* arg7) {

    ext_006657F0(self, 0);
    *reinterpret_cast<uint32_t*>(self) = 0x0098FCB4;

    void* local_tmp = nullptr;
    void** tmp_ptr = &local_tmp;
    if (arg1 != nullptr) {
        auto** vtable = *reinterpret_cast<void***>(arg1);
        auto fn_70 = reinterpret_cast<void**(__thiscall*)(void*, void**, void**)>(vtable[0x70 / 4]);
        tmp_ptr = fn_70(arg1, &local_tmp, &arg0);
    }

    lift_field<void*>(self, 0x10) = *tmp_ptr;
    lift_field<void*>(self, 0x14) = arg1;

    void* pair3[2] = { arg4, arg5 };
    ext_004ECB40(pair3, static_cast<uint8_t*>(self) + 0x18);

    void* pair4[2] = { arg6, arg7 };
    ext_004ECB40(pair4, static_cast<uint8_t*>(self) + 0x20);

    lift_field<uint32_t>(self, 0x08) = arg2;
    lift_field<uint32_t>(self, 0x0c) = arg3;

    if (arg1 != nullptr) {
        auto** vtable = *reinterpret_cast<void***>(arg1);
        auto fn_78 = reinterpret_cast<void(__thiscall*)(void*, void**)>(vtable[0x78 / 4]);
        fn_78(arg1, &arg0);
    }

    if (pair3[1] != nullptr) {
        auto** vtable = *reinterpret_cast<void***>(pair3[1]);
        auto fn_78 = reinterpret_cast<void(__thiscall*)(void*, void**)>(vtable[0x78 / 4]);
        fn_78(pair3[1], &pair3[0]);
    }

    if (pair4[1] != nullptr) {
        auto** vtable = *reinterpret_cast<void***>(pair4[1]);
        auto fn_78 = reinterpret_cast<void(__thiscall*)(void*, void**)>(vtable[0x78 / 4]);
        fn_78(pair4[1], &pair4[0]);
    }

    return self;
}
} // namespace lift_006A0360

// [0x006A9540]
namespace lift_006A9540 {
extern void* ext_006A5EDE(void); // thunk_MFC80_ord_1084
extern uint32_t __thiscall ext_006A8020(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // GWCCategoryItem::invokeResolvedProcWithLastError_006A8020

// @name GWCCategoryItem::invokeCategoryProc
// @class GWCCategoryItem
// @summary Invokes resolved proc at 0x006A8020 with this+0x17c handle and four arguments, returning true if result == 1.
// @field Unknown +0x17c void* field_0x17c
extern bool __thiscall fn_006A9540(void* self, uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = lift_field<void*>(self, 0x17c);
    if (!obj) {
        return false;
    }

    uint32_t a0 = lift_field<uint32_t>(obj, 0x4);
    uint32_t a2 = arg1 ? lift_field<uint32_t>(arg1, 0x4) : 0;

    void* state = ext_006A5EDE();
    void* wrapper = lift_field<void*>(state, 0x94);
    void* target = lift_field<void*>(wrapper, 0x0);

    uint32_t res = ext_006A8020(target, a0, arg0, a2, arg2, arg3, 0);
    return res == 1;
}
} // namespace lift_006A9540

// [0x006AFA60] sub_006AFA60 (109 bytes)
namespace lift_006AFA60 {
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006B3320(void* self, uint32_t a1, uint32_t a2); // Container::call_init
extern void* __thiscall ext_006AF770(void* self, void* item); // GWCTreeItem::appendChildItem

// @name GWCTreeItem::createAndAppendChildItem
// @class GWCTreeItem
// @summary Allocates a 0x88-byte child tree item, initializes it with two args if allocation succeeded, and appends it to this item.
void* __thiscall fn_006AFA60(void* self, uint32_t a1, uint32_t a2) {
    void* mem = ext_006A5C62(0x88);
    void* item = nullptr;
    if (mem) {
        item = ext_006B3320(mem, a1, a2);
    }
    return ext_006AF770(self, item);
}
} // namespace lift_006AFA60

// [0x006AFCD0] sub_006AFCD0 (107 bytes)
namespace lift_006AFCD0 {
extern void* ext_006AF960(void* self, uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3, void* arg4); // GWCTreeItem::addChildItem
extern unsigned int mem_009242F0;  // IAT: MFC80!ord_304 (string ctor)
extern unsigned int mem_009242F4;  // IAT: MFC80!ord_578 (string dtor)

// @name GWCTreeItem::addChildItemWithString
// @class GWCTreeItem
// @summary Builds a temporary MFC string from arg1, forwards to GWCTreeItem::addChildItem (0x006AF960), and destroys the temporary.
void* fn_006AFCD0(void* self, uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3, void* arg4) {
    typedef void* (__attribute__((thiscall)) *CtorFn)(void*, void*);
    typedef void (__attribute__((thiscall)) *DtorFn)(void*);
    void* tmp = nullptr;
    void* s = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_009242F0))(&tmp, arg1);
    void* r = ext_006AF960(self, arg0, s, arg2, arg3, arg4);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_009242F4))(&tmp);
    return r;
}
} // namespace lift_006AFCD0

// [0x006AFD40] sub_006AFD40 (92 bytes)
namespace lift_006AFD40 {
extern void* __thiscall ext_006AFA60(void* self, uint32_t a1, uint32_t a2); // GWCTreeItem::createAndAppendChildItem
extern unsigned int mem_009242F0;  // IAT: MFC80!ord_304 (string ctor)
extern unsigned int mem_009242F4;  // IAT: MFC80!ord_578 (string dtor)

// @name GWCTreeItem::createAndAppendChildItemWithTempString
// @class GWCTreeItem
// @summary Builds a temporary MFC string from arg2, forwards to GWCTreeItem::createAndAppendChildItem, and destroys the temporary.
void* __thiscall fn_006AFD40(void* self, uint32_t arg1, void* arg2) {
    typedef void* (__attribute__((thiscall)) *CtorFn)(void*, void*);
    typedef void (__attribute__((thiscall)) *DtorFn)(void*);
    void* tmp = nullptr;
    void* s = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_009242F0))(&tmp, arg2);
    void* r = ext_006AFA60(self, arg1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s)));
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_009242F4))(&tmp);
    return r;
}
} // namespace lift_006AFD40

// [0x006ACC60]
namespace lift_006ACC60 {
// @name Control::scrollAndSelectItem
// @class Control
// @summary Scrolls a control's item list, updates scrollbar position, and refreshes the active owner item.
// @field Control +0x20 HWND hWnd
// @field Control +0x58 void* firstItem
// @field Control +0x5c void* lastItem
// @field Control +0x68 void* currentItem
// @field Control +0xe8 int32_t itemHeight
// @field Control +0x108 uint8_t scrollBar[1]
// @field Control +0x128 HWND hScrollBar

    uint32_t __thiscall ext_006AD110(uintptr_t self);
    RECT* __fastcall ext_006ACE20(void* self, void* edx, RECT* out);
    void __thiscall ext_006A9210(void* self, RECT* rc);
    void __thiscall ext_00872772(void* self, int32_t nBar, void* lpScrollInfo, int32_t fMask);
    int32_t __thiscall ext_006A8140(uint32_t this_ptr, int32_t nPos, int32_t bRedraw);
    void __thiscall ext_006ABF70(void* self, void* arg);
    void __thiscall ext_006A5EA8(void* self);
    extern uintptr_t mem_0092557C;

void __thiscall fn_006ACC60(void* self, int32_t mode, int32_t count, uintptr_t item, int32_t targetTop, void* sendMessageFn) {
    uint8_t* s = reinterpret_cast<uint8_t*>(self);
    void* selectedItem = nullptr;

    if (mode == 0) {
        int32_t edi = count;
        uintptr_t ebx = item;

        while (true) {
            int32_t edx = edi;
            edi -= 1;
            if (edx == 0) {
                break;
            }
            ebx = ext_006AD110(ebx);
            RECT rc{};
            RECT* pRc = ext_006ACE20(reinterpret_cast<void*>(ebx), nullptr, &rc);
            if (pRc->top < targetTop) {
                HWND hWnd = lift_field<HWND>(s, 0x20);
                using SendMsgFn = intptr_t(__stdcall*)(HWND, uint32_t, uintptr_t, intptr_t);
                reinterpret_cast<SendMsgFn>(sendMessageFn)(hWnd, 0x115, 0, 0);
            }
            if (ext_006AD110(ebx) == 0) {
                break;
            }
        }
        selectedItem = reinterpret_cast<void*>(ebx);
    } else if (mode == 1) {
        using SetScrollPosFn = int(__stdcall*)(HWND, int, int, BOOL);
        auto setScrollPos = reinterpret_cast<SetScrollPosFn>(mem_0092557C);
        setScrollPos(lift_field<HWND>(s, 0x128), 2, 0, TRUE);
        void* first = lift_field<void*>(s, 0x58);
        lift_field<void*>(s, 0x68) = first;
        selectedItem = first;
    } else {
        RECT rc{};
        ext_006A9210(self, &rc);
        int32_t height = rc.bottom - rc.top;
        int32_t visibleCount = height / lift_field<int32_t>(s, 0xe8);
        uintptr_t edi = lift_field<uintptr_t>(s, 0x5c);
        int32_t ebx = visibleCount - 1;

        if (ext_006AD110(edi) != 0) {
            do {
                int32_t edx = ebx;
                ebx -= 1;
                if (edx == 0) {
                    break;
                }
                edi = ext_006AD110(edi);
                lift_field<uintptr_t>(s, 0x68) = edi;
            } while (ext_006AD110(edi) != 0);
        }

        struct ScrollInfo {
            uint32_t cbSize;
            uint32_t fMask;
            int32_t nMin;
            int32_t nMax;
            uint32_t nPage;
            int32_t nPos;
            int32_t nTrackPos;
        } si{};
        si.cbSize = 0x1c;
        si.fMask = 0x3;
        void* scrollBar = s + 0x108;
        ext_00872772(scrollBar, 2, &si, 0x17);
        int32_t nPos = static_cast<int32_t>(si.nMax) - static_cast<int32_t>(si.nPage) + 1;
        ext_006A8140(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(scrollBar)), nPos, 1);
        selectedItem = lift_field<void*>(s, 0x5c);
    }

    ext_006ABF70(self, selectedItem);
    ext_006A5EA8(self);
}
} // namespace lift_006ACC60

// [0x006A7E00] sub_006A7E00 (295 bytes)
namespace lift_006A7E00 {
// Known callee 0x006AD070: sub_006AD070 (If `this` (ECX) is non-null, store the stack argument (dword) at this+0x20; stdcall-style, pops 4.)
extern void ext_006AD070(void* self, uint32_t value); // setDwordField20IfNonNull
// Known callee 0x006AD080: Unknown::setField24IfNonNull (If the object pointer is non-null, store the single stack argument at +0x24; callee pops 4 bytes.)
extern void ext_006AD080(void* self, uint32_t value); // setField24IfNonNull
// NullRelationship::vfunc_49 (returns al as bool)
extern uint8_t ext_006AEC90(void* self); // NullRelationship::vfunc_49
// sub_006A7C10 (returns signed element count)
extern int32_t ext_006A7C10(void* self); // getIntField58
// Known callee 0x006AF8E0: getArrayElement (Bounds-checked 32-bit array element accessor returning 0 when index >= limit)
extern uint32_t ext_006AF8E0(void* self, int32_t index); // getArrayElement
// Known callee 0x006AD090: sub_006AD090 (Auto-lifted identical-shape clone of 0x0046F910 (Unknown::ReadF8ObjectByte12C).)
extern uint8_t ext_006AD090(void* self); // ReadF8ObjectByte12C
// Known callee 0x006AEC60: GWCCategoryItem::vfunc_0 (Returns address of global mem_00991104.)
extern uint32_t ext_006AEC60(void); // GWCCategoryItem::vfunc_0
// Known callee 0x006A63BE: thunk_MFC80_ord_3952 (IAT jump thunk forwarding to MFC80!ord_3952.)
extern uint32_t ext_006A63BE(void* self, uint32_t arg); // thunk_MFC80_ord_3952
// SymbolContainer::vfunc_11 (returns next object pointer)
extern uint32_t ext_006AD190(void* self); // SymbolContainer::vfunc_11

static inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name TreeListView::linkChildrenRecursive_006A7E00
// @class TreeListView
// @summary Links a1/a2 pair into the child list, iterates a1's element list and recurses, then stores the result into this+0x5c when that slot equals a1.
// @field Unknown +0x5c uint32_t field_0x5c
uint32_t fn_006A7E00(void* self, uint32_t a1, uint32_t a2) {
    uint32_t result = a1;

    ext_006AD070(as_ptr(a1), a2);
    ext_006AD080(as_ptr(a2), a1);

    if (ext_006AEC90(as_ptr(a1)) == 0) {
        return result;
    }
    if (ext_006A7C10(as_ptr(a1)) == 0) {
        return result;
    }

    int32_t count = ext_006A7C10(as_ptr(a1));
    if (count > 0) {
        int32_t i = 0;
        do {
            uint32_t elem = ext_006AF8E0(as_ptr(a1), i);
            if (ext_006AD090(as_ptr(elem)) != 0) {
                ext_006AD070(as_ptr(result), elem);
                ext_006AD080(as_ptr(elem), result);
                result = elem;

                uint32_t hook = ext_006A63BE(as_ptr(elem), ext_006AEC60());
                if (hook != 0) {
                    uint32_t p = ext_006AD190(as_ptr(elem));
                    while (p != 0 && ext_006AD090(as_ptr(p)) == 0) {
                        p = ext_006AD190(as_ptr(p));
                    }
                    uint32_t next = (p != 0) ? p : a2;
                    result = fn_006A7E00(self, elem, next);
                } else {
                    ext_006AD070(as_ptr(elem), a2);
                    ext_006AD080(as_ptr(a2), elem);
                }
            }
            ++i;
            count = ext_006A7C10(as_ptr(a1));
        } while (i < count);
    }

    uint32_t& slot = lift_field<uint32_t>(self, 0x5c);
    if (slot == a1) {
        slot = result;
    }
    return result;
}
} // namespace lift_006A7E00

// [0x006A3200] sub_006A3200 (312 bytes)
namespace lift_006A3200 {
// MSVCP80 basic_string<char> member thunks are reached through their IAT slots.
extern void* mem_00924FD4; // basic_string::operator=(const char*)
extern void* mem_00924ED0; // basic_string::operator+=(const char*)
extern void* mem_00924EC0; // basic_string::operator+=(char)
// .rdata string literals (their addresses are passed directly).
extern int mem_00928B5D; // ""
extern int mem_00941F08; // "\n"
// .data pointer to the 64-entry base64 alphabet.
extern int mem_00AA4B54;

// @name encodeBase64Wrapped
// @class ScriptParser
// @summary Base64-encodes len bytes into *out (replacing its contents); when wrap is set, inserts "\n" before every 76th output character.
void fn_006A3200(const uint8_t* data, uint32_t len, std::string* out, bool wrap) {
    using AssignCStr = void(__thiscall*)(void*, const char*);
    using AppendChar = void(__thiscall*)(void*, char);
    using AppendCStr = void(__thiscall*)(void*, const char*);

    auto put = [&](char c) {
        (*reinterpret_cast<AppendChar*>(&mem_00924EC0))(out, c);
    };
    auto put_cstr = [&](const char* s) {
        (*reinterpret_cast<AppendCStr*>(&mem_00924ED0))(out, s);
    };

    (*reinterpret_cast<AssignCStr*>(&mem_00924FD4))(
        out, reinterpret_cast<const char*>(&mem_00928B5D));
    if (len == 0) {
        return;
    }

    const uint8_t* table = *reinterpret_cast<const uint8_t* const*>(&mem_00AA4B54);
    const char* newline = reinterpret_cast<const char*>(&mem_00941F08);

    uint32_t ctr = 0; // output characters emitted so far (advances by 4 per group)
    for (uint32_t i = 0; i < len; i += 3) {
        uint32_t rem = len - i;
        const uint8_t* p = data + i;

        if (wrap && ctr != 0 && (ctr % 76) == 0) {
            put_cstr(newline);
        }

        put(static_cast<char>(table[p[0] >> 2]));
        if (--rem == 0) {
            put(static_cast<char>(table[(p[0] & 0x3) << 4]));
            put('=');
            put('=');
        } else {
            put(static_cast<char>(table[((p[0] & 0x3) << 4) | (p[1] >> 4)]));
            if (--rem == 0) {
                put(static_cast<char>(table[(p[1] & 0xF) << 2]));
                put('=');
            } else {
                put(static_cast<char>(table[((p[1] & 0xF) << 2) | (p[2] >> 6)]));
                put(static_cast<char>(table[p[2] & 0x3F]));
            }
        }
        ctr += 4;
    }
}
} // namespace lift_006A3200

// [0x006AAAD0] sub_006AAAD0 (333 bytes)
namespace lift_006AAAD0 {
// Known callee 0x006A7BB0: sub_006A7BB0 (4B), thiscall-style, returns a 32-bit handle/value.
extern uint32_t __fastcall ext_006A7BB0(void* self); // getIntField68
// Known callee 0x006A9210: ClientRectAdjust::adjustClientRect (Fills RECT with the window client area, then shrinks/shifts it for optional header, scrollbar and border insets.)
extern void __thiscall ext_006A9210(void* self, RECT* rc); // ClientRectAdjust::adjustClientRect
// Known callee 0x006A7BD0: sub_006A7BD0 (7B), thiscall, returns a 32-bit signed offset.
extern int32_t __thiscall ext_006A7BD0(void* self); // getDwordAtE8
// Known callee 0x006AD110: sub_006AD110_getField24 (Returns the 32-bit value at offset +0x24 if the pointer is non-null, otherwise 0.)
extern uint32_t __thiscall ext_006AD110(uintptr_t self); // getField24OrZero
// Known callee 0x006AD120: get_field_0x20 (Returns the 32-bit field at offset 0x20, or 0 if self is null.)
extern uint32_t __fastcall ext_006AD120(uint32_t self); // get_field_0x20
// IAT slot: mem_0092564C -> USER32!OffsetRect (loaded at run time).
extern uint32_t mem_0092564C;

// @name TreeListView::computeAdjustedRangeRect_006AAAD0
// @class TreeListView
// @summary Builds a RECT from the adjusted client rect, offsets it by callee-chain values until a target handle is reached, and writes the result to the output RECT (or all -1 when the chain is empty).
void fn_006AAAD0(void* self, RECT* out, uint32_t target) {
    using OffsetRectFn = int(__stdcall*)(RECT*, int, int);
    auto* offsetRect = reinterpret_cast<OffsetRectFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_0092564C)));

    auto copyOut = [&](const RECT& r) {
        out->left = r.left;
        out->top = r.top;
        out->right = r.right;
        out->bottom = r.bottom;
    };

    uint32_t edi = ext_006A7BB0(self);

    RECT rc{};
    ext_006A9210(self, &rc);

    RECT r{};
    r.left = rc.left;
    r.top = rc.top;
    r.right = rc.right;
    r.bottom = ext_006A7BD0(self) + rc.top;

    if (edi != 0) {
        if (edi == target) {
            copyOut(r);
            return;
        }
        // Walk the chain via +0x24, subtracting the offset each step.
        do {
            edi = ext_006AD110(edi);
            const int32_t dy = ext_006A7BD0(self);
            offsetRect(&r, 0, -dy);
        } while (edi != 0 && edi != target);
        if (edi == target) {
            copyOut(r);
            return;
        }
    }

    // Main path: rebuild r from rc, bottom = offset + top.
    r.left = rc.left;
    r.top = rc.top;
    r.right = rc.right;
    r.bottom = ext_006A7BD0(self) + rc.top;

    edi = ext_006A7BB0(self);
    if (edi == 0) {
        out->left = -1;
        out->top = -1;
        out->right = -1;
        out->bottom = -1;
        return;
    }
    if (edi == target) {
        copyOut(r);
        return;
    }
    // Walk the chain via +0x20, adding the offset each step.
    do {
        const uint32_t next = ext_006AD120(edi);
        const int32_t dy = ext_006A7BD0(self);
        offsetRect(&r, 0, dy);
        edi = next;
    } while (edi != 0 && edi != target);

    if (edi == 0) {
        out->left = -1;
        out->top = -1;
        out->right = -1;
        out->bottom = -1;
        return;
    }
    copyOut(r);
}
} // namespace lift_006AAAD0

// [0x006A93A0]
namespace lift_006A93A0 {
// @name CWnd_EnableToolTips
// @class Properties::GWCPropertiesControlDriver
// @summary Enables or disables tooltip control for a window
// @field CWnd +0x20 uint32_t m_hWnd
// @field CWnd +0xdc uint32_t m_font
// @field CWnd +0x174 uint32_t m_pToolTip
// @field CWnd +0x178 uint8_t m_bToolTipsEnabled

extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006B16A0(void* self, void* parent); // Properties::GWCPropertiesControlDriver::call_thunk_MFC80_ord_563
extern void* __cdecl ext_006A5EDE(void); // thunk_MFC80_ord_1084

extern uint32_t mem_00925694;

using SendMessageA_t = uint32_t (__stdcall*)(uint32_t hwnd, uint32_t msg, uint32_t wParam, uint32_t lParam);

extern void __thiscall fn_006A93A0(void* self, uint8_t enable) {
    lift_field<uint8_t>(self, 0x178) = enable;

    if (!enable) {
        uint32_t tooltip = lift_field<uint32_t>(self, 0x174);
        if (tooltip != 0) {
            void* tt_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(tooltip));
            uint32_t vtable = lift_field<uint32_t>(tt_ptr, 0);
            using Dtor_t = void (__thiscall*)(void*, uint32_t);
            Dtor_t dtor = reinterpret_cast<Dtor_t>(static_cast<uintptr_t>(
                lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtable)), 0x4)));
            dtor(tt_ptr, 1);
            lift_field<uint32_t>(self, 0x174) = 0;
        }
        return;
    }

    if (lift_field<uint32_t>(self, 0x174) != 0) {
        return;
    }

    void* mem = ext_006A5C62(0x78);
    void* tt_ptr = nullptr;
    if (mem != nullptr) {
        tt_ptr = ext_006B16A0(mem, self);
    }
    lift_field<uint32_t>(self, 0x174) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tt_ptr));

    uint32_t vtable = lift_field<uint32_t>(tt_ptr, 0);
    using Create_t = void (__thiscall*)(void*, void*, uint32_t);
    Create_t create_fn = reinterpret_cast<Create_t>(static_cast<uintptr_t>(
        lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtable)), 0x13c)));
    create_fn(tt_ptr, self, 0);

    void* font_obj = reinterpret_cast<uint8_t*>(self) + 0xdc;
    uint32_t hfont = (font_obj != nullptr) ? lift_field<uint32_t>(font_obj, 0x4) : 0;

    SendMessageA_t send_msg = reinterpret_cast<SendMessageA_t>(static_cast<uintptr_t>(mem_00925694));
    uint32_t tt_hwnd = lift_field<uint32_t>(
        reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x174))), 0x20);
    send_msg(tt_hwnd, 0x30, hfont, 0);

    tt_hwnd = lift_field<uint32_t>(
        reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x174))), 0x20);
    send_msg(tt_hwnd, 0x418, 0, 0x7fff);

    tt_hwnd = lift_field<uint32_t>(
        reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x174))), 0x20);
    send_msg(tt_hwnd, 0x403, 2, 0x7fff);

    tt_hwnd = lift_field<uint32_t>(
        reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x174))), 0x20);
    send_msg(tt_hwnd, 0x403, 3, 0);

    uint32_t ti[11] = {};
    uint32_t hwnd = lift_field<uint32_t>(self, 0x20);
    ti[0] = 0x2c;
    ti[1] = 0xa1;
    ti[2] = hwnd;
    ti[3] = hwnd;

    void* mod_state = ext_006A5EDE();
    ti[8] = lift_field<uint32_t>(mod_state, 0x8);
    ti[9] = 0;

    tt_hwnd = lift_field<uint32_t>(
        reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x174))), 0x20);
    send_msg(tt_hwnd, 0x404, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ti)));
}
} // namespace lift_006A93A0

// [0x006A7CA0]
namespace lift_006A7CA0 {
// @name setColorFromRgb
// @class Dialog
// @summary Converts an RGB color to HSL and back to packed RGB, storing it at +0x184.
// @field unknown +0x184 int32_t field_0x184


extern void __cdecl ext_006B1510(uint32_t rgb, double* h, double* s, double* l); // rgbToHsl
extern int32_t __cdecl ext_006B13F0(double h, double s, double l); // HslToPackedRgb

void __thiscall sub_006A7CA0(void* self, uint32_t rgb) {
    double h = 0.0;
    double s = 0.0;
    double l = 0.0;
    ext_006B1510(rgb, &h, &s, &l);
    *reinterpret_cast<int32_t*>(reinterpret_cast<uintptr_t>(self) + 0x184) = ext_006B13F0(h, s, l);
}
} // namespace lift_006A7CA0

// [0x006A2940] sub_006A2940 (453 bytes)
namespace lift_006A2940 {
extern void ext_008B6D58();

// Imported MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_basic_string_ctor_cstr(void* self, const char* s);                       // mem_00924FE4
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs);       // mem_00924FD0
extern void* ext_basic_string_concat_cstr(void* ret, const void* lhs, const char* rhs);  // mem_00924ECC
extern void ext_basic_string_dtor(void* self);                                            // mem_00924FF4

// String literals in .rdata
extern const char mem_00990384[];  // "Error:"
extern const char mem_00990380[];  // " ["
extern const char mem_00990374[];  // "Error at "
extern const char mem_00990370[];  // "]:"

extern int mem_00924FE4;
extern int mem_00924FD0;
extern int mem_00924ECC;
extern int mem_00924FF4;

// @name ErrorFormatter::FormatErrorPrefix_006A2940
// @class ErrorFormatter
// @summary Formats an error prefix string into ret_buf: "Error:" if obj is null, otherwise "Error at <obj->vtable[0x20]> [<obj->vtable[0x0C]>]:". Returns ret_buf.
// @field unknown +0x00 uint32_t* vptr
void* fn_006A2940(void* ret_buf, void* obj) {
    (void)&ext_008B6D58;
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924ECC;
    (void)&mem_00924FF4;

    if (!obj) {
        ext_basic_string_ctor_cstr(ret_buf, mem_00990384);
        return ret_buf;
    }

    using VFnGetStr = void*(__thiscall*)(void*, void*);
    uint32_t* vptr = *reinterpret_cast<uint32_t**>(obj);
    VFnGetStr fn_0c = reinterpret_cast<VFnGetStr>(vptr[0x0C / 4]);
    VFnGetStr fn_20 = reinterpret_cast<VFnGetStr>(vptr[0x20 / 4]);

    alignas(8) uint8_t str1[0x1C];
    alignas(8) uint8_t lit_bracket[0x1C];
    alignas(8) uint8_t str2[0x1C];
    alignas(8) uint8_t lit_err_at[0x1C];
    alignas(8) uint8_t tmp1[0x1C];
    alignas(8) uint8_t tmp2[0x1C];
    alignas(8) uint8_t tmp3[0x1C];

    void* p_str1 = fn_0c(obj, str1);
    void* p_bracket = ext_basic_string_ctor_cstr(lit_bracket, mem_00990380);
    void* p_str2 = fn_20(obj, str2);
    void* p_err_at = ext_basic_string_ctor_cstr(lit_err_at, mem_00990374);

    void* p_tmp1 = ext_basic_string_concat(tmp1, p_err_at, p_str2);
    void* p_tmp2 = ext_basic_string_concat(tmp2, p_tmp1, p_bracket);
    void* p_tmp3 = ext_basic_string_concat(tmp3, p_tmp2, p_str1);
    ext_basic_string_concat_cstr(ret_buf, p_tmp3, mem_00990370);

    ext_basic_string_dtor(tmp3);
    ext_basic_string_dtor(tmp2);
    ext_basic_string_dtor(tmp1);
    ext_basic_string_dtor(lit_err_at);
    ext_basic_string_dtor(str2);
    ext_basic_string_dtor(lit_bracket);
    ext_basic_string_dtor(str1);

    return ret_buf;
}
} // namespace lift_006A2940

// [0x006A4CE0]
namespace lift_006A4CE0 {
// @name AesCipher::expandKey
// @class AesCipher
// @summary Expands an AES cipher key into the round key schedule
// @field AesCipher +0x1c uint32_t nr
// @field AesCipher +0x20 uint32_t[60] roundKeys


extern uint32_t mem_00AA7D90;
extern uint32_t mem_00AA4B90;

void __thiscall sub_006A4CE0(void* self, const void* key) {
    uint32_t nr = lift_field<uint32_t>(self, 0x1c);
    int32_t nk = static_cast<int32_t>(nr) - 6;
    uint32_t tk[8]{};
    int32_t eax = 0;

    if (nk > 0) {
        std::memcpy(tk, key, static_cast<size_t>(nk) * 4);
    }

    uint32_t* roundKeys = reinterpret_cast<uint32_t*>(self);
    uint32_t round = 0;
    int32_t c = 0;

    if (nk > 0) {
        uint32_t base = 8;
        while (c < nk) {
            if (round > nr) {
                break;
            }
            while (c < nk && eax < 4) {
                roundKeys[base + eax] = tk[c];
                c++;
                eax++;
            }
            if (eax == 4) {
                round++;
                base += 4;
                eax = 0;
            }
        }
    }

    if (round > nr) {
        return;
    }

    const uint8_t* sbox = reinterpret_cast<const uint8_t*>(&mem_00AA4B90);
    const uint8_t* rcon = reinterpret_cast<const uint8_t*>(&mem_00AA7D90);

    do {
        uint8_t* tk0 = reinterpret_cast<uint8_t*>(&tk[0]);
        const uint8_t* last = reinterpret_cast<const uint8_t*>(&tk[nk - 1]);
        tk0[0] ^= sbox[last[1]] ^ rcon[0];
        rcon += 4;
        tk0[1] ^= sbox[last[2]];
        tk0[2] ^= sbox[last[3]];
        tk0[3] ^= sbox[last[0]];

        if (nk != 8) {
            for (int32_t i = 1; i < nk; ++i) {
                tk[i] ^= tk[i - 1];
            }
        } else {
            for (int32_t i = 1; i < 4; ++i) {
                tk[i] ^= tk[i - 1];
            }
            uint8_t* tk4 = reinterpret_cast<uint8_t*>(&tk[4]);
            const uint8_t* tk3 = reinterpret_cast<const uint8_t*>(&tk[3]);
            tk4[0] ^= sbox[tk3[0]];
            tk4[1] ^= sbox[tk3[1]];
            tk4[2] ^= sbox[tk3[2]];
            tk4[3] ^= sbox[tk3[3]];
            for (int32_t i = 5; i < 8; ++i) {
                tk[i] ^= tk[i - 1];
            }
        }

        c = 0;
        if (nk > 0) {
            uint32_t base = round * 4 + 8;
            while (c < nk) {
                if (round > nr) {
                    break;
                }
                while (c < nk && eax < 4) {
                    roundKeys[base + eax] = tk[c];
                    c++;
                    eax++;
                }
                if (eax == 4) {
                    round++;
                    base += 4;
                    eax = 0;
                }
            }
        }
    } while (round <= nr);
}
} // namespace lift_006A4CE0

// [0x006A5740]
namespace lift_006A5740 {
// @name AesCipher::init
// @class AesCipher
// @summary Initializes an AesCipher instance with mode, direction, key, key size, and optional IV
// @field AesCipher +0x00 int32_t state
// @field AesCipher +0x04 int32_t mode
// @field AesCipher +0x08 int32_t direction
// @field AesCipher +0x0c uint8_t[16] iv
// @field AesCipher +0x1c int32_t rounds

extern void __thiscall ext_006A4CE0(void* self, const void* key); // AesCipher::expandKey
extern void __thiscall ext_006A4EC0(void* self); // aes_inv_mix_columns_rounds

extern int32_t __thiscall sub_006A5740(
    void* self,
    int32_t mode,
    int32_t direction,
    const uint8_t* key,
    int32_t keySize,
    const uint8_t* iv)
{
    lift_field<int32_t>(self, 0x00) = 1;

    if (mode != 1 && mode != 0 && mode != 2) {
        return -1;
    }
    lift_field<int32_t>(self, 0x04) = mode;

    if (direction != 0 && direction != 1) {
        return -2;
    }
    lift_field<int32_t>(self, 0x08) = direction;

    if (iv != nullptr) {
        for (int32_t i = 0; i < 16; ++i) {
            lift_field<uint8_t>(self, 0x0C + i) = iv[i];
        }
    } else {
        lift_field<uint32_t>(self, 0x0C) = 0;
        lift_field<uint32_t>(self, 0x10) = 0;
        lift_field<uint32_t>(self, 0x14) = 0;
        lift_field<uint32_t>(self, 0x18) = 0;
    }

    uint32_t keyBytes = 0;
    if (keySize == 0) {
        keyBytes = 16;
        lift_field<int32_t>(self, 0x1C) = 10;
    } else if (keySize == 1) {
        keyBytes = 24;
        lift_field<int32_t>(self, 0x1C) = 12;
    } else if (keySize == 2) {
        keyBytes = 32;
        lift_field<int32_t>(self, 0x1C) = 14;
    } else {
        return -3;
    }

    if (key == nullptr) {
        return -4;
    }

    uint8_t keyBuf[32];
    for (uint32_t i = 0; i < keyBytes; ++i) {
        keyBuf[i] = key[i];
    }

    ext_006A4CE0(self, keyBuf);

    if (lift_field<int32_t>(self, 0x08) == 1) {
        ext_006A4EC0(self);
    }

    lift_field<int32_t>(self, 0x00) = 0;
    return 0;
}
} // namespace lift_006A5740

// [0x006A2D90]
namespace lift_006A2D90 {
extern void ext_006A2940(); // ErrorFormatter::FormatErrorPrefix_006A2940
void* fn_006A2940(void* ret_buf, void* obj);

extern void ext_006A2B10(); // TableLookup_006A2B10
const char* fn_006A2B10(uint32_t index);

// Imported MSVCR80 / MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_exception_ctor(void* self);                                               // mem_009251C4
extern void* ext_basic_string_default_ctor(void* self);                                    // mem_00924FE8
extern void* ext_basic_string_ctor_cstr(void* self, const char* s);                        // mem_00924FE4
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs);         // mem_00924FD0
extern void* ext_basic_string_concat_cstr(void* ret, const void* lhs, const char* rhs);    // mem_00924ECC
extern void* ext_basic_string_assign(void* self, const void* src);                         // mem_00924FDC
extern void ext_basic_string_dtor(void* self);                                             // mem_00924FF4

// String literals in .rdata
extern const char mem_0098CC00[]; // "': "
extern const char mem_009903B4[]; // " '"

extern int mem_009251C4;
extern int mem_00924FE8;
extern int mem_00924FE4;
extern int mem_00924FD0;
extern int mem_00924ECC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name ErrorException::ErrorException_006A2D90
// @class ErrorException
// @summary Constructs an exception object with vtable 0x0098CC20, formatting its message at +0x0C from ErrorFormatter::FormatErrorPrefix_006A2940(arg3), arg2, and TableLookup_006A2B10(arg1).
// @field ErrorException +0x00 uint32_t vptr
// @field ErrorException +0x0C std::string message
// @field ErrorException +0x28 std::string field_0x28
void* fn_006A2D90(void* self, uint32_t arg1, const void* arg2, void* arg3) {
    // IAT slots referenced by the original indirect calls (metadata only).
    (void)&mem_009251C4;
    (void)&mem_00924FE8;
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924ECC;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    ext_exception_ctor(self);
    lift_field<uint32_t>(self, 0x00) = 0x00928EF0u;
    void* msg_field = static_cast<uint8_t*>(self) + 0x0C;
    ext_basic_string_default_ctor(msg_field);
    lift_field<uint32_t>(self, 0x00) = 0x0098CC20u;
    ext_basic_string_default_ctor(static_cast<uint8_t*>(self) + 0x28);

    alignas(8) uint8_t lit1[0x1C];
    alignas(8) uint8_t lit2[0x1C];
    alignas(8) uint8_t prefix[0x1C];
    alignas(8) uint8_t tmp1[0x1C];
    alignas(8) uint8_t tmp2[0x1C];
    alignas(8) uint8_t tmp3[0x1C];
    alignas(8) uint8_t msg[0x1C];

    ext_basic_string_ctor_cstr(lit1, mem_0098CC00);
    ext_basic_string_ctor_cstr(lit2, mem_009903B4);
    (void)&ext_006A2940;
    fn_006A2940(prefix, arg3);
    ext_basic_string_concat(tmp1, prefix, lit2);
    ext_basic_string_concat(tmp2, tmp1, arg2);
    ext_basic_string_concat(tmp3, tmp2, lit1);
    (void)&ext_006A2B10;
    const char* err_str = fn_006A2B10(arg1);
    ext_basic_string_concat_cstr(msg, tmp3, err_str);
    ext_basic_string_assign(msg_field, msg);

    ext_basic_string_dtor(msg);
    ext_basic_string_dtor(tmp3);
    ext_basic_string_dtor(tmp2);
    ext_basic_string_dtor(tmp1);
    ext_basic_string_dtor(prefix);
    ext_basic_string_dtor(lit2);
    ext_basic_string_dtor(lit1);

    return self;
}
} // namespace lift_006A2D90

// [0x006A3500]
namespace lift_006A3500 {
// @name VectorU8::_Insert
// @class VectorU8
// @summary Inserts a byte range [first, last) into a std::vector<uint8_t> at the given iterator position.
// @field VectorU8 +0x04 uint8_t* _Myfirst
// @field VectorU8 +0x08 uint8_t* _Mylast
// @field VectorU8 +0x0C uint8_t* _Myend

extern void ext_00405FB0(void* self); // throwErrorFromLiteral
extern void* ext_0041A100(uint32_t count); // allocateArrayOrThrow
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern uint8_t* __thiscall ext_0065D540(void* self, const uint8_t* first, const uint8_t* last, uint8_t* dst); // moveMemoryRange
extern uint32_t* __thiscall ext_00410D10(void* self, uint32_t* out); // Range::get
extern int __thiscall ext_0041A070(void* self, void* other); // VectorU8::checkedDiff
extern void* __cdecl ext_005356C0(const void* first, const void* last, void* dst); // copy_bytes_memmove
extern void* __cdecl ext_0041A160(const void* first, const void* last, void* destEnd); // copyBackwardBytes
extern int (__cdecl *mem_009251EC)(void* dest, size_t destsz, const void* src, size_t count); // "V|b"
extern void (__cdecl *mem_00925134)(void); // "P{b"

void __thiscall fn_006A3500(void* self, void* iter_cont, uint8_t* where_ptr, const uint8_t* first, const uint8_t* last, uint32_t /*iter_tag*/) {
    uint32_t count = static_cast<uint32_t>(last - first);
    uint8_t* vec_first = lift_field<uint8_t*>(self, 0x04);
    uint32_t cap = (vec_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x0C) - vec_first);

    if (count == 0) {
        return;
    }

    uint32_t size = (vec_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - vec_first);
    if (0xFFFFFFFFu - size < count) {
        ext_00405FB0(self);
    }

    size = (vec_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - vec_first);
    if (cap < size + count) {
        uint32_t half_cap = cap >> 1;
        uint32_t new_cap = (0xFFFFFFFFu - half_cap < cap) ? 0u : (cap + half_cap);
        size = (vec_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - vec_first);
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

        uint8_t* ptr_after_insert = ptr + count;
        if (count > 0) {
            mem_009251EC(ptr, count, first, count);
        }

        size_t suffix_len = static_cast<size_t>(lift_field<uint8_t*>(self, 0x08) - where_ptr);
        if (suffix_len != 0) {
            mem_009251EC(ptr_after_insert, suffix_len, where_ptr, suffix_len);
        }

        uint8_t* old_first = lift_field<uint8_t*>(self, 0x04);
        uint32_t old_size = (old_first == nullptr) ? 0u : static_cast<uint32_t>(lift_field<uint8_t*>(self, 0x08) - old_first);
        uint32_t new_size = count + old_size;
        if (old_first != nullptr) {
            ext_006A5C5C(old_first);
        }

        lift_field<uint8_t*>(self, 0x04) = new_buf;
        lift_field<uint8_t*>(self, 0x0C) = new_buf + new_cap;
        lift_field<uint8_t*>(self, 0x08) = new_buf + new_size;
        return;
    }

    uint8_t* mylast = lift_field<uint8_t*>(self, 0x08);
    if (vec_first > mylast) {
        mem_00925134();
    }
    if (self != iter_cont) {
        mem_00925134();
    }

    uint32_t tail_len = static_cast<uint32_t>(mylast - where_ptr);
    if (tail_len < count) {
        ext_0065D540(self, where_ptr, lift_field<uint8_t*>(self, 0x08), where_ptr + count);
        uint32_t range_out[2];
        uint32_t* r = ext_00410D10(self, range_out);
        int diff = ext_0041A070(r, &iter_cont);
        const uint8_t* mid = first + diff;
        ext_0065D540(self, mid, last, lift_field<uint8_t*>(self, 0x08));
        lift_field<uint8_t*>(self, 0x08) += count;
        ext_005356C0(first, mid, where_ptr);
        return;
    }

    uint8_t* old_last = lift_field<uint8_t*>(self, 0x08);
    uint8_t* tail_split = old_last - count;
    uint8_t* new_last = ext_0065D540(self, tail_split, old_last, old_last);
    lift_field<uint8_t*>(self, 0x08) = new_last;
    ext_0041A160(where_ptr, tail_split, old_last);
    ext_005356C0(first, last, where_ptr);
}
} // namespace lift_006A3500

// [0x006AB200]
namespace lift_006AB200 {
// @name GWCPropertiesCtrl::Destructor
// @class GWCPropertiesCtrl
// @summary Destroys child objects, clears maps and arrays, and tears down base/member subobjects.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x74 uint8_t field_0x74
// @field Unknown +0x88 uint8_t field_0x88
// @field Unknown +0x8C uint32_t* field_0x8C
// @field Unknown +0x90 int32_t field_0x90
// @field Unknown +0x9C uint8_t field_0x9C
// @field Unknown +0xA0 uint32_t* field_0xA0
// @field Unknown +0xA4 int32_t field_0xA4
// @field Unknown +0xB0 uint8_t field_0xB0
// @field Unknown +0xBC uint32_t field_0xBC
// @field Unknown +0xCC uint32_t field_0xCC
// @field Unknown +0xD4 uint32_t field_0xD4
// @field Unknown +0xDC uint32_t field_0xDC
// @field Unknown +0x108 uint8_t field_0x108
// @field Unknown +0x174 void* field_0x174


void ext_006A63B8(void* self);
void ext_006AA890(void* self);
void ext_0087275A(void* self, void* pos, void* key, void* value);
void ext_0087278A(void* self);
void ext_006A6790(void* self, int32_t new_size, int32_t grow_by);
void ext_0087276C(void* self);
void ext_006A5FF2(void* self);
void ext_0087273C(void* self);
void ext_006A6784(void* self);
void ext_006A6310(void* self);
void ext_006A60EE(void);

extern uint32_t mem_009242FC;
extern uint32_t mem_009242F4;

static inline void call_vtable_slot(void* obj, uint32_t slot_offset, int32_t arg) {
    if (!obj) return;
    uint32_t vtable = *reinterpret_cast<uint32_t*>(obj);
    uint32_t fn_addr = *reinterpret_cast<uint32_t*>(vtable + slot_offset);
    using Fn = void (__thiscall*)(void*, int32_t);
    reinterpret_cast<Fn>(fn_addr)(obj, arg);
}

void __thiscall fn_006AB200(void* self) {
    *reinterpret_cast<uint32_t*>(self) = 0x00990BB4;

    void* obj_174 = lift_field<void*>(self, 0x174);
    call_vtable_slot(obj_174, 4, 1);

    ext_006A63B8(reinterpret_cast<uint8_t*>(self) + 0xDC);
    ext_006AA890(self);

    uint32_t pos = lift_field<uint32_t>(self, 0xBC) ? 0xFFFFFFFFu : 0u;
    if (pos != 0) {
        using CtorDtor = void (__thiscall*)(void*);
        auto str_ctor = reinterpret_cast<CtorDtor>(mem_009242FC);
        auto str_dtor = reinterpret_cast<CtorDtor>(mem_009242F4);
        do {
            uint32_t local_str = 0;
            void* local_obj = nullptr;
            str_ctor(&local_str);
            ext_0087275A(reinterpret_cast<uint8_t*>(self) + 0xB0, &pos, &local_str, &local_obj);
            call_vtable_slot(local_obj, 4, 1);
            str_dtor(&local_str);
        } while (pos != 0);
    }

    ext_0087278A(reinterpret_cast<uint8_t*>(self) + 0xB0);

    int32_t count_a4 = lift_field<int32_t>(self, 0xA4);
    for (int32_t i = 0; i < count_a4; ++i) {
        if (i < 0 || i >= lift_field<int32_t>(self, 0xA4)) {
            ext_006A60EE();
            return;
        }
        void** arr_a0 = lift_field<void**>(self, 0xA0);
        call_vtable_slot(arr_a0[i], 0, 1);
    }

    ext_006A6790(reinterpret_cast<uint8_t*>(self) + 0x9C, 0, -1);

    int32_t count_90 = lift_field<int32_t>(self, 0x90);
    for (int32_t i = 0; i < count_90; ++i) {
        if (i < 0 || i >= lift_field<int32_t>(self, 0x90)) {
            ext_006A60EE();
            return;
        }
        void** arr_8c = lift_field<void**>(self, 0x8C);
        call_vtable_slot(arr_8c[i], 4, 1);
    }

    ext_0087276C(reinterpret_cast<uint8_t*>(self) + 0x108);

    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0xDC) = 0x0092A23C;
    ext_006A5FF2(reinterpret_cast<uint8_t*>(self) + 0xDC);

    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0xD4) = 0x0092A23C;
    ext_006A5FF2(reinterpret_cast<uint8_t*>(self) + 0xD4);

    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0xCC) = 0x0092A23C;
    ext_006A5FF2(reinterpret_cast<uint8_t*>(self) + 0xCC);

    ext_0087273C(reinterpret_cast<uint8_t*>(self) + 0xB0);
    ext_006A6784(reinterpret_cast<uint8_t*>(self) + 0x9C);
    ext_006A6784(reinterpret_cast<uint8_t*>(self) + 0x88);
    ext_006A6784(reinterpret_cast<uint8_t*>(self) + 0x74);
    ext_006A6310(self);
}
} // namespace lift_006AB200

// [0x006AB4F0]
namespace lift_006AB4F0 {
// @name PropertyGrid::hitTest
// @class PropertyGrid
// @summary Performs hit-testing at a client point against layout items, category expanders, splitter, and bottom resize bar.
// @field PropertyGrid +0x20 void* hwnd
// @field PropertyGrid +0xe4 int32_t field_0xe4
// @field PropertyGrid +0xec int32_t field_0xec
// @field PropertyGrid +0xf5 uint8_t field_0xf5
// @field PropertyGrid +0xf6 uint8_t field_0xf6
// @field PropertyGrid +0xf8 int32_t field_0xf8


extern void* __thiscall ext_006AA1B0(void* self, POINT* pt); // ClientRectAdjust::findRectOwnerAtPoint
extern RECT* __thiscall ext_006AAA10(void* self, RECT* out, uint32_t arg2); // computeClientRectWithOffsets
extern void* __cdecl ext_006AEC60(void); // GWCCategoryItem::vfunc_0
extern int32_t __thiscall ext_006A63BE(void* self, void* runtime_class); // thunk_MFC80_ord_3952
extern RECT* __thiscall ext_006AF3E0(void* self, RECT* out, int32_t left, int32_t top, int32_t right, int32_t bottom); // PropertyGrid::LayoutChainRectWithStep
extern void* __cdecl ext_006B2AB0(void); // GWCHotLinkItem::vfunc_0
extern uint8_t __thiscall ext_006AF840(void* self); // AnyElementMatches
extern uint8_t __thiscall ext_006ACF00(void* self); // getByteField38
extern void* __thiscall ext_006ACE40(void* self, void* out, void* in); // copyRecordRebased
extern RECT* __stdcall ext_006ACE90(const RECT* src, RECT* dst); // BuildMetricInsetRect_006ACE90

extern uint32_t mem_00925628; // USER32!PtInRect
extern uint32_t mem_0092566C; // USER32!GetClientRect

static inline int32_t call_PtInRect(const RECT* rc, POINT pt) {
    return ((int32_t (__stdcall*)(const RECT*, POINT))(uintptr_t)mem_00925628)(rc, pt);
}

static inline int32_t call_GetClientRect(void* hwnd, RECT* rc) {
    return ((int32_t (__stdcall*)(void*, RECT*))(uintptr_t)mem_0092566C)(hwnd, rc);
}

extern int32_t __thiscall fn_006AB4F0(void* self, POINT* pt) {
    void* item = ext_006AA1B0(self, pt);
    if (item == nullptr) {
        if (lift_field<uint8_t>(self, 0xf6) != 0) {
            RECT rc{};
            call_GetClientRect(lift_field<void*>(self, 0x20), &rc);
            int32_t top = rc.bottom - lift_field<int32_t>(self, 0xf8);
            rc.top = top;
            rc.bottom = top + 6;
            if (call_PtInRect(&rc, *pt) != 0) {
                return 0x19;
            }
        }
        return 1;
    }

    RECT rect1{};
    ext_006AAA10(self, &rect1, (uint32_t)(uintptr_t)item);

    RECT rect2{};
    if (ext_006A63BE(item, ext_006AEC60()) != 0) {
        RECT tmp{};
        RECT* res = ext_006AF3E0(item, &tmp, rect1.left, rect1.top, rect1.right, rect1.bottom);
        rect2 = *res;
    }

    int32_t split_x = lift_field<int32_t>(self, 0xe4) + lift_field<int32_t>(self, 0xec);
    if (pt->x >= split_x && pt->x <= split_x + 2) {
        if (lift_field<uint8_t>(self, 0xf5) == 0 && ext_006A63BE(item, ext_006AEC60()) != 0) {
            return 1;
        }
        if (ext_006A63BE(item, ext_006B2AB0()) != 0) {
            return 1;
        }
        return 0x16;
    }

    if (ext_006A63BE(item, ext_006AEC60()) != 0 && call_PtInRect(&rect2, *pt) != 0) {
        if (ext_006AF840(item) == 0) {
            return 1;
        }
        return 0x17;
    }

    if (pt->x > split_x + 2) {
        if (ext_006A63BE(item, ext_006AEC60()) != 0) {
            return 1;
        }
        return 0x18;
    }

    if (ext_006ACF00(item) == 0) {
        return 1;
    }

    RECT rect3{};
    ext_006AAA10(self, &rect3, (uint32_t)(uintptr_t)item);
    RECT rect4{};
    ext_006ACE40(item, &rect4, &rect3);
    RECT rect5{};
    ext_006ACE90(&rect4, &rect5);
    if (call_PtInRect(&rect5, *pt) != 0) {
        return 0x1a;
    }
    return 1;
}
} // namespace lift_006AB4F0

// [0x006AA2E0]
namespace lift_006AA2E0 {
struct AdjustedRecord {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct ScrollInfo {
    uint32_t cbSize;
    uint32_t fMask;
    int32_t nMin;
    int32_t nMax;
    uint32_t nPage;
    int32_t nPos;
    int32_t nTrackPos;
};

extern void ext_006A9210(void* self, RECT* rc); // ClientRectAdjust::adjustClientRect
extern uint32_t ext_006A88A0(void* self); // TreeListView::countIteratedItems
extern void ext_006A680E(void* self, int nBar, ScrollInfo* lpScrollInfo, BOOL bRedraw); // thunk_MFC80_ord_5985
extern uint32_t __fastcall ext_006AD120(uint32_t self); // get_field_0x20
extern uint8_t ext_006ACFC0(void* self); // ReadF8ObjectByte12C
extern RECT* ext_006ACE20(void* self, RECT* out); // RectOwner::getClientRect
extern AdjustedRecord* ext_006ACF10(void* self, AdjustedRecord* out, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // TransformRefNode::fillAdjustedRecord
extern void* ext_0046C090(void* self); // getIntField18
extern void ext_006A8980(void* self); // releaseMember100

extern uintptr_t mem_009256CC; // USER32!IsWindowVisible
extern uintptr_t mem_00925710; // USER32!ShowScrollBar
extern uintptr_t mem_00925668; // USER32!RedrawWindow
extern uintptr_t mem_0092557C; // USER32!SetScrollPos
extern uintptr_t mem_00925580; // USER32!GetScrollPos

// @name TreeListView::updateScrollBarAndSelection
// @class TreeListView
// @summary Updates vertical scrollbar visibility/range/position and repositions or clears the active selection/editor widget.
// @field TreeListView +0x20 HWND hwnd
// @field TreeListView +0x54 void* field_0x54
// @field TreeListView +0x58 uint32_t firstItem
// @field TreeListView +0x68 uint32_t selectedItem
// @field TreeListView +0xe8 int32_t rowHeight
// @field TreeListView +0x100 uint32_t field_0x100
// @field TreeListView +0x108 uint8_t[1] scrollTarget
// @field TreeListView +0x128 HWND scrollHwnd
void __thiscall fn_006AA2E0(void* self) {
    uint8_t* scrollTarget = reinterpret_cast<uint8_t*>(self) + 0x108;
    if (!scrollTarget || lift_field<uint32_t>(scrollTarget, 0x20) == 0) {
        return;
    }

    RECT rc{};
    ext_006A9210(self, &rc);
    int32_t clientHeight = rc.bottom - rc.top;
    if (clientHeight == 0) {
        return;
    }

    auto pIsWindowVisible = reinterpret_cast<BOOL(__stdcall*)(HWND)>(mem_009256CC);
    auto pShowScrollBar = reinterpret_cast<BOOL(__stdcall*)(HWND, int, BOOL)>(mem_00925710);
    auto pRedrawWindow = reinterpret_cast<BOOL(__stdcall*)(HWND, const RECT*, HRGN, UINT)>(mem_00925668);
    auto pSetScrollPos = reinterpret_cast<int(__stdcall*)(HWND, int, int, BOOL)>(mem_0092557C);
    auto pGetScrollPos = reinterpret_cast<int(__stdcall*)(HWND, int)>(mem_00925580);

    int32_t itemCount = static_cast<int32_t>(ext_006A88A0(self));
    clientHeight = rc.bottom - rc.top;
    int32_t rowHeight = lift_field<int32_t>(self, 0xe8);
    HWND scrollHwnd = lift_field<HWND>(self, 0x128);

    if (rowHeight * itemCount > clientHeight) {
        if (!pIsWindowVisible(scrollHwnd)) {
            pShowScrollBar(lift_field<HWND>(self, 0x128), 2, TRUE);
            pRedrawWindow(lift_field<HWND>(self, 0x20), nullptr, nullptr, 0x105);
        }
        int32_t availHeight = rc.bottom - rc.top;
        ScrollInfo si{};
        si.cbSize = sizeof(ScrollInfo);
        si.fMask = 0x3;
        si.nMin = 0;
        si.nMax = itemCount - 1;
        si.nPage = static_cast<uint32_t>(availHeight / rowHeight);
        ext_006A680E(scrollTarget, 2, &si, TRUE);
    } else if (pIsWindowVisible(scrollHwnd)) {
        pShowScrollBar(lift_field<HWND>(self, 0x128), 2, FALSE);
        pSetScrollPos(lift_field<HWND>(self, 0x128), 2, 0, TRUE);
        ScrollInfo si{};
        si.cbSize = sizeof(ScrollInfo);
        si.fMask = 0x3;
        si.nMin = 0;
        si.nMax = 0;
        si.nPage = 0;
        ext_006A680E(scrollTarget, 2, &si, TRUE);
    }

    uint32_t cur = lift_field<uint32_t>(self, 0x58);
    int32_t pos = 0;
    if (cur != 0) {
        uint32_t target = lift_field<uint32_t>(self, 0x68);
        while (cur != target) {
            cur = ext_006AD120(cur);
            ++pos;
            if (cur == 0) {
                break;
            }
        }
    }

    if (pos != pGetScrollPos(lift_field<HWND>(self, 0x128), 2)) {
        pSetScrollPos(lift_field<HWND>(self, 0x128), 2, pos, TRUE);
    }

    void* obj = lift_field<void*>(self, 0x54);
    if (!obj || !ext_006ACFC0(obj)) {
        return;
    }

    RECT itemRect{};
    ext_006ACE20(obj, &itemRect);
    AdjustedRecord adjBuf{};
    AdjustedRecord* adj = ext_006ACF10(
        obj,
        &adjBuf,
        static_cast<uint32_t>(itemRect.left),
        static_cast<uint32_t>(itemRect.top),
        static_cast<uint32_t>(itemRect.right),
        static_cast<uint32_t>(itemRect.bottom));

    AdjustedRecord finalRect = *adj;
    void* widget = ext_0046C090(obj);
    if (!widget) {
        return;
    }

    if (finalRect.top < 0 || finalRect.bottom > rc.bottom) {
        ext_006A8980(self);
        return;
    }

    using VFn = uint32_t(__thiscall*)(void*, AdjustedRecord, void*);
    void** vtable = *reinterpret_cast<void***>(widget);
    auto fn = reinterpret_cast<VFn>(vtable[0x14 / sizeof(void*)]);
    lift_field<uint32_t>(self, 0x100) = fn(widget, finalRect, obj);
}
} // namespace lift_006AA2E0

// [0x006AC660]
namespace lift_006AC660 {
// @name PropertyGrid::onLButtonDown
// @class PropertyGrid
// @summary Handles left mouse button down: focuses the property grid, deactivates any tooltip, hit-tests the point, updates the active rect owner if appropriate, and forwards to base/capture.
// @field PropertyGrid +0x20 HWND m_hWnd
// @field PropertyGrid +0x174 void* m_pToolTip


void* __cdecl ext_006A5E00(HWND hwnd);
void __thiscall ext_006A60D0(void* self);
int32_t __thiscall ext_006AB4F0(void* self, POINT* pt);
void* __thiscall ext_006AA1B0(void* self, POINT* pt);
void __thiscall ext_006ABF70(void* self, void* owner);
void __thiscall ext_006A5EA8(void* self);

extern uintptr_t mem_00925654;
extern uintptr_t mem_00925688;
extern uintptr_t mem_00925694;

typedef HWND(__stdcall* PFN_GetFocus)(void);
typedef BOOL(__stdcall* PFN_InvalidateRect)(HWND hWnd, const RECT* lpRect, BOOL bErase);
typedef LRESULT(__stdcall* PFN_SendMessageA)(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);

void __thiscall fn_006AC660(void* self, uint32_t nFlags, POINT pt) {
    (void)nFlags;

    HWND hwndFocus = reinterpret_cast<PFN_GetFocus>(mem_00925654)();
    if (ext_006A5E00(hwndFocus) != self) {
        ext_006A60D0(self);
        HWND hwnd = lift_field<HWND>(self, 0x20);
        reinterpret_cast<PFN_InvalidateRect>(mem_00925688)(hwnd, nullptr, 1);
    }

    void* tip = lift_field<void*>(self, 0x174);
    if (tip != nullptr) {
        uint8_t ti[0x2c] = {};
        *reinterpret_cast<uint32_t*>(ti + 0x00) = 0x2c;
        HWND hwnd = lift_field<HWND>(self, 0x20);
        *reinterpret_cast<HWND*>(ti + 0x08) = hwnd;
        *reinterpret_cast<HWND*>(ti + 0x0c) = hwnd;
        HWND tipHwnd = lift_field<HWND>(tip, 0x20);
        reinterpret_cast<PFN_SendMessageA>(mem_00925694)(
            tipHwnd, 0x411, 0, reinterpret_cast<LPARAM>(ti));
    }

    int32_t hit = ext_006AB4F0(self, &pt);
    if (hit != 0x16 && hit != 0x19) {
        void* owner = ext_006AA1B0(self, &pt);
        if (owner != nullptr && hit != 0x17) {
            ext_006ABF70(self, owner);
        }
    }

    ext_006A5EA8(self);
}
} // namespace lift_006AC660

// [0x006AB710]
namespace lift_006AB710 {
// @name PropertyGrid::OnSetCursor
// @class PropertyGrid
// @summary Handles WM_SETCURSOR by setting resize cursors for splitter/bottom bar or delegating to the hit item.
// @field PropertyGrid +0x20 HWND m_hWnd


int32_t __thiscall ext_006AB4F0(void* self, POINT* pt);
void ext_006A5EDE(void);
void* __thiscall ext_006AA1B0(void* self, POINT* pt);
int32_t __thiscall ext_006A5EA8(void* self, void* pWnd, uint32_t nHitTest, uint32_t message);

extern int32_t(__stdcall* mem_00925718)(POINT* lpPoint);
extern int32_t(__stdcall* mem_0092570C)(HWND hWnd, POINT* lpPoint);
extern HCURSOR(__stdcall* mem_0092571C)(HINSTANCE hInstance, const char* lpCursorName);
extern HCURSOR(__stdcall* mem_00925704)(HCURSOR hCursor);

int32_t __thiscall fn_006AB710(void* self, void* pWnd, uint32_t nHitTest, uint32_t message) {
    POINT pt{};
    mem_00925718(&pt);

    HWND hWnd = lift_field<HWND>(self, 0x20);
    mem_0092570C(hWnd, &pt);

    int32_t hit = ext_006AB4F0(self, &pt);
    if (hit == 0x16) {
        ext_006A5EDE();
        mem_00925704(mem_0092571C(nullptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x7F84))));
        return 1;
    }
    if (hit == 0x19) {
        ext_006A5EDE();
        mem_00925704(mem_0092571C(nullptr, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x7F85))));
        return 1;
    }

    void* owner = ext_006AA1B0(self, &pt);
    if (owner != nullptr) {
        using VFunc = int32_t(__thiscall*)(void*, POINT*);
        VFunc* vtable = *reinterpret_cast<VFunc**>(owner);
        if (vtable[0x24 / sizeof(void*)](owner, &pt) != 0) {
            return 1;
        }
    }

    return ext_006A5EA8(self, pWnd, nHitTest, message);
}
} // namespace lift_006AB710

// [0x006ABE30]
namespace lift_006ABE30 {
// @name TreeListView::expandOrCollapseItem
// @class TreeListView
// @summary Expands or collapses a tree-list item, updating child links, scroll/layout state, and invalidating the window.
// @field TreeListView +0x20 HWND hwnd
// @field TreeListView +0x54 void* firstVisibleItem
// @field TreeListView +0x5c void* rootItem


struct Rect32 {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

    uint8_t __thiscall ext_006AF840(void* self);
    uint8_t __thiscall ext_006AEC90(void* self);
    uint32_t __thiscall ext_006AD120(void* self);
    void __thiscall ext_006A7E00(void* self, void* item, uint32_t arg);
    void __thiscall ext_006AA2E0(void* self);
    void* __thiscall ext_006A7D80(void* self, void* item, uint8_t flag);
    void __thiscall ext_006AD080(void* self, void* arg);
    void __thiscall ext_006AD070(void* self, uint32_t arg);
    uint8_t __thiscall ext_006AD130(void* self, void* target);
    void __thiscall ext_006AB410(void* self, int32_t width, int32_t height);

    extern int32_t (__stdcall *mem_0092566C)(void* hwnd, Rect32* rect);
    extern int32_t (__stdcall *mem_00925688)(void* hwnd, const void* rect, int32_t erase);

void __thiscall fn_006ABE30(void* self, void* item) {
    if (!ext_006AF840(item)) {
        return;
    }

    if (ext_006AEC90(item)) {
        uint32_t field20 = ext_006AD120(item);
        ext_006A7E00(self, item, field20);
        ext_006AA2E0(self);
    } else {
        void* target = ext_006A7D80(self, item, 1);
        void* target_field20 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006AD120(target)));
        ext_006AD080(target_field20, item);
        ext_006AD070(item, ext_006AD120(target));

        if (ext_006AD120(target) == 0) {
            lift_field<void*>(self, 0x5c) = item;
        }

        if (ext_006AD130(lift_field<void*>(self, 0x54), item)) {
            lift_field<void*>(self, 0x54) = item;
        }

        Rect32 rect{};
        mem_0092566C(lift_field<void*>(self, 0x20), &rect);
        ext_006AB410(self, rect.right - rect.left, rect.bottom - rect.top);
    }

    mem_00925688(lift_field<void*>(self, 0x20), nullptr, 1);
}
} // namespace lift_006ABE30

// [0x006AF7E0]
namespace lift_006AF7E0 {
// @name GWCCategoryItem::setExpandedRecursive
// @class GWCCategoryItem
// @summary Sets the expanded state of this category item and recursively applies it to all child GWCCategoryItem instances.
// @field GWCCategoryItem +0x54 void** children
// @field GWCCategoryItem +0x58 int32_t childCount


extern void __thiscall ext_006AEC70(void* self, uint8_t expanded); // TreeListItem::setExpanded
extern void* __cdecl ext_006AEC60(void); // GWCCategoryItem::vfunc_0
extern int32_t __thiscall ext_006A63BE(void* self, void* runtimeClass); // thunk_MFC80_ord_3952
extern void __cdecl ext_006A60EE(void); // thunk_MFC80_ord_1185

void __thiscall fn_006AF7E0(void* self, uint8_t expanded) {
    ext_006AEC70(self, expanded);

    int32_t count = lift_field<int32_t>(self, 0x58);
    if (count <= 0) {
        return;
    }

    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x58); ++i) {
        if (i < 0 || i >= lift_field<int32_t>(self, 0x58)) {
            ext_006A60EE();
        }
        void** children = lift_field<void**>(self, 0x54);
        void* child = children[i];
        void* runtimeClass = ext_006AEC60();
        if (ext_006A63BE(child, runtimeClass) != 0) {
            fn_006AF7E0(child, expanded);
        }
    }
}
} // namespace lift_006AF7E0

// [0x006A30C0]
namespace lift_006A30C0 {
extern void ext_0067F6C0(); // ErrorException::call_operator
void* fn_0067F6C0(void* self, void* out_str);

extern void ext_006A2940(); // ErrorFormatter::FormatErrorPrefix_006A2940
void* fn_006A2940(void* ret_buf, void* obj);

// Imported MSVCR80 / MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_exception_ctor(void* self);                                       // mem_009251C4
extern void* ext_basic_string_default_ctor(void* self);                            // mem_00924FE8
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs); // mem_00924FD0
extern void* ext_basic_string_assign(void* self, const void* src);                 // mem_00924FDC
extern void ext_basic_string_dtor(void* self);                                     // mem_00924FF4

extern int mem_009251C4;
extern int mem_00924FE8;
extern int mem_00924FD0;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name ErrorException::ErrorException_006A30C0
// @class ErrorException
// @summary Constructs an exception object with vtable 0x0098CC20, formatting its message at +0x0C from ErrorFormatter::FormatErrorPrefix_006A2940(arg1->field_0x00->field_0x1C), sub_0067F6C0(arg1), and arg2.
// @field ErrorException +0x00 uint32_t vptr
// @field ErrorException +0x0C std::string message
// @field ErrorException +0x28 std::string field_0x28
void* fn_006A30C0(void* self, void* arg1, const void* arg2) {
    // IAT slots and callees referenced by the original asm (metadata only).
    (void)&ext_0067F6C0;
    (void)&ext_006A2940;
    (void)&mem_009251C4;
    (void)&mem_00924FE8;
    (void)&mem_00924FD0;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    ext_exception_ctor(self);
    lift_field<uint32_t>(self, 0x00) = 0x00928EF0u;
    void* msg_field = static_cast<uint8_t*>(self) + 0x0C;
    ext_basic_string_default_ctor(msg_field);
    lift_field<uint32_t>(self, 0x00) = 0x0098CC20u;
    ext_basic_string_default_ctor(static_cast<uint8_t*>(self) + 0x28);

    alignas(8) uint8_t token_buf[0x1C];
    alignas(8) uint8_t prefix_buf[0x1C];
    alignas(8) uint8_t tmp1_buf[0x1C];
    alignas(8) uint8_t msg_buf[0x1C];

    void* token = fn_0067F6C0(arg1, token_buf);
    void* inner = lift_field<void*>(arg1, 0x00);
    void* err_obj = lift_field<void*>(inner, 0x1C);
    void* prefix = fn_006A2940(prefix_buf, err_obj);
    void* tmp1 = ext_basic_string_concat(tmp1_buf, prefix, token);
    void* msg = ext_basic_string_concat(msg_buf, tmp1, arg2);
    ext_basic_string_assign(msg_field, msg);

    ext_basic_string_dtor(msg_buf);
    ext_basic_string_dtor(tmp1_buf);
    ext_basic_string_dtor(prefix_buf);
    ext_basic_string_dtor(token_buf);

    return self;
}
} // namespace lift_006A30C0

// [0x006A2F70]
namespace lift_006A2F70 {
extern void ext_0067F6C0(); // ErrorException::call_operator
void* fn_0067F6C0(void* self, void* out_str);

extern void ext_006A2940(); // ErrorFormatter::FormatErrorPrefix_006A2940
void* fn_006A2940(void* ret_buf, void* obj);

extern void ext_006A2B10(); // TableLookup_006A2B10
const char* fn_006A2B10(uint32_t index);

// Imported MSVCR80 / MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_exception_ctor(void* self);                                            // mem_009251C4
extern void* ext_basic_string_default_ctor(void* self);                                 // mem_00924FE8
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs);      // mem_00924FD0
extern void* ext_basic_string_concat_cstr(void* ret, const void* lhs, const char* rhs); // mem_00924ECC
extern void* ext_basic_string_assign(void* self, const void* src);                      // mem_00924FDC
extern void ext_basic_string_dtor(void* self);                                          // mem_00924FF4

extern int mem_009251C4;
extern int mem_00924FE8;
extern int mem_00924FD0;
extern int mem_00924ECC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name ErrorException::ErrorException_006A2F70
// @class ErrorException
// @summary Constructs an exception object with vtable 0x0098CC20, formatting its message at +0x0C from ErrorFormatter::FormatErrorPrefix_006A2940(arg2->field_0x00->field_0x1C), sub_0067F6C0(arg2), and TableLookup_006A2B10(arg1).
// @field ErrorException +0x00 uint32_t vptr
// @field ErrorException +0x0C std::string message
// @field ErrorException +0x28 std::string field_0x28
void* fn_006A2F70(void* self, uint32_t arg1, void* arg2) {
    // IAT slots and callees referenced by the original calls (metadata only).
    (void)&ext_0067F6C0;
    (void)&ext_006A2940;
    (void)&ext_006A2B10;
    (void)&mem_009251C4;
    (void)&mem_00924FE8;
    (void)&mem_00924FD0;
    (void)&mem_00924ECC;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    ext_exception_ctor(self);
    lift_field<uint32_t>(self, 0x00) = 0x00928EF0u;
    void* msg_field = static_cast<uint8_t*>(self) + 0x0C;
    ext_basic_string_default_ctor(msg_field);
    lift_field<uint32_t>(self, 0x00) = 0x0098CC20u;
    ext_basic_string_default_ctor(static_cast<uint8_t*>(self) + 0x28);

    alignas(8) uint8_t token_str[0x1C];
    alignas(8) uint8_t prefix[0x1C];
    alignas(8) uint8_t tmp1[0x1C];
    alignas(8) uint8_t tmp2[0x1C];

    void* token_ptr = fn_0067F6C0(arg2, token_str);
    void* inner = lift_field<void*>(arg2, 0x00);
    void* loc_obj = lift_field<void*>(inner, 0x1C);
    void* prefix_ptr = fn_006A2940(prefix, loc_obj);

    void* tmp1_ptr = ext_basic_string_concat(tmp1, prefix_ptr, token_ptr);
    const char* suffix = fn_006A2B10(arg1);
    void* tmp2_ptr = ext_basic_string_concat_cstr(tmp2, tmp1_ptr, suffix);
    ext_basic_string_assign(msg_field, tmp2_ptr);

    ext_basic_string_dtor(tmp2);
    ext_basic_string_dtor(tmp1);
    ext_basic_string_dtor(prefix);
    ext_basic_string_dtor(token_str);

    return self;
}
} // namespace lift_006A2F70

// [0x006AC410]
namespace lift_006AC410 {
// @name PropertyGrid::OnLButtonDown
// @class PropertyGrid
// @summary Handles left mouse button down: focuses window, deactivates tooltip, hit-tests splitter/resize/items, and dispatches expand/click/toggle.
// @field PropertyGrid +0x20 void* m_hWnd
// @field PropertyGrid +0x54 void* m_selectedItem
// @field PropertyGrid +0xF4 uint8_t m_bDraggingSplitter
// @field PropertyGrid +0xFD uint8_t field_0xFD
// @field PropertyGrid +0x100 uint32_t field_0x100
// @field PropertyGrid +0x15C uint8_t m_bDraggingBottom
// @field PropertyGrid +0x160 int32_t m_dragStartX
// @field PropertyGrid +0x164 int32_t m_dragStartY
// @field PropertyGrid +0x168 uint8_t field_0x168
// @field PropertyGrid +0x169 uint8_t field_0x169
// @field PropertyGrid +0x174 void* m_pToolTip


void* __stdcall fn_006A5E00(void* hWnd);
void __thiscall fn_006A60D0(void* self);
int32_t __thiscall fn_006AB4F0(void* self, POINT* pt);
void __thiscall fn_006A5EA8(void* self);
void* __thiscall fn_006AA1B0(void* self, POINT* pt);
uint8_t __thiscall fn_006AEC90(void* self);
uint32_t __thiscall fn_006AD130(void* self, void* target);
void __thiscall fn_006A8980(void* self);
void __thiscall fn_006AEC70(void* self, uint8_t expanded);
void __thiscall fn_006ABF70(void* self, void* item);
void* __thiscall fn_006ACFD0(void* self);
void* __cdecl fn_006AEC60(void);
void* __thiscall fn_006A63BE(void* self, void* runtimeClass);
uint8_t __thiscall fn_006ACFC0(void* self);

extern uintptr_t mem_00925654; // USER32!GetFocus
extern uintptr_t mem_00925688; // USER32!InvalidateRect
extern uintptr_t mem_00925694; // USER32!SendMessageA
extern uintptr_t mem_009256D8; // USER32!SetCapture
extern uintptr_t mem_00925574; // USER32!mouse_event

#define ext_006A5E00 fn_006A5E00
#define ext_006A60D0 fn_006A60D0
#define ext_006AB4F0 fn_006AB4F0
#define ext_006A5EA8 fn_006A5EA8
#define ext_006AA1B0 fn_006AA1B0
#define ext_006AEC90 fn_006AEC90
#define ext_006AD130 fn_006AD130
#define ext_006A8980 fn_006A8980
#define ext_006AEC70 fn_006AEC70
#define ext_006ABF70 fn_006ABF70
#define ext_006ACFD0 fn_006ACFD0
#define ext_006AEC60 fn_006AEC60
#define ext_006A63BE fn_006A63BE
#define ext_006ACFC0 fn_006ACFC0

void __thiscall fn_006AC410(void* self, uint32_t nFlags, POINT pt) {
    using GetFocusFn = void* (__stdcall*)(void);
    using InvalidateRectFn = int32_t (__stdcall*)(void*, const RECT*, int32_t);
    using SendMessageAFn = intptr_t (__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
    using SetCaptureFn = void* (__stdcall*)(void*);
    using MouseEventFn = void (__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t, uintptr_t);

    void* focusWnd = reinterpret_cast<GetFocusFn>(mem_00925654)();
    if (ext_006A5E00(focusWnd) != self) {
        ext_006A60D0(self);
        reinterpret_cast<InvalidateRectFn>(mem_00925688)(lift_field<void*>(self, 0x20), nullptr, 1);
    }

    void* tooltip = lift_field<void*>(self, 0x174);
    if (tooltip != nullptr) {
        uint8_t ti[0x2C]{};
        void* hwnd = lift_field<void*>(self, 0x20);
        *reinterpret_cast<uint32_t*>(ti + 0x00) = 0x2C;
        *reinterpret_cast<void**>(ti + 0x08) = hwnd;
        *reinterpret_cast<void**>(ti + 0x0C) = hwnd;
        reinterpret_cast<SendMessageAFn>(mem_00925694)(
            lift_field<void*>(tooltip, 0x20), 0x411, 0, reinterpret_cast<intptr_t>(ti));
    }

    int32_t hit = ext_006AB4F0(self, &pt);
    if (hit == 0x16) {
        void* cap = reinterpret_cast<SetCaptureFn>(mem_009256D8)(lift_field<void*>(self, 0x20));
        ext_006A5E00(cap);
        lift_field<uint8_t>(self, 0xF4) = 1;
        ext_006A5EA8(self);
        return;
    }

    if (hit == 0x19) {
        lift_field<int32_t>(self, 0x160) = pt.x;
        lift_field<int32_t>(self, 0x164) = pt.y;
        lift_field<uint8_t>(self, 0x15C) = 1;
        void* cap = reinterpret_cast<SetCaptureFn>(mem_009256D8)(lift_field<void*>(self, 0x20));
        ext_006A5E00(cap);
        ext_006A5EA8(self);
        return;
    }

    void* item = ext_006AA1B0(self, &pt);
    if (item != nullptr) {
        if (hit == 0x17) {
            if (ext_006AEC90(item) != 0 &&
                lift_field<uint32_t>(self, 0x100) != 0 &&
                lift_field<void*>(self, 0x54) != nullptr &&
                static_cast<uint8_t>(ext_006AD130(lift_field<void*>(self, 0x54), item)) != 0) {
                ext_006A8980(self);
            }
            uint8_t isExpanded = ext_006AEC90(item);
            ext_006AEC70(item, isExpanded == 0 ? 1 : 0);
            ext_006A5EA8(self);
            return;
        }

        ext_006ABF70(self, item);
        if (lift_field<uint32_t>(self, 0x100) != 0) {
            reinterpret_cast<MouseEventFn>(mem_00925574)(
                2, static_cast<uint32_t>(pt.x), static_cast<uint32_t>(pt.y), 0, nFlags);
        }

        if (hit == 0x1A) {
            void* parent = ext_006ACFD0(item);
            if (parent != nullptr &&
                ext_006A63BE(parent, ext_006AEC60()) != nullptr &&
                ext_006ACFC0(parent) != 0) {
                uint8_t cur = ext_006ACFC0(item);
                using VFunc18 = void (__thiscall*)(void*, uint32_t);
                void** vtbl = *reinterpret_cast<void***>(item);
                reinterpret_cast<VFunc18>(vtbl[0x18 / 4])(item, cur == 0 ? 1u : 0u);
                ext_006A5EA8(self);
                return;
            }
        } else {
            if (ext_006ACFC0(item) != 0) {
                using VFunc28 = void (__thiscall*)(void*, POINT*);
                void** vtbl = *reinterpret_cast<void***>(item);
                reinterpret_cast<VFunc28>(vtbl[0x28 / 4])(item, &pt);
                ext_006A5EA8(self);
                return;
            }
        }
    } else {
        if (lift_field<uint8_t>(self, 0x168) != 0 && lift_field<uint8_t>(self, 0xFD) == 0) {
            using VFunc16C = void (__thiscall*)(void*);
            void** vtbl = *reinterpret_cast<void***>(self);
            reinterpret_cast<VFunc16C>(vtbl[0x16C / 4])(self);
        }
        if (lift_field<uint8_t>(self, 0x169) != 0 && lift_field<uint8_t>(self, 0xFD) != 0) {
            using VFunc170 = void (__thiscall*)(void*);
            void** vtbl = *reinterpret_cast<void***>(self);
            reinterpret_cast<VFunc170>(vtbl[0x170 / 4])(self);
        }
    }

    ext_006A5EA8(self);
}
} // namespace lift_006AC410

// [0x006A8180]
namespace lift_006A8180 {
extern void ext_006A61A2(void); // thunk_MFC80_ord_347
extern void ext_006A6190(void); // thunk_MFC80_ord_1279
extern void ext_006A5FFE(void); // thunk_MFC80_ord_1280
extern void ext_006A6196(void); // thunk_MFC80_ord_5637
extern void ext_006A6370(void); // thunk_MFC80_ord_5727
extern void ext_006A6376(void); // thunk_MFC80_ord_6037
extern void ext_006A5FF2(void); // thunk_MFC80_ord_1934
extern void ext_006A619C(void); // thunk_MFC80_ord_602

extern uint32_t mem_009240AC; // GDI32!CreateCompatibleDC
extern uint32_t mem_0092408C; // GDI32!CreateCompatibleBitmap
extern uint32_t mem_009240F8; // GDI32!BitBlt
extern uint32_t mem_009240B0; // GDI32!CreateBitmap
extern uint32_t mem_0092C4AC; // CBitmap::`vftable'
extern uint32_t mem_0092A23C; // CGdiObject::`vftable'

// @name CDC::DrawTransparent
// @class CDC
// @summary Draws a bitmap transparently onto this DC using a monochrome mask and raster operations.
// @field CDC +0x04 HDC m_hDC
void fn_006A8180(void* self, int xDest, int yDest, int nWidth, int nHeight, void* pSrcDC, int xSrc, int ySrc, COLORREF clrTransparent) {
    auto* dc = static_cast<uint8_t*>(self);
    auto* srcDc = static_cast<uint8_t*>(pSrcDC);

    using CdcCtorFn = void(__thiscall*)(void*);
    using CdcDtorFn = void(__thiscall*)(void*);
    using CdcAttachFn = BOOL(__thiscall*)(void*, HDC);
    using CBitmapAttachFn = BOOL(__thiscall*)(void*, HBITMAP);
    using SelectObjectFn = void*(__stdcall*)(HDC, void*);
    using SetBkColorFn = COLORREF(__thiscall*)(void*, COLORREF);
    using SetTextColorFn = COLORREF(__thiscall*)(void*, COLORREF);
    using GdiObjectDtorFn = void(__thiscall*)(void*);
    using CreateCompatibleDCFn = HDC(__stdcall*)(HDC);
    using CreateCompatibleBitmapFn = HBITMAP(__stdcall*)(HDC, int, int);
    using BitBltFn = BOOL(__stdcall*)(HDC, int, int, int, int, HDC, int, int, DWORD);
    using CreateBitmapFn = HBITMAP(__stdcall*)(int, int, UINT, UINT, const void*);
    using VirtualSetColorFn = COLORREF(__thiscall*)(void*, COLORREF);

    auto cdcCtor = reinterpret_cast<CdcCtorFn>(&ext_006A61A2);
    auto cdcDtor = reinterpret_cast<CdcDtorFn>(&ext_006A619C);
    auto cdcAttach = reinterpret_cast<CdcAttachFn>(&ext_006A6190);
    auto cbitmapAttach = reinterpret_cast<CBitmapAttachFn>(&ext_006A5FFE);
    auto selectObject = reinterpret_cast<SelectObjectFn>(&ext_006A6196);
    auto setBkColor = reinterpret_cast<SetBkColorFn>(&ext_006A6370);
    auto setTextColor = reinterpret_cast<SetTextColorFn>(&ext_006A6376);
    auto gdiObjectDtor = reinterpret_cast<GdiObjectDtorFn>(&ext_006A5FF2);

    auto createCompatibleDC = reinterpret_cast<CreateCompatibleDCFn>(static_cast<uintptr_t>(mem_009240AC));
    auto createCompatibleBitmap = reinterpret_cast<CreateCompatibleBitmapFn>(static_cast<uintptr_t>(mem_0092408C));
    auto bitBlt = reinterpret_cast<BitBltFn>(static_cast<uintptr_t>(mem_009240F8));
    auto createBitmap = reinterpret_cast<CreateBitmapFn>(static_cast<uintptr_t>(mem_009240B0));

    uint8_t dcImage[16]{};
    uint8_t dcMask[16]{};
    uint8_t bmpImage[8]{};
    uint8_t bmpMask[8]{};

    cdcCtor(dcImage);
    cdcCtor(dcMask);

    HDC hSelfDC = dc ? *reinterpret_cast<HDC*>(dc + 0x04) : nullptr;
    cdcAttach(dcMask, createCompatibleDC(hSelfDC));

    *reinterpret_cast<uint32_t*>(bmpImage) = mem_0092C4AC;
    *reinterpret_cast<uint32_t*>(bmpImage + 4) = 0;

    cdcAttach(dcImage, createCompatibleDC(hSelfDC));

    *reinterpret_cast<uint32_t*>(bmpMask) = mem_0092C4AC;
    *reinterpret_cast<uint32_t*>(bmpMask + 4) = 0;

    cbitmapAttach(bmpMask, createCompatibleBitmap(*reinterpret_cast<HDC*>(dc + 0x04), nWidth, nHeight));

    void* pOldMaskBmp = selectObject(*reinterpret_cast<HDC*>(dcImage + 0x04), *reinterpret_cast<void**>(bmpMask + 0x04));
    HDC hSrcDC = srcDc ? *reinterpret_cast<HDC*>(srcDc + 0x04) : nullptr;
    bitBlt(*reinterpret_cast<HDC*>(dcImage + 0x04), 0, 0, nWidth, nHeight, hSrcDC, xSrc, ySrc, 0x00CC0020);

    cbitmapAttach(bmpImage, createBitmap(nWidth, nHeight, 1, 1, nullptr));
    void* pOldImageBmp = selectObject(*reinterpret_cast<HDC*>(dcMask + 0x04), *reinterpret_cast<void**>(bmpImage + 0x04));

    setBkColor(dcImage, clrTransparent);
    bitBlt(*reinterpret_cast<HDC*>(dcMask + 0x04), 0, 0, nWidth, nHeight, *reinterpret_cast<HDC*>(dcImage + 0x04), 0, 0, 0x00CC0020);

    setBkColor(dcImage, 0x00000000);
    setTextColor(dcImage, 0x00FFFFFF);
    bitBlt(*reinterpret_cast<HDC*>(dcImage + 0x04), 0, 0, nWidth, nHeight, *reinterpret_cast<HDC*>(dcMask + 0x04), 0, 0, 0x008800C6);

    auto** vtable = *reinterpret_cast<void***>(dc);
    reinterpret_cast<VirtualSetColorFn>(vtable[0x34 / 4])(dc, 0x00FFFFFF);
    reinterpret_cast<VirtualSetColorFn>(vtable[0x38 / 4])(dc, 0x00000000);

    bitBlt(*reinterpret_cast<HDC*>(dc + 0x04), xDest, yDest, nWidth, nHeight, *reinterpret_cast<HDC*>(dcMask + 0x04), 0, 0, 0x008800C6);
    bitBlt(*reinterpret_cast<HDC*>(dc + 0x04), xDest, yDest, nWidth, nHeight, *reinterpret_cast<HDC*>(dcImage + 0x04), 0, 0, 0x00EE0086);

    if (pOldImageBmp) {
        auto* oldBmp = static_cast<uint8_t*>(pOldImageBmp);
        selectObject(*reinterpret_cast<HDC*>(dcMask + 0x04), *reinterpret_cast<void**>(oldBmp + 0x04));
    }
    if (pOldMaskBmp) {
        auto* oldBmp = static_cast<uint8_t*>(pOldMaskBmp);
        selectObject(*reinterpret_cast<HDC*>(dcImage + 0x04), *reinterpret_cast<void**>(oldBmp + 0x04));
    }

    *reinterpret_cast<uint32_t*>(bmpMask) = mem_0092A23C;
    gdiObjectDtor(bmpMask);
    *reinterpret_cast<uint32_t*>(bmpImage) = mem_0092A23C;
    gdiObjectDtor(bmpImage);

    cdcDtor(dcMask);
    cdcDtor(dcImage);
}
} // namespace lift_006A8180

// [0x006AEB40]
namespace lift_006AEB40 {
extern int32_t ext_0049AA40(uint32_t ecx); // getIntField20
extern uint32_t ext_006ADE30(uint32_t ecx, int32_t index); // GetEntryOrRegister_006ADE30
extern void ext_006A6790(uint32_t ecx, uint32_t a0, uint32_t a1); // thunk_MFC80_ord_6005
extern void ext_006AD980(uint32_t ecx, uint32_t a0, uint32_t a1); // GWCPropertyValue::vfunc_5
extern void ext_006A6784(uint32_t ecx); // thunk_MFC80_ord_722
extern void ext_005AEC70(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // _Tree::eraseRange
extern void ext_006A5C5C(uint32_t p); // thunk_MFC80_ord_764
// SEH scope table referenced only by the frame prologue/epilogue (boilerplate).
extern int mem_00875928;

// @name ReleaseEntriesAndReset
// @summary Thiscall: sets the vtable, releases every entry returned by ext_006ADE30 (virtual slot 0 with delete flag 1), releases the owned object at +0x30, resets the tree at +0x0c, then releases and zeroes the node pointer at +0x10 and clears +0x14.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 uint32_t nodePtr
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x30 uint32_t ownedPtr30
void fn_006AEB40(void* self) {
    (void)&mem_00875928; // SEH frame setup/teardown (boilerplate, not reproduced)

    const uint32_t selfv = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    lift_field<uint32_t>(self, 0x00) = 0x009910BCu;

    // Release every registered entry.
    int32_t n = ext_0049AA40(selfv);
    if (n > 0) {
        int32_t i = 0;
        do {
            uint32_t e = ext_006ADE30(selfv, i);
            if (e != 0) {
                void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(e));
                void** vtbl = *reinterpret_cast<void***>(obj);
#if defined(_MSC_VER) && defined(_M_IX86)
                using VirtDelete = void(__thiscall*)(void*, int);
#else
                using VirtDelete = void (*)(void*, int);
#endif
                reinterpret_cast<VirtDelete>(vtbl[0])(obj, 1);
            }
            ++i;
            n = ext_0049AA40(selfv);
        } while (i < n);
    }

    // Reset the sub-object at +0x18.
    const uint32_t sub18 = selfv + 0x18;
    ext_006A6790(sub18, 0x0u, 0xFFFFFFFFu);

    // Release the owned object at +0x30.
    uint32_t owned30 = lift_field<uint32_t>(self, 0x30);
    if (owned30 != 0) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(owned30));
        void** vtbl = *reinterpret_cast<void***>(obj);
#if defined(_MSC_VER) && defined(_M_IX86)
        using VirtDelete = void(__thiscall*)(void*, int);
#else
        using VirtDelete = void (*)(void*, int);
#endif
        reinterpret_cast<VirtDelete>(vtbl[0])(obj, 1);
    }

    ext_006AD980(selfv, 0u, 0u);
    ext_006A6784(sub18);

    // Walk the tree at +0x0c from the node pointed to by +0x10.
    const uint32_t nodeA = lift_field<uint32_t>(self, 0x10);
    const uint32_t firstNode = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(nodeA));
    const uint32_t sub0c = selfv + 0x0c;
    uint32_t iterOut[2] = {0u, 0u};
    ext_005AEC70(sub0c,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&iterOut)),
                 sub0c, firstNode, sub0c, nodeA);

    // Release the node pointer (re-read after the tree walk) and clear +0x10 / +0x14.
    ext_006A5C5C(lift_field<uint32_t>(self, 0x10));
    lift_field<uint32_t>(self, 0x10) = 0u;
    lift_field<uint32_t>(self, 0x14) = 0u;
}
} // namespace lift_006AEB40

// [0x006AC710] sub_006AC710 (638 bytes)
namespace lift_006AC710 {
// Callee prototypes. Calling conventions are flattened; argument order and count follow the asm.
extern uint8_t ext_006AD090(void* self);                              // predicate on item
extern uint32_t ext_006A7C30(void* self, void* item); // invokeThiscallOnArg
extern void* ext_006AEC60(void);                                      // GWCCategoryItem::vfunc_0 -> &mem_00991104
extern int32_t ext_006A63BE(void* self, void* arg);                   // thunk_MFC80_ord_3952
extern uint32_t ext_006A7D80(void* self, void* item, uint32_t flag);  // FindAcceptedArrayElementOrSelf
extern uint32_t ext_006AD120(void* self);                             // get_field_0x20 (0 if null)
extern uint8_t ext_006AD130(void* self, void* target);                // walkChainFindTarget
extern uint32_t ext_006A7C20(void* self, void* item); // call_get_field_0x20
extern void ext_006AD080(void* self, uint32_t value);                 // setField24IfNonNull
extern void ext_006AD070(void* self, uint32_t value);                 // store +0x20 if non-null
extern void ext_006ABF70(void* self, void* arg);                      // RectOwner::setOwnerAndRefresh
extern uint32_t ext_006AD1A0(void* self);                             // next element / link
extern uint32_t ext_006ACFD0(void* self);                             // getField0x1COrZero
extern void ext_006A7E00(void* self, void* a1, uint32_t a2);          // linkChildrenRecursive
extern uint8_t ext_006AEC90(void* self);                              // NullRelationship::vfunc_49
extern void ext_006AB410(void* self, int32_t width, int32_t height); // TreeListView::hitTestRow

// USER32 import IAT slots (values are the imported function pointers).
extern int mem_009256CC;  // USER32!IsWindowVisible
extern int mem_0092566C;  // USER32!GetClientRect
extern int mem_00925668;  // USER32!RedrawWindow

// @name GWCHotLinkItem::relinkOwnerAndRefresh_006AC710
// @class GWCHotLinkItem
// @summary Re-links an item into this object's owner/child slots (+0x54/+0x58/+0x5c/+0x68), updates the item's link fields, and refreshes the client-rect layout and window redraw unless the flag at +0x198 is set.
// @field Unknown +0x20 HWND hwnd
// @field Unknown +0x54 uint32_t owner
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5c uint32_t field_0x5c
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x128 HWND field_0x128
// @field Unknown +0x198 uint8_t field_0x198
void fn_006AC710(void* self, void* item, uint32_t unusedArg) {
    (void)unusedArg; // stdcall 'ret 8': the second stack dword is never read.

    auto toPtr = [](uint32_t v) -> void* { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); };
    const uint32_t it = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item));

    uint32_t& owner = lift_field<uint32_t>(self, 0x54);
    uint32_t& field58 = lift_field<uint32_t>(self, 0x58);
    uint32_t& field5c = lift_field<uint32_t>(self, 0x5c);
    uint32_t& field68 = lift_field<uint32_t>(self, 0x68);

    uint32_t b = 0;
    if (!ext_006AD090(item)) {
        // Path A: item not accepted by the predicate.
        const uint32_t a = ext_006A7C30(self, item);
        void* gwc = ext_006AEC60();
        if (ext_006A63BE(item, gwc) != 0) {
            b = ext_006A7D80(self, item, 0);
            if (b != 0) {
                b = ext_006AD120(toPtr(b));
            }
            if (ext_006AD130(toPtr(field5c), item) != 0) {
                field5c = a;
            }
        } else {
            b = ext_006A7C20(self, item);
        }
        ext_006AD080(toPtr(b), a);
        ext_006AD070(toPtr(a), b);
        ext_006AD080(item, 0);
        ext_006AD070(item, 0);
        if (field5c == it) field5c = a;
        if (field58 == it) field58 = b;
        if (field68 == it) field68 = b;
        if (owner == it) {
            if (b != 0) {
                ext_006ABF70(self, toPtr(b));
            } else if (a != 0) {
                ext_006ABF70(self, toPtr(a));
            } else {
                ext_006ABF70(self, nullptr);
            }
        }
    } else {
        // Path B: item accepted by the predicate. Search the element chain for an acceptable element.
        bool found = false;
        if (ext_006AD1A0(item) != 0) {
            b = ext_006AD1A0(item);
            while (b != 0) {
                if (ext_006AD090(toPtr(b)) != 0) {
                    found = true;
                    break;
                }
                b = ext_006AD1A0(toPtr(b));
            }
        }
        if (found) {
            void* gwc = ext_006AEC60();
            if (ext_006A63BE(toPtr(b), gwc) != 0) {
                b = ext_006A7D80(self, toPtr(b), 0);
            }
        }
        if (b == 0) {
            b = ext_006ACFD0(item);
        }

        void* gwcItem = ext_006AEC60();
        if (ext_006A63BE(item, gwcItem) != 0) {
            const uint32_t ctx = (b != 0) ? ext_006AD120(toPtr(b)) : field58;
            ext_006A7E00(self, item, ctx);
            if (b == 0) field58 = it;
            if (field68 != field58) {
                auto isWindowVisible = reinterpret_cast<int (*)(void*)>(static_cast<uintptr_t>(mem_009256CC));
                if (isWindowVisible(toPtr(lift_field<uint32_t>(self, 0x128))) == 0) {
                    field68 = field58;
                }
            }
        } else {
            const uint32_t v1 = ext_006AD120(toPtr(b));
            ext_006AD070(item, v1);
            const uint32_t v2 = ext_006AD120(toPtr(b));
            ext_006AD080(toPtr(v2), it);
        }

        ext_006AD080(item, b);

        if (b != 0) {
            bool skipSet = false;
            void* gwcB = ext_006AEC60();
            if (ext_006A63BE(toPtr(b), gwcB) != 0) {
                const uint32_t v = ext_006ACFD0(item);
                if (v != 0 && ext_006AEC90(toPtr(v)) == 0) {
                    skipSet = true;
                }
            }
            if (!skipSet) {
                ext_006AD070(toPtr(b), it);
            }
        }

        if (field58 == 0) field58 = it;
        if (field68 == 0) field68 = it;
        if (field5c == b) {
            void* gwcItem2 = ext_006AEC60();
            if (ext_006A63BE(item, gwcItem2) != 0) {
                field5c = ext_006A7D80(self, item, 0);
            } else {
                field5c = it;
            }
        }
    }

    // Common tail: refresh client-rect layout and redraw the window at +0x20 unless suppressed.
    if (lift_field<uint8_t>(self, 0x198) == 0) {
        auto getClientRect = reinterpret_cast<int (*)(void*, RECT*)>(static_cast<uintptr_t>(mem_0092566C));
        auto redrawWindow = reinterpret_cast<int (*)(void*, const RECT*, void*, uint32_t)>(
            static_cast<uintptr_t>(mem_00925668));

        RECT rc{};
        getClientRect(toPtr(lift_field<uint32_t>(self, 0x20)), &rc);
        ext_006AB410(self, rc.right - rc.left, rc.bottom - rc.top);

        const uint32_t hwnd = lift_field<uint32_t>(self, 0x20);
        if (hwnd != 0) {
            redrawWindow(toPtr(hwnd), nullptr, nullptr, 0x105u);
        }
    }
}
} // namespace lift_006AC710

// [0x006A2B20]
namespace lift_006A2B20 {
extern void ext_0069B290(); // formatErrorLine
void* fn_0069B290(void* self, void* out);

extern void ext_006A2940(); // ErrorFormatter::FormatErrorPrefix_006A2940
void* fn_006A2940(void* ret_buf, void* obj);

extern void ext_006A2B10(); // TableLookup_006A2B10
uint32_t fn_006A2B10(uint32_t index);

// Imported MSVCR80 / MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_exception_ctor(void* self);                                       // mem_009251C4
extern void* ext_basic_string_default_ctor(void* self);                            // mem_00924FE8
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs); // mem_00924FD0
extern void* ext_basic_string_assign(void* self, const void* src);                 // mem_00924FDC
extern void ext_basic_string_dtor(void* self);                                     // mem_00924FF4
extern void* ext_basic_string_append_cstr(void* self, const char* rhs);            // mem_00924ED0

extern int mem_009251C4;
extern int mem_00924FE8;
extern int mem_00924FD0;
extern int mem_00924FDC;
extern int mem_00924FF4;
extern int mem_00924ED0;

// @name ParseErrorException::ParseErrorException_006A2B20
// @class ParseErrorException
// @summary Constructs an exception object with vtable 0x0098FB84, formatting its message at +0x0C from ErrorFormatter::FormatErrorPrefix_006A2940(arg2->field_0x88), formatErrorLine(arg2), and TableLookup_006A2B10(arg1).
// @field ParseErrorException +0x00 uint32_t vptr
// @field ParseErrorException +0x0C std::string message
void* fn_006A2B20(void* self, uint32_t arg1, void* arg2) {
    // IAT slots and callees referenced by the original calls (metadata only).
    (void)&ext_0069B290;
    (void)&ext_006A2940;
    (void)&ext_006A2B10;
    (void)&mem_009251C4;
    (void)&mem_00924FE8;
    (void)&mem_00924FD0;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;
    (void)&mem_00924ED0;

    ext_exception_ctor(self);
    lift_field<uint32_t>(self, 0x00) = 0x00928EF0u;
    void* msg_field = static_cast<uint8_t*>(self) + 0x0C;
    ext_basic_string_default_ctor(msg_field);
    lift_field<uint32_t>(self, 0x00) = 0x0098FB84u;

    alignas(8) uint8_t line_str[0x1C];
    alignas(8) uint8_t prefix[0x1C];
    alignas(8) uint8_t tmp[0x1C];

    void* line_ptr = fn_0069B290(arg2, line_str);
    void* loc_obj = lift_field<void*>(arg2, 0x88);
    void* prefix_ptr = fn_006A2940(prefix, loc_obj);
    void* combined_ptr = ext_basic_string_concat(tmp, prefix_ptr, line_ptr);
    ext_basic_string_assign(msg_field, combined_ptr);

    ext_basic_string_dtor(tmp);
    ext_basic_string_dtor(prefix);
    ext_basic_string_dtor(line_str);

    const char* err_cstr = reinterpret_cast<const char*>(static_cast<uintptr_t>(fn_006A2B10(arg1)));
    ext_basic_string_append_cstr(msg_field, err_cstr);

    return self;
}
} // namespace lift_006A2B20

// [0x006A2C30]
namespace lift_006A2C30 {
extern void ext_0069B290(); // formatErrorLine
void* fn_0069B290(void* self, void* out);

extern void ext_006A2940(); // ErrorFormatter::FormatErrorPrefix_006A2940
void* fn_006A2940(void* ret_buf, void* obj);

// Imported MSVCR80 / MSVCP80 entry points (original asm called through IAT slots).
extern void* ext_exception_ctor(void* self);                                            // mem_009251C4
extern void* ext_basic_string_default_ctor(void* self);                                 // mem_00924FE8
extern void* ext_basic_string_cstr_ctor(void* self, const char* s);                     // mem_00924FE4
extern void* ext_basic_string_concat(void* ret, const void* lhs, const void* rhs);      // mem_00924FD0
extern void* ext_basic_string_concat_cstr(void* ret, const void* lhs, const char* rhs); // mem_00924ECC
extern void* ext_basic_string_assign(void* self, const void* src);                      // mem_00924FDC
extern void* ext_basic_string_append(void* self, const void* src);                      // mem_00924FD8
extern void ext_basic_string_dtor(void* self);                                          // mem_00924FF4

extern int mem_009251C4;
extern int mem_00924FE8;
extern int mem_00924FE4;
extern int mem_00924FD0;
extern int mem_00924ECC;
extern int mem_00924FDC;
extern int mem_00924FD8;
extern int mem_00924FF4;

// @name ParseErrorException::ParseErrorException_006A2C30
// @class ParseErrorException
// @summary Constructs an exception object with vtable 0x0098FBDC, formatting its message at +0x0C from ErrorFormatter::FormatErrorPrefix_006A2940(arg2->field_0x88), formatErrorLine(arg2), and arg1.
// @field ParseErrorException +0x00 uint32_t vptr
// @field ParseErrorException +0x0C std::string message
void* fn_006A2C30(void* self, const void* arg1, void* arg2) {
    (void)&ext_0069B290;
    (void)&ext_006A2940;
    (void)&mem_009251C4;
    (void)&mem_00924FE8;
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;
    (void)&mem_00924ECC;
    (void)&mem_00924FDC;
    (void)&mem_00924FD8;
    (void)&mem_00924FF4;

    ext_exception_ctor(self);
    lift_field<uint32_t>(self, 0x00) = 0x00928EF0u;
    void* msg_field = static_cast<uint8_t*>(self) + 0x0C;
    ext_basic_string_default_ctor(msg_field);
    lift_field<uint32_t>(self, 0x00) = 0x0098FBDCu;

    alignas(8) uint8_t line_buf[0x1C];
    alignas(8) uint8_t prefix_buf[0x1C];
    alignas(8) uint8_t concat1_buf[0x1C];

    void* line_str = fn_0069B290(arg2, line_buf);
    void* err_obj = lift_field<void*>(arg2, 0x88);
    void* prefix_str = fn_006A2940(prefix_buf, err_obj);
    void* concat1 = ext_basic_string_concat(concat1_buf, prefix_str, line_str);
    ext_basic_string_assign(msg_field, concat1);

    ext_basic_string_dtor(concat1_buf);
    ext_basic_string_dtor(prefix_buf);
    ext_basic_string_dtor(line_buf);

    alignas(8) uint8_t cstr_buf[0x1C];
    alignas(8) uint8_t concat2_buf[0x1C];
    alignas(8) uint8_t concat3_buf[0x1C];

    void* cstr_str = ext_basic_string_cstr_ctor(cstr_buf, reinterpret_cast<const char*>(0x009903A4u));
    void* concat2 = ext_basic_string_concat(concat2_buf, cstr_str, arg1);
    void* concat3 = ext_basic_string_concat_cstr(concat3_buf, concat2, reinterpret_cast<const char*>(0x0099038Cu));
    ext_basic_string_append(msg_field, concat3);

    ext_basic_string_dtor(concat3_buf);
    ext_basic_string_dtor(concat2_buf);
    ext_basic_string_dtor(cstr_buf);

    return self;
}
} // namespace lift_006A2C30

// [0x006A0AC0]
namespace lift_006A0AC0 {
extern uint8_t mem_00B5CDB0;
extern uint32_t mem_00B5CCC8;
extern uint32_t mem_00B5CCCC;
extern uint32_t mem_00B5CCD0;
extern uint32_t mem_00B5CCD4;
extern uint32_t mem_00B5CCD8;
extern uint32_t mem_00B5CCDC;
extern uint32_t mem_00B5CCE0;
extern uint32_t mem_00B5CCE4;
extern uint32_t mem_00B5CCE8;
extern uint32_t mem_00B5CCEC;
extern uint32_t mem_00B5CCF0;
extern uint32_t mem_00B5CCF4;
extern uint32_t mem_00B5CCF8;
extern uint32_t mem_00B5CCFC;
extern uint32_t mem_00B5CD00;
extern uint32_t mem_00B5CD04;
extern uint32_t mem_00B5CD08;
extern uint32_t mem_00B5CD0C;
extern uint32_t mem_00B5CD10;
extern uint32_t mem_00B5CD14;
extern uint32_t mem_00B5CD18;
extern uint32_t mem_00B5CD1C;
extern uint32_t mem_00B5CD20;
extern uint32_t mem_00B5CD24;
extern uint32_t mem_00B5CD28;
extern uint32_t mem_00B5CD2C;
extern uint32_t mem_00B5CD30;
extern uint32_t mem_00B5CD34;
extern uint32_t mem_00B5CD38;
extern uint32_t mem_00B5CD3C;
extern uint32_t mem_00B5CD40;
extern uint32_t mem_00B5CD44;
extern uint32_t mem_00B5CD48;
extern uint32_t mem_00B5CD4C;
extern uint32_t mem_00B5CD50;
extern uint32_t mem_00B5CD54;
extern uint32_t mem_00B5CD58;
extern uint32_t mem_00B5CD5C;
extern uint32_t mem_00B5CD60;
extern uint32_t mem_00B5CD64;
extern uint32_t mem_00B5CD68;
extern uint32_t mem_00B5CD6C;
extern uint32_t mem_00B5CD70;
extern uint32_t mem_00B5CD74;
extern uint32_t mem_00B5CD78;
extern uint32_t mem_00B5CD7C;
extern uint32_t mem_00B5CD80;
extern uint32_t mem_00B5CD84;
extern uint32_t mem_00B5CD88;
extern uint32_t mem_00B5CD8C;
extern uint32_t mem_00B5CD90;
extern uint32_t mem_00B5CD94;
extern uint32_t mem_00B5CD98;
extern uint32_t mem_00B5CD9C;
extern uint32_t mem_00B5CDA0;
extern uint32_t mem_00B5CDA4;
extern uint32_t mem_00B5CDA8;
extern uint32_t mem_00B5CDAC;
extern uint32_t mem_00B5CC48[];
extern uint32_t mem_00B5CA88[];
extern uint32_t mem_00B5CAF4;
extern uint32_t mem_00B5CAF8;
extern uint32_t mem_00B5CAD0;
extern uint32_t mem_00B5CAD4;

// @name initAndGetTableEntry
// @summary Lazily initializes global lookup tables and returns entry at index
uint32_t __cdecl sub_006A0AC0(uint32_t index) {
    if (mem_00B5CDB0 == 0) {
        mem_00B5CCC8 = 0x00AA4A20;
        mem_00B5CCCC = 0x00AA4A24;
        mem_00B5CCD0 = 0x00AA4A28;
        mem_00B5CCD4 = 0x00AA4A2C;
        mem_00B5CCD8 = 0x00AA4A30;
        mem_00B5CCDC = 0x00AA4A34;
        mem_00B5CCE0 = 0x00AA4A38;
        mem_00B5CCE4 = 0x00AA4A3C;
        mem_00B5CCE8 = 0x00AA4A40;
        mem_00B5CCEC = 0x00AA4A44;
        mem_00B5CCF0 = 0x00AA4A48;
        mem_00B5CCF4 = 0x00AA4A4C;
        mem_00B5CCF8 = 0x00AA4A50;
        mem_00B5CD00 = 0x00AA4A5C;
        mem_00B5CD04 = 0x00AA4A60;
        mem_00B5CD08 = 0x00AA4A64;
        mem_00B5CD0C = 0x00AA4A68;
        mem_00B5CD10 = 0x00AA4A6C;
        mem_00B5CCFC = 0x00AA4A70;
        mem_00B5CD14 = 0x00AA4A74;
        mem_00B5CD18 = 0x00AA4A78;
        mem_00B5CD1C = 0x00AA4A7C;
        mem_00B5CD20 = 0x00AA4A80;
        mem_00B5CD24 = 0x00AA4A84;
        mem_00B5CD28 = 0x00AA4A88;
        mem_00B5CD2C = 0x00AA4A8C;
        mem_00B5CD30 = 0x00AA4A90;
        mem_00B5CD34 = 0x00AA4A94;
        mem_00B5CD38 = 0x00AA4A98;
        mem_00B5CD3C = 0x00AA4A54;
        mem_00B5CD40 = 0x00AA4A58;
        mem_00B5CD44 = 0x00AA4A9C;
        mem_00B5CD48 = 0x00AA4AA0;
        mem_00B5CD4C = 0x00AA4AA4;
        mem_00B5CD50 = 0x00AA4AA8;
        mem_00B5CD54 = 0x00AA4AAC;
        mem_00B5CD5C = 0x00AA4AB0;
        mem_00B5CD60 = 0x00AA4AB4;
        mem_00B5CD58 = 0x00AA4AB8;
        mem_00B5CD64 = 0x00AA4ABC;
        mem_00B5CD68 = 0x00AA4AC0;
        mem_00B5CD6C = 0x00AA4AC4;
        mem_00B5CD70 = 0x00AA4AC8;
        mem_00B5CD74 = 0x00AA4ACC;
        mem_00B5CD78 = 0x00AA4AD0;
        mem_00B5CD7C = 0x00AA4AD4;
        mem_00B5CD80 = 0x00AA4AD8;
        mem_00B5CD84 = 0x00AA4ADC;
        mem_00B5CD88 = 0x00AA4AE0;
        mem_00B5CD8C = 0x00AA4AE4;
        mem_00B5CD90 = 0x00AA4AE8;
        mem_00B5CD94 = 0x00AA4AEC;
        mem_00B5CD98 = 0x00AA4AF0;
        mem_00B5CD9C = 0x00AA4AF4;
        mem_00B5CDA0 = 0x00AA4AF8;
        mem_00B5CDA4 = 0x00AA4AFC;
        mem_00B5CDA8 = 0x00AA4B00;
        mem_00B5CDAC = 0x00AA4B04;

        for (int32_t i = 0; i < 0x5A; ++i) {
            uint32_t obj = mem_00B5CC48[i];
            if (obj != 0) {
                uint32_t* vtable = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(obj));
                using VFn = uint32_t(__thiscall*)(void*);
                VFn fn = reinterpret_cast<VFn>(static_cast<uintptr_t>(vtable[0]));
                mem_00B5CA88[i] = fn(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
            } else {
                mem_00B5CA88[i] = static_cast<uint32_t>(i);
            }
        }

        mem_00B5CAF4 = 0xF;
        mem_00B5CAF8 = 0xF;
        mem_00B5CAD0 = 0x11;
        mem_00B5CAD4 = 0x11;
        mem_00B5CDB0 = 1;
    }

    return mem_00B5CC48[index];
}
} // namespace lift_006A0AC0

// [0x006AC990]
namespace lift_006AC990 {
// @name TreeListView::onKeyDown
// @class TreeListView
// @summary Handles keyboard navigation (Return, Left, Right, PageUp, PageDown) for the tree-list view.
// @field TreeListView +0x20 HWND hwndScroll
// @field TreeListView +0x54 void* selectedItem
// @field TreeListView +0xe8 int32_t itemHeight


void* __cdecl ext_006AEC60(void);
int32_t __thiscall ext_006A63BE(void* self, void* runtimeClass);
uint8_t __thiscall ext_006AF840(void* self);
uint8_t __thiscall ext_006AEC90(void* self);
void __thiscall ext_006AEC70(void* self, uint8_t expanded);
void __thiscall ext_006A5EA8(void* self);
void* __thiscall ext_006AD120(void* self);
void* __thiscall ext_006AD110(void* self);
void __thiscall ext_006A9210(void* self, RECT* rc);
void __thiscall ext_006AAAD0(void* self, RECT* out, void* target);
RECT* __thiscall ext_006ACE20(void* self, RECT* out);

using SendMessageA_t = int32_t(__stdcall*)(void* hWnd, uint32_t Msg, uintptr_t wParam, intptr_t lParam);
extern uintptr_t mem_00925694;

void __thiscall fn_006AC990(void* self, uint32_t nChar, uint32_t nRepCnt, uint32_t nFlags) {
    (void)nRepCnt;
    (void)nFlags;

    void* selected = lift_field<void*>(self, 0x54);
    if (!selected) {
        return;
    }

    auto sendScroll = [&](uintptr_t sbCode) {
        auto sendMsg = reinterpret_cast<SendMessageA_t>(mem_00925694);
        sendMsg(lift_field<void*>(self, 0x20), 0x115, sbCode, 0);
    };

    switch (nChar) {
    case 0x0D: // VK_RETURN
        if (ext_006A63BE(selected, ext_006AEC60()) && ext_006AF840(selected)) {
            uint8_t expanded = ext_006AEC90(selected);
            ext_006AEC70(selected, expanded == 0 ? 1 : 0);
            ext_006A5EA8(self);
        }
        break;

    case 0x27: // VK_RIGHT
    case 0x28: { // VK_DOWN
        if (nChar == 0x27 && ext_006A63BE(selected, ext_006AEC60())) {
            if (!ext_006AEC90(selected) && ext_006AF840(selected)) {
                ext_006AEC70(selected, 1);
                ext_006A5EA8(self);
                return;
            }
        }
        void* next = ext_006AD120(selected);
        if (!next) {
            return;
        }
        RECT clientRc{};
        RECT itemRc{};
        ext_006A9210(self, &clientRc);
        ext_006AAAD0(self, &itemRc, next);
        if (itemRc.top < clientRc.top) {
            while (itemRc.top < 0) {
                sendScroll(0);
                ext_006AAAD0(self, &itemRc, next);
            }
        } else if (itemRc.bottom > clientRc.bottom) {
            sendScroll(1);
        }
        break;
    }

    case 0x25: // VK_LEFT
    case 0x26: { // VK_UP
        if (nChar == 0x25 && ext_006A63BE(selected, ext_006AEC60())) {
            if (ext_006AEC90(selected) && ext_006AF840(selected)) {
                ext_006AEC70(selected, 0);
                ext_006A5EA8(self);
                return;
            }
        }
        void* prev = ext_006AD110(selected);
        if (!prev) {
            return;
        }
        RECT clientRc{};
        RECT itemRc{};
        ext_006A9210(self, &clientRc);
        ext_006AAAD0(self, &itemRc, prev);
        if (itemRc.top < clientRc.top) {
            sendScroll(0);
        } else if (itemRc.bottom > clientRc.bottom) {
            do {
                sendScroll(1);
                ext_006AAAD0(self, &itemRc, prev);
            } while (itemRc.bottom >= clientRc.bottom);
        }
        break;
    }

    case 0x22: { // VK_NEXT (Page Down)
        RECT clientRc{};
        ext_006A9210(self, &clientRc);
        int32_t itemHeight = lift_field<int32_t>(self, 0xE8);
        int32_t count = (clientRc.bottom - clientRc.top) / itemHeight - 1;
        void* cur = selected;
        if (ext_006AD120(cur)) {
            while (count-- != 0) {
                cur = ext_006AD120(cur);
                RECT itemRc{};
                RECT* pRc = ext_006ACE20(cur, &itemRc);
                if (pRc->bottom > clientRc.bottom) {
                    sendScroll(1);
                }
                if (!ext_006AD120(cur)) {
                    break;
                }
            }
        }
        break;
    }

    case 0x21: { // VK_PRIOR (Page Up)
        RECT clientRc{};
        ext_006A9210(self, &clientRc);
        int32_t itemHeight = lift_field<int32_t>(self, 0xE8);
        int32_t count = (clientRc.bottom - clientRc.top) / itemHeight - 1;
        void* cur = selected;
        if (ext_006AD110(cur)) {
            while (count-- != 0) {
                cur = ext_006AD110(cur);
                RECT itemRc{};
                RECT* pRc = ext_006ACE20(cur, &itemRc);
                if (pRc->top < clientRc.top) {
                    sendScroll(0);
                }
                if (!ext_006AD110(cur)) {
                    break;
                }
            }
        }
        break;
    }

    default:
        break;
    }
}
} // namespace lift_006AC990

// [0x006AA590]
namespace lift_006AA590 {
// @name TreeListView::onVScroll
// @class TreeListView
// @summary Handles vertical scrollbar messages, updating the visible top item, scroll position, scrollbar button states, and selection.
// @field TreeListView +0x20 HWND m_hWnd
// @field TreeListView +0x68 uint32_t field_0x68
// @field TreeListView +0xe8 int32_t rowHeight
// @field TreeListView +0x108 uint8_t scrollBar
// @field TreeListView +0x128 HWND scrollBarHwnd

struct LiftScrollInfo {
    uint32_t cbSize;
    uint32_t fMask;
    int32_t nMin;
    int32_t nMax;
    uint32_t nPage;
    int32_t nPos;
    int32_t nTrackPos;
};

void __thiscall ext_006A9210(void* self, RECT* rc);
void __thiscall ext_00872772(void* self, int32_t nBar, LiftScrollInfo* lpScrollInfo, uint32_t nMask);
uint32_t __fastcall ext_006AD120(uint32_t self);
int32_t __thiscall ext_006A8140(void* self, int32_t nPos, int32_t bRedraw);
uint32_t __thiscall ext_006AD110(uint32_t self);
uint32_t __thiscall ext_006A88A0(void* self);
uint32_t __thiscall ext_006A7C20(void* self, uint32_t item);
uint32_t __thiscall ext_006A7C30(void* self, uint32_t item);
void __thiscall ext_006AA2E0(void* self);
void __thiscall ext_006A60D0(void* self);
void __thiscall ext_006A65FE(void* self, uint32_t nSBCode, uint32_t nPos, void* pScrollBar);

extern int32_t (__stdcall *mem_00925580)(HWND hWnd, int32_t nBar);
extern int32_t (__stdcall *mem_0092557C)(HWND hWnd, int32_t nBar, int32_t nPos, int32_t bRedraw);
extern int32_t (__stdcall *mem_00925688)(HWND hWnd, const RECT* lpRect, int32_t bErase);
extern int32_t (__stdcall *mem_00925578)(HWND hWnd, uint32_t wSBflags, uint32_t wArrows);
extern HWND (__stdcall *mem_00925654)(void);

static int32_t iabs32(int32_t v) {
    return v < 0 ? -v : v;
}

void __thiscall fn_006AA590(void* self, uint32_t nSBCode, uint32_t nPos, void* pScrollBar) {
    RECT rc{};
    ext_006A9210(self, &rc);

    int32_t rowHeight = lift_field<int32_t>(self, 0xe8);
    int32_t pageRows = (rc.bottom - rc.top) / rowHeight;

    void* scrollBar = reinterpret_cast<uint8_t*>(self) + 0x108;
    LiftScrollInfo si{};
    si.cbSize = sizeof(LiftScrollInfo);
    si.fMask = 0x3;
    ext_00872772(scrollBar, 2, &si, 0x17);

    HWND sbHwnd = lift_field<HWND>(self, 0x128);
    HWND hWnd = lift_field<HWND>(self, 0x20);

    switch (nSBCode) {
    case 0: { // SB_LINEUP
        int32_t pos = mem_00925580(sbHwnd, 2);
        if (pos > 0) {
            lift_field<uint32_t>(self, 0x68) = ext_006AD110(lift_field<uint32_t>(self, 0x68));
            int32_t cur = mem_00925580(lift_field<HWND>(self, 0x128), 2);
            mem_0092557C(lift_field<HWND>(self, 0x128), 2, cur - 1, 1);
            mem_00925688(lift_field<HWND>(self, 0x20), nullptr, 1);
        }
        break;
    }
    case 1: { // SB_LINEDOWN
        if (si.nPage != 0) {
            int32_t pos = mem_00925580(sbHwnd, 2);
            int32_t maxPos = static_cast<int32_t>(si.nMax - si.nPage + 1);
            if (pos < maxPos) {
                lift_field<uint32_t>(self, 0x68) = ext_006AD120(lift_field<uint32_t>(self, 0x68));
                int32_t cur = mem_00925580(lift_field<HWND>(self, 0x128), 2);
                ext_006A8140(scrollBar, cur + 1, 1);
                mem_00925688(lift_field<HWND>(self, 0x20), nullptr, 1);
            }
        }
        break;
    }
    case 2: { // SB_PAGEUP
        int32_t target = mem_00925580(sbHwnd, 2) - pageRows;
        if (target < 0) {
            target = 0;
        }
        for (int32_t i = 0; i < mem_00925580(lift_field<HWND>(self, 0x128), 2) - target; ++i) {
            lift_field<uint32_t>(self, 0x68) = ext_006A7C30(self, lift_field<uint32_t>(self, 0x68));
        }
        mem_0092557C(lift_field<HWND>(self, 0x128), 2, target, 1);
        mem_00925688(lift_field<HWND>(self, 0x20), nullptr, 1);
        break;
    }
    case 3: { // SB_PAGEDOWN
        int32_t target = mem_00925580(sbHwnd, 2) + pageRows;
        int32_t maxPos = static_cast<int32_t>(ext_006A88A0(self)) - pageRows;
        if (target > maxPos) {
            target = maxPos;
        }
        for (int32_t i = 0; i < target - mem_00925580(lift_field<HWND>(self, 0x128), 2); ++i) {
            lift_field<uint32_t>(self, 0x68) = ext_006A7C20(self, lift_field<uint32_t>(self, 0x68));
        }
        mem_0092557C(lift_field<HWND>(self, 0x128), 2, target, 1);
        mem_00925688(lift_field<HWND>(self, 0x20), nullptr, 1);
        break;
    }
    case 4:
    case 5: { // SB_THUMBPOSITION / SB_THUMBTRACK
        int32_t target = static_cast<int32_t>(nPos);
        for (int32_t i = 0; i < iabs32(target - mem_00925580(lift_field<HWND>(self, 0x128), 2)); ++i) {
            if (target > mem_00925580(lift_field<HWND>(self, 0x128), 2)) {
                lift_field<uint32_t>(self, 0x68) = ext_006A7C20(self, lift_field<uint32_t>(self, 0x68));
            } else {
                lift_field<uint32_t>(self, 0x68) = ext_006A7C30(self, lift_field<uint32_t>(self, 0x68));
            }
        }
        mem_0092557C(lift_field<HWND>(self, 0x128), 2, target, 1);
        mem_00925688(hWnd, nullptr, 1);
        break;
    }
    default:
        break;
    }

    ext_00872772(scrollBar, 2, &si, 0x17);
    mem_00925578(lift_field<HWND>(self, 0x128), 2, 0);

    int32_t curPos = mem_00925580(lift_field<HWND>(self, 0x128), 2);
    int32_t maxPos = static_cast<int32_t>(si.nMax - si.nPage + 1);
    if (curPos == maxPos) {
        mem_00925578(lift_field<HWND>(self, 0x128), 2, 2);
    } else if (mem_00925580(lift_field<HWND>(self, 0x128), 2) == 0) {
        mem_00925578(lift_field<HWND>(self, 0x128), 2, 1);
    }

    ext_006AA2E0(self);
    if (mem_00925654() != lift_field<HWND>(self, 0x20)) {
        ext_006A60D0(self);
    }
    ext_006A65FE(self, nSBCode, nPos, pScrollBar);
}
} // namespace lift_006AA590

// [0x006A8A60] sub_006A8A60 (814 bytes)
namespace lift_006A8A60 {
// MFC80 thiscall thunks (self = this pointer in ecx; remaining args on stack).
// Named by the MFC ordinal they forward to.
extern void ext_006A6172(void* self, const int32_t* rect, uint32_t color);      // ord_2264 (CDC::FillSolidRect)
extern void ext_006A6106(void* self, void* pt, int32_t x, int32_t y);           // ord_4123
extern void ext_006A6100(void* self, int32_t x, int32_t y);                     // ord_4001 (CDC::LineTo)
extern void ext_006A6148(void* self, int32_t style, int32_t width, uint32_t c); // ord_502 (CPen::CreatePen)
extern void* ext_006A610C(void* self, void* obj);                               // ord_5641 (CDC::SelectObject)
extern void ext_006A5FF2(void* self);                                           // ord_1934 (CGdiObject attach/detach)
extern void ext_006A61A2(void* self);                                           // ord_347 (object ctor)
extern void ext_006A619C(void* self);                                           // ord_602 (object dtor)
extern void ext_006A6190(void* self, void* hdc);                                // ord_1279 (CDC::Attach)
extern void* ext_006A6196(void* hdc, void* obj);                                // ord_5637 (::SelectObject)
extern void ext_0087277E(void* self, ...);                                      // ord_2074 (variadic: 5 or 6 int args)
// Non-thunk callee sub_006A8180 (CDC::DrawTransparent-style masked blit; 7 stack args).
extern void ext_006A8180(void* self, int32_t a0, int32_t a1, int32_t a2, void* a3,
                             int32_t a4, int32_t a5, uint32_t a6);

// Import-slot globals (IAT values): GetSysColor and GDI32!CreateCompatibleDC.
extern int mem_00925680;
extern int mem_009240AC;

using GetSysColorFn = uint32_t (*)(int);
using CreateCompatibleDCFn = void* (*)(void*);

static inline uint32_t callGetSysColor(int index) {
    auto fn = reinterpret_cast<GetSysColorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925680)));
    return fn(index);
}

static inline void* callCreateCompatibleDC(void* hdc) {
    auto fn = reinterpret_cast<CreateCompatibleDCFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_009240AC)));
    return fn(hdc);
}

// @name paintBevelAndMaskedBitmaps
// @summary Fills a rect with the button-face color, draws bevel lines and up to two bitmap-masked (magenta-keyed) blits through a compatible memory DC, gated by the owner's flag bytes.
// @field Unknown +0xfd uint8_t flagFd
// @field Unknown +0x168 uint8_t flag168
// @field Unknown +0x169 uint8_t flag169
// @field Unknown +0x179 uint8_t flag179
// @field Unknown +0xd0 void* bitmapA
// @field Unknown +0xd8 void* bitmapB
// @field CDC +0x04 void* m_hDC
void fn_006A8A60(void* self, void* dc, int32_t left, int32_t top, int32_t right, int32_t bottom) {
    // Stack-resident MFC objects / points: opaque storage the thunks populate.
    alignas(8) uint8_t pt28[16];
    alignas(8) uint8_t pen24[32];
    alignas(8) uint8_t obj18[32];
    alignas(8) uint8_t obj10[32];
    alignas(8) uint8_t obj1c[32];
    alignas(8) uint8_t obj30[32];
    alignas(8) uint8_t obj34[32];
    alignas(8) uint8_t blk3c[32];

    const int32_t rc[4] = {left, top, right, bottom};

    // Fill the rect with COLOR_BTNFACE.
    uint32_t btnFace = callGetSysColor(15);
    ext_006A6172(dc, rc, btnFace);

    if (lift_field<uint8_t>(self, 0x179) == 0) {
        // Virtual slot 11 on the DC (SetBkMode-style call with 6).
        void** vtable = *reinterpret_cast<void***>(dc);
        reinterpret_cast<void (*)(void*, int32_t)>(vtable[11])(dc, 6);

        // Top bevel line and right edge.
        ext_006A6106(dc, pt28, left, bottom - 3);
        ext_006A6100(dc, right, bottom - 3);

        // Light pen (COLOR_BTNTEXT) selected in, remembering the previous object.
        uint32_t penColorA = callGetSysColor(22);
        ext_006A6148(pen24, 0, 1, penColorA);
        void* oldSel = ext_006A610C(dc, obj18);

        ext_006A6106(dc, pt28, left, bottom - 2);
        ext_006A6100(dc, right, bottom - 2);

        uint32_t penColorB = callGetSysColor(16);
        ext_006A6148(obj1c, 0, 1, penColorB);
        ext_006A610C(dc, obj10);

        ext_006A6106(dc, pt28, left, bottom - 1);
        ext_006A6100(dc, right, bottom - 1);

        // Restore previous object, then wrap both stock handles.
        ext_006A610C(dc, oldSel);
        *reinterpret_cast<uint32_t*>(obj10) = 0x0092A23Cu;
        ext_006A5FF2(obj10);
        *reinterpret_cast<uint32_t*>(obj18) = 0x0092A23Cu;
        ext_006A5FF2(obj18);
    }

    if (lift_field<uint8_t>(self, 0xfd) != 0 && lift_field<uint8_t>(self, 0x168) == 0) {
        int32_t frame[4] = {3, 2, 0x1A, 0x18};
        uint32_t frameColor = callGetSysColor(10);
        ext_006A6172(dc, frame, frameColor);
    }

    if (lift_field<uint8_t>(self, 0xfd) == 0 && lift_field<uint8_t>(self, 0x169) == 0) {
        int32_t frame[4] = {0x1D, 2, 0x34, 0x18};
        uint32_t frameColor = callGetSysColor(10);
        ext_006A6172(dc, frame, frameColor);
    }

    // Build the memory DC from the owner DC's handle and attach it.
    ext_006A61A2(obj30);
    void* srcHdc = dc ? lift_field<void*>(dc, 0x04) : nullptr;
    void* memDC = callCreateCompatibleDC(srcHdc);
    ext_006A6190(obj34, memDC);
    void* memHdc = lift_field<void*>(obj34, 0x00);

    // Select bitmap A into the memory DC; remember what it replaced.
    void* bitmapA = lift_field<void*>(self, 0xD0);
    void* oldBmp = ext_006A6196(memHdc, bitmapA);

    ext_006A8180(dc, 6, 5, 0x10, blk3c, 0, 0, 0x00FF00FFu);

    void* bitmapB = lift_field<void*>(self, 0xD8);
    ext_006A6196(memHdc, bitmapB);

    ext_006A8180(dc, 0x20, 5, 0x10, blk3c, 0, 0, 0x00FF00FFu);

    // Restore the replaced bitmap handle into the memory DC.
    void* oldHandle = oldBmp ? lift_field<void*>(oldBmp, 0x04) : oldBmp;
    ext_006A6196(memHdc, oldHandle);

    uint32_t glyphColor = callGetSysColor(16);
    if (lift_field<uint8_t>(self, 0xfd) != 0) {
        ext_0087277E(dc, 3, 2, 0x17, 0x16, glyphColor);
        if (lift_field<uint8_t>(self, 0x169) != 0) {
            uint32_t c = callGetSysColor(16);
            ext_0087277E(dc, 0x1D, 2, 0x17, 0x16, 0x00FFFFFFu, c);
        }
    } else {
        ext_0087277E(dc, 0x1D, 2, 0x17, 0x16, glyphColor);
        if (lift_field<uint8_t>(self, 0x168) != 0) {
            uint32_t c = callGetSysColor(16);
            ext_0087277E(dc, 3, 2, 0x17, 0x16, 0x00FFFFFFu, c);
        }
    }

    ext_006A619C(obj30);
}
} // namespace lift_006A8A60

// [0x006A5390]
namespace lift_006A5390 {
// @name AesContext::decryptBlock
// @class AesContext
// @summary Decrypts a 16-byte AES block using T-tables and inverse S-box.
// @field AesContext +0x1c uint32_t numRounds
// @field AesContext +0x20 uint32_t[60] roundKeys


extern uint8_t mem_00AA5C90[];
extern uint8_t mem_00AA6090[];
extern uint8_t mem_00AA6490[];
extern uint8_t mem_00AA6890[];
extern uint8_t mem_00AA6C90[];

void __thiscall sub_006A5390(void* self, const uint32_t* in, uint32_t* out) {
    const uint32_t* td0 = reinterpret_cast<const uint32_t*>(mem_00AA5C90);
    const uint32_t* td1 = reinterpret_cast<const uint32_t*>(mem_00AA6090);
    const uint32_t* td2 = reinterpret_cast<const uint32_t*>(mem_00AA6490);
    const uint32_t* td3 = reinterpret_cast<const uint32_t*>(mem_00AA6890);
    const uint8_t* invSbox = mem_00AA6C90;

    uint32_t nr = lift_field<uint32_t>(self, 0x1c);
    const uint32_t* rk = reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(self) + 0x20);
    const uint32_t* rkEnd = rk + nr * 4;

    uint32_t s0 = rkEnd[0] ^ in[0];
    uint32_t s1 = rkEnd[1] ^ in[1];
    uint32_t s2 = rkEnd[2] ^ in[2];
    uint32_t s3 = rkEnd[3] ^ in[3];

    out[0] = td0[s0 & 0xff] ^ td1[(s3 >> 8) & 0xff] ^ td2[(s2 >> 16) & 0xff] ^ td3[(s1 >> 24) & 0xff];
    out[1] = td0[s1 & 0xff] ^ td1[(s0 >> 8) & 0xff] ^ td2[(s3 >> 16) & 0xff] ^ td3[(s2 >> 24) & 0xff];
    out[2] = td0[s2 & 0xff] ^ td1[(s1 >> 8) & 0xff] ^ td2[(s0 >> 16) & 0xff] ^ td3[(s3 >> 24) & 0xff];
    out[3] = td0[s3 & 0xff] ^ td1[(s2 >> 8) & 0xff] ^ td2[(s1 >> 16) & 0xff] ^ td3[(s0 >> 24) & 0xff];

    int32_t roundsLeft = static_cast<int32_t>(nr) - 1;
    if (roundsLeft > 1) {
        const uint32_t* rkCur = rk + (nr - 1) * 4;
        for (int32_t i = roundsLeft - 1; i != 0; --i) {
            uint32_t t0 = rkCur[0] ^ out[0];
            uint32_t t1 = rkCur[1] ^ out[1];
            uint32_t t2 = rkCur[2] ^ out[2];
            uint32_t t3 = rkCur[3] ^ out[3];

            out[0] = td0[t0 & 0xff] ^ td1[(t3 >> 8) & 0xff] ^ td2[(t2 >> 16) & 0xff] ^ td3[(t1 >> 24) & 0xff];
            out[1] = td0[t1 & 0xff] ^ td1[(t0 >> 8) & 0xff] ^ td2[(t3 >> 16) & 0xff] ^ td3[(t2 >> 24) & 0xff];
            out[2] = td0[t2 & 0xff] ^ td1[(t1 >> 8) & 0xff] ^ td2[(t0 >> 16) & 0xff] ^ td3[(t3 >> 24) & 0xff];
            out[3] = td0[t3 & 0xff] ^ td1[(t2 >> 8) & 0xff] ^ td2[(t1 >> 16) & 0xff] ^ td3[(t0 >> 24) & 0xff];

            rkCur -= 4;
        }
    }

    uint32_t f0 = rk[4] ^ out[0];
    uint32_t f1 = rk[5] ^ out[1];
    uint32_t f2 = rk[6] ^ out[2];
    uint32_t f3 = rk[7] ^ out[3];

    uint8_t* outBytes = reinterpret_cast<uint8_t*>(out);
    outBytes[0]  = invSbox[f0 & 0xff];
    outBytes[1]  = invSbox[(f3 >> 8) & 0xff];
    outBytes[2]  = invSbox[(f2 >> 16) & 0xff];
    outBytes[3]  = invSbox[(f1 >> 24) & 0xff];
    outBytes[4]  = invSbox[f1 & 0xff];
    outBytes[5]  = invSbox[(f0 >> 8) & 0xff];
    outBytes[6]  = invSbox[(f3 >> 16) & 0xff];
    outBytes[7]  = invSbox[(f2 >> 24) & 0xff];
    outBytes[8]  = invSbox[f2 & 0xff];
    outBytes[9]  = invSbox[(f1 >> 8) & 0xff];
    outBytes[10] = invSbox[(f0 >> 16) & 0xff];
    outBytes[11] = invSbox[(f3 >> 24) & 0xff];
    outBytes[12] = invSbox[f3 & 0xff];
    outBytes[13] = invSbox[(f2 >> 8) & 0xff];
    outBytes[14] = invSbox[(f1 >> 16) & 0xff];
    outBytes[15] = invSbox[(f0 >> 24) & 0xff];

    out[0] ^= rk[0];
    out[1] ^= rk[1];
    out[2] ^= rk[2];
    out[3] ^= rk[3];
}
} // namespace lift_006A5390

// [0x006A4FB0]
namespace lift_006A4FB0 {
// @name AesContext::encryptBlock
// @class AesContext
// @summary Encrypts a 16-byte AES block using T-tables and S-box.
// @field AesContext +0x1c uint32_t numRounds
// @field AesContext +0x20 uint32_t[60] roundKeys


extern uint8_t mem_00AA4C90[];
extern uint8_t mem_00AA5090[];
extern uint8_t mem_00AA5490[];
extern uint8_t mem_00AA5890[];

void __thiscall sub_006A4FB0(void* self, const uint32_t* in, uint32_t* out) {
    const uint32_t* te0 = reinterpret_cast<const uint32_t*>(mem_00AA4C90);
    const uint32_t* te1 = reinterpret_cast<const uint32_t*>(mem_00AA5090);
    const uint32_t* te2 = reinterpret_cast<const uint32_t*>(mem_00AA5490);
    const uint32_t* te3 = reinterpret_cast<const uint32_t*>(mem_00AA5890);
    const uint8_t* te0Bytes = mem_00AA4C90;

    uint32_t nr = lift_field<uint32_t>(self, 0x1c);
    const uint32_t* rk = reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(self) + 0x20);

    uint32_t s0 = rk[0] ^ in[0];
    uint32_t s1 = rk[1] ^ in[1];
    uint32_t s2 = rk[2] ^ in[2];
    uint32_t s3 = rk[3] ^ in[3];

    out[0] = te3[s3 >> 24] ^ te2[(s2 >> 16) & 0xff] ^ te1[(s1 >> 8) & 0xff] ^ te0[s0 & 0xff];
    out[1] = te2[(s3 >> 16) & 0xff] ^ te1[(s2 >> 8) & 0xff] ^ te3[s0 >> 24] ^ te0[s1 & 0xff];
    out[2] = te1[(s3 >> 8) & 0xff] ^ te3[s1 >> 24] ^ te2[(s0 >> 16) & 0xff] ^ te0[s2 & 0xff];
    out[3] = te3[s2 >> 24] ^ te2[(s1 >> 16) & 0xff] ^ te1[(s0 >> 8) & 0xff] ^ te0[s3 & 0xff];

    if (nr - 1 > 1) {
        const uint32_t* rkCur = rk + 4;
        for (uint32_t i = 1; i < nr - 1; ++i) {
            uint32_t t0 = rkCur[0] ^ out[0];
            uint32_t t1 = rkCur[1] ^ out[1];
            uint32_t t2 = rkCur[2] ^ out[2];
            uint32_t t3 = rkCur[3] ^ out[3];

            out[0] = te3[t3 >> 24] ^ te2[(t2 >> 16) & 0xff] ^ te1[(t1 >> 8) & 0xff] ^ te0[t0 & 0xff];
            out[1] = te2[(t3 >> 16) & 0xff] ^ te1[(t2 >> 8) & 0xff] ^ te3[t0 >> 24] ^ te0[t1 & 0xff];
            out[2] = te1[(t3 >> 8) & 0xff] ^ te3[t1 >> 24] ^ te2[(t0 >> 16) & 0xff] ^ te0[t2 & 0xff];
            out[3] = te3[t2 >> 24] ^ te2[(t1 >> 16) & 0xff] ^ te1[(t0 >> 8) & 0xff] ^ te0[t3 & 0xff];

            rkCur += 4;
        }
    }

    const uint32_t* rkFinal = rk + (nr - 1) * 4;
    uint32_t f0 = rkFinal[0] ^ out[0];
    uint32_t f1 = rkFinal[1] ^ out[1];
    uint32_t f2 = rkFinal[2] ^ out[2];
    uint32_t f3 = rkFinal[3] ^ out[3];

    uint8_t* outBytes = reinterpret_cast<uint8_t*>(out);
    outBytes[0] = te0Bytes[4 * (f0 & 0xff) + 1];
    outBytes[1] = te0Bytes[4 * ((f1 >> 8) & 0xff) + 1];
    outBytes[2] = te0Bytes[4 * ((f2 >> 16) & 0xff) + 1];
    outBytes[3] = te0Bytes[4 * (f3 >> 24) + 1];

    outBytes[4] = te0Bytes[4 * (f1 & 0xff) + 1];
    outBytes[5] = te0Bytes[4 * ((f2 >> 8) & 0xff) + 1];
    outBytes[6] = te0Bytes[4 * ((f3 >> 16) & 0xff) + 1];
    outBytes[7] = te0Bytes[4 * (f0 >> 24) + 1];

    outBytes[8] = te0Bytes[4 * (f2 & 0xff) + 1];
    outBytes[9] = te0Bytes[4 * ((f3 >> 8) & 0xff) + 1];
    outBytes[10] = te0Bytes[4 * ((f0 >> 16) & 0xff) + 1];
    outBytes[11] = te0Bytes[4 * (f1 >> 24) + 1];

    outBytes[12] = te0Bytes[4 * (f3 & 0xff) + 1];
    outBytes[13] = te0Bytes[4 * ((f0 >> 8) & 0xff) + 1];
    outBytes[14] = te0Bytes[4 * ((f1 >> 16) & 0xff) + 1];
    outBytes[15] = te0Bytes[4 * (f2 >> 24) + 1];

    const uint32_t* rkLast = rk + nr * 4;
    out[0] ^= rkLast[0];
    out[1] ^= rkLast[1];
    out[2] ^= rkLast[2];
    out[3] ^= rkLast[3];
}
} // namespace lift_006A4FB0

// [0x006A5860] sub_006A5860 (452 bytes)
namespace lift_006A5860 {
// Known callee 0x006A4FB0: AesContext::encryptBlock (__thiscall, self in ECX, stack: in, out)
extern void __thiscall ext_006A4FB0(void* self, const void* in, void* out); // AesContext::encryptBlock
// Known callee 0x006A6EF8: thunk_MSVCR80_memcpy (cdecl: dst, src, n)
extern void* ext_006A6EF8(void* dst, const void* src, size_t n); // thunk_MSVCR80_memcpy
// Known callee 0x006A6E8C: thunk_MSVCR80_memset (cdecl: dst, val, n)
extern void* ext_006A6E8C(void* dst, int val, size_t n); // thunk_MSVCR80_memset

// @name AesContext::encryptPkcs7
// @class AesContext
// @summary Encrypts len bytes (ECB mode 0 or CBC mode 1) with PKCS#7 padding; writes processed+16 bytes, returns that count, 0 on bad args, -1 bad mode, -5 if state not idle.
// @field AesContext +0x00 uint32_t field_0x00
// @field AesContext +0x04 uint32_t mode
// @field AesContext +0x08 uint32_t field_0x08
// @field AesContext +0x0C uint8_t iv[16]
int32_t __thiscall fn_006A5860(void* self, const uint8_t* in, int32_t len, uint8_t* out) {
    if (lift_field<uint32_t>(self, 0x00) != 0) return -5;
    if (lift_field<uint32_t>(self, 0x08) != 0) return -5;
    if (in == nullptr || len <= 0) return 0;

    const uint32_t mode = lift_field<uint32_t>(self, 0x04);
    if (mode > 1) return -1;

    const int32_t nblocks = len / 16;
    const int32_t processed = nblocks * 16;
    const int32_t rem = len - processed;

    const uint8_t* p = in;
    uint8_t* o = out;
    alignas(4) uint8_t tmp[16];

    if (mode == 0) {
        // ECB
        for (int32_t i = 0; i < nblocks; ++i) {
            ext_006A4FB0(self, p, o);
            p += 16;
            o += 16;
        }
        ext_006A6EF8(tmp, p, static_cast<size_t>(rem));
        ext_006A6E8C(tmp + rem, 16 - rem, static_cast<size_t>(16 - rem));
        ext_006A4FB0(self, tmp, o);
        return processed + 16;
    }

    // CBC: chain from IV at self+0x0C, then from previous ciphertext block
    const uint8_t* prev = static_cast<const uint8_t*>(self) + 0x0C;
    for (int32_t i = 0; i < nblocks; ++i) {
        alignas(4) uint8_t x[16];
        for (int32_t k = 0; k < 16; ++k) x[k] = static_cast<uint8_t>(p[k] ^ prev[k]);
        ext_006A4FB0(self, x, o);
        prev = o;
        p += 16;
        o += 16;
    }

    for (int32_t k = 0; k < rem; ++k) tmp[k] = static_cast<uint8_t>(p[k] ^ prev[k]);
    const uint8_t pad = static_cast<uint8_t>(16 - rem);
    for (int32_t k = rem; k < 16; ++k) tmp[k] = static_cast<uint8_t>(pad ^ prev[k]);
    ext_006A4FB0(self, tmp, o);
    return processed + 16;
}
} // namespace lift_006A5860

// [0x006A5A30] sub_006A5A30 (556 bytes)
namespace lift_006A5A30 {
// Known callee 0x006A5390: AesContext::decryptBlock (Decrypts a 16-byte AES block using T-tables and inverse S-box.)
extern void ext_006A5390(void* self, const uint8_t* in, uint8_t* out); // AesContext::decryptBlock
// Callee 0x006A6EF8 is an IAT jump thunk to MSVCR80!memcpy (boilerplate); lifted as std::memcpy.

// @name AesContext::decryptPadded
// @class AesContext
// @summary Validates the context (state==0, field_0x08==1), then decrypts len bytes (multiple of 16) from in into out in ECB (mode 0) or CBC (mode 1) and strips PKCS#7-style padding; returns plaintext length, 0 for null/empty input, -1 for bad mode, -5/-6/-7 for state/length errors.
// @field AesContext +0x00 uint32_t field_0x00
// @field AesContext +0x04 uint32_t mode
// @field AesContext +0x08 uint32_t field_0x08
// @field AesContext +0x0C uint32_t iv0
// @field AesContext +0x10 uint32_t iv1
// @field AesContext +0x14 uint32_t iv2
// @field AesContext +0x18 uint32_t iv3
int32_t fn_006A5A30(void* self, const uint8_t* in, int32_t len, uint8_t* out) {
    if (lift_field<uint32_t>(self, 0x00) != 0) return -5;
    if (lift_field<uint32_t>(self, 0x08) != 1) return -6;
    if (in == nullptr || len <= 0) return 0;
    if ((len & 0x0F) != 0) return -7;

    const int32_t nblocks = len >> 4;
    const uint32_t mode = lift_field<uint32_t>(self, 0x04);

    if (mode == 0) {
        // ECB: decrypt every block; the last one goes through a temp to check padding.
        for (int32_t i = 0; i < nblocks - 1; ++i) {
            ext_006A5390(self, in + 16 * i, out + 16 * i);
        }
        uint8_t tmp[16];
        ext_006A5390(self, in + 16 * (nblocks - 1), tmp);
        const uint8_t pad = tmp[15];
        if (pad >= 16) return -7;
        for (int32_t j = 16 - pad; j < 16; ++j) {
            if (tmp[j] != pad) return -7;
        }
        std::memcpy(out + 16 * (nblocks - 1), tmp, 16 - pad);
        return 16 * nblocks - pad;
    }

    if (mode == 1) {
        // CBC: P_i = D(C_i) ^ C_(i-1), with C_(-1) = IV stored at +0x0C..+0x1B.
        uint8_t iv[16];
        std::memcpy(iv, static_cast<uint8_t*>(self) + 0x0C, 16);

        for (int32_t i = 0; i < nblocks - 1; ++i) {
            uint8_t cin[16];
            uint8_t t[16];
            std::memcpy(cin, in + 16 * i, 16);
            ext_006A5390(self, cin, t);
            for (int32_t j = 0; j < 16; ++j) {
                out[16 * i + j] = static_cast<uint8_t>(t[j] ^ iv[j]);
            }
            std::memcpy(iv, cin, 16);
        }

        uint8_t t[16];
        ext_006A5390(self, in + 16 * (nblocks - 1), t);
        uint8_t p[16];
        for (int32_t j = 0; j < 16; ++j) {
            p[j] = static_cast<uint8_t>(t[j] ^ iv[j]);
        }

        const uint8_t pad = p[15];
        if (pad == 0 || pad > 16) return -7;
        for (int32_t j = 16 - pad; j < 16; ++j) {
            if (p[j] != pad) return -7;
        }
        std::memcpy(out + 16 * (nblocks - 1), p, 16 - pad);
        return 16 * nblocks - pad;
    }

    return -1;
}
} // namespace lift_006A5A30

// [0x006A8D90]
namespace lift_006A8D90 {
// @name drawBevelRows_006A8D90
// @summary Draws three GetSysColor-coloured pen lines pairs into the DC argument, selects a bold font built from the object's GDI handle, and advances y by the measured text width.
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x179 uint8_t field_0x179
// @field Unknown +0xDC void* field_0xdc
// @field Unknown +0xE0 void* field_0xe0

// Win32 / MFC / MSVCP imports are called through their IAT slots.
extern uint32_t mem_00925680; // USER32!GetSysColor
extern uint32_t mem_009242F0; // MFC80!ord_304 (CString ctor from LPCSTR)
extern uint32_t mem_009244D4; // MFC80!ord_781 (CString assign)
extern uint32_t mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern uint32_t mem_00924094; // GDI32!GetObjectA
extern uint32_t mem_009240D4; // GDI32!CreateFontIndirectA
extern uint32_t mem_0092431C; // MFC80!ord_2902 (CString method)
extern uint32_t mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern uint32_t mem_00924080; // GDI32!GetTextExtentPoint32A

extern void ext_006A5FF2(void* self);                                                  // thunk_MFC80_ord_1934 (CGdiObject dtor)
extern void ext_006A5FFE(void* self, uint32_t hobj);                                   // thunk_MFC80_ord_1280 (CFont::Attach)
extern uint32_t ext_006A610C(void* self, void* obj);                                   // thunk_MFC80_ord_5641 (CDC::SelectObject)
extern void ext_006A6148(void* self, uint32_t style, uint32_t width, uint32_t color);  // thunk_MFC80_ord_502 (CPen ctor)
extern void ext_006A6100(void* self, uint32_t arg1, uint32_t arg2);                    // thunk_MFC80_ord_4001
extern void ext_006A6106(void* self, void* p, uint32_t x, uint32_t y);                 // thunk_MFC80_ord_4123
extern void ext_006A6172(void* self, void* p, uint32_t v);                             // thunk_MFC80_ord_2264
extern uint32_t ext_006A7D30(void* self);                                              // sub_006A7D30
extern uint32_t ext_006A7D50(void* self);                                              // sub_006A7D50
extern void* ext_006AD010(void* self, void* arg1);                                     // sub_006AD010
extern void* ext_006AD050(void* self);                                                 // NMData::ValuePtrData::vfunc_9

using GetSysColor_t = uint32_t(__stdcall*)(int32_t index);
using GetObjectA_t = int32_t(__stdcall*)(void* h, int32_t count, void* buf);
using CreateFontIndirectA_t = void*(__stdcall*)(void* lf);
using GetTextExtent_t = int32_t(__stdcall*)(void* hdc, const char* s, int32_t count, void* size);
using CStrCtor_t = void(__thiscall*)(void* self, const char* s);
using CStrAssign_t = void(__thiscall*)(void* self, const void* s);
using CStrDtor_t = void(__thiscall*)(void* self);
using CStrGet_t = const char*(__thiscall*)(void* self);
using CStrCall2_t = uint32_t(__thiscall*)(void* self, const void* p, uint32_t n);
using CStrCall1_t = uint32_t(__thiscall*)(void* self, const void* p);
using VtVoidU_t = void(__thiscall*)(void* self, uint32_t a);
using VtRetU_t = uint32_t(__thiscall*)(void* self, uint32_t a);
using VtVoidP_t = void(__thiscall*)(void* self, void* p);
using VtRetP_t = uint32_t(__thiscall*)(void* self, void* p);

static inline void* gp(uint32_t a) { return reinterpret_cast<void*>(static_cast<uintptr_t>(a)); }
static inline const char* gcs(uint32_t a) { return reinterpret_cast<const char*>(static_cast<uintptr_t>(a)); }
static inline uint32_t u32(const void* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); }
static inline uintptr_t fp(uint32_t a) { return static_cast<uintptr_t>(a); }
static inline uint32_t vslot(void* obj, uint32_t off) {
    const uint32_t vt = lift_field<uint32_t>(obj, 0);
    return lift_field<uint32_t>(gp(vt), off);
}
static inline void put32(uint8_t* p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline uint32_t get32(const uint8_t* p) { return *reinterpret_cast<const uint32_t*>(p); }

void fn_006A8D90(void* self, void* dc, int32_t a, int32_t b, int32_t c, int32_t extra) {
    (void)extra;

    // Stack-frame scratch area. Offsets follow the original frame:
    //   +12 CString, +16 CString, +20 CString / scratch, +28 CPen, +36 CFont,
    //   +44 CPen, +52 CPen, +64 SIZE, +76 LOGFONTA (60 bytes).
    alignas(8) uint8_t L[0x98] = {};
    uint8_t* const cs_main = L + 12;
    uint8_t* const cs_b = L + 16;
    uint8_t* const cs_z = L + 20;
    uint8_t* const pen3 = L + 28;
    uint8_t* const cfont = L + 36;
    uint8_t* const pen2 = L + 44;
    uint8_t* const pen1 = L + 52;
    uint8_t* const sz = L + 64;
    uint8_t* const lf = L + 76;

    const uint32_t r0 = ext_006A7D30(self);
    ext_006A6172(dc, &a, r0);

    if (lift_field<uint8_t>(self, 0x179) == 0) {
        reinterpret_cast<VtVoidU_t>(fp(vslot(dc, 0x2c)))(dc, 6);

        ext_006A6106(dc, L + 20, static_cast<uint32_t>(a), static_cast<uint32_t>(b));
        ext_006A6100(dc, static_cast<uint32_t>(c), static_cast<uint32_t>(b));

        ext_006A6106(dc, L + 20, static_cast<uint32_t>(a), static_cast<uint32_t>(b + 2));
        ext_006A6100(dc, static_cast<uint32_t>(c), static_cast<uint32_t>(b + 2));

        auto get_sys_color = reinterpret_cast<GetSysColor_t>(fp(mem_00925680));
        ext_006A6148(pen1, 0, 1, get_sys_color(0x16));
        const uint32_t old_pen = ext_006A610C(dc, pen1);

        ext_006A6106(dc, L + 68, static_cast<uint32_t>(a), static_cast<uint32_t>(b + 1));
        ext_006A6100(dc, static_cast<uint32_t>(c), static_cast<uint32_t>(b + 1));

        ext_006A6106(dc, L + 68, static_cast<uint32_t>(a), static_cast<uint32_t>(b + 3));
        ext_006A6100(dc, static_cast<uint32_t>(c), static_cast<uint32_t>(b + 3));

        ext_006A6148(pen2, 0, 1, get_sys_color(0x10));
        (void)ext_006A610C(dc, pen2);

        ext_006A6106(dc, L + 68, static_cast<uint32_t>(a), static_cast<uint32_t>(b + 4));
        ext_006A6100(dc, static_cast<uint32_t>(c), static_cast<uint32_t>(b + 4));

        ext_006A6148(pen3, 0, 1, get_sys_color(0x15));
        (void)ext_006A610C(dc, pen3);

        ext_006A6106(dc, L + 68, static_cast<uint32_t>(a), static_cast<uint32_t>(b + 5));
        ext_006A6100(dc, static_cast<uint32_t>(c), static_cast<uint32_t>(b + 5));

        (void)ext_006A610C(dc, gp(old_pen));

        // Destroy the three pens (vtable slot is reset to the base CGdiObject vtable first).
        put32(pen3, 0x92a23c);
        ext_006A5FF2(pen3);
        put32(pen2, 0x92a23c);
        ext_006A5FF2(pen2);
        put32(pen1, 0x92a23c);
        ext_006A5FF2(pen1);
    }

    // Tail: runs on both paths.
    reinterpret_cast<CStrCtor_t>(fp(mem_009242F0))(cs_main, gcs(0x990b34));
    reinterpret_cast<CStrCtor_t>(fp(mem_009242F0))(cs_b, gcs(0x990ad8));

    const uint32_t field54 = lift_field<uint32_t>(self, 0x54);
    if (field54 != 0) {
        void* r1 = ext_006AD010(gp(field54), cs_z);
        reinterpret_cast<CStrAssign_t>(fp(mem_009244D4))(cs_main, r1);
        reinterpret_cast<CStrDtor_t>(fp(mem_009242F4))(cs_z);
        void* r2 = ext_006AD050(gp(field54));
        reinterpret_cast<CStrAssign_t>(fp(mem_009244D4))(cs_b, r2);
    }

    // Bold font from the object's GDI handle, measured via GetObjectA.
    auto get_object = reinterpret_cast<GetObjectA_t>(fp(mem_00924094));
    (void)get_object(gp(lift_field<uint32_t>(self, 0xE0)), 0x3c, lf);
    put32(lf + 16, 0x2bc); // lfWeight = FW_BOLD (700)
    put32(cfont + 4, 0);
    put32(cfont, 0x92a5d4);
    auto create_font = reinterpret_cast<CreateFontIndirectA_t>(fp(mem_009240D4));
    void* hfont = create_font(lf);
    ext_006A5FFE(cfont, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(hfont)));

    const uint32_t r3 = ext_006A7D50(self);
    const uint32_t vc38 = reinterpret_cast<VtRetU_t>(fp(vslot(dc, 0x38)))(dc, r3);

    b += 4;
    a += 4;
    const uint32_t r4 = reinterpret_cast<VtRetP_t>(fp(vslot(dc, 0x30)))(dc, cfont);

    // Measure text via the object returned by the 0x30 slot.
    const uint32_t vt_dc = lift_field<uint32_t>(dc, 0);
    const uint32_t r5 = reinterpret_cast<CStrCall2_t>(fp(mem_0092431C))(cs_main, &a, 0x20);
    put32(cs_z, vt_dc);
    const uint32_t r6 = u32(reinterpret_cast<CStrGet_t>(fp(mem_00924300))(cs_z));
    reinterpret_cast<VtVoidU_t>(fp(lift_field<uint32_t>(gp(r4), 0x70)))(dc, r6);

    const uint32_t r7 = reinterpret_cast<CStrCall1_t>(fp(mem_0092431C))(cs_main, L + 60);
    const char* const text8 = reinterpret_cast<CStrGet_t>(fp(mem_00924300))(cs_b);
    auto get_extent = reinterpret_cast<GetTextExtent_t>(fp(mem_00924080));
    (void)get_extent(gp(lift_field<uint32_t>(dc, 8)), text8, static_cast<int32_t>(r7), gp(r5));

    const uint32_t cx = get32(sz);
    b = static_cast<int32_t>(static_cast<uint32_t>(b) + cx + 1);

    reinterpret_cast<VtVoidP_t>(fp(vslot(dc, 0x30)))(dc, static_cast<uint8_t*>(self) + 0xDC);

    const uint32_t vt = lift_field<uint32_t>(dc, 0);
    const uint32_t r9 = reinterpret_cast<CStrCall2_t>(fp(mem_0092431C))(cs_b, &a, 0x10);
    (void)r9;
    const uint32_t r10 = u32(reinterpret_cast<CStrGet_t>(fp(mem_00924300))(L + 24));
    reinterpret_cast<VtVoidU_t>(fp(lift_field<uint32_t>(gp(vt), 0x70)))(dc, r10);

    const uint32_t l24 = get32(L + 24);
    reinterpret_cast<VtVoidU_t>(fp(vslot(dc, 0x30)))(dc, l24);
    reinterpret_cast<VtVoidU_t>(fp(vslot(dc, 0x38)))(dc, vc38);

    put32(cfont, 0x92a23c);
    ext_006A5FF2(cfont);

    reinterpret_cast<CStrDtor_t>(fp(mem_009242F4))(cs_b);
    reinterpret_cast<CStrDtor_t>(fp(mem_009242F4))(cs_main);
}
} // namespace lift_006A8D90

// [0x006A9C60]
namespace lift_006A9C60 {
// @name onPaint_006A9C60
// @summary Handles WM_PAINT for the control, rendering background, bevel/masked bitmaps, grid/item rows, selection highlight, and footer bevels via a compatible memory DC.
// @field Unknown +0x20 HWND hWnd
// @field Unknown +0x68 void* field_0x68
// @field Unknown +0xe4 int32_t field_0xe4
// @field Unknown +0xe8 int32_t field_0xe8
// @field Unknown +0xf6 uint8_t field_0xf6
// @field Unknown +0xf8 int32_t field_0xf8
// @field Unknown +0xfc uint8_t field_0xfc
// @field Unknown +0x179 uint8_t field_0x179
// @field Unknown +0x184 uint32_t field_0x184
// @field Unknown +0x18c uint32_t field_0x18c


void __thiscall ext_006A9210(void* self, RECT* rc);
void __thiscall ext_006A5ECC(void* self, void* wnd);
void __thiscall ext_006A61A2(void* self);
void __thiscall ext_006A6190(void* self, HDC hdc);
void __thiscall ext_006A5FFE(void* self, void* obj);
void* __stdcall ext_006A6196(HDC hdc, void* obj);
void __thiscall ext_006A8A60(void* self, void* dc, RECT rc);
void __thiscall ext_006A6172(void* self, const RECT* rc, uint32_t color);
uint32_t __thiscall ext_006A7BA0(void* self);
void __thiscall ext_006A6148(void* self, int style, int width, uint32_t color);
void* __thiscall ext_006A610C(void* self, void* pen);
int32_t __thiscall ext_00626440(void* self);
void* __thiscall ext_006A6106(void* self, POINT* ret, int x, int y);
void __thiscall ext_006A6100(void* self, int x, int y);
void* __thiscall ext_006A7C20(void* self, void* node);
void __cdecl ext_006B1510(uint32_t rgb, double* h, double* s, double* l);
int32_t __cdecl ext_006B13F0(double h, double s, double l);
void __thiscall ext_006A636A(void* self, int index);
void __thiscall ext_006A5FF2(void* self);
void __thiscall ext_006A8D90(void* self, void* dc, RECT rc);
void __thiscall ext_006A619C(void* self);
void __thiscall ext_006A5EBA(void* self);

extern uintptr_t mem_0092566C;
extern uintptr_t mem_009240AC;
extern uintptr_t mem_0092408C;
extern uintptr_t mem_009240F8;
extern uintptr_t mem_0092564C;
extern uintptr_t mem_00925678;
extern double mem_00990D30; // 0.5019607843
extern uintptr_t mem_009240A0;

void __thiscall fn_006A9C60(void* self) {
    using GetClientRectFn = BOOL(__stdcall*)(HWND, RECT*);
    using CreateCompatibleDCFn = HDC(__stdcall*)(HDC);
    using CreateCompatibleBitmapFn = HBITMAP(__stdcall*)(HDC, int, int);
    using BitBltFn = BOOL(__stdcall*)(HDC, int, int, int, int, HDC, int, int, DWORD);
    using OffsetRectFn = BOOL(__stdcall*)(RECT*, int, int);
    using InflateRectFn = BOOL(__stdcall*)(RECT*, int, int);
    using RectangleFn = BOOL(__stdcall*)(HDC, int, int, int, int);

    auto pGetClientRect = reinterpret_cast<GetClientRectFn>(mem_0092566C);
    auto pCreateCompatibleDC = reinterpret_cast<CreateCompatibleDCFn>(mem_009240AC);
    auto pCreateCompatibleBitmap = reinterpret_cast<CreateCompatibleBitmapFn>(mem_0092408C);
    auto pBitBlt = reinterpret_cast<BitBltFn>(mem_009240F8);
    auto pOffsetRect = reinterpret_cast<OffsetRectFn>(mem_0092564C);
    auto pInflateRect = reinterpret_cast<InflateRectFn>(mem_00925678);
    auto pRectangle = reinterpret_cast<RectangleFn>(mem_009240A0);

    RECT clientRect{};
    pGetClientRect(lift_field<HWND>(self, 0x20), &clientRect);

    RECT adjRect{};
    ext_006A9210(self, &adjRect);

    uint8_t paintDC[128]{};
    ext_006A5ECC(paintDC, self);
    HDC paintHdc = *reinterpret_cast<HDC*>(paintDC + 4);

    uint8_t memDC[32]{};
    ext_006A61A2(memDC);
    ext_006A6190(memDC, pCreateCompatibleDC(paintHdc));
    HDC memHdc = *reinterpret_cast<HDC*>(memDC + 4);

    uint8_t bmp[16]{};
    HBITMAP hBmp = pCreateCompatibleBitmap(
        paintHdc,
        clientRect.right - clientRect.left,
        clientRect.bottom - clientRect.top);
    ext_006A5FFE(bmp, hBmp);
    HBITMAP hBmpObj = *reinterpret_cast<HBITMAP*>(bmp + 4);
    void* oldBmp = ext_006A6196(memHdc, hBmpObj);

    if (lift_field<uint8_t>(self, 0xfc) != 0) {
        RECT topRect{};
        topRect.left = clientRect.left;
        topRect.top = clientRect.top;
        topRect.right = clientRect.right;
        topRect.bottom = clientRect.top + 0x1c;
        ext_006A8A60(self, memDC, topRect);
        pBitBlt(
            paintHdc,
            0,
            0,
            clientRect.right - clientRect.left,
            topRect.bottom - topRect.top,
            memHdc,
            0,
            0,
            0x00CC0020);
    }

    ext_006A6172(memDC, &adjRect, lift_field<uint32_t>(self, 0x18c));

    uint8_t pen[16]{};
    ext_006A6148(pen, 0, 1, ext_006A7BA0(self));
    void* oldPen = ext_006A610C(memDC, pen);

    POINT pt{};
    if (lift_field<uint8_t>(self, 0x179) != 0) {
        int32_t w = ext_00626440(self);
        RECT boxRect{};
        boxRect.left = adjRect.left;
        boxRect.top = adjRect.top;
        boxRect.right = w + adjRect.left + 1;
        boxRect.bottom = adjRect.bottom;
        ext_006A6172(memDC, &boxRect, ext_006A7BA0(self));
    } else {
        int32_t x = lift_field<int32_t>(self, 0xe4);
        ext_006A6106(memDC, &pt, x, adjRect.top);
        ext_006A6100(memDC, x, adjRect.bottom);
    }

    RECT rowRect{};
    rowRect.left = adjRect.left;
    rowRect.top = adjRect.top;
    rowRect.right = adjRect.right;
    rowRect.bottom = adjRect.top + lift_field<int32_t>(self, 0xe8);

    void* node = lift_field<void*>(self, 0x68);
    while (node != nullptr) {
        int32_t visible = 1;
        using NodeVisFn = void(__thiscall*)(void*, RECT, int32_t*);
        auto vtbl = *reinterpret_cast<uintptr_t**>(node);
        auto fn = reinterpret_cast<NodeVisFn>(vtbl[0x1c / sizeof(uintptr_t)]);
        fn(node, rowRect, &visible);

        if (visible != 0) {
            ext_006A610C(memDC, pen);
            int32_t x = lift_field<int32_t>(self, 0xe4);
            ext_006A6106(memDC, &pt, x, rowRect.bottom - 1);
            ext_006A6100(memDC, rowRect.right, rowRect.bottom - 1);
        }

        pOffsetRect(&rowRect, 0, lift_field<int32_t>(self, 0xe8));
        node = ext_006A7C20(self, node);
        if (rowRect.top > adjRect.bottom) {
            break;
        }
    }

    if (lift_field<uint8_t>(self, 0x179) != 0) {
        double h = 0.0;
        double s = 0.0;
        double l = 0.0;
        ext_006B1510(lift_field<uint32_t>(self, 0x184), &h, &s, &l);
        int32_t borderColor = ext_006B13F0(h, s, mem_00990D30);

        RECT frameRect = adjRect;
        pInflateRect(&frameRect, 1, 1);

        uint8_t framePen[16]{};
        ext_006A6148(framePen, 0, 1, static_cast<uint32_t>(borderColor));
        void* prevPen = ext_006A610C(memDC, framePen);
        ext_006A636A(memDC, 5);
        pRectangle(memHdc, frameRect.left, frameRect.top, frameRect.right, frameRect.bottom);
        ext_006A610C(memDC, prevPen);
        ext_006A5FF2(framePen);
    }

    ext_006A610C(memDC, oldPen);

    if (lift_field<uint8_t>(self, 0x179) != 0) {
        pInflateRect(&adjRect, 1, 1);
    }

    pBitBlt(
        paintHdc,
        adjRect.left,
        adjRect.top,
        adjRect.right - adjRect.left,
        adjRect.bottom - adjRect.top,
        memHdc,
        adjRect.left,
        adjRect.top,
        0x00CC0020);

    if (lift_field<uint8_t>(self, 0xf6) != 0) {
        RECT bottomRect{};
        bottomRect.left = clientRect.left;
        bottomRect.top = clientRect.bottom - lift_field<int32_t>(self, 0xf8);
        bottomRect.right = clientRect.right;
        bottomRect.bottom = clientRect.bottom;
        ext_006A8D90(self, memDC, bottomRect);
        pBitBlt(
            paintHdc,
            bottomRect.left,
            bottomRect.top,
            bottomRect.right - bottomRect.left,
            bottomRect.bottom - bottomRect.top,
            memHdc,
            bottomRect.left,
            bottomRect.top,
            0x00CC0020);
    }

    void* restoreBmp = oldBmp ? *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(oldBmp) + 4) : nullptr;
    ext_006A6196(memHdc, restoreBmp);

    ext_006A5FF2(pen);
    ext_006A5FF2(bmp);
    ext_006A619C(memDC);
    ext_006A5EBA(paintDC);
}
} // namespace lift_006A9C60

// [0x006AB800]
namespace lift_006AB800 {
// @name PropertyGrid::OnMouseMove
// @class PropertyGrid
// @summary Handles mouse movement for splitter dragging, button hover states, and in-place item tooltips.
// @field PropertyGrid +0x20 void* hWnd
// @field PropertyGrid +0x54 uint8_t field_0x54
// @field PropertyGrid +0xdc uint8_t field_0xdc
// @field PropertyGrid +0xe4 int32_t field_0xe4
// @field PropertyGrid +0xe8 int16_t field_0xe8
// @field PropertyGrid +0xec int32_t field_0xec
// @field PropertyGrid +0xf4 uint8_t field_0xf4
// @field PropertyGrid +0xf8 int32_t field_0xf8
// @field PropertyGrid +0xfc uint8_t field_0xfc
// @field PropertyGrid +0x100 uint32_t field_0x100
// @field PropertyGrid +0x128 void* field_0x128
// @field PropertyGrid +0x15c uint8_t field_0x15c
// @field PropertyGrid +0x160 int32_t field_0x160
// @field PropertyGrid +0x164 int32_t field_0x164
// @field PropertyGrid +0x168 uint8_t field_0x168
// @field PropertyGrid +0x169 uint8_t field_0x169
// @field PropertyGrid +0x174 void* field_0x174

struct PG_RECT {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct PG_POINT {
    int32_t x;
    int32_t y;
};

struct PG_SIZE {
    int32_t cx;
    int32_t cy;
};

struct PG_TOOLINFOA {
    uint32_t cbSize;
    uint32_t uFlags;
    void* hwnd;
    uint32_t uId;
    PG_RECT rect;
    void* hinst;
    char* lpszText;
    uint32_t lParam;
};

    extern uint32_t mem_0092566C; // USER32!GetClientRect
    extern uint32_t mem_00925688; // USER32!InvalidateRect
    extern uint32_t mem_009256CC; // USER32!IsWindowVisible
    extern uint32_t mem_0092563C; // USER32!GetSystemMetrics
    extern uint32_t mem_00925668; // USER32!RedrawWindow
    extern uint32_t mem_00925628; // USER32!PtInRect
    extern uint32_t mem_00925694; // USER32!SendMessageA
    extern uint32_t mem_00925630; // USER32!ClientToScreen
    extern uint32_t mem_00924300; // MFC80!ord_876
    extern uint32_t mem_009242F4; // MFC80!ord_578

    void __thiscall ext_006AB410(void* self, int32_t w, int32_t h);
    void __thiscall ext_006AA920(void* self, void* arg);
    void* __thiscall ext_006AA1B0(void* self, PG_POINT* pt);
    void* __cdecl ext_006AEC60(void);
    int __thiscall ext_006A63BE(void* self, void* cls);
    uint8_t __thiscall ext_006ACFA0(void* self);
    PG_RECT* __thiscall ext_006ACE20(void* self, PG_RECT* out);
    PG_RECT* __thiscall ext_006ACF10(void* self, PG_RECT* out, int32_t a2, int32_t a3, int32_t a4, int32_t a5);
    void* __thiscall ext_006B4440(void* self);
    void* __thiscall ext_00407830(void* self);
    int __thiscall ext_0042EA50(void* self, void* dc);
    int __cdecl ext_006B3280(const int32_t* pt, void* lprcDst);
    void __thiscall ext_006A67CC(void* self, PG_RECT* rect);
    void __thiscall ext_00872790(void* self, const char* text, void* wnd, void* hWnd);
    uint32_t __thiscall ext_006A8160(void* self, uint32_t lParam);
    int32_t* __thiscall ext_004077E0(void* self, PG_SIZE* out_size, void* str);
    void __thiscall ext_006A5EA8(void* self);

void __thiscall fn_006AB800(void* self, uint32_t nFlags, PG_POINT pt) {
    (void)nFlags;
    typedef int (__stdcall *GetClientRect_t)(void*, PG_RECT*);
    typedef int (__stdcall *InvalidateRect_t)(void*, const PG_RECT*, int);
    typedef int (__stdcall *IsWindowVisible_t)(void*);
    typedef int (__stdcall *GetSystemMetrics_t)(int);
    typedef int (__stdcall *RedrawWindow_t)(void*, const PG_RECT*, void*, uint32_t);
    typedef int (__stdcall *PtInRect_t)(const PG_RECT*, PG_POINT);
    typedef int32_t (__stdcall *SendMessageA_t)(void*, uint32_t, uint32_t, int32_t);
    typedef int (__stdcall *ClientToScreen_t)(void*, PG_POINT*);
    typedef const char* (__thiscall *GetString_t)(void*);
    typedef void (__thiscall *CStringDtor_t)(void*);

    auto fnGetClientRect = (GetClientRect_t)(uintptr_t)mem_0092566C;
    auto fnInvalidateRect = (InvalidateRect_t)(uintptr_t)mem_00925688;
    auto fnIsWindowVisible = (IsWindowVisible_t)(uintptr_t)mem_009256CC;
    auto fnGetSystemMetrics = (GetSystemMetrics_t)(uintptr_t)mem_0092563C;
    auto fnRedrawWindow = (RedrawWindow_t)(uintptr_t)mem_00925668;
    auto fnPtInRect = (PtInRect_t)(uintptr_t)mem_00925628;
    auto fnSendMessageA = (SendMessageA_t)(uintptr_t)mem_00925694;
    auto fnClientToScreen = (ClientToScreen_t)(uintptr_t)mem_00925630;
    auto fnGetString = (GetString_t)(uintptr_t)mem_00924300;
    auto fnCStringDtor = (CStringDtor_t)(uintptr_t)mem_009242F4;

    if (lift_field<uint8_t>(self, 0x15c) != 0) {
        PG_RECT rect;
        fnGetClientRect(lift_field<void*>(self, 0x20), &rect);
        int32_t old_val = lift_field<int32_t>(self, 0xf8);
        int32_t new_val = (lift_field<int32_t>(self, 0x164) - pt.y) + old_val;
        if (new_val < 0x14) {
            new_val = 0x14;
        }
        lift_field<int32_t>(self, 0xf8) = new_val;
        int32_t offset = lift_field<uint8_t>(self, 0xfc) ? 0x1c : 0;
        int32_t max_h = (rect.bottom - offset - rect.top) - 0x14;
        if (lift_field<int32_t>(self, 0xf8) > max_h) {
            lift_field<int32_t>(self, 0xf8) = max_h;
        }
        if (lift_field<int32_t>(self, 0xf8) != old_val) {
            lift_field<int32_t>(self, 0x164) = pt.y;
            lift_field<int32_t>(self, 0x160) = pt.x;
            fnInvalidateRect(lift_field<void*>(self, 0x20), nullptr, 1);
            ext_006AB410(self, rect.right - rect.left, rect.bottom - rect.top);
        }
        ext_006A5EA8(self);
        return;
    }

    if (lift_field<uint8_t>(self, 0xf4) != 0) {
        PG_RECT rect;
        fnGetClientRect(lift_field<void*>(self, 0x20), &rect);
        int32_t x = pt.x;
        int32_t min_x = lift_field<int32_t>(self, 0xe4) + 0x14;
        if (x < min_x) {
            x = min_x;
        } else {
            int32_t max_x = (rect.right - rect.left) - 0x14;
            if (lift_field<uint32_t>(self, 0x128) != 0 && fnIsWindowVisible(lift_field<void*>(self, 0x128))) {
                max_x -= fnGetSystemMetrics(2);
            }
            if (x > max_x) {
                x = max_x;
            }
        }
        int32_t new_ec = x - lift_field<int32_t>(self, 0xe4);
        if (lift_field<int32_t>(self, 0xec) != new_ec) {
            lift_field<int32_t>(self, 0xec) = new_ec;
            fnRedrawWindow(lift_field<void*>(self, 0x20), nullptr, nullptr, 0x105);
            if (lift_field<uint32_t>(self, 0x100) != 0) {
                ext_006AA920(self, (char*)self + 0x54);
            }
        }
        ext_006A5EA8(self);
        return;
    }

    if (lift_field<uint8_t>(self, 0xfc) != 0) {
        PG_RECT r1 = { 3, 2, 0x1a, 0x18 };
        if (fnPtInRect(&r1, pt)) {
            if (lift_field<uint8_t>(self, 0x168) == 0) {
                lift_field<uint8_t>(self, 0x168) = 1;
                fnInvalidateRect(lift_field<void*>(self, 0x20), &r1, 0);
            }
        } else if (lift_field<uint8_t>(self, 0x168) != 0) {
            lift_field<uint8_t>(self, 0x168) = 0;
            fnInvalidateRect(lift_field<void*>(self, 0x20), &r1, 0);
        }

        PG_RECT r2 = { 0x1d, 2, 0x34, 0x18 };
        if (fnPtInRect(&r2, pt)) {
            if (lift_field<uint8_t>(self, 0x169) == 0) {
                lift_field<uint8_t>(self, 0x169) = 1;
                fnInvalidateRect(lift_field<void*>(self, 0x20), &r2, 0);
            }
        } else if (lift_field<uint8_t>(self, 0x169) != 0) {
            lift_field<uint8_t>(self, 0x169) = 0;
            fnInvalidateRect(lift_field<void*>(self, 0x20), &r2, 0);
        }
    }

    void* tooltip = lift_field<void*>(self, 0x174);
    if (tooltip != nullptr) {
        PG_TOOLINFOA ti;
        ti.cbSize = 0x2c;
        ti.hwnd = lift_field<void*>(self, 0x20);
        ti.uId = (uint32_t)(uintptr_t)lift_field<void*>(self, 0x20);
        fnSendMessageA(lift_field<void*>(tooltip, 0x20), 0x411, 0, (int32_t)(uintptr_t)&ti);

        void* item = ext_006AA1B0(self, &pt);
        if (item != nullptr &&
            ext_006A63BE(item, ext_006AEC60()) == 0 &&
            ext_006ACFA0(item) == 0) {
            PG_RECT clientRect;
            ext_006ACE20(item, &clientRect);
            PG_RECT adjRect;
            ext_006ACF10(item, &adjRect, clientRect.left, clientRect.top, clientRect.right, clientRect.bottom);
            if (fnPtInRect(&adjRect, pt) && ext_006B4440(item) != nullptr) {
                void* dc = ext_00407830(self);
                void* obj = ext_006B4440(item);
                PG_RECT itemRect;
                typedef void (__thiscall *GetItemRect_t)(void*, PG_RECT*, void*, void*, PG_RECT*);
                (*(GetItemRect_t**)(obj))[4](obj, &itemRect, dc, (char*)self + 0xdc, &adjRect);
                ext_0042EA50(self, dc);

                if (fnPtInRect(&itemRect, pt)) {
                    PG_POINT screenPt = pt;
                    fnClientToScreen(lift_field<void*>(self, 0x20), &screenPt);
                    PG_RECT workArea;
                    ext_006B3280((const int32_t*)&screenPt, &workArea);
                    PG_RECT tmpRect = itemRect;
                    ext_006A67CC(self, &tmpRect);

                    if (itemRect.right > adjRect.right || tmpRect.right > workArea.right) {
                        PG_POINT tipPt = { itemRect.left - 3, itemRect.top - 1 };
                        fnClientToScreen(lift_field<void*>(self, 0x20), &tipPt);

                        void* str = nullptr;
                        void* obj2 = ext_006B4440(item);
                        typedef void (__thiscall *GetText_t)(void*, void*);
                        (*(GetText_t**)(obj2))[2](obj2, &str);

                        const char* pszText = fnGetString(&str);
                        ext_00872790(lift_field<void*>(self, 0x174), pszText, self, lift_field<void*>(self, 0x20));

                        int32_t h = (adjRect.bottom - adjRect.top) - 0x10;
                        int32_t half = h / 2;
                        int32_t top_pad = (half * 2 != h) ? (half + 2) : (half + 1);
                        int32_t bot_pad = half + 1;
                        PG_RECT margin = { 0, top_pad, 0, bot_pad };
                        ext_006A8160(lift_field<void*>(self, 0x174), (uint32_t)(uintptr_t)&margin);

                        if (tmpRect.right > workArea.right) {
                            void* dc2 = ext_00407830(self);
                            void* str2 = nullptr;
                            void* obj3 = ext_006B4440(item);
                            (*(GetText_t**)(obj3))[2](obj3, &str2);

                            typedef void* (__thiscall *SelectObj_t)(void*, void*);
                            void* oldFont = (*(SelectObj_t**)(dc2))[12](dc2, (char*)self + 0xdc);
                            PG_SIZE sz;
                            ext_004077E0(dc2, &sz, &str2);
                            (*(SelectObj_t**)(dc2))[12](dc2, oldFont);
                            ext_0042EA50(self, dc2);
                            tipPt.x = (workArea.right - sz.cx) - 5;
                            fnCStringDtor(&str2);
                        }

                        uint16_t y16 = (uint16_t)(lift_field<int16_t>(self, 0xe8) + (int16_t)tipPt.y);
                        uint16_t x16 = (uint16_t)tipPt.x;
                        int32_t lParam = (int32_t)(((uint32_t)y16 << 16) | x16);
                        void* tt = lift_field<void*>(self, 0x174);
                        fnSendMessageA(lift_field<void*>(tt, 0x20), 0x412, 0, lParam);
                        tt = lift_field<void*>(self, 0x174);
                        fnSendMessageA(lift_field<void*>(tt, 0x20), 0x411, 1, (int32_t)(uintptr_t)&ti);
                        fnCStringDtor(&str);
                    }
                }
            }
        }
    }

    ext_006A5EA8(self);
}
} // namespace lift_006AB800

// [0x006A4380]
namespace lift_006A4380 {
// @name HaspDongle::readMemory
// @class HaspDongle
// @summary Resizes a byte vector to 32 bytes and reads 32 bytes from HASP file 0xFFF0.
// @field HaspDongle +0x00 uint32_t handle
// @field VectorU8 +0x04 uint32_t begin
// @field VectorU8 +0x08 uint32_t end


extern void ext_00536600(void* self, uint32_t n, uint8_t value); // VectorU8::resize
extern uint32_t ext_00805A20(uint32_t handle, uint32_t fileid, uint32_t offset, uint32_t length, uint32_t buffer); // hasp_read
extern void (*mem_00925134)(); // "P{b"

uint32_t __thiscall fn_006A4380(void* self, void* out_vec) {
    ext_00536600(out_vec, 0x20, 0);

    uint32_t begin = lift_field<uint32_t>(out_vec, 0x04);
    if (begin == 0 || (lift_field<uint32_t>(out_vec, 0x08) - begin) == 0) {
        mem_00925134();
    }

    uint32_t buffer = lift_field<uint32_t>(out_vec, 0x04);
    uint32_t handle = lift_field<uint32_t>(self, 0x00);
    uint32_t status = ext_00805A20(handle, 0xFFF0, 0, 0x20, buffer);
    return status == 0 ? 1u : 0u;
}
} // namespace lift_006A4380

// [0x006A3760]
namespace lift_006A3760 {
// @name computeLicenseKeyXor
// @summary Computes a 32-byte key by XORing a string at +0x1C with either HASP dongle memory or a string at +0x38, and writes it to out_vec.
// @field LicenseInfo +0x1C char[28] field_0x1C
// @field LicenseInfo +0x38 char[28] field_0x38
// @field LicenseInfo +0x54 uint8_t use_hasp_dongle

extern void* __cdecl ext_006A4010(void* out_vec); // getStaticInstance
extern uint32_t __thiscall ext_006A4380(void* self, void* out_vec); // HaspDongle::readMemory
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006A3500(void* self, void* iter_cont, uint8_t* where_ptr,
                                         const uint8_t* first, const uint8_t* last, uint32_t iter_tag);

extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;
extern const char* mem_00925134; // "P{b"
extern const char* mem_009251EC; // "V|b"

namespace {
struct MsvcString {
    uint32_t allocator_proxy;
    union {
        char buf[16];
        const char* ptr;
    } bx;
    uint32_t size;
    uint32_t res;

    const char* c_str() const {
        return (res >= 16) ? bx.ptr : bx.buf;
    }
};

struct MsvcVectorU8 {
    uint32_t allocator_proxy;
    uint8_t* first;
    uint8_t* last;
    uint8_t* end;
};
} // namespace

extern void __cdecl fn_006A3760(void* arg0, void* out_vec) {
    (void)mem_00924FE0;
    (void)mem_00924FF4;
    (void)mem_00925134;
    (void)mem_009251EC;

    const auto* str1 = reinterpret_cast<const MsvcString*>(reinterpret_cast<const uint8_t*>(arg0) + 0x1C);
    uint8_t buf1[32] = {};
    uint32_t len1 = std::min<uint32_t>(str1->size, 32);
    if (len1 > 0) {
        std::memcpy(buf1, str1->c_str(), len1);
    }

    uint8_t buf2[32] = {};
    uint8_t use_dongle = lift_field<uint8_t>(arg0, 0x54);
    if (use_dongle != 0) {
        MsvcVectorU8 vec = {};
        void* dongle = ext_006A4010(&vec);
        uint32_t ok = ext_006A4380(dongle, &vec);
        if (static_cast<uint8_t>(ok) != 0 && vec.first != nullptr && (vec.last - vec.first) == 32) {
            std::memcpy(buf2, vec.first, 32);
        }
        if (vec.first != nullptr) {
            ext_006A5C5C(vec.first);
        }
    } else {
        const auto* str2 = reinterpret_cast<const MsvcString*>(reinterpret_cast<const uint8_t*>(arg0) + 0x38);
        uint32_t len2 = std::min<uint32_t>(str2->size, 32);
        if (len2 > 0) {
            std::memcpy(buf2, str2->c_str(), len2);
        }
    }

    uint8_t xored[32];
    for (int i = 0; i < 32; ++i) {
        xored[i] = buf1[i] ^ buf2[i];
    }

    auto* out = reinterpret_cast<MsvcVectorU8*>(out_vec);
    out->last = out->first;

    uint32_t iter_cont[2] = {};
    ext_006A3500(out, iter_cont, out->first, xored, xored + 32, 0);
}
} // namespace lift_006A3760

// [0x006A4040]
namespace lift_006A4040 {
// @name HaspLicense::readStringEntry
// @class HaspLicense
// @summary Reads a 100-byte string table from HASP memory (file 0xFFF0, offset 0x20) and returns the value matching key_id, or empty string on failure.
// @field HaspLicense +0x00 uint32_t handle


extern uint32_t mem_00AA4B74;
extern uint32_t mem_00924FE8;
extern uint32_t mem_00925058;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_009251E4; // "B|b"
extern uint32_t mem_00924FE0;

uint32_t ext_00805A20(uint32_t handle, uint32_t fileid, uint32_t offset, uint32_t length, uint32_t buffer);
uint32_t ext_00665570(uint32_t a1, uint32_t a2, uint32_t a3, void* self);
void __thiscall ext_004026E0(void* this_ptr);
extern void ext_006A5C5C(void); // thunk_MFC80_ord_764

struct StringVec {
    std::string* begin;
    std::string* end;
    std::string* cap;
};

std::string* __thiscall fn_006A4040(void* self, std::string* ret_str, int32_t key_id) {
    (void)mem_00924FE8;
    (void)mem_00925058;
    (void)mem_00924FF4;
    (void)mem_00924FE4;
    (void)mem_00925134;
    (void)mem_009251E4;
    (void)mem_00924FE0;
    (void)ext_006A5C5C;

    if (key_id == -1) {
        key_id = static_cast<int32_t>(mem_00AA4B74);
    }

    std::string buf;
    buf.resize(0x64);

    uint32_t handle = *reinterpret_cast<uint32_t*>(self);
    uint32_t status = ext_00805A20(handle, 0xFFF0, 0x20, 0x64, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf.data())));
    if (status != 0) {
        new (ret_str) std::string();
        return ret_str;
    }

    StringVec lines{nullptr, nullptr, nullptr};
    StringVec parts{nullptr, nullptr, nullptr};

    std::string sep1("!");
    ext_00665570(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&buf)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sep1)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&lines)),
        nullptr
    );

    for (std::string* it = lines.begin; it != lines.end; ++it) {
        std::string sep2("|");
        uint32_t count = ext_00665570(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(it)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sep2)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&parts)),
            nullptr
        );
        if (count == 2) {
            if (std::atoi(parts.begin[0].c_str()) == key_id) {
                new (ret_str) std::string(parts.begin[1]);
                ext_004026E0(&parts);
                ext_004026E0(&lines);
                return ret_str;
            }
        }
    }

    new (ret_str) std::string();
    ext_004026E0(&parts);
    ext_004026E0(&lines);
    return ret_str;
}
} // namespace lift_006A4040

// [0x006A3A30]
namespace lift_006A3A30 {
// @name encryptStringAesCbc
// @summary Encrypts an input std::string with AES-256-CBC and PKCS#7 padding using a derived license key, resizing the output std::string or throwing on error.


void __thiscall ext_006A3700(void* self, uint32_t n, const uint8_t* src);
void ext_006A3760(void* src, void* out_vec);
void __thiscall ext_006A4CD0(void* self);
int32_t __thiscall ext_006A5740(void* self, int32_t mode, int32_t direction, const uint8_t* key, int32_t keySize, const uint8_t* iv);
int32_t __thiscall ext_006A5860(void* self, const uint8_t* in, int32_t len, uint8_t* out);
void* ext_00404F00(void* out_str, int32_t value);
void* __thiscall ext_00403560(void* self, const void* src);
void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
void __thiscall ext_00493D90(void* self);
void ext_006A5C5C(void* ptr);

extern void (__thiscall *mem_00925058)(void* self, uint32_t new_size);
extern void (*mem_00925134)(void); // "P{b"
extern void* (*mem_00924FCC)(void* out_str, const char* lhs, const void* rhs);

struct MsvcString {
    uint32_t alloc_proxy;
    union {
        char buf[16];
        char* ptr;
    } bx;
    uint32_t size;
    uint32_t res;
};

struct ByteVec {
    uint32_t alloc_proxy;
    uint8_t* first;
    uint8_t* last;
    uint8_t* end;
};

void fn_006A3A30(const MsvcString* in_str, MsvcString* out_str, void* key_src, int32_t len) {
    if (len == 0) {
        len = static_cast<int32_t>(in_str->size);
    }

    const uint8_t* in_ptr = (in_str->res >= 0x10)
        ? reinterpret_cast<const uint8_t*>(in_str->bx.ptr)
        : reinterpret_cast<const uint8_t*>(in_str->bx.buf);

    uint8_t zero_byte = 0;
    ByteVec key_vec{};
    ext_006A3700(&key_vec, 0x20, &zero_byte);
    ext_006A3760(key_src, &key_vec);

    mem_00925058(out_str, static_cast<uint32_t>(len + 0x10));

    uint8_t aes_ctx[0x110]{};
    ext_006A4CD0(aes_ctx);

    if (key_vec.first == nullptr || (key_vec.last - key_vec.first) == 0) {
        mem_00925134();
    }

    ext_006A5740(aes_ctx, 1, 0, key_vec.first, 2, nullptr);

    uint8_t* out_ptr = (out_str->res >= 0x10)
        ? reinterpret_cast<uint8_t*>(out_str->bx.ptr)
        : reinterpret_cast<uint8_t*>(out_str->bx.buf);

    int32_t enc_len = ext_006A5860(aes_ctx, in_ptr, len, out_ptr);
    if (enc_len < 0) {
        MsvcString err_num{};
        MsvcString err_msg{};
        uint8_t exc[0x28]{};
        ext_00404F00(&err_num, enc_len);
        mem_00924FCC(&err_msg, "File save failed due to error :", &err_num);
        ext_00403560(exc, &err_msg);
        *reinterpret_cast<uint32_t*>(exc) = 0x009904B4;
        ext_006A6DD2(exc, reinterpret_cast<void*>(0x00A1B424));
    }

    mem_00925058(out_str, static_cast<uint32_t>(enc_len));
    ext_00493D90(aes_ctx);
    if (key_vec.first != nullptr) {
        ext_006A5C5C(key_vec.first);
    }
}
} // namespace lift_006A3A30

// [0x006A3BB0]
namespace lift_006A3BB0 {
// @name decryptLicenseString
// @summary Decrypts an AES-CBC-padded license string using a 32-byte XOR-derived key and writes the plaintext to an output std::string.

extern void ext_006A4CD0(void* self); // setVtable
extern void ext_006A3700(void* self, uint32_t n, const uint8_t* src); // ByteBuffer::assignFromBytes
extern void ext_006A3760(void* ctx, void* out_vec); // computeLicenseKeyXor
extern int32_t ext_006A5740(void* self, int32_t mode, int32_t direction, const uint8_t* key, int32_t keySize, const uint8_t* iv); // AesCipher::init
extern int32_t ext_006A5A30(void* self, const uint8_t* in, int32_t len, uint8_t* out); // AesContext::decryptPadded
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_00493D90(void* self); // AddCharacterDialog::vfunc_3

extern const uint32_t mem_00925134; // "P{b"
extern const uint32_t mem_00924FE4;
extern const uint32_t mem_00925058;

struct Msvc8Vec {
    uint32_t proxy;
    uint8_t* begin;
    uint8_t* end;
    uint8_t* cap;
};

static const uint8_t* msvc8_str_ptr(const void* s) {
    uint32_t cap = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(s) + 0x18);
    if (cap >= 0x10) {
        return *reinterpret_cast<const uint8_t* const*>(static_cast<const uint8_t*>(s) + 0x04);
    }
    return static_cast<const uint8_t*>(s) + 0x04;
}

static uint8_t* msvc8_str_ptr_mut(void* s) {
    uint32_t cap = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(s) + 0x18);
    if (cap >= 0x10) {
        return *reinterpret_cast<uint8_t* const*>(static_cast<const uint8_t*>(s) + 0x04);
    }
    return static_cast<uint8_t*>(s) + 0x04;
}

void fn_006A3BB0(const void* in_str, void* out_str, void* license_ctx) {
    alignas(16) uint8_t aes_ctx[0x120]{};
    ext_006A4CD0(aes_ctx);

    uint32_t in_len = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(in_str) + 0x14);
    uint8_t dummy = 0;

    Msvc8Vec in_buf{};
    ext_006A3700(&in_buf, in_len, &dummy);

    const uint8_t* src_ptr = msvc8_str_ptr(in_str);
    for (uint32_t i = 0; i < in_len; ++i) {
        in_buf.begin[i] = src_ptr[i];
    }

    Msvc8Vec out_buf{};
    ext_006A3700(&out_buf, in_len, &dummy);

    Msvc8Vec key_buf{};
    ext_006A3700(&key_buf, 0x20, &dummy);

    ext_006A3760(license_ctx, &key_buf);
    ext_006A5740(aes_ctx, 1, 1, key_buf.begin, 2, nullptr);

    int32_t dec_len = ext_006A5A30(aes_ctx, in_buf.begin, static_cast<int32_t>(in_len), out_buf.begin);
    if (dec_len < 0) {
        (void)mem_00925134;
        (void)mem_00924FE4;
        uint8_t exc_str[0x20]{};
        uint8_t exc_obj[0x30]{};
        ext_00403560(exc_obj, exc_str);
        ext_006A6DD2();
    } else {
        (void)mem_00925058;
        uint8_t* dst_ptr = msvc8_str_ptr_mut(out_str);
        for (int32_t i = 0; i < dec_len; ++i) {
            dst_ptr[i] = out_buf.begin[i];
        }
    }

    if (key_buf.begin) {
        ext_006A5C5C(key_buf.begin);
    }
    if (out_buf.begin) {
        ext_006A5C5C(out_buf.begin);
    }
    if (in_buf.begin) {
        ext_006A5C5C(in_buf.begin);
    }
    ext_00493D90(aes_ctx);
}
} // namespace lift_006A3BB0

// [0x006A95E0] sub_006A95E0 (1664 bytes)
namespace lift_006A95E0 {
extern void __thiscall ext_006A5C6E(void* self); // thunk_MFC80_ord_572
extern void __thiscall ext_006A6778(void* self); // thunk_MFC80_ord_530
extern void __thiscall ext_00872742(void* self, uint32_t arg1); // thunk_MFC80_ord_426
extern int32_t __cdecl ext_006A84D0(void); // registerWindowClass
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006B2900(void* self, void* arg0, uint32_t arg1, uint32_t arg2); // GWCPropertyFeel::call_initVtable
extern void __thiscall ext_006A8800(void* self, uint32_t arg1, void* arg2); // AllocIndexAndStoreObject
extern void* __thiscall ext_006B2590(void* self, void* arg0, uint32_t arg1); // InitWithFlagAndVtable
extern void* __thiscall ext_006B2400(void* self, void* arg0); // ctor_vtbl_00991768_with_arg
extern void* __thiscall ext_006B2230(void* self, void* arg0, uint8_t arg1, uint8_t arg2, uint8_t arg3, uint8_t arg4); // GWCPropertyFeel::initColor
extern void* __thiscall ext_006B20A0(void* self, void* arg0); // GWCPropertyFontFeel::call_initVtable
extern void* __thiscall ext_006B1E60(void* self, void* arg0); // ctor_vtbl_00991768_with_arg
extern void* __thiscall ext_006B1C00(void* self, void* arg0); // ctor_vtbl_00991768_with_arg
extern void* __thiscall ext_006B1AA0(void* self, void* arg0); // ctor_vtbl_00991768_with_arg
extern void __thiscall ext_006A5FFE(void* self, uint32_t arg1); // thunk_MFC80_ord_1280
extern uint32_t __thiscall ext_006A9340(void* self, void* arg1); // ForwardField0xA4AndArg
extern void* __thiscall ext_006B19B0(void* self); // initVtable_006B19B0
extern void* __thiscall ext_006B1900(void* self); // GWCDateTimePropertiesFactory::initVtable
extern void* __thiscall ext_006B1830(void* self); // GWCHotKeyPropertiesFactory::initVtable
extern uint32_t __stdcall ext_006A63D6(uint32_t lpszName, uint32_t lpszType); // thunk_MFC80_ord_1063

extern uint32_t mem_00924100;
extern uint32_t mem_009256D4;
extern uint32_t mem_00925680;

// @name ctor_006A95E0
// @summary Constructor: initializes base CWnd and embedded subobjects, registers window class, populates 16 indexed items and 5 auxiliary items, loads stock/bitmap GDI resources, and caches system colors.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x9C uint32_t field_0x9C
// @field Unknown +0xB0 uint32_t field_0xB0
// @field Unknown +0xCC uint32_t field_0xCC
// @field Unknown +0xD0 uint32_t field_0xD0
// @field Unknown +0xD4 uint32_t field_0xD4
// @field Unknown +0xD8 uint32_t field_0xD8
// @field Unknown +0xDC uint32_t field_0xDC
// @field Unknown +0xE0 uint32_t field_0xE0
// @field Unknown +0xE4 uint32_t field_0xE4
// @field Unknown +0xE8 uint32_t field_0xE8
// @field Unknown +0xEC uint32_t field_0xEC
// @field Unknown +0xF0 uint32_t field_0xF0
// @field Unknown +0xF4 uint8_t field_0xF4
// @field Unknown +0xF5 uint8_t field_0xF5
// @field Unknown +0xF6 uint8_t field_0xF6
// @field Unknown +0xF8 uint32_t field_0xF8
// @field Unknown +0xFC uint8_t field_0xFC
// @field Unknown +0xFD uint8_t field_0xFD
// @field Unknown +0x100 uint32_t field_0x100
// @field Unknown +0x104 uint32_t field_0x104
// @field Unknown +0x108 uint32_t field_0x108
// @field Unknown +0x15C uint8_t field_0x15C
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x169 uint8_t field_0x169
// @field Unknown +0x16C uint32_t field_0x16C
// @field Unknown +0x170 uint8_t field_0x170
// @field Unknown +0x174 uint32_t field_0x174
// @field Unknown +0x178 uint8_t field_0x178
// @field Unknown +0x179 uint8_t field_0x179
// @field Unknown +0x17C uint32_t field_0x17C
// @field Unknown +0x180 uint8_t field_0x180
// @field Unknown +0x184 uint32_t field_0x184
// @field Unknown +0x188 uint32_t field_0x188
// @field Unknown +0x18C uint32_t field_0x18C
// @field Unknown +0x190 uint32_t field_0x190
// @field Unknown +0x194 uint32_t field_0x194
// @field Unknown +0x198 uint8_t field_0x198
// @field Unknown +0x19C uint32_t field_0x19C

namespace {

inline void* sub_ptr(void* base, size_t offset) {
    return static_cast<uint8_t*>(base) + offset;
}

void init_subobj_530(void* self, size_t offset, uint32_t vtable) {
    void* sub = sub_ptr(self, offset);
    ext_006A6778(sub);
    *static_cast<uint32_t*>(sub) = vtable;
}

void init_vtbl_only(void* self, void* obj, uint32_t vtable) {
    if (obj) {
        *static_cast<uint32_t*>(obj) = vtable;
    }
    ext_006A9340(self, obj);
}

} // namespace

void* __thiscall fn_006A95E0(void* self) {
    ext_006A5C6E(self);
    *static_cast<uint32_t*>(self) = 0x00990BB4u;

    for (size_t off = 0x54; off <= 0x68; off += 4) {
        lift_field<uint32_t>(self, off) = 0;
    }

    init_subobj_530(self, 0x74, 0x00990924u);
    init_subobj_530(self, 0x88, 0x0099093Cu);
    init_subobj_530(self, 0x9C, 0x00990954u);

    void* sub_b0 = sub_ptr(self, 0xB0);
    ext_00872742(sub_b0, 10);
    *static_cast<uint32_t*>(sub_b0) = 0x0099096Cu;

    lift_field<uint32_t>(self, 0xD0) = 0;
    lift_field<uint32_t>(self, 0xCC) = 0x0092C4ACu;
    lift_field<uint32_t>(self, 0xD8) = 0;
    lift_field<uint32_t>(self, 0xD4) = 0x0092C4ACu;

    void* sub_dc = sub_ptr(self, 0xDC);
    lift_field<uint32_t>(self, 0xE0) = 0;
    lift_field<uint32_t>(self, 0xDC) = 0x0092A5D4u;

    lift_field<uint32_t>(self, 0xE4) = 0x10;
    lift_field<uint32_t>(self, 0xE8) = 0xFFFFFFFFu;
    lift_field<uint32_t>(self, 0xEC) = 0;
    lift_field<uint32_t>(self, 0xF0) = 0;
    lift_field<uint8_t>(self, 0xF4) = 0;
    lift_field<uint8_t>(self, 0xF5) = 1;
    lift_field<uint8_t>(self, 0xF6) = 0;
    lift_field<uint32_t>(self, 0xF8) = 0x28;
    lift_field<uint8_t>(self, 0xFC) = 0;
    lift_field<uint8_t>(self, 0xFD) = 1;
    lift_field<uint32_t>(self, 0x100) = 0;
    lift_field<uint32_t>(self, 0x104) = 0;

    void* sub_108 = sub_ptr(self, 0x108);
    ext_006A5C6E(sub_108);
    *static_cast<uint32_t*>(sub_108) = 0x00990994u;

    lift_field<uint8_t>(self, 0x15C) = 0;
    lift_field<uint8_t>(self, 0x168) = 0;
    lift_field<uint8_t>(self, 0x169) = 0;
    lift_field<uint32_t>(self, 0x16C) = 1;
    lift_field<uint8_t>(self, 0x170) = 0;
    lift_field<uint32_t>(self, 0x174) = 0;
    lift_field<uint8_t>(self, 0x178) = 0;
    lift_field<uint8_t>(self, 0x179) = 0;
    lift_field<uint32_t>(self, 0x17C) = 0;
    lift_field<uint8_t>(self, 0x180) = 0;
    lift_field<uint32_t>(self, 0x184) = 0x00C0C0C0u;
    lift_field<uint8_t>(self, 0x198) = 0;
    lift_field<uint32_t>(self, 0x19C) = 0;

    ext_006A84D0();

    void* obj = ext_006A5C62(0x14);
    ext_006A8800(self, 0x0092DFC8u, obj ? ext_006B2900(obj, self, 0, 0) : nullptr);

    obj = ext_006A5C62(0x14);
    ext_006A8800(self, 0x00990BA4u, obj ? ext_006B2900(obj, self, 1, 0) : nullptr);

    obj = ext_006A5C62(0x14);
    ext_006A8800(self, 0x00990B98u, obj ? ext_006B2900(obj, self, 0, 1) : nullptr);

    obj = ext_006A5C62(0x14);
    ext_006A8800(self, 0x0092DF88u, obj ? ext_006B2590(obj, self, 0) : nullptr);

    obj = ext_006A5C62(0x10);
    ext_006A8800(self, 0x00990B8Cu, obj ? ext_006B2400(obj, self) : nullptr);

    obj = ext_006A5C62(0x14);
    ext_006A8800(self, 0x00990B84u, obj ? ext_006B2590(obj, self, 1) : nullptr);

    obj = ext_006A5C62(0x14);
    ext_006A8800(self, 0x0092DF90u, obj ? ext_006B2230(obj, self, 0, 0, 0, 0) : nullptr);

    obj = ext_006A5C62(0x14);
    ext_006A8800(self, 0x00990B78u, obj ? ext_006B2230(obj, self, 1, 0, 0, 0) : nullptr);

    obj = ext_006A5C62(0x14);
    ext_006A8800(self, 0x00990B70u, obj ? ext_006B2230(obj, self, 0, 1, 0, 0) : nullptr);

    obj = ext_006A5C62(0x14);
    ext_006A8800(self, 0x00990B64u, obj ? ext_006B2230(obj, self, 1, 1, 0, 0) : nullptr);

    obj = ext_006A5C62(0x14);
    ext_006A8800(self, 0x0092DFA8u, obj ? ext_006B2230(obj, self, 1, 1, 1, 0) : nullptr);

    obj = ext_006A5C62(0x10);
    ext_006A8800(self, 0x00990B58u, obj ? ext_006B20A0(obj, self) : nullptr);

    obj = ext_006A5C62(0x10);
    ext_006A8800(self, 0x00990B4Cu, obj ? ext_006B1E60(obj, self) : nullptr);

    obj = ext_006A5C62(0x10);
    ext_006A8800(self, 0x00990B44u, obj ? ext_006B1C00(obj, self) : nullptr);

    obj = ext_006A5C62(0x10);
    ext_006A8800(self, 0x0092DFD0u, obj ? ext_006B1AA0(obj, self) : nullptr);

    obj = ext_006A5C62(0x14);
    ext_006A8800(self, 0x0092DF98u, obj ? ext_006B2230(obj, self, 0, 0, 0, 1) : nullptr);

    using GetStockObjectFn = uint32_t(__stdcall*)(int32_t);
    auto get_stock_object = reinterpret_cast<GetStockObjectFn>(mem_00924100);
    ext_006A5FFE(sub_dc, get_stock_object(0x11));

    init_vtbl_only(self, ext_006A5C62(0x04), 0x0099090Cu);
    init_vtbl_only(self, ext_006A5C62(0x04), 0x00990918u);

    obj = ext_006A5C62(0x04);
    ext_006A9340(self, obj ? ext_006B19B0(obj) : nullptr);

    obj = ext_006A5C62(0x04);
    ext_006A9340(self, obj ? ext_006B1900(obj) : nullptr);

    obj = ext_006A5C62(0x04);
    ext_006A9340(self, obj ? ext_006B1830(obj) : nullptr);

    using LoadBitmapAFn = uint32_t(__stdcall*)(uint32_t, uint32_t);
    auto load_bitmap_a = reinterpret_cast<LoadBitmapAFn>(mem_009256D4);
    ext_006A5FFE(sub_ptr(self, 0xCC), load_bitmap_a(ext_006A63D6(0x7D4, 2), 0x7D4));
    ext_006A5FFE(sub_ptr(self, 0xD4), load_bitmap_a(ext_006A63D6(0x7D2, 2), 0x7D2));

    using GetSysColorFn = uint32_t(__stdcall*)(int32_t);
    auto get_sys_color = reinterpret_cast<GetSysColorFn>(mem_00925680);
    lift_field<uint32_t>(self, 0x188) = get_sys_color(0x0D);
    lift_field<uint32_t>(self, 0x18C) = get_sys_color(0x05);
    lift_field<uint32_t>(self, 0x190) = get_sys_color(0x0E);
    lift_field<uint32_t>(self, 0x194) = get_sys_color(0x08);

    return self;
}
} // namespace lift_006A95E0

// [0x006A3E10]
namespace lift_006A3E10 {
// @name readAndDecryptLicenseFile
// @summary Read a license file into a string, strip an optional prefix, and decrypt it, throwing a formatted exception on failure.

extern void ext_006A34D0(const char* filename, std::string* out); // thunk_readFileToString
extern void ext_006A3BB0(std::string* encrypted, std::string* out, const std::string* key); // decryptLicenseString
extern void* ext_006A34B0(void* self, const std::string* msg); // StringExceptionWithMember::call_ctor
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern uint32_t mem_00924FE8;
extern uint32_t mem_00925120;
extern uint32_t mem_009250F4;
extern uint32_t mem_00925100;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FCC;
extern uint32_t mem_00924ECC;

void fn_006A3E10(const char* filename, std::string* out, const std::string* prefix_or_key) {
    (void)mem_00924FE8;
    (void)mem_00925120;
    (void)mem_009250F4;
    (void)mem_00925100;
    (void)mem_00924FF4;
    (void)mem_00924FE4;
    (void)mem_00924FCC;
    (void)mem_00924ECC;

    try {
        std::string content;
        ext_006A34D0(filename, &content);

        size_t prefix_len = prefix_or_key->size();
        std::string head = content.substr(0, prefix_len);
        if (head.compare(*prefix_or_key) == 0) {
            content.erase(0, prefix_len);
        }

        ext_006A3BB0(&content, out, prefix_or_key);
    } catch (...) {
        std::string msg = std::string(reinterpret_cast<const char*>(0x990588)) +
                          std::string(filename) +
                          reinterpret_cast<const char*>(0x92AB70) +
                          reinterpret_cast<const char*>(0x941F08) +
                          reinterpret_cast<const char*>(0x990540);
        uint8_t exc[0x28]{};
        ext_006A34B0(exc, &msg);
        ext_006A6DD2(exc, 0xA1B424);
    }
}
} // namespace lift_006A3E10

// [0x006A43D0]
namespace lift_006A43D0 {
// @name MD5::transform
// @class MD5
// @summary Performs the MD5 compression function on a 64-byte block, updating the 128-bit state at +0x08..+0x14.
// @field MD5 +0x08 uint32_t a
// @field MD5 +0x0c uint32_t b
// @field MD5 +0x10 uint32_t c
// @field MD5 +0x14 uint32_t d


static inline uint32_t rotl32(uint32_t x, unsigned n) {
    return (x << n) | (x >> (32 - n));
}

void fn_006A43D0(uint8_t* state, const void* block) {
    uint32_t m[16];
    std::memcpy(m, block, 64);

    uint32_t a = lift_field<uint32_t>(state, 0x08);
    uint32_t b = lift_field<uint32_t>(state, 0x0c);
    uint32_t c = lift_field<uint32_t>(state, 0x10);
    uint32_t d = lift_field<uint32_t>(state, 0x14);

    static constexpr uint32_t k[64] = {
        0xd76aa478, 0xe8c7b756, 0x242070db, 0xc1bdceee,
        0xf57c0faf, 0x4787c62a, 0xa8304613, 0xfd469501,
        0x698098d8, 0x8b44f7af, 0xffff5bb1, 0x895cd7be,
        0x6b901122, 0xfd987193, 0xa679438e, 0x49b40821,
        0xf61e2562, 0xc040b340, 0x265e5a51, 0xe9b6c7aa,
        0xd62f105d, 0x02441453, 0xd8a1e681, 0xe7d3fbc8,
        0x21e1cde6, 0xc33707d6, 0xf4d50d87, 0x455a14ed,
        0xa9e3e905, 0xfcefa3f8, 0x676f02d9, 0x8d2a4c8a,
        0xfffa3942, 0x8771f681, 0x6d9d6122, 0xfde5380c,
        0xa4beea44, 0x4bdecfa9, 0xf6bb4b60, 0xbebfbc70,
        0x289b7ec6, 0xeaa127fa, 0xd4ef3085, 0x04881d05,
        0xd9d4d039, 0xe6db99e5, 0x1fa27cf8, 0xc4ac5665,
        0xf4292244, 0x432aff97, 0xab9423a7, 0xfc93a039,
        0x655b59c3, 0x8f0ccc92, 0xffeff47d, 0x85845dd1,
        0x6fa87e4f, 0xfe2ce6e0, 0xa3014314, 0x4e0811a1,
        0xf7537e82, 0xbd3af235, 0x2ad7d2bb, 0xeb86d391
    };

    static constexpr unsigned s[64] = {
        7, 12, 17, 22,  7, 12, 17, 22,  7, 12, 17, 22,  7, 12, 17, 22,
        5,  9, 14, 20,  5,  9, 14, 20,  5,  9, 14, 20,  5,  9, 14, 20,
        4, 11, 16, 23,  4, 11, 16, 23,  4, 11, 16, 23,  4, 11, 16, 23,
        6, 10, 15, 21,  6, 10, 15, 21,  6, 10, 15, 21,  6, 10, 15, 21
    };

    for (unsigned i = 0; i < 64; ++i) {
        uint32_t f, g;
        if (i < 16) {
            f = (b & c) | ((~b) & d);
            g = i;
        } else if (i < 32) {
            f = (d & b) | ((~d) & c);
            g = (5 * i + 1) & 15;
        } else if (i < 48) {
            f = b ^ c ^ d;
            g = (3 * i + 5) & 15;
        } else {
            f = c ^ (b | (~d));
            g = (7 * i) & 15;
        }
        uint32_t temp = d;
        d = c;
        c = b;
        b = b + rotl32(a + f + k[i] + m[g], s[i]);
        a = temp;
    }

    lift_field<uint32_t>(state, 0x08) += a;
    lift_field<uint32_t>(state, 0x0c) += b;
    lift_field<uint32_t>(state, 0x10) += c;
    lift_field<uint32_t>(state, 0x14) += d;
}
} // namespace lift_006A43D0

// [0x006A3FA0] sub_006A3FA0 (79 bytes)
namespace lift_006A3FA0 {
// Known callee 0x00804C10: haspLoginWrapper_00804C10 (Logs HASP login attempt, validates handle prefix, delegates to haspLogin_00805DB0, and logs result.)
extern uint32_t __stdcall ext_00804C10(uint32_t feature, const uint8_t* vendorCode, uint32_t* handleOut); // haspLoginWrapper_00804C10
extern uint32_t mem_00AA4B74;
extern const uint8_t mem_009905A0[0x2E1];

// @name haspLoginWithTemplate_006A3FA0
// @class CAboutDlg
// @summary Builds a 0x2E1-byte HASP login template from rdata, sets feature flags from the global and the stack flag, calls haspLoginWrapper, and returns a boolean-style result (ZF of the callee's return in AL, upper bits preserved).
uint32_t fn_006A3FA0(uint32_t* handleOut, uint32_t flag) {
    // ecx on entry is passed through as handleOut (mov edx, ecx).
    uint32_t feature = mem_00AA4B74 | 0xFFFF0000u;
    if ((flag & 0xFFu) != 0) {
        feature |= 0x8000u;
    }

    // rep movsd 0xB8 dwords + movsb 1 byte == copy of 0x2E1 bytes.
    uint8_t buf[0x2E1];
    std::memcpy(buf, mem_009905A0, sizeof(buf));

    uint32_t ret = ext_00804C10(feature, buf, handleOut);

    // test eax,eax / sete al: only AL is replaced; upper 24 bits of eax are kept.
    uint32_t result = (ret & 0xFFFFFF00u) | (ret == 0 ? 1u : 0u);
    return result;
}
} // namespace lift_006A3FA0

// [0x006A4B50] sub_006A4B50 (202 bytes)
namespace lift_006A4B50 {
// Known callee 0x006A6EF8: thunk_MSVCR80_memcpy (IAT jump thunk forwarding to MSVCR80!memcpy.)
extern void ext_006A6EF8(void* dst, const void* src, size_t n); // thunk_MSVCR80_memcpy
// Known callee 0x006A43D0: MD5::transform (Performs the MD5 compression function on a 64-byte block, updating the 128-bit state at +0x08..+0x14.)
extern void ext_006A43D0(void* state, const void* block); // MD5::transform

// @name MD5::update
// @class MD5
// @summary Appends len bytes to the MD5 context, buffering partial blocks at +0x18 and running transform on each full 64-byte block.
// @field MD5 +0x00 uint32_t bitCountLo
// @field MD5 +0x04 uint32_t bitCountHi
// @field MD5 +0x18 uint8_t buffer[64]
void fn_006A4B50(void* ctx, const uint8_t* data, int32_t len) {
    if (len <= 0) {
        return;
    }

    uint32_t& bitCountLo = lift_field<uint32_t>(ctx, 0x00);
    uint32_t& bitCountHi = lift_field<uint32_t>(ctx, 0x04);
    uint8_t* buffer = static_cast<uint8_t*>(ctx) + 0x18;

    // Buffer offset is taken from the bit count before this update.
    uint32_t bufIndex = (bitCountLo >> 3) & 0x3F;

    const uint32_t bits = static_cast<uint32_t>(len) << 3;
    bitCountLo += bits;
    bitCountHi += static_cast<uint32_t>(len >> 29);
    if (bitCountLo < bits) {
        bitCountHi += 1; // carry out of the low word
    }

    const uint8_t* p = data;
    uint32_t remaining = static_cast<uint32_t>(len);

    if (bufIndex != 0) {
        uint32_t take = (bufIndex + remaining > 64) ? (64 - bufIndex) : remaining;
        ext_006A6EF8(buffer + bufIndex, p, take);
        if (bufIndex + take < 64) {
            return; // still not a full block
        }
        ext_006A43D0(ctx, buffer);
        p += take;
        remaining -= take;
    }

    if (remaining >= 64) {
        uint32_t blocks = remaining >> 6;
        remaining &= 0x3F;
        do {
            ext_006A43D0(ctx, p);
            p += 64;
        } while (--blocks != 0);
    }

    if (remaining != 0) {
        ext_006A6EF8(buffer, p, remaining);
    }
}
} // namespace lift_006A4B50

// [0x006A4C20] sub_006A4C20 (168 bytes)
namespace lift_006A4C20 {
// Known callee 0x006A4B50: MD5::update (Appends len bytes to the MD5 context, buffering partial blocks at +0x18 and running transform on each full 64-byte block.)
extern void ext_006A4B50(void* ctx, const uint8_t* data, int32_t len); // MD5::update

// MD5 padding table (64 bytes) referenced by the original code at 0x00990890.
extern const uint8_t mem_990890[64];

// @name MD5::final
// @class MD5
// @summary Pads the MD5 context to 56 mod 64, appends the 64-bit bit count, and writes the 16-byte little-endian digest.
// @field MD5 +0x00 uint32_t count_lo
// @field MD5 +0x04 uint32_t count_hi
// @field MD5 +0x08 uint32_t state[4]
void fn_006A4C20(void* self, uint8_t* digest) {
    auto* ctx = static_cast<uint8_t*>(self);

    uint32_t count_lo;
    uint32_t count_hi;
    std::memcpy(&count_lo, ctx + 0x00, 4);
    std::memcpy(&count_hi, ctx + 0x04, 4);

    // Little-endian 64-bit bit count, 8 bytes.
    uint8_t bits[8];
    for (int i = 0; i < 4; ++i) {
        bits[i]     = static_cast<uint8_t>(count_lo >> (8 * i));
        bits[i + 4] = static_cast<uint8_t>(count_hi >> (8 * i));
    }

    // Padding length: pad so that the message length is 56 mod 64 (range 1..64).
    uint32_t index = (count_lo >> 3) & 0x3Fu;
    int32_t pad_len = static_cast<int32_t>(((55u - index) & 0x3Fu) + 1u);

    ext_006A4B50(self, mem_990890, pad_len);
    ext_006A4B50(self, bits, 8);

    // Digest: state words emitted little-endian, byte i = byte (i & 3) of state[i >> 2].
    uint32_t state[4];
    std::memcpy(state, ctx + 0x08, sizeof(state));
    for (int i = 0; i < 16; ++i) {
        digest[i] = static_cast<uint8_t>(state[i >> 2] >> ((i & 3) * 8));
    }
}
} // namespace lift_006A4C20

// [0x006AD2E0]
namespace lift_006AD2E0 {
// @name copyConstructWithRefs
// @class GWCPropertiesCtrl
// @summary Copy-constructs object: sets vtable, initializes/copies CStrings at +0x8 and +0xC, copies fields, zeroes +0x20..+0x34 and +0x40..+0x41, and increments refcounts on +0x4 and +0x44.
// @field Self +0x00 uint32_t vtable
// @field Self +0x04 void* refObj_0x04
// @field Self +0x08 uint32_t cstr_0x08
// @field Self +0x0C uint32_t cstr_0x0C
// @field Self +0x10 uint32_t field_0x10
// @field Self +0x14 uint32_t field_0x14
// @field Self +0x18 uint32_t field_0x18
// @field Self +0x1C uint32_t field_0x1C
// @field Self +0x20 uint32_t field_0x20
// @field Self +0x24 uint32_t field_0x24
// @field Self +0x28 uint32_t field_0x28
// @field Self +0x2C uint32_t field_0x2C
// @field Self +0x30 uint32_t field_0x30
// @field Self +0x34 uint32_t field_0x34
// @field Self +0x38 uint8_t field_0x38
// @field Self +0x3C uint32_t field_0x3C
// @field Self +0x40 uint8_t field_0x40
// @field Self +0x41 uint8_t field_0x41
// @field Self +0x44 void* refObj_0x44
// @field Self +0x48 uint32_t field_0x48

extern void* mem_009242FC;
extern void* mem_009244D4;
extern void ext_006AD950(void* self); // incrementCounterAt38

void* fn_006AD2E0(void* self, void* other) {
    uint8_t* base = static_cast<uint8_t*>(self);
    const uint8_t* src = static_cast<const uint8_t*>(other);

    lift_field<uint32_t>(self, 0x00) = 0x0099103C;

    auto ctor_cstr = reinterpret_cast<void(*)(void*)>(mem_009242FC);
    ctor_cstr(base + 0x08);
    ctor_cstr(base + 0x0C);

    lift_field<uint32_t>(self, 0x48) = lift_field<uint32_t>(src, 0x48);

    void* ref04 = lift_field<void*>(src, 0x04);
    lift_field<void*>(self, 0x04) = ref04;
    lift_field<uint32_t>(ref04, 0x08) += 1;

    auto assign_cstr = reinterpret_cast<void(*)(void*, const void*)>(mem_009244D4);
    assign_cstr(base + 0x08, src + 0x08);
    assign_cstr(base + 0x0C, src + 0x0C);

    lift_field<uint32_t>(self, 0x10) = lift_field<uint32_t>(src, 0x10);
    lift_field<uint32_t>(self, 0x14) = lift_field<uint32_t>(src, 0x14);
    lift_field<uint32_t>(self, 0x18) = lift_field<uint32_t>(src, 0x18);
    lift_field<uint32_t>(self, 0x1C) = lift_field<uint32_t>(src, 0x1C);

    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = 0;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;

    lift_field<uint8_t>(self, 0x38) = lift_field<uint8_t>(src, 0x38);
    lift_field<uint32_t>(self, 0x3C) = lift_field<uint32_t>(src, 0x3C);

    lift_field<uint8_t>(self, 0x40) = 0;
    lift_field<uint8_t>(self, 0x41) = 0;

    void* ref44 = lift_field<void*>(src, 0x44);
    lift_field<void*>(self, 0x44) = ref44;
    if (ref44 != nullptr) {
        ext_006AD950(ref44);
    }

    return self;
}
} // namespace lift_006AD2E0
