// Translated C++20 unit: src/translated/classes/RigEditor.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "RigEditor.h"
#include <cstdint>

// [0x00453F50]
namespace lift_00453F50 {
// @name RigEditor::PreTranslateMessage
// @class RigEditor
// @summary Handles WM_KEYDOWN (VK_RETURN and forwarding to global handler) and WM_LBUTTONDOWN before delegating to CDialog::PreTranslateMessage.

extern uint8_t mem_00ACDB40[];

extern int __thiscall fn_00453F50(uint32_t self, uint32_t pMsg) {
    uint32_t message = *reinterpret_cast<uint32_t*>(pMsg + 0x4);
    if (message == 0x100) {
        if (*reinterpret_cast<uint32_t*>(pMsg + 0x8) == 0xd) {
            ext_00453C80(self, 0xd, 1, 0);
            return 1;
        }
        uint32_t obj = *reinterpret_cast<uint32_t*>(mem_00ACDB40);
        uint32_t vtable = *reinterpret_cast<uint32_t*>(obj);
        auto vfunc = reinterpret_cast<int (__thiscall*)(uint32_t, uint32_t)>(
            *reinterpret_cast<uint32_t*>(vtable + 0x108));
        if (vfunc(obj, pMsg) != 0) {
            return 1;
        }
    } else if (message == 0x201) {
        ext_006A60D0(reinterpret_cast<void*>(static_cast<uintptr_t>(self)));
    }
    return static_cast<int>(ext_006A5F7A(reinterpret_cast<void*>(static_cast<uintptr_t>(self)), reinterpret_cast<void*>(static_cast<uintptr_t>(pMsg))));
}
} // namespace lift_00453F50

// [0x00451390] RigEditor::vfunc_90 (29 bytes)
namespace lift_00451390 {
// Known callee 0x006A5EA8: thunk_MFC80_ord_1903 (IAT jump thunk forwarding to MFC80!ord_1903.)
// Callee 0x00451140 (sub_00451140): thiscall, ecx = this, two stack args (arg2, arg3).

// @name RigEditor::vfunc_90
// @class RigEditor
// @summary Calls the MFC80 ord_1903 thunk, then forwards the last two stack arguments to sub_00451140 on the same this pointer; the first stack argument is ignored and popped by the callee.
void fn_00451390(void* self, uint32_t /*arg1*/, uint32_t arg2, uint32_t arg3) {
    ext_006A5EA8(static_cast<void*>(nullptr));
    ext_00451140(self, arg2, arg3);
}
} // namespace lift_00451390

// [0x0044E520] RigEditor::vfunc_89 (214 bytes)
namespace lift_0044E520 {
// Known callee 0x006A6010: thunk_MFC80_ord_5731 (IAT jump thunk forwarding to MFC80!ord_5731.)
// Thiscall-style: ecx = object, one stack argument.
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// cdecl: (pv, VfDelta, SrcType, TargetType, isReference) -> void*
extern int mem_0093A0CC;
extern int mem_0093A0C8; // "MOV"
extern int mem_0093A0C4; // "bfu"

namespace {

constexpr uintptr_t kRttiSrcType = 0x00A2E034; // type descriptor used as source for every probe
constexpr uintptr_t kRttiTargetA = 0x00A2E4D8; // first probe target
constexpr uintptr_t kRttiTargetB = 0x00A2E474; // second probe target
constexpr uintptr_t kRttiTargetC = 0x00A2E01C; // third probe target

// One __RTDynamicCast probe. The original passes the previous probe's result (EAX)
// as both VfDelta and isReference; the first probe passes literal 0 for both.
void* rttiProbe(void* obj, void* prev, uintptr_t targetVa) {
    const auto prevBits = static_cast<int32_t>(reinterpret_cast<intptr_t>(prev));
    return ext_006A6E9E(obj, prevBits, reinterpret_cast<void*>(kRttiSrcType), reinterpret_cast<void*>(targetVa), prevBits);
}

using VirtualSlotFn = void (*)(void* self, uint32_t arg);

// Calls vtable slot at byte offset `slotOff` on obj with one stack argument.
void callVirtualSlot(void* obj, uintptr_t slotOff, uint32_t arg) {
    void* vtable = lift_field<void*>(obj, 0x00);
    auto fn = reinterpret_cast<VirtualSlotFn>(lift_field<void*>(vtable, static_cast<ptrdiff_t>(slotOff)));
    fn(obj, arg);
}

} // namespace

// @name RigEditor::vfunc_89
// @class RigEditor
// @summary Uses RTTI probes on the object passed in arg2 (three type descriptors); on a match it calls the object's virtuals at +0x38/+0x34 with mem_0093A0CC/mem_0093A0C8 and returns the dword at this+0xD68, otherwise it uses mem_0093A0C4 and returns the dword at this+0xD60 (0 if the selected slot address is null).
// @field RigEditor +0x0D5C uint32_t slotAddrB
// @field RigEditor +0x0D60 uint32_t valueB
// @field RigEditor +0x0D64 uint32_t slotAddrA
// @field RigEditor +0x0D68 uint32_t valueA
uint32_t fn_0044E520(void* self, uint32_t unusedArg1, void* obj, uint32_t unusedArg3) {
    (void)unusedArg1;
    (void)unusedArg3;

    bool matched = false;
    if (obj != nullptr) {
        void* r = rttiProbe(obj, nullptr, kRttiTargetA);
        if (r == nullptr) {
            r = rttiProbe(obj, r, kRttiTargetB);
            if (r == nullptr) {
                r = rttiProbe(obj, r, kRttiTargetC);
            }
        }
        matched = (r != nullptr);
    }

    if (matched) {
        ext_006A6010(obj, 1);
        callVirtualSlot(obj, 0x38, static_cast<uint32_t>(mem_0093A0CC));
        callVirtualSlot(obj, 0x34, static_cast<uint32_t>(mem_0093A0C8));
        const uintptr_t slotAddr = reinterpret_cast<uintptr_t>(self) + 0x0D64;
        if (slotAddr == 0) {
            return 0;
        }
        return lift_field<uint32_t>(reinterpret_cast<void*>(slotAddr), 4);
    }

    ext_006A6010(obj, 1);
    callVirtualSlot(obj, 0x38, static_cast<uint32_t>(mem_0093A0CC));
    callVirtualSlot(obj, 0x34, static_cast<uint32_t>(mem_0093A0C4));
    const uintptr_t slotAddr = reinterpret_cast<uintptr_t>(self) + 0x0D5C;
    if (slotAddr == 0) {
        return 0;
    }
    return lift_field<uint32_t>(reinterpret_cast<void*>(slotAddr), 4);
}
} // namespace lift_0044E520

// === Linkable C++20 entrypoints (Milestone 2) ===
int ext_00453F50(uint32_t p0, uint32_t p1) { return lift_00453F50::fn_00453F50(p0, p1); }
void ext_00451390(void* p0, uint32_t p1, uint32_t p2, uint32_t p3) { lift_00451390::fn_00451390(p0, p1, p2, p3); }
uint32_t ext_0044E520(void* p0, uint32_t p1, void* p2, uint32_t p3) { return lift_0044E520::fn_0044E520(p0, p1, p2, p3); }
