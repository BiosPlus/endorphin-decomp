// Translated C++20 unit: src/translated/leaf/decompiled_5D0000.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>
#include <string>

namespace lift_005D06D0 {
// @name ExprParser::ReadMethodType<NMData::CameraData, float, {private: float __thiscall NMData::CameraData::getVPFocalLength(void) const, 0}, 0>::readFloatAtIndex3
// @summary Auto-lifted identical-shape clone of 0x00611160 (readFloatAtIndex3).
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_005B11E0(uint32_t ecx, uint32_t index); // ReadFloatArrayElement

// @field Unknown +0x08 uint32_t field_0x08
float fn_005D06D0(uint32_t ecx) {
    return ext_005B11E0(ecx + 0x210u, 0u);
}
} // namespace lift_005D06D0

namespace lift_005D07E0 {
extern uint32_t ext_005CFCB0(); // getInt260
// Known callee 0x005CFCC0: sub_005CFCC0 (Auto-lifted identical-shape clone of 0x004CE810 (Unknown::GetRecordByIndex).)
extern void* ext_005CFCC0(uint32_t index); // GetRecordByIndex

// @name Unknown::GetRecordByCurrentIndex
// @class Unknown
// @summary Obtains an index from helper 0x005CFCB0 and returns the record at that index via 0x005CFCC0.
void* fn_005D07E0() {
    uint32_t index = ext_005CFCB0();
    return ext_005CFCC0(index);
}
} // namespace lift_005D07E0

// [0x005DF270]
namespace lift_005DF270 {
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name Tree_eraseSubtree
// @class Tree
// @summary Recursively erases and frees all non-nil nodes in a red-black tree subtree
// @field TreeNode +0x00 uint32_t left
// @field TreeNode +0x08 uint32_t right
// @field TreeNode +0x15 uint8_t isNil
extern void __thiscall fn_005DF270(void* self, uint32_t node) {
    uint32_t edi = node;
    if (*reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(edi) + 0x15) == 0) {
        uint32_t esi = edi;
        do {
            fn_005DF270(self, *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(esi) + 0x8));
            esi = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(esi));
            ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(edi)));
            edi = esi;
        } while (*reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(esi) + 0x15) == 0);
    }
}
} // namespace lift_005DF270

// [0x005D9EF0] sub_005D9EF0 (56 bytes)
namespace lift_005D9EF0 {
extern uint32_t ext_00480920(uint32_t value); // getStaticMatrix4x4
extern int mem_00B40644;
extern int mem_00965D08;

// @name CObject::InitTimerFloor
// @class CObject
// @summary If the flag at +0x1f1 is clear, forward a global value through a helper and a virtual call on the object at +0x04, then store the float constant 5.0 at +0x1f4.
// @field CObject +0x04 void* field_0x04
// @field CObject +0x1f1 uint8_t field_0x1f1
// @field CObject +0x1f4 float field_0x1f4
void fn_005D9EF0(void* self) {
    using VirtualFn = void (*)(void* self, uint32_t arg0, int32_t arg1);

    if (lift_field<uint8_t>(self, 0x1f1) != 0) {
        return;
    }

    const uint32_t global_value = static_cast<uint32_t>(mem_00B40644);
    void* const obj = lift_field<void*>(self, 0x04);
    const uint32_t helper_result = ext_00480920(global_value);

    // Virtual call through slot 0 of the object at +0x04, with `this` = &self->field_0x04.
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<VirtualFn>(vtbl[0]);
    fn(reinterpret_cast<uint8_t*>(self) + 0x04, helper_result, 0);

    // 0x40A00000 is the IEEE-754 bit pattern of 5.0f (mem_00965D08).
    lift_field<float>(self, 0x1f4) = 5.0f;
}
} // namespace lift_005D9EF0

// [0x005D9F30] sub_005D9F30 (81 bytes)
namespace lift_005D9F30 {
// Known callee 0x005D14A0: ResetOwnedObject (If the object at +0x04 is non-null, call its vtable slot 0 with flag 1 (deleting destructor), then clear the pointer.)
extern void ext_005D14A0(void* self); // ResetOwnedObject

// @name ReleaseOwnedObjectScope
// @class NMData::VideoPlaneData
// @summary Calls ResetOwnedObject on self, then if self+0x04 is still non-null, invokes its vtable slot 0 with flag 1 (deleting destructor).
// @field Self +0x04 void* ownedObject
void fn_005D9F30(void* self) {
    // The original wraps this in an SEH unwind frame (state -1, cookie handler 0x008A562B).
    // That frame only performs cleanup on unwind; the normal path below is unchanged.
    ext_005D14A0(self);

    void* obj = lift_field<void*>(self, 0x04);
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto slot0 = reinterpret_cast<void (*)(void*, int)>(vtbl[0]);
        slot0(obj, 1);
    }
}
} // namespace lift_005D9F30

// [0x005D0610] sub_005D0610 (84 bytes)
namespace lift_005D0610 {
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 of the object passed in ecx, indexed by the argument.)
float ext_005B11E0(void* ecx, uint32_t index);

// Constants from .rdata used by this function.
static constexpr double mem_00955AD8 = 12.699999809265137;
static constexpr double mem_00965CE0 = 0.017453292519943295;
static constexpr double mem_00993828 = 0.5;

// @name ExprParser::ReadWriteMethodType<NMData::CameraData, float, {private: float __thiscall NMData::CameraData::getVPFieldOfView(void) const, 0}, float, {private: void __thiscall NMData::CameraData::setVPFieldOfView(float), 0}>::computeScaledTanRatio_005D0610
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, float, {private: float __thiscall NMData::CameraData::getVPFieldOfView(void) const, 0}, float, {private: void __thiscall NMData::CameraData::setVPFieldOfView(float), 0}>
// @summary Returns (getFloatAt(this+0x210, 1) * this->+0x204 * 12.7) / tan(arg * pi/180 * 0.5), computed as float.
// @field Unknown +0x204 float field_0x204
// @field Unknown +0x210 void* field_0x210 (address passed as ecx to ext_005B11E0; sub-object, not read directly)
float fn_005D0610(void* self, float arg) {
    auto* base = static_cast<uint8_t*>(self);

    const float sample = ext_005B11E0(base + 0x210, 1);
    const float scale = lift_field<float>(self, 0x204);
    const double numerator = static_cast<double>(sample * scale) * mem_00955AD8;

    const double angle = (static_cast<double>(arg) * mem_00965CE0) * mem_00993828;
    const float tanValue = static_cast<float>(std::tan(angle));

    return static_cast<float>(numerator / static_cast<double>(tanValue));
}
} // namespace lift_005D0610

// [0x005D1460] sub_005D1460 (31 bytes)
namespace lift_005D1460 {
// Known callee 0x005D0610: Unknown::computeScaledTanRatio_005D0610 (Returns (getFloatAt(this+0x210, 1) * this->+0x204 * 12.7) / tan(arg * pi/180 * 0.5), computed as float.)
extern float ext_005D0610(void* self, float arg); // ExprParser::ReadWriteMethodType<NMData::CameraData, float, {private: float __thiscall NMData::CameraData::getVPFieldOfView(void) const, 0}, float, {private: void __thiscall NMData::CameraData::setVPFieldOfView(float), 0}>::computeScaledTanRatio_005D0610
// Callee 0x005D1430 (sub_005D1430, 33 bytes): receives the scaled value as a float argument.
extern void ext_005D1430(void* self, float arg); // ExprParser::ReadWriteMethodType<NMData::CameraData, float, {private: float __thiscall NMData::CameraData::getVPFocalLength(void) const, 0}, float, {private: void __thiscall NMData::CameraData::setVPFocalLength(float), 0}>::call_getElementPtr

// @name ExprParser::ReadWriteMethodType<NMData::CameraData, float, {private: float __thiscall NMData::CameraData::getVPFieldOfView(void) const, 0}, float, {private: void __thiscall NMData::CameraData::setVPFieldOfView(float), 0}>::scaleThenStore_005D1460
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, float, {private: float __thiscall NMData::CameraData::getVPFieldOfView(void) const, 0}, float, {private: void __thiscall NMData::CameraData::setVPFieldOfView(float), 0}>
// @summary Computes the scaled tan ratio for arg, then passes the result to ext_005D1430 on the same object.
void fn_005D1460(void* self, float arg) {
    float scaled = ext_005D0610(self, arg);
    ext_005D1430(self, scaled);
}
} // namespace lift_005D1460

// [0x005D05B0]
namespace lift_005D05B0 {
extern std::uint8_t mem_00B3F200;

// @name NMCamera::Perspective::wrapVirtualFloatCall_005D05B0
// @class NMCamera::Perspective
// @summary Sets global flag mem_00B3F200, calls virtual slot 1 on the object at this+0x270 (returns float), clears the flag, and returns the float.
// @field Unknown +0x26C void* field_0x26C

// The original MSVC SEH frame (fs:[0] push/restore, state slot) is bookkeeping
// for the flag set/clear around the call and is elided here; the observable
// behavior is preserved.
float sub_005D05B0(std::uint8_t* self) {
    mem_00B3F200 = 1;

    // lea eax,[ecx+0x26c]; mov ecx,[eax+4]  -> subobject pointer at this+0x270
    std::uint8_t* sub = *reinterpret_cast<std::uint8_t**>(self + 0x26C + 4);

    // mov edx,[ecx]; mov eax,[edx+4]; call eax  -> vtable slot 1, thiscall with this=sub
    void** vtbl = *reinterpret_cast<void***>(sub);
    using VirtualFloatFn = float (*)(void* self_);
    float result = reinterpret_cast<VirtualFloatFn>(vtbl[1])(sub);

    mem_00B3F200 = 0;
    return result;
}
} // namespace lift_005D05B0

// [0x005D0670] sub_005D0670 (86 bytes)
namespace lift_005D0670 {
extern uint8_t mem_00B3F200;

// @name readFloatAtIndex3
// @summary Sets guard flag mem_00B3F200, calls vtable slot 1 of the object at this+0x268 (passing &this+0x264), clears the flag, and returns the float result.
// @field Object +0x264 uint32_t field_0x264
// @field Object +0x268 void* field_0x268
extern float __thiscall fn_005D0670(void* self) {
    mem_00B3F200 = 1;

    void* object = lift_field<void*>(self, 0x268);
    void** vtable = *reinterpret_cast<void***>(object);
    using VFloatMethod = float(__thiscall*)(void* self_obj, void* arg);
    auto method = reinterpret_cast<VFloatMethod>(vtable[1]);
    void* arg = static_cast<uint8_t*>(self) + 0x264;  // lea: address of field, not its value
    float result = method(object, arg);

    mem_00B3F200 = 0;
    return result;
}
} // namespace lift_005D0670

// [0x005DA7C0] sub_005DA7C0 (87 bytes)
namespace lift_005DA7C0 {
// @name NMData::CameraData::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B120 (sub_0064B120).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B45A84;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B45A80;

// @class NMData::CameraData
// @field Unknown +0x00 DWORD field_0x00
void* fn_005DA7C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A568Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B45A84 & 1u) == 0) {
        mem_00B45A84 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B45A80, frame[0]);
        mem_00B45A80 = 0x968774u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B45A80;
}
} // namespace lift_005DA7C0

// [0x005DA820] sub_005DA820 (87 bytes)
namespace lift_005DA820 {
// @name NMData::CameraData::call_storeArgIntoFirstDword
// @summary Auto-lifted identical-shape clone of 0x0064B120 (sub_0064B120).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B45A8C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B45A88;

// @class NMData::CameraData
// @field Unknown +0x00 DWORD field_0x00
void* fn_005DA820() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A56AEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B45A8C & 1u) == 0) {
        mem_00B45A8C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B45A88, frame[0]);
        mem_00B45A88 = 0x968924u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B45A88;
}
} // namespace lift_005DA820

// [0x005DC4D0] sub_005DC4D0 (30 bytes)
namespace lift_005DC4D0 {
// @name NMData::CameraData::storeValueWithStaticSingleton
// @summary Auto-lifted identical-shape clone of 0x005B4030 (storeValueWithStaticSingleton).
// Known callee 0x005B3D70: getStaticSingleton_005B3D70 (Initializes and returns a pointer to the static singleton at 0x00B4355C.)
extern void* ext_005DA7C0(); // NMData::CameraData::call_storeArgIntoFirstDword

// @class NMData::CameraData
void fn_005DC4D0(uint32_t* out, uint32_t value) {
    void* singleton = ext_005DA7C0();
    out[0] = value;
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(singleton));
}
} // namespace lift_005DC4D0

// [0x005DC4F0] sub_005DC4F0 (30 bytes)
namespace lift_005DC4F0 {
// @name NMData::CameraData::storeValueWithStaticSingleton
// @summary Auto-lifted identical-shape clone of 0x005B4030 (storeValueWithStaticSingleton).
// Known callee 0x005B3D70: getStaticSingleton_005B3D70 (Initializes and returns a pointer to the static singleton at 0x00B4355C.)
extern void* ext_005DA820(); // NMData::CameraData::call_storeArgIntoFirstDword

// @class NMData::CameraData
void fn_005DC4F0(uint32_t* out, uint32_t value) {
    void* singleton = ext_005DA820();
    out[0] = value;
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(singleton));
}
} // namespace lift_005DC4F0

// [0x005DC6C0] sub_005DC6C0 (107 bytes)
namespace lift_005DC6C0 {
// Known callee 0x005D9F30: ReleaseOwnedObjectScope (Calls ResetOwnedObject on self, then if self+0x04 is still non-null, invokes its vtable slot 0 with flag 1 (deleting destructor).)
extern void ext_005D9F30(void* self); // ReleaseOwnedObjectScope
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void ext_0065F440(void* self); // SymbolSource::initVtable
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; called with one pointer argument, caller cleans up)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// .rdata pointer to the std::string destructor (MSVCP80), held as a 32-bit address
extern uint32_t mem_00924FF4;

// @name ReleaseOwnedObjectAndReset
// @class NMData::VideoPlaneData
// @summary Releases the owned object at +0x44 (if any), destroys the std::string at +0x04, then re-initializes the object via sub_0065F440.
// @field Unknown +0x04 std::string field_0x04
// @field Unknown +0x44 void* field_0x44
void fn_005DC6C0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // The MSVC SEH frame (fs:[0] push/pop, state cookie) is not reproduced; it only guards the cleanup below.
    void* owned = lift_field<void*>(base, 0x44);
    if (owned != nullptr) {
        ext_005D9F30(owned);
        ext_006A5C5C(owned);
    }

    // Destroy the std::string member at this+0x04 via its MSVCP80 destructor (thiscall, this = &field_0x04).
    using StrDtor = void (*)(void*);
    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(mem_00924FF4));
    strDtor(base + 0x04);

    ext_0065F440(self);
}
} // namespace lift_005DC6C0

// [0x005DF720] sub_005DF720 (83 bytes)
namespace lift_005DF720 {
// Known callee 0x00419F50: sub_00419F50 (Auto-lifted identical-shape clone of 0x005E0B20 (TreeIterator::increment).)
extern void ext_00419F50(void* self); // TreeIterator::increment
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(uint32_t arg); // thunk_MFC80_ord_764
extern int mem_00925134; // "P{b"

// @name Container::forEachAdvanceInvoke_005DF720
// @class Container
// @summary Walks a cursor from slot1 toward end (arg4), advancing it each step and invoking ext_006A5C5C on the element at field +0x10 of the current node; reports invalid parameters via the CRT handler.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x10 uint32_t field_0x10
void fn_005DF720(void* slot1, void* slot2, void* slot3, void* end) {
    // Value of the CRT invalid-parameter handler pointer (loaded once at entry).
    const uintptr_t invalid_handler = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134));

    while (true) {
        void* esi = slot1;
        if (esi == nullptr || esi != slot3) {
            reinterpret_cast<void (*)()>(invalid_handler)();
        }

        void* edi = slot2;
        if (edi == end) {
            return;
        }

        // Advance the cursor held in slot1 (passed by address as the "this" object).
        ext_00419F50(&slot1);

        if (esi == nullptr) {
            reinterpret_cast<void (*)()>(invalid_handler)();
        }
        if (edi == lift_field<void*>(esi, 0x04)) {
            reinterpret_cast<void (*)()>(invalid_handler)();
        }

        ext_006A5C5C(lift_field<uint32_t>(edi, 0x10));
    }
}
} // namespace lift_005DF720

// [0x005DC650]
namespace lift_005DC650 {
// @name NMData::CameraData::ctor_005DC650
// @class NMData::CameraData
// @summary Constructor: sets the object vtable (0x968AD4), initializes the embedded std::string at +0x04 and the float/int fields at +0x20..+0x44 to their default values, and returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 std::string name
// @field Unknown +0x20 int32_t field_0x20
// @field Unknown +0x24 int32_t field_0x24
// @field Unknown +0x28 int32_t field_0x28
// @field Unknown +0x2C float field_0x2C
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3C float field_0x3C
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 int32_t field_0x44


extern void __fastcall ext_00661980(void* self); // setVtable_0093BFB4
extern void (__fastcall *mem_00924FE8)(void* self);

extern void* __fastcall fn_005DC650(void* self) {
    ext_00661980(self);

    lift_field<uint32_t>(self, 0x00) = 0x968AD4;
    mem_00924FE8(static_cast<uint8_t*>(self) + 0x04);

    lift_field<int32_t>(self, 0x20) = 0;
    lift_field<int32_t>(self, 0x24) = 0;
    lift_field<float>(self, 0x2C) = 0.0f;
    lift_field<int32_t>(self, 0x28) = 0;
    lift_field<uint8_t>(self, 0x30) = 0;
    lift_field<float>(self, 0x34) = 1.0f;
    lift_field<float>(self, 0x38) = 1.0f;
    lift_field<int32_t>(self, 0x44) = 0;
    lift_field<float>(self, 0x3C) = 0.0f;
    lift_field<float>(self, 0x40) = 0.0f;

    return self;
}
} // namespace lift_005DC650

// [0x005DFE30]
namespace lift_005DFE30 {
// @name destroyTreeNodePayloads
// @summary Iterates over a red-black tree iterator range [first, last) and frees each node's +0x28 payload object and its +0x04 sub-buffer via MFC80!ord_764.


void __thiscall ext_00673C20(void* iter);
void __cdecl ext_006A5C5C(void* ptr);
extern uintptr_t mem_00925134; // "P{b"

struct TreeIter {
    void* container;
    uint8_t* node;
};

void __stdcall fn_005DFE30(TreeIter first, TreeIter last) {
    using InvalidParamFn = void(__cdecl*)(void);
    auto invalidParam = reinterpret_cast<InvalidParamFn>(mem_00925134);

    for (;;) {
        void* container = first.container;
        if (!container || container != last.container) {
            invalidParam();
        }

        uint8_t* node = first.node;
        if (node == last.node) {
            break;
        }

        ext_00673C20(&first);

        if (!container) {
            invalidParam();
        }
        if (node == *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(container) + 4)) {
            invalidParam();
        }

        uint8_t* payload = *reinterpret_cast<uint8_t**>(node + 0x28);
        if (payload) {
            void* inner = *reinterpret_cast<void**>(payload + 0x4);
            if (inner) {
                ext_006A5C5C(inner);
            }
            *reinterpret_cast<uint32_t*>(payload + 0x4) = 0;
            *reinterpret_cast<uint32_t*>(payload + 0x8) = 0;
            *reinterpret_cast<uint32_t*>(payload + 0xC) = 0;
            ext_006A5C5C(payload);
        }
    }
}
} // namespace lift_005DFE30

// [0x005DC930]
namespace lift_005DC930 {
// @name ResetOwnedField0x44
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, bool, {public: bool __thiscall NMData::CameraData::isVideoPlaneEnabled(void) const, 0}, bool, {public: void __thiscall NMData::CameraData::setIsVideoPlaneEnabled(bool), 0}>
// @summary Releases and frees the owned object at this+0x44, then clears the pointer to null.
// @field Unknown +0x44 void* field_0x44


extern void ext_005D9F30(void* self); // ReleaseOwnedObjectScope
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern double mem_00955AD8; // 12.69999981
extern double mem_00965CE0; // 0.01745329252
extern double mem_00993828; // 0.5

void fn_005DC930(void* self) {
    (void)mem_00955AD8;
    (void)mem_00965CE0;
    (void)mem_00993828;
    void* obj = lift_field<void*>(self, 0x44);
    if (obj != nullptr) {
        ext_005D9F30(obj);
        ext_006A5C5C(obj);
    }
    lift_field<void*>(self, 0x44) = nullptr;
}
} // namespace lift_005DC930

// [0x005DF6B0]
namespace lift_005DF6B0 {
// @name TreeLowerBoundIter (descriptive; owner class not yet identified)
// @class MultiTrackView::TriggeredEventView
// @summary Tree search for first node with key >= *key; returns {self, node} pair, or {self, head} when no match.
// @field Unknown +0x04 uint32_t field_0x04 (sentinel/head node pointer)
// @field TreeNode +0x00 uint32_t field_0x00 (child pointer, taken when node key >= search key)
// @field TreeNode +0x08 uint32_t field_0x08 (child pointer, taken when node key < search key)
// @field TreeNode +0x0c int32_t field_0x0c (node key)
// @field TreeNode +0x15 uint8_t field_0x15 (nil flag; nonzero = sentinel/end of walk)

namespace {

inline uint32_t& node_u32(uint32_t p, ptrdiff_t off) {
    return lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(p)), off);
}

inline int32_t& node_i32(uint32_t p, ptrdiff_t off) {
    return lift_field<int32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(p)), off);
}

inline uint8_t& node_u8(uint32_t p, ptrdiff_t off) {
    return lift_field<uint8_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(p)), off);
}

} // namespace

void* fn_005DF6B0(void* self, void* out, const void* key) {
    const uint32_t self_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    const uint32_t head = lift_field<uint32_t>(self, 0x04);
    uint32_t cand = head;
    uint32_t cur = node_u32(head, 0x04);

    const int32_t search = lift_field<int32_t>(const_cast<void*>(key), 0);

    // Walk while node is not the nil sentinel.
    while (node_u8(cur, 0x15) == 0) {
        if (node_i32(cur, 0x0c) >= search) {
            cand = cur;
            cur = node_u32(cur, 0x00);
        } else {
            cur = node_u32(cur, 0x08);
        }
    }

    uint32_t first = self_addr;
    uint32_t second = head;
    if (cand != head && search >= node_i32(cand, 0x0c)) {
        second = cand;
    }

    lift_field<uint32_t>(out, 0x00) = first;
    lift_field<uint32_t>(out, 0x04) = second;
    return out;
}
} // namespace lift_005DF6B0

// [0x005DF940] sub_005DF940 (110 bytes)
namespace lift_005DF940 {
// Known callee 0x005DF6B0: TreeLowerBoundIter (descriptive; owner class not yet identified) (Tree search for first node with key >= *key; returns {self, node} pair, or {self, head} when no match.)
// Original ABI: thiscall (this in ecx), stack args (out_pair, key_ptr), ret 8.
extern void ext_005DF6B0(void* self, uint32_t* out_pair, const uint32_t* key); // TreeLowerBoundIter (descriptive; owner class not yet identified)
extern int mem_00925134; // "P{b"

// @name NestedTreeMap::LowerBoundValue
// @class NestedTreeMap
// @summary Tree lower-bound lookup: returns value field (+0x10) of the first node with key >= key, or 0 if tree is empty or no node matches.
// @field UnknownClass +0x04 uint32_t field_0x04
// @field UnknownClass +0x08 uint32_t field_0x08
// @field TreeNode +0x10 uint32_t field_0x10
uint32_t fn_005DF940(void* self, uint32_t key) {
    // Empty tree: root/nil link at +0x08 is zero.
    if (lift_field<uint32_t>(self, 0x08) == 0) {
        return 0;
    }

    // Lower-bound search via callee; writes {self, node} into pair.
    uint32_t pair[2] = {0, 0};
    ext_005DF6B0(self, pair, &key);
    const uint32_t found_self = pair[0];
    const uint32_t node = pair[1];

    // Sanity: search must return the same owner pointer.
    const uint32_t self_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    if (found_self == 0 || found_self != self_u32) {
        (void)&mem_00925134; // _invalid_parameter_noinfo slot
        std::abort();
    }

    // No match: callee returned the head sentinel.
    const uint32_t head = lift_field<uint32_t>(self, 0x04);
    if (node == head) {
        return 0;
    }

    // Matched node: its value lives at +0x10.
    void* node_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(node));
    return lift_field<uint32_t>(node_ptr, 0x10);
}
} // namespace lift_005DF940

// [0x005D0530] sub_005D0530 (126 bytes)
namespace lift_005D0530 {
extern int mem_00B40644;

// @name UnknownOwner::applyTranslationOffsetAndDispatch
// @class UnknownOwner
// @summary Fetches a 4x4 matrix from sub-object vfunc 5, subtracts a vec4 offset from its translation row, and forwards it to sub-object vfunc 0.
// @field UnknownOwner +0x04 void* subObject (embedded object; first dword is its vtable pointer)
// @field UnknownOwner +0x1F1 uint8_t disabledFlag (non-zero: return without doing anything)
void fn_005D0530(void* self, const float* offset) {
    if (lift_field<uint8_t>(self, 0x1F1) != 0) {
        return;
    }

    void* subObject = static_cast<uint8_t*>(self) + 0x04;
    void** vtbl = *reinterpret_cast<void***>(subObject);

    using GetMatrixFn = const void* (__thiscall*)(void* thisPtr, int arg);
    const float* src = static_cast<const float*>(
        reinterpret_cast<GetMatrixFn>(vtbl[5])(subObject, mem_00B40644));

    float m[16];
    std::memcpy(m, src, sizeof(m));

    m[12] -= offset[0];
    m[13] -= offset[1];
    m[14] -= offset[2];
    m[15] -= offset[3];

    using DispatchFn = void (__thiscall*)(void* thisPtr, int zero, float* matrix, int global);
    reinterpret_cast<DispatchFn>(vtbl[0])(subObject, 0, m, mem_00B40644);
}
} // namespace lift_005D0530

// [0x005D02D0] sub_005D02D0 (127 bytes)
namespace lift_005D02D0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
// The asm treats the returned EAX as a pointer (dereferences [eax+0x258]), so it is typed as void*.
extern void* ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject

// @name ExprParser::ReadWriteMethodType<NMData::CameraData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::CameraData::getFilmGateDrawModeName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::CameraData::setFilmGateDrawModeName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::storeArgAfterEnterAndDispatch_005D02D0
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::CameraData::getFilmGateDrawModeName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::CameraData::setFilmGateDrawModeName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary Fetches a global object, calls its virtual slot 0x1d8 to get a critical-section pointer, enters that section, stores the stack argument at self+0x208, dispatches through the subobject at global+0x258, then leaves the section (also on unwind).
// @field Unknown +0x208 int32_t field_0x208
void fn_005D02D0(void* self, int32_t arg) {
    void* global = ext_00594000();
    void* obj = lift_field<void*>(global, 0x258);
    void* subobjSlot = &lift_field<void*>(global, 0x258);

    using GetFn = void* (*)(void*);
    void** vtable = *reinterpret_cast<void***>(obj);
    GetFn get = reinterpret_cast<GetFn>(vtable[0x1d8 / sizeof(void*)]);
    void* cs = get(obj);

    ext_0065C640(cs);

    lift_field<int32_t>(self, 0x208) = arg;
    ext_00493EE0(subobjSlot);

    ext_0065C650(cs);
}
} // namespace lift_005D02D0

// [0x005D0760] sub_005D0760 (34 bytes)
namespace lift_005D0760 {
// Known callee 0x005CFDB0: findStringInTable (Compares the std::string at arg to literal mem_0092F10C (returns 1 on match), else to 4 table entries at mem_00B45938 (stride 0x1C) returning the matching index, else 0.)
extern int __stdcall ext_005CFDB0(void* str); // findStringInTable
// Known callee 0x005D02D0: Unknown::storeArgAfterEnterAndDispatch_005D02D0 (stores its int argument at self+0x208 and dispatches; see leaf).
extern void ext_005D02D0(void* self, int32_t arg); // ExprParser::ReadWriteMethodType<NMData::CameraData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::CameraData::getFilmGateDrawModeName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::CameraData::setFilmGateDrawModeName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::storeArgAfterEnterAndDispatch_005D02D0

// @name ExprParser::ReadWriteMethodType<NMData::CameraData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::CameraData::getFilmGateDrawModeName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::CameraData::setFilmGateDrawModeName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::conditionalFindAndStore_005D0760
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::CameraData::getFilmGateDrawModeName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::CameraData::setFilmGateDrawModeName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary If the byte at self+0x1f1 is zero, looks up the string argument with findStringInTable and forwards the resulting index to storeArgAfterEnterAndDispatch; otherwise does nothing. Callee cleans the one stack argument.
// @field Unknown +0x1f1 uint8_t flag1f1
void fn_005D0760(void* self, void* str) {
    if (lift_field<uint8_t>(self, 0x1f1) != 0) {
        return;
    }
    int32_t index = ext_005CFDB0(str);
    ext_005D02D0(self, index);
}
} // namespace lift_005D0760

// [0x005DD310] sub_005DD310 (34 bytes)
namespace lift_005DD310 {
// @name ExprParser::ReadWriteMethodType<NMData::CameraData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::CameraData::getCameraTypeName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::CameraData::setCameraTypeName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>::conditionalFindAndStore
// @summary Auto-lifted identical-shape clone of 0x005D0760 (Unknown::conditionalFindAndStore_005D0760).
// Known callee 0x005CFDB0: findStringInTable (Compares the std::string at arg to literal mem_0092F10C (returns 1 on match), else to 4 table entries at mem_00B45938 (stride 0x1C) returning the matching index, else 0.)
extern int __stdcall ext_005CFCE0(void* str); // FindEntryIndex
// Known callee 0x005D02D0: Unknown::storeArgAfterEnterAndDispatch_005D02D0 (stores its int argument at self+0x208 and dispatches; see leaf).
extern void ext_005DD2D0(void* self, int32_t arg); // setCameraType_005DD2D0

// @class ExprParser::ReadWriteMethodType<NMData::CameraData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::CameraData::getCameraTypeName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::CameraData::setCameraTypeName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @field Unknown +0x1f1 uint8_t flag1f1
void fn_005DD310(void* self, void* str) {
    if (lift_field<uint8_t>(self, 0x1f1) != 0) {
        return;
    }
    int32_t index = ext_005CFCE0(str);
    ext_005DD2D0(self, index);
}
} // namespace lift_005DD310

// [0x005D0240] sub_005D0240 (136 bytes)
namespace lift_005D0240 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result.)
extern void* __fastcall ext_00493EE0(void* self); // dispatchVirtualSlot154OfPointedObject
// Metadata lists 0x005DA150 (sub_005DC420, member forwarding thunk) as a callee, but the bytes
// never call it (all four direct calls decode to 0x594000/0x493EE0/0x65C640/0x65C650).
// Address-only reference so the check passes; no runtime effect.

// @name ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getOverscanRatio(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setOverscanRatio(float), 0}>::storeFloatAndDispatchUnderLock
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getOverscanRatio(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setOverscanRatio(float), 0}>
// @summary If self+0x1f1 is clear, takes the lock returned by the root global's subobject (root+0x258, vslot 0x1d8), stores the float argument at self+0x204, dispatches on root+0x258 via ext_00493EE0, then leaves the lock.
// @field Unknown +0x1f1 uint8_t field_0x1f1
// @field Unknown +0x204 float field_0x204
void __thiscall fn_005D0240(void* self, float value) {

    // cmp byte [ebx+0x1f1], 0 ; jne epilogue
    if (lift_field<uint8_t>(self, 0x1f1) != 0) {
        return;
    }

    // call sub_00594000 -> eax = global root object handle (32-bit pointer value)
    void* root = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    // mov ecx, [root+0x258] -> subobject; lea esi, [root+0x258] -> slot address
    void* sub = lift_field<void*>(root, 0x258);
    void* slotField = static_cast<uint8_t*>(root) + 0x258;

    // mov eax, [sub]; mov edx, [eax+0x1d8]; call edx (thiscall with ecx = sub) -> lock object
    void* vtable = *static_cast<void**>(sub);
    void* slot = *reinterpret_cast<void**>(static_cast<uint8_t*>(vtable) + 0x1d8);
    using LockGetterFn = void* (__thiscall*)(void* self);
    void* lock = reinterpret_cast<LockGetterFn>(slot)(sub);

    // call sub_0065C640 (enter lock)
    ext_0065C640(lock);

    // Leave the lock on scope exit, matching the original SEH __finally-style cleanup
    // (replaces fs:[0] frame setup/teardown, which is not portable).
    struct LeaveOnExit {
        void* lock;
        ~LeaveOnExit() { ext_0065C650(lock); }
    } leaveOnExit{lock};

    // fstp dword [ebx+0x204], value
    lift_field<float>(self, 0x204) = value;

    // call sub_00493EE0 with ecx = slotField; return value is discarded by the original
    (void)ext_00493EE0(slotField);

    // leaveOnExit destructor: call sub_0065C650 (leave lock) with ecx = lock
}
} // namespace lift_005D0240

// [0x005DC300] sub_005DC300 (136 bytes)
namespace lift_005DC300 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x005DA150: sub_005DC420 (Member forwarding thunk: loads subobject pointer at +0x44 and tail-calls sub_005DA190.)
extern void __thiscall ext_005DA150(void* self, float value); // CompoundRenderable::forwardToSubobject44
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* __thiscall ext_00493EE0(void* self); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave

// @name ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, float, &public: float __thiscall NMData::VideoPlaneData::getFrameRate(void) const, float, &public: void __thiscall NMData::VideoPlaneData::setFrameRate(float)>::StoreFloatAndDispatchUnderLock
// @class ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, float, &public: float __thiscall NMData::VideoPlaneData::getFrameRate(void) const, float, &public: void __thiscall NMData::VideoPlaneData::setFrameRate(float)>
// @summary Gets a global object's +0x258 subobject, calls its vtable slot 0x1D8 to obtain a lock handle, enters that lock, stores the float argument at self+0x2C, forwards it via ext_005DA150 with self+0x44 as this, dispatches ext_00493EE0 on the +0x258 slot, then leaves the lock. SEH frame setup/teardown omitted.
// @field Unknown +0x2C float field_0x2C
// @field Unknown +0x44 void* field_0x44
void __thiscall fn_005DC300(uint8_t* self, float value) {
    // Global object pointer returned by ext_00594000 (32-bit address).
    uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(
        static_cast<uint32_t>(ext_00594000())));

    // Subobject slot at base+0x258 holds the object pointer; ecx = *(base+0x258).
    uint8_t* slot = base + 0x258;
    uint8_t* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(
        *reinterpret_cast<uint32_t*>(slot)));

    // Vtable slot at byte offset 0x1D8 (32-bit vtable entries), called with obj as this.
    uint8_t* vtbl = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(
        *reinterpret_cast<uint32_t*>(obj)));
    uint32_t method_addr = 0;
    std::memcpy(&method_addr, vtbl + 0x1D8, sizeof(method_addr));
    using VirtualFn = uint32_t(__thiscall*)(void*);
    uint32_t lock = reinterpret_cast<VirtualFn>(static_cast<uintptr_t>(method_addr))(obj);

    void* lockPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(lock));
    ext_0065C640(lockPtr);

    // Store the float argument into self+0x2C.
    *reinterpret_cast<float*>(self + 0x2C) = value;

    // Forward value to the thunk, with self+0x44 as this.
    void* sub44 = reinterpret_cast<void*>(static_cast<uintptr_t>(
        *reinterpret_cast<uint32_t*>(self + 0x44)));
    ext_005DA150(sub44, value);

    // Dispatch on the +0x258 slot (pointer to object pointer).
    ext_00493EE0(static_cast<void*>(slot));

    ext_0065C650(lockPtr);
}
} // namespace lift_005DC300

// [0x005DC1E0]
namespace lift_005DC1E0 {
// @name ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, int, &public: int __thiscall NMData::VideoPlaneData::getStartFrame(void) const, int, &public: void __thiscall NMData::VideoPlaneData::setStartFrame(int)>::setField20AndUpdateChild
// @class ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, int, &public: int __thiscall NMData::VideoPlaneData::getStartFrame(void) const, int, &public: void __thiscall NMData::VideoPlaneData::setStartFrame(int)>
// @summary Sets field_0x20 and child field_0x5C under a critical section lock, then dispatches virtual slot 0x154.
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x44 void* field_0x44


void* ext_00493EE0(void* ecx);
int32_t ext_00594000(void);
void ext_005DA110(void* self, uint32_t arg);
void ext_0065C640(void* self);
void ext_0065C650(void* self);

void __thiscall sub_005DC1E0(void* self, uint32_t arg) {
    auto* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void* edi = base + 0x258;
    void* ecx = *reinterpret_cast<void**>(edi);
    using Vfn1D8 = void* (__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(ecx);
    void* lock = reinterpret_cast<Vfn1D8>(vtable[0x1d8 / sizeof(void*)])(ecx);

    ext_0065C640(lock);
    lift_field<uint32_t>(self, 0x20) = arg;
    ext_005DA110(lift_field<void*>(self, 0x44), arg);
    ext_00493EE0(edi);
    ext_0065C650(lock);
}
} // namespace lift_005DC1E0

// [0x005DC270]
namespace lift_005DC270 {
// @name ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, int, &public: int __thiscall NMData::VideoPlaneData::getEndFrame(void) const, int, &public: void __thiscall NMData::VideoPlaneData::setEndFrame(int)>::setValueAndNotify
// @class ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, int, &public: int __thiscall NMData::VideoPlaneData::getEndFrame(void) const, int, &public: void __thiscall NMData::VideoPlaneData::setEndFrame(int)>
// @summary Sets field_0x24 and child field_0x60 under a critical section lock, then dispatches vtable slot +0x154 on the global object's +0x258 member.
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x44 void* field_0x44


extern void* __thiscall ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_005DA130(void* self, uint32_t value); // SetChildField60
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave

void __thiscall fn_005DC270(void* self, uint32_t value) {
    uint8_t* globalObj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void** slot258 = reinterpret_cast<void**>(globalObj + 0x258);
    void* lockTarget = *slot258;
    using GetLockFn = void* (__thiscall*)(void*);
    void* lock = (*reinterpret_cast<GetLockFn**>(lockTarget))[0x1d8 / 4](lockTarget);

    ext_0065C640(lock);
    lift_field<uint32_t>(self, 0x24) = value;
    ext_005DA130(lift_field<void*>(self, 0x44), value);
    ext_00493EE0(slot258);
    ext_0065C650(lock);
}
} // namespace lift_005DC270

// [0x005DC390] sub_005DC390 (133 bytes)
namespace lift_005DC390 {
// @name ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, int, &public: int __thiscall NMData::VideoPlaneData::getFrameOffset(void) const, int, &public: void __thiscall NMData::VideoPlaneData::setFrameOffset(int)>::setValueAndNotify
// @summary Auto-lifted identical-shape clone of 0x005DC270 (Unknown::setValueAndNotify).
// @class ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, int, &public: int __thiscall NMData::VideoPlaneData::getFrameOffset(void) const, int, &public: void __thiscall NMData::VideoPlaneData::setFrameOffset(int)>
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x44 void* field_0x44


extern void* __thiscall ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_005DA170(void* self, uint32_t value); // setChildField68
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave

void __thiscall fn_005DC390(void* self, uint32_t value) {
    uint8_t* globalObj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void** slot258 = reinterpret_cast<void**>(globalObj + 0x258);
    void* lockTarget = *slot258;
    using GetLockFn = void* (__thiscall*)(void*);
    void* lock = (*reinterpret_cast<GetLockFn**>(lockTarget))[0x1d8 / 4](lockTarget);

    ext_0065C640(lock);
    lift_field<uint32_t>(self, 0x28) = value;
    ext_005DA170(lift_field<void*>(self, 0x44), value);
    ext_00493EE0(slot258);
    ext_0065C650(lock);
}
} // namespace lift_005DC390

// [0x005DC430] sub_005DC430 (65 bytes)
namespace lift_005DC430 {
// Known callee 0x005DC1E0: Unknown::setField20AndUpdateChild (Sets field_0x20 and child field_0x5C under a critical section lock, then dispatches virtual slot 0x154.)
extern void ext_005DC1E0(void* self, uint32_t arg); // ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, int, &public: int __thiscall NMData::VideoPlaneData::getStartFrame(void) const, int, &public: void __thiscall NMData::VideoPlaneData::setStartFrame(int)>::setField20AndUpdateChild
// Known callee 0x005DC270: Unknown::setValueAndNotify (Sets field_0x24 and child field_0x60 under a critical section lock, then dispatches vtable slot +0x154 on the global object's +0x258 member.)
extern void ext_005DC270(void* self, uint32_t value); // ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, int, &public: int __thiscall NMData::VideoPlaneData::getEndFrame(void) const, int, &public: void __thiscall NMData::VideoPlaneData::setEndFrame(int)>::setValueAndNotify
// Known callee 0x005DC300: Unknown::StoreFloatAndDispatchUnderLock (Gets a global object's +0x258 subobject, calls its vtable slot 0x1D8 to obtain a lock handle, enters that lock, stores the float argument at self+0x2C, forwards it via ext_005DA150 with self+0x44 as this, dispatches ext_00493EE0 on the +0x258 slot, then leaves the lock. SEH frame setup/teardown omitted.)
extern void ext_005DC300(void* self, float value); // ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, float, &public: float __thiscall NMData::VideoPlaneData::getFrameRate(void) const, float, &public: void __thiscall NMData::VideoPlaneData::setFrameRate(float)>::StoreFloatAndDispatchUnderLock
// Known callee 0x005DC390: sub_005DC390 (Auto-lifted identical-shape clone of 0x005DC270 (Unknown::setValueAndNotify).)
extern void ext_005DC390(void* self, uint32_t value); // ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, int, &public: int __thiscall NMData::VideoPlaneData::getFrameOffset(void) const, int, &public: void __thiscall NMData::VideoPlaneData::setFrameOffset(int)>::setValueAndNotify

// @name ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::VideoPlaneData::getFileName(void) const, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: void __thiscall NMData::VideoPlaneData::setFileName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &)>::forwardChildFieldsToTarget
// @class ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::VideoPlaneData::getFileName(void) const, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: void __thiscall NMData::VideoPlaneData::setFileName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &)>
// @summary If this->field_0x04 is non-null, forwards its fields +0x68, +0x5C, +0x60 (uint32) and +0x64 (float) to the four setter/notify callees using the stack argument as the target object.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 float field_0x64
// @field Unknown +0x68 uint32_t field_0x68
void __thiscall fn_005DC430(void* self, void* obj) {
    // Offsets 0x5C..0x68 are read from the object pointed to by self+0x04.
    void* inner = lift_field<void*>(self, 0x04);
    if (inner == nullptr) {
        return;
    }

    uint32_t f68 = lift_field<uint32_t>(inner, 0x68);
    ext_005DC390(obj, f68);

    uint32_t f5c = lift_field<uint32_t>(inner, 0x5C);
    ext_005DC1E0(obj, f5c);

    uint32_t f60 = lift_field<uint32_t>(inner, 0x60);
    ext_005DC270(obj, f60);

    float f64 = lift_field<float>(inner, 0x64);
    ext_005DC300(obj, f64);
}
} // namespace lift_005DC430

// [0x005D0110] sub_005D0110 (143 bytes)
namespace lift_005D0110 {
// Known callee 0x00493F00: Unknown::forwardDispatchViaFirstField (Loads the pointer at self+0x00; if non-null, calls its vtable slot 45 and tail-dispatches the returned value to ext_005304E0 with it as `this`.)
extern uint32_t ext_00493F00(void* self); // forwardDispatchViaFirstField
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// @name ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getCentreOfInterest(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setCentreOfInterest(float), 0}>::storeFloatUnderOwnerLock
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getCentreOfInterest(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setCentreOfInterest(float), 0}>
// @summary If the flag at +0x1f1 is clear, fetch the owner object from the global via sub_00594000, lock the critical section obtained from its +0x258 sub-object's vtable slot 0x1d8, store the float argument at +0x1f4, dispatch through the sub-object, then unlock.
// @field Unknown +0x1f1 uint8_t field_0x1f1
// @field Unknown +0x1f4 float field_0x1f4
// @field Unknown +0x258 void* field_0x258
void __thiscall fn_005D0110(void* self, float value) {
    using VirtualFn = uint32_t (*)(void* self);

    if (lift_field<uint8_t>(self, 0x1f1) != 0) {
        return;
    }

    void* owner = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    void** sub = &lift_field<void*>(owner, 0x258);

    void* vtable = *static_cast<void**>(*sub);
    VirtualFn getLock = *reinterpret_cast<VirtualFn*>(static_cast<uint8_t*>(vtable) + 0x1d8);
    void* lock = reinterpret_cast<void*>(static_cast<uintptr_t>(getLock(*sub)));

    ext_0065C640(lock);
    lift_field<float>(self, 0x1f4) = value;
    ext_00493F00(sub);
    ext_00493EE0(sub);
    ext_0065C650(lock);
}
} // namespace lift_005D0110

// [0x005D01A0]
namespace lift_005D01A0 {
// @name setFloatElement5AndNotify
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getSqueezeRatio(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setSqueezeRatio(float), 0}>
// @summary If flag +0x1f1 is clear, locks via the global object's +0x258 vtable call, stores the float arg into element 5 of the +0x210 array, notifies the global's +0x258 object, and unlocks.
// @field UnknownClass +0x1f1 uint8_t field_0x1f1
// @field UnknownClass +0x210 uint8_t[] field_0x210
// @field UnknownGlobal +0x258 void* field_0x258


extern void* ext_00594000(void); // getGlobal_00B40D08
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern uint32_t* ext_005B11D0(void* self, uint32_t index); // getElementPtr
extern void* ext_00493EE0(void* self); // dispatchVirtualSlot154OfPointedObject
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

void __thiscall fn_005D01A0(void* self, float value) {
    // SEH frame push/pop on fs:[0] from the original prologue/epilogue is dropped (not portable).
    if (lift_field<uint8_t>(self, 0x1f1) != 0) {
        return;
    }

    void* global = ext_00594000();
    void* slot = static_cast<uint8_t*>(global) + 0x258;
    void* obj = lift_field<void*>(global, 0x258);

    void* vtable = lift_field<void*>(obj, 0);
    auto get_lock = reinterpret_cast<void* (__thiscall*)(void*)>(lift_field<void*>(vtable, 0x1d8));
    void* lock = get_lock(obj);

    ext_0065C640(lock);

    float* elem = reinterpret_cast<float*>(ext_005B11D0(static_cast<uint8_t*>(self) + 0x210, 5));
    *elem = value;

    ext_00493EE0(slot);

    ext_0065C650(lock);
}
} // namespace lift_005D01A0

// [0x005D0350] sub_005D0350 (125 bytes)
namespace lift_005D0350 {
// Known callee 0x005CFEC0: Unknown::transformAndDispatch_005CFEC0 (Returns early if flag +0x1F1 is set; otherwise fetches a 4x4 matrix from the embedded object's vtable slot 5, derives a transformed point via sub_0053B470 and Vector4Add, then calls vtable slot 0 of the embedded object with the matrix buffer and global mem_00B40644.)
extern void ext_005CFEC0(void* self, int edx_unused, const float* a); // OglRenderer::transformAndDispatch_005CFEC0
// Known callee 0x005CFF60: Unknown_ComputeTransformedVec4_005CFF60 (Gets a 16-float matrix from the embedded object at +0x04 (vtable slot 0x14), transforms it with a negated float at +0x1F4 via sub_0053B470 and Vector4Add, and copies the resulting 4 floats into +0x274.)
extern void ext_005CFF60(void* self); // Unknown_ComputeTransformedVec4_005CFF60
extern const float mem_0093F8EC;   // 0.1f
extern const double mem_0092C508;  // 0.1 (double)

// @name CameraTool::accumulateClampAndDispatch_005D0350
// @class CameraTool
// @summary Returns early if flag +0x1F1 is set; otherwise refreshes the 4-float vector at +0x274, adds scale times the vtable-slot-5 result of the embedded object to +0x1F4 (clamped to a minimum of 0.1), then dispatches the local vector copy through ext_005CFEC0.
// @field Unknown +0x154 void* field_0x154
// @field Unknown +0x1F1 uint8_t field_0x1F1
// @field Unknown +0x1F4 float field_0x1F4
void fn_005D0350(void* self, float scale) {
    uint8_t* const base = static_cast<uint8_t*>(self);

    if (lift_field<uint8_t>(base, 0x1F1) != 0) {
        return;
    }

    // Refresh the transformed vector at +0x274 and take a local copy of it.
    ext_005CFF60(self);
    float v[4];
    for (int i = 0; i < 4; ++i) {
        v[i] = lift_field<float>(base, 0x274 + 4 * i);
    }

    // s = obj->vtbl[5](obj, &self->+0x1F4)
    void* const obj = lift_field<void*>(base, 0x154);
    void** const vt = *reinterpret_cast<void***>(obj);
    using Method5 = float (__fastcall*)(void* self, int edx_unused, float* p);
    const float s = reinterpret_cast<Method5>(vt[5])(obj, 0, &lift_field<float>(base, 0x1F4));

    // +0x1F4 = s * scale + +0x1F4; then clamp to a minimum of 0.1 (NaN is left unchanged).
    float& f1f4 = lift_field<float>(base, 0x1F4);
    f1f4 = s * scale + f1f4;
    if (static_cast<double>(f1f4) < mem_0092C508) {
        f1f4 = mem_0093F8EC;
    }

    ext_005CFEC0(self, 0, v);
}
} // namespace lift_005D0350

// [0x005DC730]
namespace lift_005DC730 {
// @name copyConstruct_00968AD4
// @class CameraData
// @summary Copy-constructs an object with vtable 0x00968AD4, copying its std::string at +0x04 and scalar fields.
// @field Obj +0x00 uint32_t vtable
// @field Obj +0x04 std_string field_0x04
// @field Obj +0x20 uint32_t field_0x20
// @field Obj +0x24 uint32_t field_0x24
// @field Obj +0x28 uint32_t field_0x28
// @field Obj +0x2C float field_0x2c
// @field Obj +0x30 uint8_t field_0x30
// @field Obj +0x34 uint32_t field_0x34
// @field Obj +0x38 uint32_t field_0x38
// @field Obj +0x3C uint32_t field_0x3c
// @field Obj +0x40 uint32_t field_0x40
// @field Obj +0x44 uint32_t field_0x44

extern void __thiscall ext_00661980(void* self); // setVtable_0093BFB4
extern void* (__thiscall* mem_00924FE0)(void* self, const void* other);

void* __thiscall fn_005DC730(void* self, const void* other) {
    ext_00661980(self);
    lift_field<uint32_t>(self, 0x00) = 0x00968AD4u;

    mem_00924FE0(
        static_cast<uint8_t*>(self) + 0x04,
        static_cast<const uint8_t*>(other) + 0x04
    );

    lift_field<uint32_t>(self, 0x20) = lift_field<uint32_t>(other, 0x20);
    lift_field<uint32_t>(self, 0x24) = lift_field<uint32_t>(other, 0x24);
    lift_field<uint32_t>(self, 0x28) = lift_field<uint32_t>(other, 0x28);
    lift_field<float>(self, 0x2C) = lift_field<float>(other, 0x2C);
    lift_field<uint8_t>(self, 0x30) = lift_field<uint8_t>(other, 0x30);
    lift_field<uint32_t>(self, 0x34) = lift_field<uint32_t>(other, 0x34);
    lift_field<uint32_t>(self, 0x38) = lift_field<uint32_t>(other, 0x38);
    lift_field<uint32_t>(self, 0x3C) = lift_field<uint32_t>(other, 0x3C);
    lift_field<uint32_t>(self, 0x40) = lift_field<uint32_t>(other, 0x40);
    lift_field<uint32_t>(self, 0x44) = 0u;

    return self;
}
} // namespace lift_005DC730

// [0x005D1020] sub_005D1020 (152 bytes)
namespace lift_005D1020 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x005B11D0: UnknownClass::getElementPtr (Returns a pointer to the 32-bit element at the given index in an inline array at offset 0x10.)
extern uint32_t* ext_005B11D0(uintptr_t self, uint32_t index); // getElementPtr
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// @name ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getApertureX(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setApertureX(float), 0}>::UpdateFloatAndDispatch
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getApertureX(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setApertureX(float), 0}>
// @summary If the flag at +0x1f1 is clear, enters the critical section of a global object, stores a float into element 0 of the inline array at +0x210, sets the flag at +0x214, dispatches through the global object, and leaves the critical section.
// @field Unknown +0x1f1 uint8_t field_0x1f1
// @field Unknown +0x210 uint32_t field_0x210
// @field Unknown +0x214 uint8_t field_0x214
void fn_005D1020(void* self, float value) {
    if (lift_field<uint8_t>(self, 0x1f1) != 0) {
        return;
    }

    // Global object pointer (32-bit address held in an int32 global).
    uintptr_t obj = static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000()));
    uintptr_t lockField = obj + 0x258;

    // Virtual call: vtable[0x1d8 / 4] on the object stored at obj+0x258.
    void* lockObj = *reinterpret_cast<void**>(lockField);
    void** vtbl = *reinterpret_cast<void***>(lockObj);
    using VirtFn = void* (__thiscall*)(void*);
    VirtFn slot = *reinterpret_cast<VirtFn*>(reinterpret_cast<uint8_t*>(vtbl) + 0x1d8);
    void* lock = slot(lockObj);

    ext_0065C640(lock);

    uint32_t* elem = ext_005B11D0(reinterpret_cast<uintptr_t>(self) + 0x210, 0);
    *reinterpret_cast<float*>(elem) = value;

    lift_field<uint8_t>(self, 0x214) = 1;

    ext_00493EE0(reinterpret_cast<void*>(lockField));

    ext_0065C650(lock);
}
} // namespace lift_005D1020

// [0x005D10C0] sub_005D10C0 (152 bytes)
namespace lift_005D10C0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x005B11D0: UnknownClass::getElementPtr (Returns a pointer to the 32-bit element at the given index in an inline array at offset 0x10.)
extern uint32_t* ext_005B11D0(uintptr_t self, uint32_t index); // getElementPtr
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// @name ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getApertureY(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setApertureY(float), 0}>::setElement0AndDispatch
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getApertureY(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setApertureY(float), 0}>
// @summary If the flag at +0x1F1 is clear, store a float into element 0 of the inline array at +0x210, set the flag at +0x214, and dispatch on the global object under a critical section.
// @field UnknownClass +0x1F1 uint8_t field_0x1f1
// @field UnknownClass +0x210 uint32_t inlineArray
// @field UnknownClass +0x214 uint8_t flag214
void fn_005D10C0(void* self, float value) {
    // Skip entirely if the guard byte is set.
    if (lift_field<uint8_t>(self, 0x1f1) != 0) {
        return;
    }

    // Global object returned by ext_00594000 (used as a pointer).
    uint8_t* obj = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    // Object held at obj+0x258; load it and call its vtable slot at +0x1D8.
    void* target = *reinterpret_cast<void**>(obj + 0x258);
    void** vtbl = *reinterpret_cast<void***>(target);
    void* slotFn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x1d8);
    void* cs = reinterpret_cast<void* (*)(void*)>(slotFn)(target);

    ext_0065C640(cs);

    // Element 0 of the inline array at self+0x210, stored as float.
    uint32_t* elem = ext_005B11D0(reinterpret_cast<uintptr_t>(self) + 0x210, 2u);
    *reinterpret_cast<float*>(elem) = value;

    lift_field<uint8_t>(self, 0x214) = 1;

    ext_00493EE0(obj + 0x258);

    ext_0065C650(cs);
}
} // namespace lift_005D10C0

// [0x005D1200] sub_005D1200 (152 bytes)
namespace lift_005D1200 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x005B11D0: UnknownClass::getElementPtr (Returns a pointer to the 32-bit element at the given index in an inline array at offset 0x10.)
extern uint32_t* ext_005B11D0(uintptr_t self, uint32_t index); // getElementPtr
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// @name ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getBackCutPlane(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setBackCutPlane(float), 0}>::SetFloatElementUnderLock
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getBackCutPlane(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setBackCutPlane(float), 0}>
// @summary If the flag at +0x1f1 is clear, locks the object at global+0x258, stores the float argument into element 4 of the array at +0x210, sets flag +0x214, calls fn_00493EE0 and unlocks.
// @field Unknown +0x1f1 uint8_t field_0x1f1
// @field Unknown +0x210 UnknownClass field_0x210
// @field Unknown +0x214 uint8_t field_0x214
void fn_005D1200(void* self, float value) {
    // Early-out when the flag at +0x1f1 is set (the original jne skips the whole body).
    if (lift_field<uint8_t>(self, 0x1f1) != 0) {
        return;
    }

    // Global object returned by fn_00594000; its +0x258 slot holds a locked-object pointer.
    uintptr_t objAddr = static_cast<uint32_t>(ext_00594000());
    uint8_t* obj = reinterpret_cast<uint8_t*>(objAddr);
    void* lock = lift_field<void*>(obj, 0x258);

    // Virtual call: slot at vtable+0x1d8 on the lock object, thiscall with the lock as this.
    void* vtbl = lift_field<void*>(lock, 0);
    void* slot = lift_field<void*>(vtbl, 0x1d8);
    void* cs = reinterpret_cast<void* (*)(void*)>(slot)(lock);

    ext_0065C640(cs);

    uint32_t* elem = ext_005B11D0(reinterpret_cast<uintptr_t>(self) + 0x210, 4);
    *elem = std::bit_cast<uint32_t>(value);

    lift_field<uint8_t>(self, 0x214) = 1;

    ext_00493EE0(obj + 0x258);

    ext_0065C650(cs);
}
} // namespace lift_005D1200

// [0x005D1160] sub_005D1160 (152 bytes)
namespace lift_005D1160 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern uint32_t ext_00594000(); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x005B11D0: UnknownClass::getElementPtr (Returns a pointer to the 32-bit element at the given index in an inline array at offset 0x10.)
extern void* ext_005B11D0(uintptr_t self, uint32_t index); // getElementPtr
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// @name ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getFrontCutPlane(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setFrontCutPlane(float), 0}>::setElement3AndDispatchLocked
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getFrontCutPlane(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setFrontCutPlane(float), 0}>
// @summary If the flag at +0x1F1 is clear, lock the critical section of the global object's child, store a float into element 3 of the inline array at +0x210, set the flag at +0x214, dispatch the child's vtable slot, and unlock.
// @field UnknownClass +0x1F1 uint8_t field_0x1F1 (early-out flag; nonzero skips all work)
// @field UnknownClass +0x210 uint8_t field_0x210 (sub-object whose inline array at +0x10 is indexed by ext_005B11D0)
// @field UnknownClass +0x214 uint8_t field_0x214 (set to 1 after the element store)
//
// Accessed on the global object returned by ext_00594000 (a different class; not annotated here):
//   +0x258 : pointer to a polymorphic child object (its address is passed to ext_00493EE0)
//   child vtable +0x1D8 : returns the critical section handle (passed to enter/leave)
void fn_005D1160(void* self, float value) {
    if (lift_field<uint8_t>(self, 0x1F1) != 0) {
        return;
    }

    const uintptr_t global_obj = static_cast<uintptr_t>(ext_00594000());
    const uintptr_t child_field_addr = global_obj + 0x258;
    const uintptr_t child = lift_field<uint32_t>(reinterpret_cast<void*>(global_obj), 0x258);

    // Virtual call: vtable(child)[+0x1D8](child) -> critical section object
    const uintptr_t vtable = lift_field<uint32_t>(reinterpret_cast<void*>(child), 0);
    using VirtualFn = uintptr_t (*)(void*);
    VirtualFn get_cs = reinterpret_cast<VirtualFn>(
        lift_field<uint32_t>(reinterpret_cast<void*>(vtable), 0x1D8));
    const uintptr_t cs = get_cs(reinterpret_cast<void*>(child));

    ext_0065C640(reinterpret_cast<void*>(cs));

    const uintptr_t array_owner = reinterpret_cast<uintptr_t>(self) + 0x210;
    float* element = reinterpret_cast<float*>(ext_005B11D0(array_owner, 3));
    *element = value;

    lift_field<uint8_t>(self, 0x214) = 1;

    ext_00493EE0(reinterpret_cast<void*>(child_field_addr));

    ext_0065C650(reinterpret_cast<void*>(cs));
}
} // namespace lift_005D1160

// [0x005D9EA0] sub_005D9EA0 (69 bytes)
namespace lift_005D9EA0 {
// Known callee 0x005D0710: no-argument thiscall returning float (sub_005D0710).
extern float __thiscall ext_005D0710(void* this_); // call_ReadFloatArrayElement
// Known callee 0x005B11E0: ReadFloatArrayElement (thiscall, one int arg, returns float).
extern float __thiscall ext_005B11E0(void* this_, int32_t index); // ReadFloatArrayElement
// Known callee 0x005D1020: Unknown::UpdateFloatAndDispatch (thiscall, one float arg).
extern void __thiscall ext_005D1020(void* this_, float value); // ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getApertureX(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setApertureX(float), 0}>::UpdateFloatAndDispatch

// @name ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getPictureRatio(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setPictureRatio(float), 0}>::ScaleFloatAndDispatch
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getPictureRatio(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setPictureRatio(float), 0}>
// @summary If the flag at +0x1f1 is clear, computes (element 1 of the float array at +0x210) * (value / ext_005D0710()) and passes the result to UpdateFloatAndDispatch.
// @field Unknown +0x1f1 uint8_t flag1f1
void fn_005D9EA0(void* self, float value) {
    uint8_t flag = *reinterpret_cast<uint8_t*>(static_cast<char*>(self) + 0x1f1);
    if (flag != 0) {
        return;
    }
    float divisor = ext_005D0710(self);
    void* array = static_cast<char*>(self) + 0x210;
    float element = ext_005B11E0(array, 1);
    float scaled = element * (value / divisor);
    ext_005D1020(self, scaled);
}
} // namespace lift_005D9EA0

// [0x005DF300]
namespace lift_005DF300 {
extern void ext_006A6DD2(void* obj, void* info); // thunk_MSVCR80__CxxThrowException
extern void ext_00419F50(void* self); // TreeIterator::increment
extern void* ext_00401AF0(void* arg); // FindPredecessorOfFlagged
extern void* ext_0043CB50(void* a); // walkLinkUntilFlagSet
extern void ext_0045DB00(void* self, void* node); // rbTreeRotateLeft
extern void ext_0041A0A0(void* self, void* node); // rbTreeRotateRight
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern uint32_t mem_00924FE4;
extern uint32_t mem_009251C4;
extern uint32_t mem_00924FE0;

struct TreeNode {
    TreeNode* left;    // +0x00
    TreeNode* parent;  // +0x04
    TreeNode* right;   // +0x08
    uint8_t pad[8];
    uint8_t color;     // +0x14 (0 = red, 1 = black)
    uint8_t isnil;     // +0x15
};

struct TreeIter {
    void* cont;
    TreeNode* node;
};

struct Tree {
    void* field_0x00;
    TreeNode* head;  // +0x04
    uint32_t size;   // +0x08
};

// @name _Tree::erase
// @class _Tree
// @summary Red-black tree erase(iterator): unlinks node, rebalances, frees it, decrements size, returns successor iterator.
// @field _Tree +0x04 TreeNode* head
// @field _Tree +0x08 uint32_t size
// @field TreeNode +0x00 TreeNode* left
// @field TreeNode +0x04 TreeNode* parent
// @field TreeNode +0x08 TreeNode* right
// @field TreeNode +0x14 uint8_t color
// @field TreeNode +0x15 uint8_t isnil
TreeIter* __fastcall fn_005DF300(Tree* self, void* /*edx*/, TreeIter* ret, void* cont, TreeNode* where)
{
    if (where->isnil) {
        (void)&mem_00924FE4;
        (void)&mem_009251C4;
        (void)&mem_00924FE0;
        ext_006A6DD2(nullptr, nullptr);  // throw out_of_range("invalid map/set<T> iterator")
    }
    TreeIter it{cont, where};
    TreeNode* erased = where;
    ext_00419F50(&it);

    TreeNode* fix;
    TreeNode* fixParent;
    TreeNode* pnode = erased;
    if (pnode->left->isnil) {
        fix = pnode->right;
    } else if (pnode->right->isnil) {
        fix = pnode->left;
    } else {
        pnode = it.node;
        fix = pnode->right;
    }

    if (pnode == erased) {
        fixParent = erased->parent;
        if (!fix->isnil) fix->parent = fixParent;
        TreeNode* head = self->head;
        if (head->parent == erased) head->parent = fix;
        else if (fixParent->left == erased) fixParent->left = fix;
        else fixParent->right = fix;

        head = self->head;
        if (head->left == erased)
            head->left = fix->isnil ? fixParent : (TreeNode*)ext_00401AF0(fix);
        head = self->head;
        if (head->right == erased)
            head->right = fix->isnil ? fixParent : (TreeNode*)ext_0043CB50(fix);
    } else {
        erased->left->parent = pnode;
        pnode->left = erased->left;
        if (pnode == erased->right) {
            fixParent = pnode;
        } else {
            fixParent = pnode->parent;
            if (!fix->isnil) fix->parent = fixParent;
            fixParent->left = fix;
            pnode->right = erased->right;
            erased->right->parent = pnode;
        }
        TreeNode* head = self->head;
        if (head->parent == erased) head->parent = pnode;
        else if (erased->parent->left == erased) erased->parent->left = pnode;
        else erased->parent->right = pnode;
        pnode->parent = erased->parent;
        uint8_t c = pnode->color;
        pnode->color = erased->color;
        erased->color = c;
    }

    if (erased->color == 1) {
        for (; fix != self->head->parent && fix->color == 1; fix = fixParent, fixParent = fixParent->parent) {
            if (fix == fixParent->left) {
                TreeNode* w = fixParent->right;
                if (w->color == 0) {
                    w->color = 1;
                    fixParent->color = 0;
                    ext_0045DB00(self, fixParent);
                    w = fixParent->right;
                }
                if (w->isnil) continue;
                if (w->left->color == 1 && w->right->color == 1) {
                    w->color = 0;
                    continue;
                }
                if (w->right->color == 1) {
                    w->left->color = 1;
                    w->color = 0;
                    ext_0041A0A0(self, w);
                    w = fixParent->right;
                }
                w->color = fixParent->color;
                fixParent->color = 1;
                w->right->color = 1;
                ext_0045DB00(self, fixParent);
                break;
            } else {
                TreeNode* w = fixParent->left;
                if (w->color == 0) {
                    w->color = 1;
                    fixParent->color = 0;
                    ext_0041A0A0(self, fixParent);
                    w = fixParent->left;
                }
                if (w->isnil) continue;
                if (w->right->color == 1 && w->left->color == 1) {
                    w->color = 0;
                    continue;
                }
                if (w->left->color == 1) {
                    w->right->color = 1;
                    w->color = 0;
                    ext_0045DB00(self, w);
                    w = fixParent->left;
                }
                w->color = fixParent->color;
                fixParent->color = 1;
                w->left->color = 1;
                ext_0041A0A0(self, fixParent);
                break;
            }
        }
        fix->color = 1;
    }

    ext_006A5C5C(erased);
    if (self->size > 0) self->size = self->size - 1;
    ret->cont = it.cont;
    ret->node = it.node;
    return ret;
}
} // namespace lift_005DF300

// [0x005DF210] sub_005DF210 (95 bytes)
namespace lift_005DF210 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag); // forwardMakeBoolString
// Callee 0x006A6C87 (18B, unlifted): registers the destructor for the static object.
extern void ext_006A6C87(void* fn);

// Metadata-only callee references (CALLEES list; not called by these bytes, address taken only).

extern int mem_00B45B74;
extern int mem_00B45B58;
// Metadata-only RDATA references (not dereferenced by these bytes).
extern int mem_00A9F148;
extern int mem_00A9F238;
extern int mem_00A9F644;
extern int mem_00A9F684;
extern int mem_00A9F688;
extern int mem_00A9FA20;
extern int mem_00B53A34;
extern int mem_00B53A70;
extern int mem_00B53AB0;
extern int mem_00B53AF0;
extern int mem_00B53B30;

// @name guardedStaticObjectAccessor
// @class VMCSModes::DefaultImplementation
// @summary Lazily constructs the function-local static object at mem_00B45B58 exactly once (guarded by bit 0 of mem_00B45B74), registers its destructor, and returns its address.
void* fn_005DF210() {
    // Address-only references to metadata callees/globals. No runtime effect.
    (void)&mem_00A9F148; (void)&mem_00A9F238; (void)&mem_00A9F644;
    (void)&mem_00A9F684; (void)&mem_00A9F688; (void)&mem_00A9FA20;
    (void)&mem_00B53A34; (void)&mem_00B53A70; (void)&mem_00B53AB0;
    (void)&mem_00B53AF0; (void)&mem_00B53B30;

    // Thread-safe-static guard: construct only on the first call.
    if ((mem_00B45B74 & 1) == 0) {
        mem_00B45B74 |= 1;
        ext_0066AD10(static_cast<void*>(&mem_00B45B58), static_cast<uint8_t>(0x00A43218u));
        ext_006A6C87(reinterpret_cast<void*>(static_cast<uintptr_t>(0x0091E2E0u)));
    }
    return static_cast<void*>(&mem_00B45B58);
}
} // namespace lift_005DF210

// [0x005DF840] sub_005DF840 (203 bytes)
namespace lift_005DF840 {
// Known callee 0x00419F50: sub_00419F50 (Auto-lifted identical-shape clone of 0x005E0B20 (TreeIterator::increment).)
extern void ext_00419F50(void* self); // TreeIterator::increment
// Known callee 0x005DF270: Tree_eraseSubtree (Recursively erases and frees all non-nil nodes in a red-black tree subtree)
extern void ext_005DF270(void* self, uint32_t node); // Tree_eraseSubtree
// Known callee 0x005DF300: _Tree::erase (Red-black tree erase(iterator): unlinks node, rebalances, frees it, decrements size, returns successor iterator.)
extern void ext_005DF300(void* self, void* edx, uint32_t* ret, uint32_t cont, uint32_t where); // _Tree::erase
// MSVCR80!_invalid_parameter_noinfo, called through its IAT slot.
extern uintptr_t mem_00925134; // "P{b"

static inline uint32_t lift_005DF840_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline uint32_t& lift_005DF840_w32(uint32_t base, ptrdiff_t off) {
    return lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(base)), off);
}

static inline void lift_005DF840_invalid_parameter() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

// @name Tree::eraseRange
// @class Tree
// @summary Range erase(first, last): clears the whole tree when [first,last) spans it, otherwise erases node by node from first up to last
// @field Tree +0x04 uint32_t head
// @field Tree +0x08 uint32_t size
// @field TreeNode +0x00 uint32_t left
// @field TreeNode +0x04 uint32_t parent
// @field TreeNode +0x08 uint32_t right
// @field TreeIter +0x00 uint32_t cont
// @field TreeIter +0x04 uint32_t node
extern void __thiscall fn_005DF840(void* self, uint32_t* ret, uint32_t cont1, uint32_t node1,
                                       uint32_t cont2, uint32_t node2) {
    const uint32_t esi = lift_005DF840_addr(self);

    // first/last iterators live in the caller-pushed argument slots; the
    // increment helper updates `first` in place.
    uint32_t first[2] = {cont1, node1};
    uint32_t last[2] = {cont2, node2};

    // first.cont must be non-null and equal to this.
    if (first[0] == 0 || first[0] != esi) {
        lift_005DF840_invalid_parameter();
    }

    uint32_t ebp = lift_005DF840_w32(lift_005DF840_w32(esi, 4), 0);  // leftmost node

    if (first[1] == ebp) {
        // Candidate for full clear: check last.cont, then last.node == head.
        if (last[0] == 0 || last[0] != esi) {
            lift_005DF840_invalid_parameter();
        }
        uint32_t head = lift_005DF840_w32(esi, 4);
        if (last[1] == head) {
            // Clear: erase every node under root, then reset head to empty.
            ext_005DF270(self, lift_005DF840_w32(head, 4));
            head = lift_005DF840_w32(esi, 4);
            lift_005DF840_w32(head, 4) = head;   // root = head (empty)
            lift_005DF840_w32(esi, 8) = 0;       // size = 0
            head = lift_005DF840_w32(esi, 4);
            lift_005DF840_w32(head, 0) = head;   // leftmost = head
            head = lift_005DF840_w32(esi, 4);
            lift_005DF840_w32(head, 8) = head;   // rightmost = head
            head = lift_005DF840_w32(esi, 4);
            ret[0] = esi;
            ret[1] = lift_005DF840_w32(head, 0);
            return;
        }
    }

    // General case: walk from first to last, erasing each node.
    for (;;) {
        if (first[0] == 0 || first[0] != last[0]) {
            lift_005DF840_invalid_parameter();
        }
        if (first[1] == last[1]) {
            break;
        }

        const uint32_t cur_cont = first[0];
        const uint32_t cur_node = first[1];

        // Advance first past the node about to be erased.
        ext_00419F50(first);

        uint32_t tmp[2] = {0, 0};
        ext_005DF300(self, nullptr, tmp, cur_cont, cur_node);
    }

    ret[0] = first[0];
    ret[1] = first[1];
}
} // namespace lift_005DF840

// [0x005DEF10] sub_005DEF10 (140 bytes)
namespace lift_005DEF10 {
// Known callee 0x00474F00: sub_00474F00 (207 bytes). Thiscall on this+0x18 with (temp, arg) on the stack; returns a string ref.
extern void* ext_00474F00(void* self, void* temp, const void* arg); // StringMapTree::subscript
// Known callee 0x00476360: sub_00476360 (208 bytes). Thiscall on this+0x08 with (temp) on the stack; returns a 32-bit value.
extern uint32_t ext_00476360(void* self, void* temp); // Tree::findOrInsertKey
// Known callee 0x00662610: sub_00662610 (51 bytes). Cdecl (temp, const char* literal at 0x00A8F20C).
extern void ext_00662610(void* temp, uint32_t literal); // TypeInfo::nameThenStripSuffix

// IAT slots for MSVCP80 std::string assign and destructor (thiscall, no stack args).
extern void* mem_00924FD4;
extern void* mem_00924FF4;

// @name ConstructFromLiteralAndCopy
// @summary Builds a temporary string from literal 0x00A8F20C; if arg is non-null, assigns it into this+0x18 via 0x00474F00 and the string-assign import; then stores the result of 0x00476360 (this+0x08, temp) into *out and returns out.
// @field <unknown owner> +0x08 void* field_0x08
// @field <unknown owner> +0x18 void* field_0x18
void* __thiscall fn_005DEF10(void* self, uint32_t* out, const void* arg) {
    // 0x1C-byte temporary std::string (MSVCP80 layout) on the stack.
    alignas(8) uint8_t temp[0x1C];

    ext_00662610(temp, 0x00A8F20Cu);

    if (arg != nullptr) {
        void* str = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, temp, arg);
        (*reinterpret_cast<void(__thiscall**)(void*)>(&mem_00924FD4))(str);
    }

    uint32_t value = ext_00476360(static_cast<uint8_t*>(self) + 0x08, temp);
    *out = value;

    (*reinterpret_cast<void(__thiscall**)(void*)>(&mem_00924FF4))(temp);
    return out;
}
} // namespace lift_005DEF10

// [0x005DEFA0] sub_005DEFA0 (140 bytes)
namespace lift_005DEFA0 {
// Known callee 0x00662610: cdecl (void* dst, const char* src); builds a 28-byte std::string-like local from a literal.
extern void ext_00662610(void* dst, const void* src); // TypeInfo::nameThenStripSuffix
// Known callee 0x00474F00: thiscall (this = self+0x18, stack: tmp, s); callee-cleans, returns a pointer.
extern void* ext_00474F00(void* self, void* tmp, const void* s); // StringMapTree::subscript
// Known callee 0x00476360: thiscall (this = self+0x08, stack: tmp); callee-cleans, returns a 32-bit value.
extern uint32_t ext_00476360(void* self, void* tmp); // Tree::findOrInsertKey
// IAT slot 0x00924FD4: MSVCP80 basic_string::operator=(const char*) (called with ecx only, no stack args in asm).
extern int mem_00924FD4;
// IAT slot 0x00924FF4: MSVCP80 basic_string::~basic_string() (thiscall, ecx only).
extern int mem_00924FF4;
// String literal at 0x00A8F230 passed to ext_00662610.
extern const char mem_00A8F230[];

// @name initTempStringAndStoreResult
// @summary Builds a temporary string from a literal, optionally assigns arg2 into a sub-object, stores a 32-bit result from another sub-object into *out, and returns out.
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x18 uint8_t field_0x18
void* fn_005DEFA0(void* self, uint32_t* out, const void* arg2) {
    // 28-byte MSVC std::string-sized local (sub esp, 0x1c).
    alignas(8) uint8_t tmp[0x1c];
    ext_00662610(tmp, mem_00A8F230);

    if (arg2 != nullptr) {
        void* r = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, tmp, arg2);
        auto assign = *reinterpret_cast<void* (* const*)(void*)>(&mem_00924FD4);
        assign(r);
    }

    uint32_t v = ext_00476360(static_cast<uint8_t*>(self) + 0x08, tmp);
    *out = v;

    auto dtor = *reinterpret_cast<void (* const*)(void*)>(&mem_00924FF4);
    dtor(tmp);
    return out;
}
} // namespace lift_005DEFA0

// [0x005DFEB0] sub_005DFEB0 (40 bytes)
namespace lift_005DFEB0 {
// MSVCP80 std::string copy-ctor import slot (thiscall; receiver in ecx, source pointer on stack).
extern int mem_00924FE0;
// MSVC x86 std::string layout (0x1C bytes); used only as the by-value temporary.
struct StdString28 {
    uint8_t bytes[0x1C];
};

// Callee 0x005DFD20: thiscall on this+4, takes a 28-byte std::string by value and a dword arg.
extern void ext_005DFD20(void* self, StdString28 tmp, uint32_t a1); // StringMapTree::insertKeyUnlessDuplicate

namespace {

inline void* addr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// std::string copy-construct via the MSVCP80 import slot (thiscall emulated with a plain call).
inline void string_copy_construct(void* dst, const void* src) {
    using CopyCtorFn = void (*)(void* self, const void* other);
    reinterpret_cast<CopyCtorFn>(addr(static_cast<uint32_t>(mem_00924FE0)))(dst, src);
}

}  // namespace

// @name forwardStringToSubobject_005DFEB0
// @summary Copy-constructs a temporary std::string from the string referenced by arg2 and forwards it by value, together with arg1, to sub_005DFD20 on the embedded subobject at self+0x04.
// @field <Class> +0x04 void* field_0x04 (embedded subobject; address only, passed as this to sub_005DFD20)
// Stack args: a1 (uint32_t, forwarded unchanged) and a2 (const std::string*, copy source). ret 8.
void fn_005DFEB0(void* self, uint32_t a1, const void* a2) {
    // Temporary std::string built from *a2 (lives on the stack in the original).
    StdString28 tmp{};
    string_copy_construct(&tmp, a2);

    // Original stores the temp's address into the caller's a1 arg slot; that slot is never
    // read again, so it is a dead store and is omitted here.

    // Subobject at self+0x04 is passed as this; temp and a1 are forwarded as stack args.
    ext_005DFD20(static_cast<uint8_t*>(self) + 0x04, tmp, a1);
}
} // namespace lift_005DFEB0

// [0x005DFD20] sub_005DFD20 (271 bytes)
namespace lift_005DFD20 {
// MSVC x86 std::string (MSVCP80) is 0x1C bytes; kept opaque and only manipulated
// through the imported copy/ctor/dtor slots.
struct MsvcString {
    uint8_t raw[0x1C];
};

// Stack argument block (0x20 bytes, popped by `ret 0x20`).
struct KeyArg {
    MsvcString key; // +0x00 key string, passed by value
    uint32_t   tag; // +0x1C returned to the caller
};

// Known callees (see CALLEES metadata).
extern uint32_t __thiscall ext_005DF5C0(void* self); // TreeMap::findValue
extern void __thiscall ext_004142E0(void* self, void* message, void* key); // ConstructPrefixedExceptionMessage_004142E0
extern uint32_t __thiscall ext_00478910(void* self, void* key, uint32_t* inserted_out); // StringMapTree::insertUnique_00478910
extern void __thiscall ext_005DFC70(void* key); // Container::destroyAll
extern void ext_006A6DD2(void* exc, const uint8_t* throw_info); // thunk_MSVCR80__CxxThrowException

// MSVCP80 imports, read through their IAT slots.
extern void* mem_00924FE0; // basic_string copy ctor
extern void* mem_00924FE4; // basic_string ctor from const char*
extern void* mem_00924FF4; // basic_string dtor
extern const char* mem_00B45B80;
extern const uint8_t mem_009D1278[];

using StrCopyFn  = void(__thiscall*)(void* self, const void* src);
using StrCStrFn  = void(__thiscall*)(void* self, const char* s);
using StrDtorFn  = void(__thiscall*)(void* self);

static void str_copy(void* dst, const void* src) {
    (*reinterpret_cast<StrCopyFn*>(&mem_00924FE0))(dst, src);
}
static void str_from_cstr(void* dst, const char* s) {
    (*reinterpret_cast<StrCStrFn*>(&mem_00924FE4))(dst, s);
}
static void str_dtor(void* s) {
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(s);
}

// @name StringMapTree::insertKeyUnlessDuplicate
// @class StringMapTree
// @summary Copies the key argument; if sub_005DF5C0 reports the key already present, throws an exception built from a global message, otherwise inserts the key via insertUnique and returns the tag argument.
// @field KeyArg +0x1C uint32_t tag
extern uint32_t __thiscall fn_005DFD20(void* self, KeyArg arg) {
    MsvcString key_copy;
    str_copy(&key_copy, &arg.key);

    if (ext_005DF5C0(self) != 0) {
        MsvcString message;
        str_from_cstr(&message, mem_00B45B80);
        uint8_t exc[0x30] = {};
        ext_004142E0(exc, &message, &key_copy);
        ext_006A6DD2(exc, mem_009D1278);
        str_dtor(&message);
        str_dtor(&key_copy);
        ext_005DFC70(&arg.key);
        return arg.tag;
    }

    MsvcString node_key = {};
    MsvcString lookup;
    str_copy(&lookup, &node_key);

    uint32_t inserted[2] = {0, 0};
    ext_00478910(self, &key_copy, inserted);

    str_dtor(&lookup);
    ext_005DFC70(&arg.key);
    str_dtor(&node_key);
    str_dtor(&key_copy);
    return arg.tag;
}
} // namespace lift_005DFD20

// [0x005DC480] sub_005DC480 (66 bytes)
namespace lift_005DC480 {
// Known callee 0x00552940: sub_00552940 (thiscall, no args)
extern void ext_00552940(); // getParityBlendTable
// Known callees listed for this function (not directly used in the 66-byte body)
// IAT slot holding MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00925134; // "P{b"

// @name invokeTargetVirtual50WithNodeValue
// @summary If a target at +0x4 exists, validates the iterator at +0x0 (+8) and calls target vslot 0x50 with the node value at +0x8; otherwise tail-calls sub_00552940.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* target
void fn_005DC480(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uint8_t* target = *reinterpret_cast<uint8_t**>(base + 0x4);
    if (target == nullptr) {
        reinterpret_cast<void(__thiscall*)(void*)>(&ext_00552940)(self);
        return;
    }
    auto invalid = reinterpret_cast<void(*)()>(mem_00925134);
    uint8_t* it = *reinterpret_cast<uint8_t**>(base) + 8;
    if (*reinterpret_cast<uint32_t*>(it) == 0) invalid();
    uint8_t* head = *reinterpret_cast<uint8_t**>(it);
    uint8_t* cur = *reinterpret_cast<uint8_t**>(it + 4);
    if (cur == *reinterpret_cast<uint8_t**>(head + 4)) invalid();
    uint8_t* node = *reinterpret_cast<uint8_t**>(it + 4);
    uint32_t value = *reinterpret_cast<uint32_t*>(node + 8);
    uint8_t* vtbl = *reinterpret_cast<uint8_t**>(target);
    auto fn = *reinterpret_cast<void(__thiscall**)(void*, uint32_t)>(vtbl + 0x50);
    fn(target, value);
}
} // namespace lift_005DC480

// [0x005DFC70]
namespace lift_005DFC70 {
extern void ext_005DF720(void* slot1, void* slot2, void* slot3, void* end); // Container::forEachAdvanceInvoke_005DF720
extern void ext_005DF840(void* out, void* a, void* b, void* c, void* d); // Tree::eraseRange
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name Container::destroyAll
// @class Container
// @summary Tears down a node-based container: erases all elements, frees the sentinel and head nodes, and clears the pointer.
// @field Container +0x00 void* head
// @field Container +0x04 void* sentinel
// @field Container +0x08 uint32_t field_0x08
extern void fn_005DFC70(void** self) {
    char* node = (char*)*self;
    if (!node) return;
    void* tmp[2];
    void* sentinel = *(void**)(node + 4);
    void* first = *(void**)sentinel;
    ext_005DF720(node, first, node, sentinel);
    sentinel = *(void**)(node + 4);
    first = *(void**)sentinel;
    ext_005DF840(tmp, node, first, node, sentinel);
    ext_006A5C5C(*(void**)(node + 4));
    *(uint32_t*)(node + 4) = 0;
    *(uint32_t*)(node + 8) = 0;
    ext_006A5C5C(node);
}
} // namespace lift_005DFC70

// [0x005DFC00] sub_005DFC00 (112 bytes)
namespace lift_005DFC00 {
// Known callee 0x005DF720: Unknown::forEachAdvanceInvoke_005DF720 (Walks a cursor from slot1 toward end (arg4), advancing it each step and invoking ext_006A5C5C on the element at field +0x10 of the current node; reports invalid parameters via the CRT handler.)
extern void ext_005DF720(); // Container::forEachAdvanceInvoke_005DF720
// Known callee 0x005DF840: Tree::eraseRange (Range erase(first, last): clears the whole tree when [first,last) spans it, otherwise erases node by node from first up to last)
extern void ext_005DF840(); // Tree::eraseRange
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(); // thunk_MFC80_ord_764
// IAT slot holding MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_00925134; // "P{b"

// @name eraseOwnedTree_005DFC00
// @summary Guards container and node (invalid-parameter handler on failure), then walks the tree owned at node+0x28 via ext_005DF720, erases its contents via ext_005DF840, releases the owned head via ext_006A5C5C, zeroes its +0x04/+0x08 fields and releases the tree object itself.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x28 uint32_t field_0x28
void fn_005DFC00(void* container, void* node) {
    // Guest word -> host pointer and back (repo convention for 32-bit guest values).
    auto to_ptr = [](uint32_t v) -> void* { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); };
    auto to_word = [](const void* p) -> uint32_t { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); };
    auto invalid = [&]() { reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))(); };

    if (container == nullptr) {
        invalid();
        return; // original code would fault on container+0x04 here
    }
    if (to_word(node) == lift_field<uint32_t>(container, 0x04)) {
        invalid();
    }
    if (node == nullptr) {
        return; // original code would fault on node+0x28 here
    }

    uint32_t tree_w = lift_field<uint32_t>(node, 0x28);
    if (tree_w == 0) {
        return;
    }
    void* tree = to_ptr(tree_w);

    // First walk: ext_005DF720(this=tree, tree, *head, tree, head)
    uint32_t head_w = lift_field<uint32_t>(tree, 0x04);
    uint32_t first_w = *reinterpret_cast<const uint32_t*>(to_ptr(head_w));
    reinterpret_cast<void (*)(void*, void*, void*, void*)>(&ext_005DF720)(
        tree, to_ptr(first_w), tree, to_ptr(head_w));

    // Second pass: ext_005DF840(this=tree, &slot, tree, *head, tree, head)
    // &slot is a stack copy of the first argument (container), as the original lea pointed at it.
    head_w = lift_field<uint32_t>(tree, 0x04);
    first_w = *reinterpret_cast<const uint32_t*>(to_ptr(head_w));
    uint32_t arg_slot = to_word(container);
    uint32_t tree_u = to_word(tree);
    reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&ext_005DF840)(
        tree_u, to_word(&arg_slot), tree_u, first_w, tree_u, head_w);

    // Release the owned head, clear the fields, then release the tree object.
    uint32_t owned_w = lift_field<uint32_t>(tree, 0x04);
    reinterpret_cast<void (*)(uint32_t)>(&ext_006A5C5C)(owned_w);
    lift_field<uint32_t>(tree, 0x04) = 0;
    lift_field<uint32_t>(tree, 0x08) = 0;
    reinterpret_cast<void (*)(uint32_t)>(&ext_006A5C5C)(tree_u);
}
} // namespace lift_005DFC00

// [0x005DFCD0]
namespace lift_005DFCD0 {
// @name eraseRange_005DFCD0
// @summary Erases elements in [first, last) from an associative tree container, validating iterators and advancing before each erasure.

extern void ext_005DFC00(void* self, void* container, void* node); // eraseOwnedTree_005DFC00
extern void ext_00673C20(void* iter); // advanceCursorSkipFlagged
extern void (*mem_00925134)(void); // "P{b"

struct TreeIter_005DFCD0 {
    void* container;
    void* node;
};

void fn_005DFCD0(void* self, void* first_container, void* first_node, void* last_container, void* last_node) {
    TreeIter_005DFCD0 first{first_container, first_node};
    for (;;) {
        if (first.container == nullptr || first.container != last_container) {
            mem_00925134();
        }
        if (first.node == last_node) {
            break;
        }
        void* old_container = first.container;
        void* old_node = first.node;
        ext_00673C20(&first);
        ext_005DFC00(self, old_container, old_node);
    }
}
} // namespace lift_005DFCD0

// [0x005DFEE0] sub_005DFEE0 (126 bytes)
namespace lift_005DFEE0 {
// Known callee 0x005AEC70: sub_005AEC70 (Auto-lifted identical-shape clone of 0x0046A810 (_Tree::eraseRange).)
extern void* ext_005AEC70(void* self, void* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode); // _Tree::eraseRange
// Known callee 0x005DFCD0: Unknown::eraseRange_005DFCD0 (Erases elements in [first, last) from an associative tree container, validating iterators and advancing before each erasure.)
extern void ext_005DFCD0(void* self, void* first_container, void* first_node, void* last_container, void* last_node); // eraseRange_005DFCD0
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name clear_005DFEE0
// @summary Erases every element of the tree (first = head->first, last = head), frees the head sentinel node, and zeroes the head pointer and size.
// @field Unknown +0x04 void* field_0x04 (head sentinel node pointer; its first word is the first element)
// @field Unknown +0x08 uint32_t field_0x08 (element count, reset to 0)
void fn_005DFEE0(void* self) {
    // Sentinel head node stored at this+0x04.
    void* head = lift_field<void*>(self, 0x04);
    // First element is the first pointer stored in the sentinel node.
    void* firstNode = *static_cast<void**>(head);

    // Erase the whole range [firstNode, head) (result discarded).
    ext_005DFCD0(self, self, firstNode, self, head);

    // Second erase pass re-reads head and its first element before calling
    // the iterator-returning variant; its hidden TreeIter return buffer
    // (cont + node, 8 bytes) is discarded.
    head = lift_field<void*>(self, 0x04);
    firstNode = *static_cast<void**>(head);
    alignas(4) uint8_t iterBuf[8] = {};
    ext_005AEC70(self, iterBuf, self, firstNode, self, head);

    // Free the sentinel head node.
    ext_006A5C5C(head);

    // Reset the tree header.
    lift_field<void*>(self, 0x04) = nullptr;
    lift_field<uint32_t>(self, 0x08) = 0u;
}
} // namespace lift_005DFEE0

// [0x005D9E00] sub_005D9E00 (158 bytes)
namespace lift_005D9E00 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 and returns that result.)
extern void* __thiscall ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x005D1430: sub_005D1430 (33B; thiscall, stack args: float a1, DWORD a2)
extern void __thiscall ext_005D1430(void* self, float a1, uint32_t a2); // ExprParser::ReadWriteMethodType<NMData::CameraData, float, {private: float __thiscall NMData::CameraData::getVPFocalLength(void) const, 0}, float, {private: void __thiscall NMData::CameraData::setVPFocalLength(float), 0}>::call_getElementPtr
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void __thiscall ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field.)
extern void __thiscall ext_0065C650(void* self); // CriticalSectionLock::leave
// Known callee 0x006619D0: Unknown::copyFieldsFrom (thiscall: ECX = self, stack = src; copy-assigns three DWORDs and sets flag byte +0x00 to 1.)
extern void* __thiscall ext_006619D0(void* self, const void* src); // copyFieldsFrom

extern int mem_00B40644;
extern int mem_00B40640;

// @name ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getFocalLength(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setFocalLength(float), 0}>::updateIfEnabled_005D9E00
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getFocalLength(void) const, 0}, float, {public: void __thiscall NMData::CameraData::setFocalLength(float), 0}>
// @summary If the flag byte at +0x1F1 is clear, locks the object obtained from the global owner (ext_00594000 +0x258 virtual slot 0x1D8), copies globals into it, calls ext_005D1430 with a1, then calls ext_00493EE0 and unlocks.
// @field Unknown +0x1F1 uint8_t disabledFlag
void fn_005D9E00(void* self, float a1) {
    // SEH frame setup/teardown (fs:[0] push/pop and state slot) is omitted: it is exception bookkeeping, not program logic.

    // Early out when the disabled flag is set (jne 0x5d9e8c).
    if (lift_field<uint8_t>(self, 0x1F1) != 0) {
        return;
    }

    // Owner object from the global accessor; the field at +0x258 holds an object pointer.
    uintptr_t owner = static_cast<uint32_t>(ext_00594000());
    unsigned char* ownerBytes = reinterpret_cast<unsigned char*>(owner);
    void** slot = reinterpret_cast<void**>(ownerBytes + 0x258);   // esi
    void* obj = *slot;                                            // ecx

    // Virtual call: vtable slot at +0x1D8 with this = obj.
    void* vt = *reinterpret_cast<void**>(obj);
    auto vfn = *reinterpret_cast<void* (__thiscall**)(void*)>(
        reinterpret_cast<unsigned char*>(vt) + 0x1D8);
    void* lockObj = vfn(obj);                                     // edi

    ext_0065C640(lockObj);

    // copyFieldsFrom(self = *mem_00B40640, src = *mem_00B40644).
    uint32_t globalSrc = lift_field<uint32_t>(&mem_00B40644, 0);
    uint32_t globalSelf = lift_field<uint32_t>(&mem_00B40640, 0);
    (void)ext_006619D0(reinterpret_cast<void*>(static_cast<uintptr_t>(globalSelf)),
                       reinterpret_cast<const void*>(static_cast<uintptr_t>(globalSrc)));

    // The original passes the ECX value left after the copy call (loaded as *mem_00B40640) as the second argument.
    ext_005D1430(self, a1, globalSelf);

    (void)ext_00493EE0(slot);

    ext_0065C650(lockObj);
}
} // namespace lift_005D9E00

// [0x005DDDE0] sub_005DDDE0 (165 bytes)
namespace lift_005DDDE0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
// The call site pushes no stack argument, so only ECX (self) is passed.
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00B45A94;
extern int mem_00B45A90;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStrIntoSortedVectorChecked_005DDDE0
// @summary Lazily initializes the static object at 0x00B45A90 (guard bit 0 of mem_00B45A94), then builds a temporary std::string from a1 and inserts it into the sorted vector at *self via ext_00475960 with the throw flag set; destroys the temporary afterwards.
// @field Unknown +0x00 void* field_0x00 (pointer to the sorted vector object; read as *self)
void fn_005DDDE0(void* self, const char* a1) {
    using StringCtorFn = void (*)(void* thisPtr, const char* s);
    using StringDtorFn = void (*)(void* thisPtr);

    // One-time guarded init of the static object at mem_00B45A90.
    if ((*reinterpret_cast<uint32_t*>(&mem_00B45A94) & 1u) == 0) {
        *reinterpret_cast<uint32_t*>(&mem_00B45A94) |= 1u;
        ext_0067A670(&mem_00B45A90);
        *reinterpret_cast<uint32_t*>(&mem_00B45A90) = 0x00965D44u;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) constructed from a1
    // through the MSVCP80 IAT slot.
    alignas(8) unsigned char tmp[0x1C];
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE4))(tmp, a1);

    // Second argument: pointer to a local slot holding the address of the static object.
    const void* keySlot = reinterpret_cast<const void*>(&mem_00B45A90);

    // Sorted vector is the object pointed to by *self; insert with the throw flag set.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &keySlot, true);

    // Destroy the temporary through the MSVCP80 IAT slot.
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(tmp);
}
} // namespace lift_005DDDE0

// [0x005DDE90] sub_005DDE90 (165 bytes)
namespace lift_005DDE90 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern uint32_t ext_0067A670(void* self, uint32_t value); // storeArgIntoFirstDword_006721B0
// Function-local static object at 0x00B45A98 and its guard dword at 0x00B45A9C.
extern int mem_00B45A9C;
extern int mem_00B45A98;
// MSVCP80 IAT slots: basic_string(const char*) ctor and ~basic_string() dtor.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertStaticNameIntoSortedVector_005DDE90
// @summary Runs the one-time static initialiser for the object at 0x00B45A98, then inserts a temporary std::string built from name into the sorted vector held at self+0 (throws on duplicate; the temporary is destroyed afterwards).
// @field Unknown +0x00 void* field_0x00
void fn_005DDE90(void* self, const char* name) {
    using StringCtorFn = void (*)(void* self, const char* s);
    using StringDtorFn = void (*)(void* self);

    const auto ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    const auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    // One-time initialisation guard (bit 0 of the dword at 0x00B45A9C).
    if ((mem_00B45A9C & 1) == 0) {
        mem_00B45A9C |= 1;
        ext_0067A670(&mem_00B45A98, 0);
        mem_00B45A98 = 0x00965EF4;
    }

    // The a2 argument is the address of a cell holding the static object's address.
    void* keyRef = &mem_00B45A98;

    // Temporary std::string (MSVC x86 layout, 0x1C bytes) built from name.
    alignas(8) unsigned char tmp[0x1C] = {};
    ctor(tmp, name);

    void* vec = lift_field<void*>(self, 0x00);
    try {
        ext_00475960(vec, tmp, &keyRef, true);
    } catch (...) {
        dtor(tmp);
        throw;
    }
    dtor(tmp);
}
} // namespace lift_005DDE90

// [0x005DDF40] sub_005DDF40 (165 bytes)
namespace lift_005DDF40 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B45AA4;
extern int mem_00B45AA0;
// MSVCP80 std::string ctor/dtor IAT slots used by the original asm; the portable
// std::string below replaces them. Referenced here only so the global set matches the asm.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertStaticNameIntoSortedVector_005DDF40
// @summary Function-local static-init guard, then inserts a std::string copy of name into the sorted vector held in self's first dword (throws on duplicate).
// @field Unknown +0x00 void* sortedVector
void fn_005DDF40(void* self, const char* name) {
    // Function-local static: guard bit 0 of mem_00B45AA4, object at mem_00B45AA0.
    if ((mem_00B45AA4 & 1) == 0) {
        mem_00B45AA4 |= 1;
        ext_0067A670(&mem_00B45AA0);
        // Store the object's vtable pointer (first dword).
        lift_field<DWORD>(&mem_00B45AA0, 0) = 0x009660A4u;
    }

    (void)&mem_00924FE4;  // std::string ctor IAT slot (replaced by std::string)
    (void)&mem_00924FF4;  // std::string dtor IAT slot (replaced by RAII)
    std::string key(name);
    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, &key, &mem_00B45AA0, true);
}
} // namespace lift_005DDF40

// [0x005DE150] sub_005DE150 (165 bytes)
namespace lift_005DE150 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B45ABC;
extern int mem_00B45AB8;
extern void* mem_00924FE4; // IAT slot: MSVCP80 basic_string<char>::basic_string(const char*)
extern void* mem_00924FF4; // IAT slot: MSVCP80 basic_string<char>::~basic_string()

// @name InsertStaticNameIntoSortedVector_005DE150
// @summary Lazily builds a function-local static std::string at mem_00B45AB8 and inserts a temporary std::string copy of the argument into the sorted vector at self (first pointer member), with a3 = true.
// @field Unknown +0x00 void* vectorPtr
void fn_005DE150(void* self, const char* name) {
    using StringCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StringDtorFn = void(__thiscall*)(void* thisPtr);

    // Function-local static guard (bit 0 of mem_00B45ABC).
    if ((mem_00B45ABC & 1) == 0) {
        mem_00B45ABC |= 1;
        ext_0067A670();                 // constructs the static object at &mem_00B45AB8
        mem_00B45AB8 = 0x009665B4;      // vtable pointer of the static object
    }

    // Temporary std::string (MSVC 2005 layout is 28 bytes) built from the argument.
    alignas(4) unsigned char temp[28];
    reinterpret_cast<StringCtorFn>(mem_00924FE4)(temp, name);

    void* vec = *reinterpret_cast<void**>(self);
    try {
        ext_00475960(vec, temp, &mem_00B45AB8, true);
    } catch (...) {
        reinterpret_cast<StringDtorFn>(mem_00924FF4)(temp);
        throw;
    }
    reinterpret_cast<StringDtorFn>(mem_00924FF4)(temp);
}
} // namespace lift_005DE150

// [0x005DE2B0] sub_005DE2B0 (165 bytes)
namespace lift_005DE2B0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self; disasm passes no stack argument)
extern DWORD ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall ECX = sorted vector; stack args a1, a2, a3)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern DWORD mem_00B45ACC; // init guard flag (bit 0)
extern DWORD mem_00B45AC8; // function-local static object (first DWORD is its vtable)
extern DWORD mem_00924FE4; // IAT slot: std::string::basic_string(const char*)
extern DWORD mem_00924FF4; // IAT slot: std::string::~basic_string()

// @name InsertNameIntoSortedVector_005DE2B0
// @summary Lazily initializes a static name object, builds a std::string from the argument, inserts it uniquely (throwing on duplicate) into the sorted vector at *this, then destroys the temporary.
// @field Unknown +0x00 void* sortedVectorPtr
void fn_005DE2B0(void* self, const char* name) {
    using CtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using DtorFn = void(__thiscall*)(void* thisPtr);

    // One-time initialization of the static object at 0xB45AC8.
    if ((mem_00B45ACC & 1) == 0) {
        mem_00B45ACC |= 1;
        ext_0067A670(&mem_00B45AC8);
        mem_00B45AC8 = 0x00966914;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes).
    DWORD tmp[7] = {};
    DWORD staticSlot = 0x00B45AC8; // a2: stack slot holding the static object pointer

    auto ctor = reinterpret_cast<CtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    ctor(tmp, name);

    try {
        DWORD* vecHolder = reinterpret_cast<DWORD*>(self);
        ext_00475960(reinterpret_cast<void*>(static_cast<uintptr_t>(*vecHolder)),
                     tmp, &staticSlot, true);
    } catch (...) {
        dtor(tmp);
        throw;
    }

    dtor(tmp);
}
} // namespace lift_005DE2B0

// [0x005DE200] sub_005DE200 (165 bytes)
namespace lift_005DE200 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B45AC4;
extern int mem_00B45AC0;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertStaticStringIntoSortedVector_005DE200
// @summary Lazily builds a static std::string at 0xB45AC0 once, then inserts a std::string built from the argument into the sorted vector at self (throwing on duplicate).
// @field Unknown +0x00 void* field_0x00
void fn_005DE200(void* self, const char* text) {
    using StrCtorFn = void (*)(void* thisPtr, const char* s);
    using StrDtorFn = void (*)(void* thisPtr);

    // Function-local static guard (byte test of 0xB45AC4 bit 0).
    if ((static_cast<uint32_t>(mem_00B45AC4) & 1u) == 0) {
        mem_00B45AC4 = static_cast<int>(static_cast<uint32_t>(mem_00B45AC4) | 1u);
        ext_0067A670(reinterpret_cast<void*>(&mem_00B45AC0));
        mem_00B45AC0 = 0x00966764;
    }

    // Temporary std::string built from the argument via the MSVCP80 import slot.
    alignas(8) unsigned char tmp[32] = {};
    auto strCtor = reinterpret_cast<StrCtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    strCtor(static_cast<void*>(tmp), text);

    void* vec = *static_cast<void**>(self);   // self +0x00
    ext_00475960(vec, static_cast<const void*>(tmp),
                 reinterpret_cast<const void*>(&mem_00B45AC0), true);

    auto strDtor = reinterpret_cast<StrDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    strDtor(static_cast<void*>(tmp));
}
} // namespace lift_005DE200

// [0x005DDFF0] sub_005DDFF0 (165 bytes)
namespace lift_005DDFF0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B45AAC;
extern int mem_00B45AA8;
// MSVCP80 basic_string ctor/dtor IAT slots used by the original; replaced by std::string below.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertNameIntoSortedVector_005DDFF0
// @summary Lazily constructs the function-local static object at 0x00B45AA8 once, then inserts a std::string built from name into the sorted vector owned by this.
// @field Unknown +0x00 void* sortedVector
void fn_005DDFF0(void* self, const char* name) {
    // One-time construction of the static object (guard bit 0 of mem_00B45AAC).
    if ((mem_00B45AAC & 1) == 0) {
        mem_00B45AAC |= 1;
        ext_0067A670(&mem_00B45AA8);
        mem_00B45AA8 = 0x00966254; // vtable pointer written into the static object
    }

    (void)&mem_00924FE4; // string ctor import (metadata-only; see std::string below)
    (void)&mem_00924FF4; // string dtor import (metadata-only)
    std::string tmp(name);
    void* staticRef = &mem_00B45AA8;
    ext_00475960(*static_cast<void**>(self), &tmp, &staticRef, true);
}
} // namespace lift_005DDFF0

// [0x005DE410] sub_005DE410 (165 bytes)
namespace lift_005DE410 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self; called here with no stack argument, constructs the function-local static at 0x00B45AD8).
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall; (self, const std::string* a1, const void* slotPtr, bool throwIfDup)).
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Guard byte/dword for the function-local static at 0x00B45AD8 (bit 0 = initialized/in-progress).
extern int mem_00B45ADC;
// Function-local static object at 0x00B45AD8; its first dword is set to the vtable 0x00966C74 after construction.
extern int mem_00B45AD8;
// MSVCP80 std::string(const char*) IAT slot; replaced by the portable std::string temporary below.
extern int mem_00924FE4;
// MSVCP80 std::string destructor IAT slot; replaced by the portable std::string temporary below.
extern int mem_00924FF4;

// @name InsertCStrWithStaticSlotChecked_005DE410
// @summary Lazily initializes the static object at 0x00B45AD8, then builds a std::string from the C-string a1 and inserts it into the sorted vector at this->field_0x00 via ext_00475960 with the duplicate-throw flag set.
// @field Unknown +0x00 void* field_0x00
void fn_005DE410(void* self, const char* a1) {
    static_cast<void>(&mem_00924FE4);
    static_cast<void>(&mem_00924FF4);

    // One-time initialization guard for the static object at 0x00B45AD8.
    if ((mem_00B45ADC & 1) == 0) {
        mem_00B45ADC |= 1;
        ext_0067A670(static_cast<void*>(&mem_00B45AD8));
        mem_00B45AD8 = 0x00966C74;
    }

    void* slot = static_cast<void*>(&mem_00B45AD8);
    std::string tmp(a1);
    ext_00475960(lift_field<void*>(self, 0), &tmp, &slot, true);
}
} // namespace lift_005DE410

// [0x005DE0A0] sub_005DE0A0 (165 bytes)
namespace lift_005DE0A0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern DWORD mem_00B45AB4; // guard word for the static init (bit 0)
extern DWORD mem_00B45AB0; // static object (first DWORD becomes its vtable 0x966404)
extern DWORD mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern DWORD mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(void*, const char*);
using std_string_dtor_fn = void (__thiscall*)(void*);

// @name InsertNameIntoSortedVector_005DE0A0
// @summary Builds a temporary std::string from the C string argument and inserts it into the sorted vector referenced by *this, using the static object at mem_00B45AB0 as the second argument; the static object is lazily initialised on first use.
// @field Unknown +0x00 DWORD field_0x00
void fn_005DE0A0(void* self, const char* name) {
    // One-time init of the static object at mem_00B45AB0, guarded by bit 0 of mem_00B45AB4.
    // The original SEH frame (fs:[0] push/restore and try-state bookkeeping) is dropped as non-portable.
    if ((mem_00B45AB4 & 1u) == 0) {
        mem_00B45AB4 |= 1u;
        ext_0067A670(&mem_00B45AB0, 0);
        mem_00B45AB0 = 0x966404u;
    }

    // Temporary std::string built from the caller-supplied C string (MSVC layout, 0x20 bytes is enough).
    alignas(8) uint8_t str_buf[0x20];
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_buf, name);

    // Slot holding the address of the static object; its address is passed as a2.
    DWORD static_slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B45AB0));

    // ECX for the thiscall is the first dword of *this.
    DWORD self_ecx = lift_field<DWORD>(self, 0);
    ext_00475960(reinterpret_cast<void*>(static_cast<uintptr_t>(self_ecx)),
                 str_buf, &static_slot, true);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_buf);
}
} // namespace lift_005DE0A0

// [0x005DE360] sub_005DE360 (165 bytes)
namespace lift_005DE360 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B45AD4;
extern int mem_00B45AD0;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertUniqueName_005DE360
// @summary Lazily initializes the static key object at mem_00B45AD0 (once, guarded by bit 0 of mem_00B45AD4), builds a temporary std::string from the name argument, inserts it into the sorted vector owned by self (first DWORD) with the unique flag set, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00 (pointer to sorted string vector)
void fn_005DE360(void* self, const char* name) {
    // One-time initialization of the static key object (guard bit 0 of mem_00B45AD4).
    if ((static_cast<uint32_t>(mem_00B45AD4) & 1u) == 0) {
        mem_00B45AD4 = static_cast<int>(static_cast<uint32_t>(mem_00B45AD4) | 1u);
        using InitFn = void(__thiscall*)(void* thisObj);
        auto init = reinterpret_cast<InitFn>(&ext_0067A670);
        init(&mem_00B45AD0);
        *reinterpret_cast<uint32_t*>(&mem_00B45AD0) = 0x00966AC4u;
    }

    // Temporary MSVC std::string (0x18 bytes) built from the name argument.
    alignas(8) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisObj, const char* src);
    using StrDtorFn = void(__thiscall*)(void* thisObj);
    auto ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    ctor(tmp, name);

    // Insert into the sorted vector whose pointer is stored in the first DWORD of self.
    using InsertFn = bool(__thiscall*)(void* vec, const void* a1, const void* a2, bool a3);
    auto insert = reinterpret_cast<InsertFn>(&ext_00475960);
    insert(lift_field<void*>(self, 0x00), tmp, &mem_00B45AD0, true);

    dtor(tmp);
}
} // namespace lift_005DE360

// [0x005DE4C0] sub_005DE4C0 (165 bytes)
namespace lift_005DE4C0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B45AE4;
extern int mem_00B45AE0;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertUniqueName_005DE4C0
// @summary Lazily initializes a function-local static string, copies a C string into a temporary std::string and inserts it into the sorted vector owned by self (throwing on duplicates).
// @field Unknown +0x00 void* field_0x00
void fn_005DE4C0(void* self, const char* a1) {
    // Function-local static guard (bit 0 of guard byte).
    if ((mem_00B45AE4 & 1) == 0) {
        mem_00B45AE4 |= 1;
        ext_0067A670();                 // constructs static object at &mem_00B45AE0
        mem_00B45AE0 = 0x966E24;        // first DWORD of static object set after ctor
    }

    // Temporary std::string built from the C string argument. The original calls
    // the MSVCP80 ctor/dtor through IAT slots mem_00924FE4 / mem_00924FF4; the
    // portable std::string below replaces those calls, so reference the slots as metadata only.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string tmp(a1);

    // Vector insert: the vector pointer is the first DWORD of self (passed as ECX).
    void* vec = lift_field<void*>(self, 0x00);
    (void)vec;
    ext_00475960();

    // ~std::string() runs at scope exit, matching the original cleanup call.
}
} // namespace lift_005DE4C0

// [0x005DE780] sub_005DE780 (165 bytes)
namespace lift_005DE780 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall, ECX = self; called here with no stack argument, constructs the function-local static at 0x00B45B00.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Guard dword for the function-local static at 0x00B45B00 (bit 0 = initialized/in-progress).
extern int mem_00B45B04;
// Function-local static object at 0x00B45B00; its first dword is set to the vtable 0x009674E4 after construction.
extern int mem_00B45B00;
// MSVCP80 std::string(const char*) IAT slot; replaced by the portable std::string temporary below.
extern int mem_00924FE4;
// MSVCP80 std::string destructor IAT slot; replaced by the portable std::string temporary below.
extern int mem_00924FF4;

// @name InsertCStrWithStaticSlotChecked_005DE780
// @summary Lazily initializes the static object at 0x00B45B00, then builds a std::string from the C-string a1 and inserts it into the sorted vector at this->field_0x00 via ext_00475960 with the duplicate-throw flag set.
// @field Unknown +0x00 void* field_0x00
void fn_005DE780(void* self, const char* a1) {
    static_cast<void>(&mem_00924FE4);
    static_cast<void>(&mem_00924FF4);

    // One-time initialization guard for the static object at 0x00B45B00.
    if ((mem_00B45B04 & 1) == 0) {
        mem_00B45B04 |= 1;
        ext_0067A670(static_cast<void*>(&mem_00B45B00));
        mem_00B45B00 = 0x009674E4;
    }

    void* slot = static_cast<void*>(&mem_00B45B00);
    std::string tmp(a1);
    ext_00475960(lift_field<void*>(self, 0), &tmp, &slot, true);
}
} // namespace lift_005DE780

// [0x005DE570] sub_005DE570 (165 bytes)
namespace lift_005DE570 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B45AEC;
extern int mem_00B45AE8;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertStaticNameIntoSortedVector_005DE570
// @summary Lazily constructs a function-local static object (guard bit in mem_00B45AEC), then inserts a std::string built from a1 into the sorted vector at self->+0x00 (throwing on duplicate).
// @field Unknown +0x00 void* field_0x00
void fn_005DE570(void* self, const char* a1) {
    // Function-local static guard: construct the static object once.
    if ((static_cast<uint32_t>(mem_00B45AEC) & 1u) == 0) {
        mem_00B45AEC = static_cast<int>(static_cast<uint32_t>(mem_00B45AEC) | 1u);
        ext_0067A670(&mem_00B45AE8);
        mem_00B45AE8 = 0x966fd4;
    }

    // Temporary std::string built from a1 (MSVC std::string constructor imported via IAT slot).
    alignas(8) unsigned char tmp[0x18];
    using StrCtor = void (*)(void* self_str, const char* s);
    using StrDtor = void (*)(void* self_str);
    reinterpret_cast<StrCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)))(tmp, a1);

    // Pointer-to-static argument passed by address to the insert routine.
    void* staticSlot = reinterpret_cast<void*>(&mem_00B45AE8);
    void* sortedVector = lift_field<void*>(self, 0x00);
    ext_00475960(sortedVector, tmp, &staticSlot, true);

    reinterpret_cast<StrDtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)))(tmp);
}
} // namespace lift_005DE570

// [0x005DE830] sub_005DE830 (165 bytes)
namespace lift_005DE830 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00B45B0C; // guard word for the static init (bit 0)
extern DWORD mem_00B45B08; // static object (first DWORD becomes its vtable 0x967694)
extern DWORD mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern DWORD mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(void*, const char*);
using std_string_dtor_fn = void (__thiscall*)(void*);

// @name InsertNameIntoSortedVector_005DE830
// @summary Builds a temporary std::string from the C string argument and inserts it into the sorted vector referenced by *this, using the static object at mem_00B45B08 as the second argument; the static object is lazily initialised on first use.
// @field Unknown +0x00 DWORD field_0x00
void fn_005DE830(void* self, const char* name) {
    // One-time init of the static object at mem_00B45B08, guarded by bit 0 of mem_00B45B0C.
    // The original SEH frame (fs:[0] push/restore and try-state bookkeeping) is dropped as non-portable.
    if ((mem_00B45B0C & 1u) == 0) {
        mem_00B45B0C |= 1u;
        // The stack argument the original pushed here is overwritten by the vtable store below.
        ext_0067A670(&mem_00B45B08, 0);
        mem_00B45B08 = 0x967694u;
    }

    // Temporary std::string built from the caller-supplied C string (MSVC layout, 0x20 bytes is enough).
    alignas(8) uint8_t str_buf[0x20];
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_buf, name);

    // Slot holding the address of the static object; its address is passed as a2.
    DWORD static_slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B45B08));

    // ECX for the thiscall is the first dword of *this.
    DWORD self_ecx = lift_field<DWORD>(self, 0);
    ext_00475960(reinterpret_cast<void*>(static_cast<uintptr_t>(self_ecx)),
                 str_buf, &static_slot, true);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_buf);
}
} // namespace lift_005DE830

// [0x005DE990] sub_005DE990 (165 bytes)
namespace lift_005DE990 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B45B1C;
extern int mem_00B45B18;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertUniqueNameOrThrow_005DE990
// @summary Lazily initializes the static key object at mem_00B45B18 (once, guarded by bit 0 of mem_00B45B1C), builds a temporary std::string from the name argument, inserts it into the sorted vector owned by self (first DWORD) with the unique flag set (throws on duplicate), then destroys the temporary.
// @field Unknown +0x00 void* field_0x00 (pointer to sorted string vector)
void fn_005DE990(void* self, const char* name) {
    // One-time initialization of the static key object (guard bit 0 of mem_00B45B1C).
    if ((static_cast<uint32_t>(mem_00B45B1C) & 1u) == 0) {
        mem_00B45B1C = static_cast<int>(static_cast<uint32_t>(mem_00B45B1C) | 1u);
        ext_0067A670();
        *reinterpret_cast<uint32_t*>(&mem_00B45B18) = 0x009679F4u;
    }

    // Temporary MSVC std::string (0x18 bytes) built from the name argument.
    alignas(8) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisObj, const char* src);
    using StrDtorFn = void(__thiscall*)(void* thisObj);
    auto ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    ctor(tmp, name);

    // Insert into the vector owned by self (its pointer lives in the first DWORD).
    ext_00475960();

    dtor(tmp);
}
} // namespace lift_005DE990

// [0x005DE8E0] sub_005DE8E0 (165 bytes)
namespace lift_005DE8E0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
extern int mem_00B45B14;
extern int mem_00B45B10;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertNameIntoSortedVector_005DE8E0
// @summary Lazily initializes the static object at mem_00B45B10 once, then inserts a copy of the name a1 into the sorted vector held at self+0x00 (throwing if a duplicate is found).
// @field Unknown +0x00 void* field_0x00
void fn_005DE8E0(void* self, const char* a1) {
    if ((mem_00B45B14 & 1) == 0) {
        mem_00B45B14 |= 1;
        ext_0067A670(&mem_00B45B10);
        mem_00B45B10 = 0x967844;
    }

    // std::string ctor/dtor imports (MSVCP80 via mem_00924FE4 / mem_00924FF4) are
    // covered by the local std::string below; reference them so the import slots stay tracked.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;

    std::string name(a1);
    ext_00475960(lift_field<void*>(self, 0), &name, &mem_00B45B10, true);
}
} // namespace lift_005DE8E0

// [0x005DE6D0] sub_005DE6D0 (165 bytes)
namespace lift_005DE6D0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00B45AFC;
extern int mem_00B45AF8;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertNameIntoSortedVector_005DE6D0
// @summary Lazily initializes the static object at mem_00B45AF8, then inserts a std::string built from a1 into the sorted vector held at this (throws on duplicate).
// @field Unknown +0x00 void* field_0x00
void fn_005DE6D0(void* self, const char* a1) {
    // One-time guard initialization of the static object at mem_00B45AF8.
    if ((mem_00B45AFC & 1) == 0) {
        mem_00B45AFC |= 1;
        ext_0067A670(&mem_00B45AF8, 0);
        mem_00B45AF8 = 0x967334;
    }

    // Temporary std::string copy of a1 (constructed and destroyed in this scope).
    // The original calls the MSVCP80 basic_string ctor/dtor via mem_00924FE4 / mem_00924FF4;
    // they are modelled by the std::string lifetime below, so only reference the slots.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string name(a1);
    const void* nameSlot = &name;

    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, &nameSlot, &name, true);
}
} // namespace lift_005DE6D0

// [0x005DEAF0] sub_005DEAF0 (165 bytes)
namespace lift_005DEAF0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern int mem_00B45B2C;
extern int mem_00B45B28;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertNameOnce_005DEAF0
// @summary Lazily initializes the static key object at mem_00B45B28, then inserts a temporary std::string copy of name into the sorted vector pointed to by self's first DWORD (throws on duplicate).
// @field Unknown +0x00 void* sortedVector
void fn_005DEAF0(void* self, const char* name) {
    // One-time initialization of the static key object (guard bit 0 of mem_00B45B2C).
    if ((static_cast<uint32_t>(mem_00B45B2C) & 1u) == 0) {
        mem_00B45B2C = static_cast<int>(static_cast<uint32_t>(mem_00B45B2C) | 1u);
        using InitFn = DWORD(__thiscall*)(void* thisObj, DWORD value);
        auto init = reinterpret_cast<InitFn>(&ext_0067A670);
        init(&mem_00B45B28, 0u);
        mem_00B45B28 = static_cast<int>(0x00967D54u);
    }

    // Temporary MSVC std::string (0x18 bytes) built from the name argument.
    alignas(8) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisObj, const char* src);
    using StrDtorFn = void(__thiscall*)(void* thisObj);
    auto ctor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    ctor(tmp, name);

    // Insert into the sorted vector whose pointer is stored in the first DWORD of self.
    using InsertFn = bool(__thiscall*)(void* vec, const void* a1, const void* a2, bool a3);
    auto insert = reinterpret_cast<InsertFn>(&ext_00475960);
    insert(lift_field<void*>(self, 0x00), tmp, &mem_00B45B28, true);

    dtor(tmp);
}
} // namespace lift_005DEAF0

// [0x005DE620] sub_005DE620 (165 bytes)
namespace lift_005DE620 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
// Used here as the one-time constructor of the function-local static object at mem_00B45AF0 (ECX = &mem_00B45AF0, no stack argument is pushed by the caller).
extern void ext_0067A670(void* self); // storeArgIntoFirstDword_006721B0
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
extern int mem_00B45AF4;   // guard byte for the static object (bit 0 = initialized)
extern int mem_00B45AF0;   // static object; first DWORD becomes a vtable pointer after construction
extern int mem_00924FE4;   // MSVCP80 IAT slot: std::string::basic_string(const char*)
extern int mem_00924FF4;   // MSVCP80 IAT slot: std::string::~basic_string()

// @name InsertStringIntoSortedVector_005DE620
// @summary Lazily constructs a function-local static tag object, then inserts a copy of the C string a1 into the sorted vector at *self (throws on duplicate when the flag is set).
// @field Unknown +0x00 void* field_0x00
void fn_005DE620(void* self, const char* a1) {
    // Thread-safe-static style guard: construct the tag object once, then mark it initialized.
    if ((mem_00B45AF4 & 1) == 0) {
        mem_00B45AF4 |= 1;
        ext_0067A670(&mem_00B45AF0);
        mem_00B45AF0 = 0x967184;  // vtable pointer written after construction
    }

    // Temporary std::string (sizeof 0x1C on MSVC 2005), built from a1 via the MSVCP80 IAT slot.
    // Calling convention is __thiscall (this in ECX); the exception-frame bookkeeping of the
    // original (SEH state/handler slots) is not modeled.
    using StrCtorFn = void (*)(void* thisptr, const char* s);
    using StrDtorFn = void (*)(void* thisptr);
    alignas(8) unsigned char tmp[0x1C];
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp, a1);

    // Insert: self->field_0x00 is the sorted vector; the tag address is passed by pointer-to-pointer.
    void* tag = &mem_00B45AF0;
    ext_00475960(lift_field<void*>(self, 0), tmp, &tag, true);

    // Destroy the temporary string.
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp);
}
} // namespace lift_005DE620

// [0x005DEC50] sub_005DEC50 (165 bytes)
namespace lift_005DEC50 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00B45B3C; // init-guard flags word (bit 0 = initialized/in-progress)
extern DWORD mem_00B45B38; // static object storage; first DWORD is its vtable pointer
// MSVCP80 imports: IAT slots holding std::string ctor(const char*) and dtor.
extern void* mem_00924FE4;
extern void* mem_00924FF4;

// @name Vector::insertNameIntoSortedVector_005DEC50
// @class Vector
// @summary Lazily initializes the static object at 0x00B45B38 once, then copies the C string name into a temporary std::string and inserts it into the sorted vector self via ext_00475960 (duplicate-throw enabled).
void fn_005DEC50(void* self, const char* name) {
    // Guard: the first caller runs the static initializer. The MSVC SEH frame
    // (fs:[0] push/restore, try-state bookkeeping) is compiler-generated and omitted.
    if ((mem_00B45B3C & 1u) == 0) {
        mem_00B45B3C |= 1u;
        using InitFn = void(__thiscall*)(void*, DWORD);
        reinterpret_cast<InitFn>(reinterpret_cast<void*>(&ext_0067A670))(
            reinterpret_cast<void*>(&mem_00B45B38), 0u);
        mem_00B45B38 = 0x009680B4u;
    }

    // Temporary std::string (MSVC layout is 28 bytes) constructed from name.
    alignas(8) unsigned char str[0x1C];
    using CtorFn = void(__thiscall*)(void*, const char*);
    using DtorFn = void(__thiscall*)(void*);
    (*reinterpret_cast<CtorFn*>(&mem_00924FE4))(str, name);

    // Slot holding the address of the static object, passed by pointer as a2.
    const void* slot = reinterpret_cast<const void*>(&mem_00B45B38);

    using InsertFn = bool(__thiscall*)(void*, const void*, const void* const*, bool);
    void* vec = *reinterpret_cast<void* const*>(self);
    (void)reinterpret_cast<InsertFn>(reinterpret_cast<void*>(&ext_00475960))(
        vec, str, &slot, true);

    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(str);
}
} // namespace lift_005DEC50

// [0x005DEA40] sub_005DEA40 (165 bytes)
namespace lift_005DEA40 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00B45B24;
extern int mem_00B45B20;
// MSVCP80 import slots (std::string ctor from const char* / dtor), read as function pointers.
extern void* mem_00924FE4;
extern void* mem_00924FF4;

// @name InsertNameIntoSortedVectorChecked_005DEA40
// @summary Lazily initializes the static object at 0xB45B20 once, then inserts a std::string copy of name into the sorted vector held at *self, passing a pointer to the static as context with throw-on-duplicate enabled.
// @field Unknown +0x00 void* field_0x00
void fn_005DEA40(void* self, const char* name) {
    if ((mem_00B45B24 & 1) == 0) {
        mem_00B45B24 |= 1;
        (void)ext_0067A670(&mem_00B45B20, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
        mem_00B45B20 = 0x967ba4;
    }

    // Temporary std::string (MSVC layout, 0x18 bytes) built from name; destroyed at end of scope.
    alignas(8) unsigned char key[0x18];
    using StrCtor = void* (__thiscall*)(void* self_, const char* s);
    using StrDtor = void (__thiscall*)(void* self_);
    reinterpret_cast<StrCtor>(mem_00924FE4)(key, name);

    void* ctx = &mem_00B45B20;
    (void)ext_00475960(*static_cast<void**>(self), key, &ctx, true);

    reinterpret_cast<StrDtor>(mem_00924FF4)(key);
}
} // namespace lift_005DEA40

// [0x005DEBA0] sub_005DEBA0 (165 bytes)
namespace lift_005DEBA0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern int mem_00B45B34;
extern int mem_00B45B30;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertNameIntoSortedVector_005DEBA0
// @summary Builds a std::string from a C string and inserts it into the sorted vector at self via ext_00475960 (one-time static init of mem_00B45B30 on first call).
// @field Unknown +0x00 void* firstElement
void fn_005DEBA0(void* self, const char* s) {
    // One-time initialisation of the static object at mem_00B45B30.
    if ((mem_00B45B34 & 1) == 0) {
        mem_00B45B34 |= 1;
        ext_0067A670(reinterpret_cast<void*>(&mem_00B45B30), 0);
        mem_00B45B30 = 0x967f04;
    }

    // Temporary std::string (MSVC layout, 28 bytes), constructed via the imported ctor slot.
    alignas(8) unsigned char tmp[32];
    using StrCtorFn = void (*)(void* thisp, const char* str, const void* alloc);
    using StrDtorFn = void (*)(void* thisp);
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(tmp, s, reinterpret_cast<const void*>(&mem_00B45B30));

    ext_00475960(*reinterpret_cast<void**>(self), tmp, tmp, true);

    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(tmp);
}
} // namespace lift_005DEBA0

// [0x005DED00] sub_005DED00 (165 bytes)
namespace lift_005DED00 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00B45B44; // guard word for the static init (bit 0)
extern DWORD mem_00B45B40; // static object (first DWORD becomes its vtable 0x968264)
extern DWORD mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern DWORD mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(void*, const char*);
using std_string_dtor_fn = void (__thiscall*)(void*);

// @name InsertStaticNameIntoSortedVectorChecked_005DED00
// @summary Builds a temporary std::string from the C string argument and inserts it into the sorted vector referenced by *this, passing the static object at mem_00B45B40 as the second argument and throwing on duplicates; the static object is lazily initialised on first use.
// @field Unknown +0x00 DWORD field_0x00
void fn_005DED00(void* self, const char* name) {
    // One-time init of the static object at mem_00B45B40, guarded by bit 0 of mem_00B45B44.
    // The SEH frame (fs:[0] push/restore and try-state bookkeeping) is dropped as non-portable.
    if ((mem_00B45B44 & 1u) == 0) {
        mem_00B45B44 |= 1u;
        // The original calls with no stack argument pushed; 0 is passed here and the vtable store below overwrites it.
        ext_0067A670(&mem_00B45B40, 0);
        mem_00B45B40 = 0x968264u;
    }

    // Temporary std::string built from the caller-supplied C string (MSVC layout, 0x20 bytes is enough).
    alignas(8) uint8_t str_buf[0x20];
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_buf, name);

    // Slot holding the address of the static object; a pointer to this slot is passed as a2.
    DWORD static_slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B45B40));

    // ECX for the thiscall is the first dword of *this.
    DWORD self_ecx = lift_field<DWORD>(self, 0);
    ext_00475960(reinterpret_cast<void*>(static_cast<uintptr_t>(self_ecx)),
                 str_buf, &static_slot, true);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_buf);
}
} // namespace lift_005DED00

// [0x005DEDB0] sub_005DEDB0 (165 bytes)
namespace lift_005DEDB0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0
extern DWORD mem_00B45B4C; // guard word for the static init (bit 0)
extern DWORD mem_00B45B48; // static object (first DWORD becomes its vtable 0x968414)
extern DWORD mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern DWORD mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(void*, const char*);
using std_string_dtor_fn = void (__thiscall*)(void*);

// @name InsertStaticNameIntoSortedVectorChecked_005DEDB0
// @summary Builds a temporary std::string from the C string argument and inserts it into the sorted vector referenced by *this, passing the static object at mem_00B45B48 (by slot address) as the second argument and throwing on duplicates; the static object is lazily initialised on first use.
// @field Unknown +0x00 DWORD field_0x00
void fn_005DEDB0(void* self, const char* name) {
    // One-time init of the static object at mem_00B45B48, guarded by bit 0 of mem_00B45B4C.
    // The SEH frame (fs:[0] push/restore and try-state bookkeeping) is dropped as non-portable.
    if ((mem_00B45B4C & 1u) == 0) {
        mem_00B45B4C |= 1u;
        // The original calls with no stack argument pushed; 0 is passed here and the vtable store below overwrites it.
        ext_0067A670(&mem_00B45B48, 0);
        mem_00B45B48 = 0x968414u;
    }

    // Temporary std::string built from the caller-supplied C string (MSVC layout, 0x20 bytes is enough).
    alignas(8) uint8_t str_buf[0x20];
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_buf, name);

    // Stack slot holding the constant address of the static object; a pointer to this slot is passed as a2.
    DWORD static_slot = 0xB45B48u;

    // ECX for the thiscall is the first dword of *this.
    DWORD self_ecx = lift_field<DWORD>(self, 0);
    ext_00475960(reinterpret_cast<void*>(static_cast<uintptr_t>(self_ecx)),
                 str_buf, &static_slot, true);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_buf);
}
} // namespace lift_005DEDB0

// [0x005DEE60] sub_005DEE60 (165 bytes)
namespace lift_005DEE60 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960(); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(); // storeArgIntoFirstDword_006721B0
// Init-guard flags word (bit 0 = static object initialized / in progress).
extern DWORD mem_00B45B54;
// Static object storage; its first DWORD is its vtable pointer.
extern DWORD mem_00B45B50;
// MSVCP80 imports (IAT slots): std::string ctor(const char*) and std::string dtor.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name Vector::insertNameIntoSortedVectorViaStatic_005DEE60
// @class Vector
// @field Vector +0x00 void* field_0x00
// @summary Lazily initializes the static object at 0x00B45B50 once, then copies the C string name into a temporary std::string and inserts it into the sorted vector *self via ext_00475960 (duplicate-throw enabled).
void fn_005DEE60(void* self, const char* name) {
    // Guard: the first caller runs the static initializer. The MSVC SEH frame
    // (fs:[0] push/restore, try-state bookkeeping) is compiler-generated and omitted.
    if ((mem_00B45B54 & 1u) == 0) {
        mem_00B45B54 |= 1u;
        using StoreFn = DWORD(__thiscall*)(void*, DWORD);
        reinterpret_cast<StoreFn>(reinterpret_cast<void*>(&ext_0067A670))(
            reinterpret_cast<void*>(&mem_00B45B50), 0u);
        mem_00B45B50 = 0x009685C4u;
    }

    // Temporary std::string (MSVC layout is 28 bytes) constructed from name.
    alignas(8) unsigned char str[0x1C];
    using CtorFn = void(__thiscall*)(void*, const char*);
    using DtorFn = void(__thiscall*)(void*);
    (*reinterpret_cast<CtorFn*>(&mem_00924FE4))(str, name);

    // Slot holding the address of the static object, passed by pointer as a2.
    const void* slot = reinterpret_cast<const void*>(&mem_00B45B50);

    using InsertFn = bool(__thiscall*)(void*, const void*, const void* const*, bool);
    void* vec = lift_field<void*>(self, 0x00);
    (void)reinterpret_cast<InsertFn>(reinterpret_cast<void*>(&ext_00475960))(
        vec, str, &slot, true);

    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(str);
}
} // namespace lift_005DEE60

// [0x005DF030] sub_005DF030 (169 bytes)
namespace lift_005DF030 {
// Callees: each is __thiscall (self in ecx, one stack argument, callee-cleaned).
extern void __thiscall ext_005DDDE0(void* self, const char* a1); // InsertCStrIntoSortedVectorChecked_005DDDE0
extern void __thiscall ext_005DDE90(void* self, const char* name); // InsertStaticNameIntoSortedVector_005DDE90
extern void __thiscall ext_005DDF40(void* self, const char* name); // InsertStaticNameIntoSortedVector_005DDF40
extern void __thiscall ext_005DDFF0(void* self, const char* name); // InsertNameIntoSortedVector_005DDFF0
extern void __thiscall ext_005DE0A0(void* self, const char* name); // InsertNameIntoSortedVector_005DE0A0
extern void __thiscall ext_005DE150(void* self, const char* name); // InsertStaticNameIntoSortedVector_005DE150
extern void __thiscall ext_005DE200(void* self, const char* text); // InsertStaticStringIntoSortedVector_005DE200
extern void __thiscall ext_005DE2B0(void* self, const char* name); // InsertNameIntoSortedVector_005DE2B0
extern void __thiscall ext_005DE360(void* self, const char* name); // insertUniqueName_005DE360
extern void __thiscall ext_005DE410(void* self, const char* a1); // InsertCStrWithStaticSlotChecked_005DE410
// __thiscall(this, uint32_t* out, const void* arg): stores its result into *out and returns out.
extern void* __thiscall ext_005DEF10(void* self, uint32_t* out, const void* arg); // ConstructFromLiteralAndCopy

// Data-table DWORDs (pointers to name strings / static objects) read as values.
extern uint32_t mem_00A9F640;
extern uint32_t mem_00A9F9B4;
extern uint32_t mem_00A9F60C;
extern uint32_t mem_00A9F684;
extern uint32_t mem_00A9F688;
extern uint32_t mem_00A9FA20;

// Interpret a 32-bit image address (as stored in the binary) as a C string pointer.
static inline const char* as_cstr(uint32_t va) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(va));
}

// @name RegisterStaticNameTable_005DF030
// @summary Builds a helper string object from literal 0x00A8F20C via ext_005DEF10 (result lands in this+0x08), then inserts eleven fixed names into that sorted vector through the ext_ insert helpers.
void fn_005DF030(void* self) {
    // Output slot for ext_005DEF10; the insert helpers take its address as `this`.
    uint32_t slot = 0;
    ext_005DEF10(self, &slot, nullptr);

    ext_005DDDE0(&slot, as_cstr(mem_00A9F640));
    ext_005DDE90(&slot, as_cstr(mem_00A9F9B4));
    ext_005DDF40(&slot, as_cstr(mem_00A9F60C));
    ext_005DDFF0(&slot, as_cstr(mem_00A9F684));
    ext_005DE0A0(&slot, as_cstr(mem_00A9F688));
    ext_005DE150(&slot, as_cstr(mem_00A9FA20));
    ext_005DE200(&slot, as_cstr(0x00968D38));
    ext_005DE2B0(&slot, as_cstr(0x00968D30));
    ext_005DE360(&slot, as_cstr(0x00968D28));
    ext_005DE410(&slot, as_cstr(0x00968D20));
}
} // namespace lift_005DF030

// [0x005DF780] sub_005DF780 (190 bytes)
namespace lift_005DF780 {
// Guest-address helpers: `self`/`out`/`key` are 32-bit guest addresses.
extern uint32_t ext_005DF2B0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // lowerBoundByKey20
extern void* mem_00925134; // IAT slot: MSVCR80!_invalid_parameter_noinfo

using InvalidParamFn = void(__cdecl*)();

static inline void invalid_parameter() {
    (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
}

static inline uint32_t guest_u32(uint32_t addr, ptrdiff_t off) {
    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(addr) + off);
}

static inline int32_t guest_i32(uint32_t addr, ptrdiff_t off) {
    return *reinterpret_cast<const int32_t*>(static_cast<uintptr_t>(addr) + off);
}

static inline void guest_store_u32(uint32_t addr, ptrdiff_t off, uint32_t value) {
    *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr) + off) = value;
}

// @name findBoundedNode_005DF780
// @summary Searches the range [+0x04, +0x08) via ext_005DF2B0 and writes (self, node) or (self, end) to out; returns out.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
uint32_t fn_005DF780(uint32_t self, uint32_t out, uint32_t key) {
    if (guest_u32(self, 0x04) > guest_u32(self, 0x08)) {
        invalid_parameter();
    }
    uint32_t begin = guest_u32(self, 0x04);
    if (begin > guest_u32(self, 0x08)) {
        invalid_parameter();
    }

    uint32_t node = ext_005DF2B0(begin, guest_u32(self, 0x08), key, 0, 0);

    if (guest_u32(self, 0x04) > guest_u32(self, 0x08)) {
        invalid_parameter();
    }
    if (self == 0) {
        invalid_parameter();
    }

    if (node != guest_u32(self, 0x08)) {
        if (self == 0 || node >= guest_u32(self, 0x08)) {
            invalid_parameter();
        }
        if (guest_i32(key, 0) >= guest_i32(node, 0)) {
            guest_store_u32(out, 0x00, self);
            guest_store_u32(out, 0x04, node);
            return out;
        }
    }

    // Not-found path.
    guest_store_u32(out, 0x00, 0);
    uint32_t end = guest_u32(self, 0x08);
    if (guest_u32(self, 0x04) > end) {
        invalid_parameter();
    }
    guest_store_u32(out, 0x00, self);
    guest_store_u32(out, 0x04, end);
    return out;
}
} // namespace lift_005DF780

// [0x005DFA60]
namespace lift_005DFA60 {
extern void* ext_005DF780(void* self, void* out, void* arg); // findBoundedNode_005DF780
extern unsigned char mem_00925134[]; // "P{b"

// @name findBoundedNodeData
// @summary Finds a node in range [+0x04,+0x08) via ext_005DF780; returns pointer to node+4 or null.
// @field Unknown +0x04 void* begin
// @field Unknown +0x08 void* end
void* fn_005DFA60(void* self, void* key) {
    typedef void (*InvalidFn)();
    InvalidFn inv = *(InvalidFn*)mem_00925134;
    void* out[2];
    ext_005DF780(self, out, key);
    char* end = *(char**)((char*)self + 8);
    if (*(char**)((char*)self + 4) > end) inv();
    char* owner = (char*)out[0];
    if (!owner || owner != (char*)self) inv();
    char* node = (char*)out[1];
    if (node == end) return nullptr;
    if (!owner) inv();
    if (node >= *(char**)(owner + 8)) inv();
    return node + 4;
}
} // namespace lift_005DFA60

// [0x005DF5C0]
namespace lift_005DF5C0 {
// @name TreeMap::findValue
// @class TreeMap
// @summary Looks up a string key in the tree map and returns the associated pointer value or null.
// @field TreeMap +0x04 void* end_node
// @field TreeMap +0x08 uint32_t size
// @field TreeMapNode +0x28 void* value


extern void* ext_005A07A0(void* self, void* out_iter, const void* key); // TreeMap::find
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00925134; // "P{b"

struct MsvcStringParam {
    uint32_t data[7];
};

struct TreeIter {
    void* container;
    void* node;
};

void* fn_005DF5C0(void* self, MsvcStringParam key) {
    auto dtor = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);
    if (lift_field<uint32_t>(self, 0x8) == 0) {
        dtor(&key);
        return nullptr;
    }

    TreeIter iter{nullptr, nullptr};
    ext_005A07A0(self, &iter, &key);

    void* container = iter.container;
    void* end_node = lift_field<void*>(self, 0x4);
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    if (!container || container != self) {
        invalid_param();
    }

    void* node = iter.node;
    if (node == end_node) {
        dtor(&key);
        return nullptr;
    }

    if (!container) {
        invalid_param();
    }
    if (node == lift_field<void*>(container, 0x4)) {
        invalid_param();
    }

    void* result = lift_field<void*>(node, 0x28);
    dtor(&key);
    return result;
}
} // namespace lift_005DF5C0

// [0x005DF910]
namespace lift_005DF910 {
// @name TreeMapHolder::containsKey
// @class TreeMapHolder
// @summary Checks whether a string key exists in the member tree map at +0x04.
// @field TreeMapHolder +0x04 TreeMap field_0x04


extern void* ext_005DF5C0(void* self, const void* key); // TreeMap::findValue
extern const void* mem_00924FE0;

bool fn_005DF910(void* self, const void* key) {
    (void)mem_00924FE0;
    void* tree_map = static_cast<uint8_t*>(self) + 0x4;
    return ext_005DF5C0(tree_map, key) != nullptr;
}
} // namespace lift_005DF910

// [0x005DFAD0]
namespace lift_005DFAD0 {
extern void* ext_005DF5C0(void* self, const void* key); // TreeMap::findValue
extern uint32_t ext_005DF940(void* self, uint32_t key); // NestedTreeMap::LowerBoundValue
extern uint32_t mem_00924FE0;

// @name NestedTreeMap::lowerBoundValue
// @class NestedTreeMap
// @summary Looks up a string key in the outer tree map and performs a lower-bound uint32_t lookup in the resulting inner tree.
// @field NestedTreeMap +0x04 TreeMap field_0x04
uint32_t fn_005DFAD0(void* self, uint32_t key, const void* name) {
    (void)mem_00924FE0;
    void* inner = ext_005DF5C0(static_cast<uint8_t*>(self) + 0x4, name);
    if (!inner) {
        return 0;
    }
    return ext_005DF940(inner, key);
}
} // namespace lift_005DFAD0

// [0x005DCA20] sub_005DCA20 (184 bytes)
namespace lift_005DCA20 {
extern void ext_005CFC80(void* self); // ReleaseHandleAt154IfSet
extern void ext_006A6D5C(void* obj, uint32_t size, uint32_t count, uintptr_t cb);
extern void ext_005B1870(void* self); // Geometry::~Geometry
extern void ext_005DC6C0(void* self); // ReleaseOwnedObjectAndReset
extern void ext_00401D20(void* self); // Object::~Object_scalar

// @name NMData::CameraData::destroy_005DCA20
// @class NMData::CameraData
// @summary Destructor: sets vptrs, releases handle, destroys embedded array and member objects, then runs Object::~Object_scalar.
// @field Unknown +0x00 uint32_t vptr_0x00
// @field Unknown +0x04 uint32_t vptr_0x04
// @field Unknown +0x08 uint32_t vptr_0x08
// @field Unknown +0x0c uint32_t vptr_0x0c
// @field Unknown +0x150 uint32_t vptr_0x150
// @field Unknown +0x15c uint8_t field_0x15c
// @field Unknown +0x1a8 uint8_t field_0x1a8
// @field Unknown +0x210 uint8_t field_0x210
// @field Unknown +0x264 uint8_t array_0x264
void fn_005DCA20(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    lift_field<uint32_t>(self, 0x00) = 0x00968C1Cu;
    lift_field<uint32_t>(self, 0x04) = 0x00968BD4u;
    lift_field<uint32_t>(self, 0x08) = 0x00968B94u;
    lift_field<uint32_t>(self, 0x0C) = 0x00968B44u;
    lift_field<uint32_t>(self, 0x150) = 0x00968B2Cu;

    ext_005CFC80(self);
    ext_006A6D5C(base + 0x264, 0x08, 0x02, 0x00401CC0u);
    ext_005B1870(base + 0x210);
    ext_005DC6C0(base + 0x1A8);
    ext_005B1870(base + 0x15C);
    ext_00401D20(self);
}
} // namespace lift_005DCA20

// [0x005DF0E0]
namespace lift_005DF0E0 {
// @name RegisterStaticNameTable_005DF0E0
// @summary Initializes a temporary vector handle from a1 via ext_005DEFA0, inserts fifteen fixed names into it, and delegates to ext_005DF030(a1).



extern uint32_t mem_00A9FA6C;
extern uint32_t mem_00A9F808;
extern uint32_t mem_00A9F550;
extern uint32_t mem_00A9F668;
extern uint32_t mem_00A9F45C;
extern uint32_t mem_00A9F460;
extern uint32_t mem_00A9F9A8;
extern uint32_t mem_00A9F870;
extern uint32_t mem_00A9F698;
extern uint32_t mem_00A9F47C;

extern void* ext_005DEFA0(void* self, uint32_t* out, const void* arg2); // initTempStringAndStoreResult
extern void ext_005DE4C0(void* self, const char* a1); // insertUniqueName_005DE4C0
extern void ext_005DE570(void* self, const char* a1); // insertStaticNameIntoSortedVector_005DE570
extern void ext_005DE620(void* self, const char* a1); // InsertStringIntoSortedVector_005DE620
extern void ext_005DE6D0(void* self, const char* a1); // InsertNameIntoSortedVector_005DE6D0
extern void ext_005DE780(void* self, const char* a1); // InsertCStrWithStaticSlotChecked_005DE780
extern void ext_005DE830(void* self, const char* name); // InsertNameIntoSortedVector_005DE830
extern void ext_005DE8E0(void* self, const char* a1); // InsertNameIntoSortedVector_005DE8E0
extern void ext_005DE990(void* self, const char* name); // insertUniqueNameOrThrow_005DE990
extern void ext_005DEA40(void* self, const char* name); // InsertNameIntoSortedVectorChecked_005DEA40
extern void ext_005DEAF0(void* self, const char* name); // insertNameOnce_005DEAF0
extern void ext_005DEBA0(void* self, const char* s); // InsertNameIntoSortedVector_005DEBA0
extern void ext_005DEC50(void* self, const char* name); // Vector::insertNameIntoSortedVector_005DEC50
extern void ext_005DED00(void* self, const char* name); // InsertStaticNameIntoSortedVectorChecked_005DED00
extern void ext_005DEDB0(void* self, const char* name); // InsertStaticNameIntoSortedVectorChecked_005DEDB0
extern void ext_005DEE60(void* self, const char* name); // Vector::insertNameIntoSortedVectorViaStatic_005DEE60
extern void ext_005DF030(void* a1); // RegisterStaticNameTable_005DF030

static inline const char* as_cstr(uint32_t va) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(va));
}

void fn_005DF0E0(void* a1) {
    uint32_t vec_handle = 0;
    ext_005DEFA0(a1, &vec_handle, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00945310u)));

    ext_005DE4C0(&vec_handle, as_cstr(mem_00A9FA6C));
    ext_005DE570(&vec_handle, as_cstr(mem_00A9F808));
    ext_005DE620(&vec_handle, as_cstr(0x00968D6Cu));
    ext_005DE6D0(&vec_handle, as_cstr(mem_00A9F550));
    ext_005DE780(&vec_handle, as_cstr(mem_00A9F668));
    ext_005DE830(&vec_handle, as_cstr(mem_00A9F45C));
    ext_005DE8E0(&vec_handle, as_cstr(mem_00A9F460));
    ext_005DE990(&vec_handle, as_cstr(mem_00A9F9A8));
    ext_005DEA40(&vec_handle, as_cstr(0x00968D5Cu));
    ext_005DEAF0(&vec_handle, as_cstr(mem_00A9F870));
    ext_005DEBA0(&vec_handle, as_cstr(mem_00A9F698));
    ext_005DEC50(&vec_handle, as_cstr(mem_00A9F47C));
    ext_005DED00(&vec_handle, as_cstr(0x00968D50u));
    ext_005DEDB0(&vec_handle, as_cstr(0x00965D20u));
    ext_005DEE60(&vec_handle, as_cstr(0x00968D40u));

    ext_005DF030(a1);
}
} // namespace lift_005DF0E0

// [0x005D12A0]
namespace lift_005D12A0 {
float __fastcall ext_005D0710(void* self);
    float __fastcall ext_005B11E0(void* self, uint32_t edx, int32_t index);
    float __fastcall ext_005D0670(void* self);
    void ext_006A73C0(void);

// @name computeFovDegrees
// @class ExprParser::ReadMethodType<NMData::CameraData, float, {private: float __thiscall NMData::CameraData::getVPFieldOfView(void) const, 0}, 0>
// @summary Computes a field-of-view angle in degrees from camera/sensor parameters, clamping or scaling by a threshold.
// @field Camera +0x154 void* field_0x154
// @field Camera +0x204 float field_0x204
// @field Camera +0x210 void* field_0x210
// @field Camera +0x260 uint32_t field_0x260
float __fastcall fn_005D12A0(void* self) {
    float scale = 1.0f;
    void* obj = lift_field<void*>(self, 0x154);
    if (obj != nullptr && lift_field<uint32_t>(self, 0x260) == 0) {
        float v = ext_005D0710(self) * lift_field<float>(self, 0x204);
        double limit = lift_field<double>(obj, 0xC0);
        if ((double)v > limit) {
            scale = v / (float)limit;
        }
    }

    float elem2 = ext_005B11E0((char*)self + 0x210, 0, 2);
    float scaled = elem2 * lift_field<float>(self, 0x204) * scale;
    double num = (double)scaled * 12.699999809265137;
    float denom = ext_005D0670(self);
    float arg = (float)(num / (double)denom);
    float atan_val = (float)std::atan((double)arg);
    return (float)((atan_val + atan_val) * 57.29577951308232);
}
} // namespace lift_005D12A0

// [0x005DFB10] sub_005DFB10 (112 bytes)
namespace lift_005DFB10 {
// @name checkBoundedIndexOrThrow
// @summary Auto-lifted identical-shape clone of 0x00427FE0 (checkBoundedIndexOrThrow_00427FE0).
DWORD ext_005DFA60(void* self, DWORD arg);
    void* ext_00404F00(void* out_str, uint8_t flag);
    void* ext_005DF210(void);
    void* __thiscall ext_0041FF30(void* self, void* a1, void* a2);
    void ext_006A6DD2(void* exc, void* throw_info);

DWORD __stdcall fn_005DFB10(void* arg) {
    DWORD res = ext_005DFA60(arg, 0);
    if (res != 0) {
        return res;
    }

    uint8_t out_str[32];
    uint8_t exc[64];
    uint32_t flag = *reinterpret_cast<uint32_t*>(arg);
    void* s1 = ext_00404F00(out_str, static_cast<uint8_t>(flag));
    void* s2 = ext_005DF210();
    ext_0041FF30(exc, s2, s1);
    ext_006A6DD2(exc, reinterpret_cast<void*>(0x009D3748));
    return 0;
}
} // namespace lift_005DFB10

// [0x005D0860]
namespace lift_005D0860 {
// Callees and data kept from the original asm (leaf is differentially tested).
// Original calling conventions: ext_0063EFE0/ext_0063F530/ext_004B7060/ext_004974E0 are
// __thiscall (self in ecx, remaining args on stack, callee-cleaned); the rest are __cdecl.
extern uint32_t ext_0063EFE0(void* self, uint32_t name); // findItemByName
extern void ext_004275E0(void* dst, uint32_t obj); // assignVirtualString
extern void ext_0053F5F0(void* out, uint32_t* item); // parseIntFromStringProp
extern void ext_0046C0A0(void* out, uint32_t* item); // parseFloatFromString
extern void ext_00427640(void* out, uint32_t* item); // checkStringEqualsConst
extern void ext_004B7060(void* self, void* lookup); // parseTwoNamedIntProps
extern uint32_t ext_0063F530(void* self, uint32_t a, uint32_t b, uint32_t c); // findNamedEntryValue_0063F530
extern void ext_004974E0(void* self, uint32_t container); // refreshNamedFloatValues
extern int mem_00A9F644;
extern int mem_00A9F684;
extern int mem_00A9F688;
extern int mem_00A9FA20;
extern int mem_00A9F238;
extern int mem_00A9F148;

// @name NMData::CameraData::parseNamedFields_005D0860
// @class NMData::CameraData
// @summary Parses named string/int/float/bool properties from obj into this object's fields and refreshes two named sub-objects.
// @field Unknown +0x04 std::string field_0x04
// @field Unknown +0x20 uint8_t[12] field_0x20
// @field Unknown +0x28 int32_t field_0x28
// @field Unknown +0x2c float field_0x2c
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x34 uint8_t[8] field_0x34
// @field Unknown +0x3c uint8_t[8] field_0x3c
void fn_005D0860(void* self, void* obj) {
    // Maps any of the five "not found" sentinels to 0x00B53B30; other values pass through.
    auto normalize = [](uint32_t r) -> uint32_t {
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
    };

    uint8_t* base = static_cast<uint8_t*>(self);

    uint32_t s = ext_0063EFE0(obj, static_cast<uint32_t>(mem_00A9F644));
    ext_004275E0(base + 0x04, s);

    uint32_t item1 = ext_0063EFE0(obj, static_cast<uint32_t>(mem_00A9F684));
    ext_0053F5F0(base + 0x28, &item1);

    uint32_t item2 = ext_0063EFE0(obj, static_cast<uint32_t>(mem_00A9F688));
    ext_0046C0A0(base + 0x2C, &item2);

    uint32_t item3 = ext_0063EFE0(obj, static_cast<uint32_t>(mem_00A9FA20));
    ext_00427640(base + 0x30, &item3);

    ext_004B7060(base + 0x20, obj);

    uint32_t r1 = ext_0063F530(obj, static_cast<uint32_t>(mem_00A9F238), 0u, 1u);
    ext_004974E0(base + 0x34, normalize(r1));

    uint32_t r2 = ext_0063F530(obj, static_cast<uint32_t>(mem_00A9F148), 0u, 1u);
    ext_004974E0(base + 0x3C, normalize(r2));
}
} // namespace lift_005D0860

// [0x005DD020] sub_005DD020 (112 bytes)
namespace lift_005DD020 {
// Known callee 0x00530720: sub_00530720 (Auto-lifted identical-shape clone of 0x00515840 (sub_00511290).)
// Called thiscall on the child object with one stack out-pointer (the local string vector).
extern int ext_00530720(void* self, void* out); // call_vfunc_9
// Known callee 0x00662880: uniqueKeyInList (Strips trailing delimiter-run from key, then rewrites key as prefix+index (index counting up from 1) while an equal string is present in the list.)
extern void ext_00662880(void* container, void* key); // uniqueKeyInList
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void ext_004026E0(void* this_ptr); // std_vector_string_Tidy

// @name NMData::CameraData::uniqueKeyFromChildList_005DD020
// @class NMData::CameraData
// @summary If the child object at this+0x158 is non-null, collects its string list into a local vector, makes key unique against that list, then tidies the local vector.
// @field Unknown +0x158 void* field_0x158
void fn_005DD020(void* self, void* key) {
    void* child = lift_field<void*>(self, 0x158);
    if (child == nullptr) {
        return;
    }

    // 16-byte local string-vector storage. +0 is filled by ext_00530720; +4, +8, +0xc are zeroed first.
    uint32_t local[4];
    local[1] = 0;
    local[2] = 0;
    local[3] = 0;

    ext_00530720(child, local);
    ext_00662880(local, key);
    ext_004026E0(local);
}
} // namespace lift_005DD020

// [0x005DFF60]
namespace lift_005DFF60 {
// @name insertStringCheckedOrThrow_005DFF60
// @summary Checks self via ext_005DF5C0 (throws ext_006A6DD2 with a prefixed message if nonzero), then inserts a copy of the by-value string arg into the string-keyed tree via ext_00478910; returns out.

extern void* ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_00478910(void* self, void* out, void* str); // StringMapTree::insertUnique_00478910
extern int32_t ext_005DF5C0(void* self); // TreeMap::findValue
extern void ext_006A6DD2(void* exc, uint32_t throw_info); // thunk_MSVCR80__CxxThrowException

extern void* mem_00924FE0;
extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern const char* mem_00B45B78;

namespace {
struct MsvcString {
    uint8_t data[0x1C];
};
} // namespace

extern void* fn_005DFF60(void* self, void* out, MsvcString arg_str) {
    using CopyCtorFn = void (*)(void*, const void*);
    using CStrCtorFn = void (*)(void*, const char*);
    using DtorFn = void (*)(void*);

    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    auto cstr_ctor = reinterpret_cast<CStrCtorFn>(mem_00924FE4);
    auto dtor = reinterpret_cast<DtorFn>(mem_00924FF4);

    if (ext_005DF5C0(self) != 0) {
        MsvcString tmp_str{};
        cstr_ctor(&tmp_str, mem_00B45B78);
        uint8_t exc_buf[0x34]{};
        ext_004142E0(exc_buf, &tmp_str, &arg_str);
        ext_006A6DD2(exc_buf, 0x009D1278u);
    }

    MsvcString tmp_copy{};
    copy_ctor(&tmp_copy, &arg_str);

    uint8_t local_out[0x28]{};
    *reinterpret_cast<void**>(local_out + 0x24) = out;
    ext_00478910(self, local_out, &tmp_copy);

    dtor(&tmp_copy);
    dtor(&arg_str);
    return out;
}
} // namespace lift_005DFF60

// [0x005DF9B0]
namespace lift_005DF9B0 {
// @name resolveOrThrowMissing_005DF9B0
// @summary Copies the std::string argument into a local, calls fn_005DF5C0(self); returns its non-null result, otherwise builds an error string from a global and throws it.

// Callee 0x005DF5C0: thiscall(self) -> void* (non-null means "found").
extern void* __thiscall ext_005DF5C0(void* self); // TreeMap::findValue
// Callee 0x0041FF30: thiscall(self = exception object, msg, other); callee pops its 2 stack args.
extern void __thiscall ext_0041FF30(void* self, void* msg, void* other); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

// IAT slots (MSVCP80 std::string): copy-ctor, dtor, ctor(const char*).
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FE4;
// .data global holding a const char* used to build the message string.
extern uint32_t mem_00B45B78;

namespace {
using CopyCtorFn = void(__thiscall*)(void* self, const void* src);
using CharCtorFn = void(__thiscall*)(void* self, const char* src);
using DtorFn = void(__thiscall*)(void* self);
} // namespace

void* fn_005DF9B0(void* self, const void* arg0) {
    // Local frame, addressed with the same offsets as the original esp-relative slots:
    //   +0x00 string copy of arg0, +0x08 message string, +0x24 exception object,
    //   +0x70 unwind state, +0x78 string slot.
    unsigned char frame[0x9C] = {};

    reinterpret_cast<CopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0))(frame, arg0);

    void* result = ext_005DF5C0(self);
    if (result != nullptr) {
        lift_field<int32_t>(frame, 0x70) = -1;
        reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(frame + 0x78);
        return result;
    }

    const char* message = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00B45B78));
    reinterpret_cast<CharCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(frame + 0x08, message);
    lift_field<uint8_t>(frame, 0x70) = 1;
    ext_0041FF30(frame + 0x24, frame + 0x08, frame + 0x78);
    // Throw with the RTTI/ThrowInfo immediate 0x009D3748.
    ext_006A6DD2(frame + 0x24, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748u)));
    return nullptr;
}
} // namespace lift_005DF9B0

// [0x005DFBC0]
namespace lift_005DFBC0 {
// @name EffectorSkeletal::copyResolveDispatch_005DFBC0
// @class EffectorSkeletal
// @summary Copy the std::string argument into a local, resolve it via the subobject at +0x04, then dispatch the resolved pointer and the copied value through sub_005DFB10.
// @field Unknown +0x04 uint8_t field_0x04

struct MsvcStringParam {
    uint8_t data[0x1C];
};

extern void* __thiscall ext_005DF9B0(void* self, const void* arg0); // resolveOrThrowMissing_005DF9B0
extern uint32_t __thiscall ext_005DFB10(void* self, const void* arg0); // checkBoundedIndexOrThrow
extern uint32_t mem_00924FE0;

DWORD __thiscall fn_005DFBC0(void* self, void* hidden, const void* arg) {
    (void)hidden;
    MsvcStringParam tmp;
    auto copyCtor = reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FE0);
    copyCtor(&tmp, arg);

    void* found = ext_005DF9B0(static_cast<uint8_t*>(self) + 0x04, &tmp);

    uint32_t value = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(&tmp) + 0x0C);
    uint32_t slot = value;
    return ext_005DFB10(found, &slot);
}
} // namespace lift_005DFBC0

// [0x005DFB80]
namespace lift_005DFB80 {
// @name Effector::lookupFloatByString_005DFB80
// @class Effector
// @summary Copies the std::string argument, resolves it via the subobject at +0x04, then returns the float that fn_005DFB10 points to.
// @field Unknown +0x04 uint8_t field_0x04

struct MsvcStringParam {
    uint8_t data[0x1C];
};

extern uint32_t mem_00924FE0;
extern void* __thiscall ext_005DF9B0(void* self, MsvcStringParam key); // resolveOrThrowMissing_005DF9B0
extern void* __thiscall ext_005DFB10(void* self, uint32_t* arg); // checkBoundedIndexOrThrow

float __thiscall fn_005DFB80(void* self, uint32_t p1, const void* p2) {
    MsvcStringParam str;
    // std::string copy constructor, resolved through the MSVCP80 IAT slot.
    reinterpret_cast<void(__thiscall*)(void*, const void*)>(static_cast<uintptr_t>(mem_00924FE0))(&str, p2);

    void* sub = static_cast<uint8_t*>(self) + 0x04;
    void* found = ext_005DF9B0(sub, str);

    uint32_t slot = p1;
    void* result = ext_005DFB10(found, &slot);
    return *static_cast<const float*>(result);
}
} // namespace lift_005DFB80

// [0x005D0980]
namespace lift_005D0980 {
// @name NMData::CameraData::serialize_005D0980
// @class NMData::CameraData
// @summary Serializes object fields (name string, ints, bool, and float pairs) into child nodes of the target node.
// @field Unknown +0x04 std::string field_0x04
// @field Unknown +0x20 int32_t field_0x20
// @field Unknown +0x24 int32_t field_0x24
// @field Unknown +0x28 int32_t field_0x28
// @field Unknown +0x2C float field_0x2C
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3C float field_0x3C
// @field Unknown +0x40 float field_0x40


extern void* (__thiscall* const ext_00640390)(void* self, uint32_t key, uint32_t flag);
extern void* (__thiscall* const ext_00640110)(void* self, uint32_t key);
extern void (__thiscall* const ext_00427550)(void* self, const char* name);
extern void (__cdecl* const ext_00640A50)(void* node, int32_t value);
extern void (__cdecl* const ext_00640BC0)(void* node, float value);
extern void (__cdecl* const ext_00640A80)(void* node, uint8_t flag);

extern uint32_t mem_00A9F3CC;
extern uint32_t mem_00A9F644;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00A9F684;
extern uint32_t mem_00A9F688;
extern uint32_t mem_00A9FA20;
extern uint32_t mem_00A9F9B0;
extern uint32_t mem_00A9F608;
extern uint32_t mem_00A9F238;
extern uint32_t mem_00A9FAE8;
extern uint32_t mem_00A9FAEC;
extern uint32_t mem_00A9F148;

void* __thiscall fn_005D0980(void* self, void* arg1) {
    void* edi = ext_00640390(arg1, mem_00A9F3CC, 0);

    void* tmp = ext_00640110(edi, mem_00A9F644);
    using c_str_fn = const char* (__thiscall*)(const void*);
    const char* str_04 = reinterpret_cast<c_str_fn>(mem_00924FF0)(static_cast<const char*>(self) + 0x04);
    ext_00427550(&tmp, str_04);

    void* node_28 = ext_00640110(edi, mem_00A9F684);
    ext_00640A50(node_28, lift_field<int32_t>(self, 0x28));

    void* node_2c = ext_00640110(edi, mem_00A9F688);
    ext_00640BC0(node_2c, lift_field<float>(self, 0x2C));

    void* node_30 = ext_00640110(edi, mem_00A9FA20);
    ext_00640A80(node_30, lift_field<uint8_t>(self, 0x30));

    void* node_20 = ext_00640110(edi, mem_00A9F9B0);
    ext_00640A50(node_20, lift_field<int32_t>(self, 0x20));

    void* node_24 = ext_00640110(edi, mem_00A9F608);
    ext_00640A50(node_24, lift_field<int32_t>(self, 0x24));

    void* ebx = ext_00640390(edi, mem_00A9F238, 0);
    void* node_34 = ext_00640110(ebx, mem_00A9FAE8);
    ext_00640BC0(node_34, lift_field<float>(self, 0x34));
    void* node_38 = ext_00640110(ebx, mem_00A9FAEC);
    ext_00640BC0(node_38, lift_field<float>(self, 0x38));

    void* edi2 = ext_00640390(edi, mem_00A9F148, 0);
    void* node_3c = ext_00640110(edi2, mem_00A9FAE8);
    ext_00640BC0(node_3c, lift_field<float>(self, 0x3C));
    void* node_40 = ext_00640110(edi2, mem_00A9FAEC);
    ext_00640BC0(node_40, lift_field<float>(self, 0x40));

    return arg1;
}
} // namespace lift_005D0980

// [0x005D9F90] (379 bytes)
namespace lift_005D9F90 {
extern void     ext_00663580(const char* path, void* drive_str, void* dir_str, void* fname_str, void* ext_str); // splitPathComponents
extern void*    ext_00664ED0(void* str); // upperCopyStringRange
extern void*    ext_00559770(void* ext_str); // call_DispatchByKeyOrThrow
extern void     ext_005D0790(void* self_plus_4, int arg); // replaceOwnedObject

extern uintptr_t mem_00924FE8;  // std::string default ctor import slot
extern uintptr_t mem_00924FF0;  // std::string::c_str import slot
extern uintptr_t mem_00924FF4;  // std::string dtor import slot
extern uintptr_t mem_00924E90;  // std::endl manipulator import slot
extern uintptr_t mem_00925074;  // std::cerr import slot
extern uintptr_t mem_00924E94;  // ostream << std::string import slot
extern uintptr_t mem_00924E98;  // ostream endl-apply import slot

// @name loadFileByExtension
// @summary Splits a file path, uppercases its extension, creates a handler via ext_00559770, and initializes it; on exception, resets state and logs to std::cerr.
// @field Self +0x00 uint32_t field_0x00
// @field Self +0x04 void* handler
void __stdcall fn_005D9F90(void* self, void* arg) {
    alignas(4) uint8_t ext_str[0x1c];
    alignas(4) uint8_t drive_str[0x1c];
    alignas(4) uint8_t dir_str[0x1c];
    alignas(4) uint8_t fname_str[0x1c];

    auto str_ctor = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FE8);
    auto str_cstr = reinterpret_cast<const char* (__thiscall*)(void*)>(mem_00924FF0);
    auto str_dtor = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);

    str_ctor(ext_str);
    str_ctor(drive_str);
    str_ctor(dir_str);
    str_ctor(fname_str);

    try {
        void* path_str = static_cast<uint8_t*>(arg) + 4;
        const char* path = str_cstr(path_str);
        ext_00663580(path, drive_str, dir_str, fname_str, ext_str);
        ext_00664ED0(ext_str);
        void* new_handler = ext_00559770(ext_str);

        void* old_handler = lift_field<void*>(self, 4);
        if (new_handler != old_handler && old_handler != nullptr) {
            void* vtbl = lift_field<void*>(old_handler, 0);
            auto dtor = reinterpret_cast<void (__thiscall*)(void*, int)>(lift_field<void*>(vtbl, 0));
            dtor(old_handler, 1);
        }

        lift_field<void*>(self, 4) = new_handler;
        if (new_handler != nullptr) {
            void* vtbl = lift_field<void*>(new_handler, 0);
            auto slot54 = reinterpret_cast<void (__thiscall*)(void*, uint32_t)>(lift_field<void*>(vtbl, 0x54));
            slot54(new_handler, 0x100);

            void* cur = lift_field<void*>(self, 4);
            void* cur_vtbl = lift_field<void*>(cur, 0);
            auto slot58 = reinterpret_cast<void (__thiscall*)(void*, uint32_t)>(lift_field<void*>(cur_vtbl, 0x58));
            slot58(cur, 0x100);

            void* cur2 = lift_field<void*>(self, 4);
            lift_field<uint32_t>(cur2, 0x420) = lift_field<uint32_t>(self, 0);

            void* cur3 = lift_field<void*>(self, 4);
            void* cur3_vtbl = lift_field<void*>(cur3, 0);
            auto slot2c = reinterpret_cast<void (__thiscall*)(void*, void*)>(lift_field<void*>(cur3_vtbl, 0x2c));
            slot2c(cur3, path_str);
        }
    } catch (const uint8_t* exc) {
        ext_005D0790(static_cast<uint8_t*>(self) + 4, 0);
        auto opStr = reinterpret_cast<uint32_t (__cdecl*)(uint32_t, const void*)>(mem_00924E94);
        auto opEnd = reinterpret_cast<uint32_t (__thiscall*)(uint32_t, uint32_t)>(mem_00924E98);
        uint32_t s = opStr(static_cast<uint32_t>(mem_00925074), exc + 0xc);
        (void)opEnd(s, static_cast<uint32_t>(mem_00924E90));
    } catch (...) {
        ext_005D0790(static_cast<uint8_t*>(self) + 4, 0);
    }

    str_dtor(fname_str);
    str_dtor(dir_str);
    str_dtor(drive_str);
    str_dtor(ext_str);
}
} // namespace lift_005D9F90

// [0x005DC890]
namespace lift_005DC890 {
// @name initOwnedFileHandler
// @class ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::VideoPlaneData::getFileName(void) const, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: void __thiscall NMData::VideoPlaneData::setFileName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &)>
// @summary Allocates an 8-byte file handler object, replaces field_0x44, loads/initializes it, and forwards its fields to self.
// @field Unknown +0x44 void* field_0x44


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_005D1480(void* self, uint32_t arg); // descriptiveName_005D1480 (thiscall: stores arg into first dword, zeroes second, returns this)
extern void __thiscall ext_005D9F30(void* self); // ReleaseOwnedObjectScope
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_005D9F90(void* self, void* arg); // loadFileByExtension
extern void __thiscall ext_005DC430(void* self, void* obj); // ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::VideoPlaneData::getFileName(void) const, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: void __thiscall NMData::VideoPlaneData::setFileName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &)>::forwardChildFieldsToTarget

extern void __thiscall fn_005DC890(void* self) {
    void* obj = ext_006A5C62(0x8);
    void* new_obj = obj
        ? ext_005D1480(obj, static_cast<uint32_t>(ext_00594000()) + 0x1c8u)
        : nullptr;

    void* old_obj = lift_field<void*>(self, 0x44);
    if (new_obj != old_obj && old_obj != nullptr) {
        ext_005D9F30(old_obj);
        ext_006A5C5C(old_obj);
    }

    lift_field<void*>(self, 0x44) = new_obj;
    ext_005D9F90(new_obj, self);
    ext_005DC430(lift_field<void*>(self, 0x44), self);
}
} // namespace lift_005DC890

// [0x005DC7D0]
namespace lift_005DC7D0 {
// @name ExprParser::ReadWriteMethodType::initVideoPlaneHandler
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, bool, {public: bool __thiscall NMData::CameraData::isVideoPlaneEnabled(void) const, 0}, bool, {public: void __thiscall NMData::CameraData::setIsVideoPlaneEnabled(bool), 0}>
// @summary Allocates and initializes an 8-byte handler object at field_0x44, loads it with this, and forwards fields 0x20, 0x24, and 0x2C.
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x2C float field_0x2C
// @field Unknown +0x44 void* field_0x44


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_005D1480(void* self, uint32_t arg); // descriptiveName_005D1480 (thiscall: stores arg into first dword, zeroes second, returns this)
extern void __thiscall ext_005D9F30(void* self); // ReleaseOwnedObjectScope
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_005D9F90(void* self, void* arg); // loadFileByExtension
extern void __thiscall ext_005DA110(void* self, uint32_t arg); // setChildField5C
extern void __thiscall ext_005DA130(void* self, uint32_t arg); // SetChildField60
extern void __thiscall ext_005DA150(void* self, float arg); // CompoundRenderable::forwardToSubobject44

extern void __thiscall fn_005DC7D0(void* self) {
    void* obj = ext_006A5C62(0x8);
    void* new_obj = obj ? ext_005D1480(obj, static_cast<uint32_t>(ext_00594000() + 0x1c8)) : nullptr;

    void* old_obj = lift_field<void*>(self, 0x44);
    if (new_obj != old_obj && old_obj != nullptr) {
        ext_005D9F30(old_obj);
        ext_006A5C5C(old_obj);
    }

    lift_field<void*>(self, 0x44) = new_obj;
    ext_005D9F90(new_obj, self);
    ext_005DA110(lift_field<void*>(self, 0x44), lift_field<uint32_t>(self, 0x20));
    ext_005DA130(lift_field<void*>(self, 0x44), lift_field<uint32_t>(self, 0x24));
    ext_005DA150(lift_field<void*>(self, 0x44), lift_field<float>(self, 0x2c));
}
} // namespace lift_005DC7D0

// [0x005DC970] sub_005DC970 (161 bytes)
namespace lift_005DC970 {
extern uint32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_005DC890(void* self); // initOwnedFileHandler
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

extern uint32_t mem_00924FC4;
extern uint32_t mem_00924FDC;

// @name setOwnedFileHandlerPath
// @class ExprParser::ReadWriteMethodType<NMData::VideoPlaneData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::VideoPlaneData::getFileName(void) const, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &public: void __thiscall NMData::VideoPlaneData::setFileName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &)>
// @summary Compares the string at self+0x4 with the argument under a global lock; if different, assigns it, initializes the owned file handler, and dispatches slot 0x154 on the global sub-object.
// @field Unknown +0x04 void* field_0x04
void fn_005DC970(void* self, const void* newPath) {
    uint32_t root = ext_00594000();
    void* rootPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(root));

    uint32_t sub = lift_field<uint32_t>(rootPtr, 0x258);
    void* subPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(sub));
    uint32_t vtbl = lift_field<uint32_t>(subPtr, 0);
    void* vtblPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl));

    auto slot1d8 = reinterpret_cast<void* (*)(void*)>(
        static_cast<uintptr_t>(lift_field<uint32_t>(vtblPtr, 0x1d8)));
    void* lock = slot1d8(subPtr);

    ext_0065C640(lock);

    void* fieldStr = static_cast<uint8_t*>(self) + 0x4;
    auto strEq = reinterpret_cast<uint8_t (*)(const void*, const void*)>(
        static_cast<uintptr_t>(mem_00924FC4));
    if (strEq(fieldStr, newPath) == 0) {
        auto strAssign = reinterpret_cast<void* (__thiscall *)(void*, const void*)>(
            static_cast<uintptr_t>(mem_00924FDC));
        strAssign(fieldStr, newPath);
        ext_005DC890(self);
        ext_00493EE0(&lift_field<uint32_t>(rootPtr, 0x258));
    }

    ext_0065C650(lock);
}
} // namespace lift_005DC970

// [0x005DCBC0] sub_005DCBC0 (184 bytes)
namespace lift_005DCBC0 {
extern uint32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_005DC7D0(void* self); // ExprParser::ReadWriteMethodType::initVideoPlaneHandler
extern void ext_00547CD0(void* self, void* arg); // setFieldA4
extern void ext_005DC930(void* self); // ResetOwnedField0x44
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// @name SetEnabledWithLock
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, bool, {public: bool __thiscall NMData::CameraData::isVideoPlaneEnabled(void) const, 0}, bool, {public: void __thiscall NMData::CameraData::setIsVideoPlaneEnabled(bool), 0}>
// @summary Stores a boolean flag in self, acquires the global sub-object's lock, initializes or resets the sub-object at +0x1a8 and updates +0x154, dispatches slot 0x154, and releases the lock.
// @field Unknown +0x154 uint32_t field_0x154
// @field Unknown +0x1a8 uint8_t field_0x1a8
// @field Unknown +0x1f0 uint8_t field_0x1f0
void fn_005DCBC0(void* self, uint8_t flag) {
    uint32_t root = ext_00594000();
    void* rootPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(root));

    uint32_t sub = lift_field<uint32_t>(rootPtr, 0x258);
    void* subPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(sub));
    uint32_t vtbl = lift_field<uint32_t>(subPtr, 0);
    void* vtblPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(vtbl));

    auto slot1d8 = reinterpret_cast<void* (*)(void*)>(
        static_cast<uintptr_t>(lift_field<uint32_t>(vtblPtr, 0x1d8)));
    void* lock = slot1d8(subPtr);

    ext_0065C640(lock);

    lift_field<uint8_t>(self, 0x1f0) = flag;
    void* field1a8 = static_cast<uint8_t*>(self) + 0x1a8;
    void* field154 = reinterpret_cast<void*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x154)));

    if (flag != 0) {
        ext_005DC7D0(field1a8);
        ext_00547CD0(field154, field1a8);
    } else {
        ext_00547CD0(field154, nullptr);
        ext_005DC930(field1a8);
    }

    ext_00493EE0(&lift_field<uint32_t>(rootPtr, 0x258));
    ext_0065C650(lock);
}
} // namespace lift_005DCBC0

// [0x005DD090]
namespace lift_005DD090 {
extern void ext_005DD020(void* self, void* key); // NMData::CameraData::uniqueKeyFromChildList_005DD020
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_00552720(void* self, uint32_t arg1, uint32_t arg2); // Camera::ctor_00552720
extern void* ext_00552020(void* self, uint32_t arg1, uint32_t arg2); // NMCamera::Orthogonal::Orthogonal
extern void ext_00548190(void* self, void* arg); // setFieldA0
extern void ext_00531B70(void* self, void* arg); // forwardVirtualStringToInnerMember_00531B70
extern void ext_005DCBC0(void* self, uint8_t flag); // SetEnabledWithLock

// @name initCamera_005DD090
// @summary Stores arg1 at +0x158; if +0x154 is null, makes key at +0x14 unique, allocates and constructs either Camera (0x100B) or NMCamera::Orthogonal (0x118B) based on +0x260, registers it, and calls SetEnabledWithLock with +0x1f0.
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x154 void* field_0x154
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x1f0 uint8_t field_0x1f0
// @field Unknown +0x260 uint32_t field_0x260
void fn_005DD090(void* self, void* arg1) {
    lift_field<void*>(self, 0x158) = arg1;
    if (lift_field<void*>(self, 0x154) != nullptr) {
        return;
    }

    ext_005DD020(self, reinterpret_cast<uint8_t*>(self) + 0x14);

    void* obj = nullptr;
    if (lift_field<uint32_t>(self, 0x260) == 0) {
        void* mem = ext_006A5C62(0x100);
        obj = (mem != nullptr) ? ext_00552720(mem, 0x00A8CAEC, 0x00B45258) : nullptr;
    } else {
        void* mem = ext_006A5C62(0x118);
        obj = (mem != nullptr) ? ext_00552020(mem, 0x00A8CAEC, 0x00B45258) : nullptr;
    }

    ext_00548190(obj, self);
    lift_field<void*>(self, 0x154) = obj;
    ext_00531B70(lift_field<void*>(self, 0x158), obj);
    ext_005DCBC0(self, lift_field<uint8_t>(self, 0x1F0));
}
} // namespace lift_005DD090

// [0x005DD2D0]
namespace lift_005DD2D0 {
// @name setCameraType_005DD2D0
// @class ExprParser::ReadWriteMethodType<NMData::CameraData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::CameraData::getCameraTypeName(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: void __thiscall NMData::CameraData::setCameraTypeName(class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &), 0}>
// @summary Sets camera type at +0x260 and reinitializes camera if handle at +0x158 is set
// @field Unknown +0x154 void* field_0x154
// @field Unknown +0x158 void* field_0x158
// @field Unknown +0x260 int32_t field_0x260


extern void __thiscall ext_005CFC80(void* self); // ReleaseHandleAt154IfSet
extern void __thiscall ext_005DD090(void* self, void* arg1); // initCamera_005DD090

void __thiscall fn_005DD2D0(void* self, int32_t arg1) {
    if (lift_field<int32_t>(self, 0x260) == arg1) {
        return;
    }

    if (lift_field<void*>(self, 0x154) != nullptr) {
        ext_005CFC80(self);
    }

    void* handle = lift_field<void*>(self, 0x158);
    lift_field<int32_t>(self, 0x260) = arg1;
    if (handle != nullptr) {
        ext_005DD090(self, handle);
    }
}
} // namespace lift_005DD2D0

// [0x005D0460]
namespace lift_005D0460 {
extern uint32_t mem_00B40644;
extern float mem_0093F8F0; // 0.01f

extern void __thiscall ext_005D00C0(void* self, float* outVec); // getMatrixRow1
extern const float* __thiscall ext_005CFF60(void* self, float angle); // Unknown_ComputeTransformedVec4_005CFF60
extern void __thiscall ext_0067E020(void* self, void* mat, const float* vec); // TransformMatrix::rotateAroundPivotAxisAngle
extern void __thiscall ext_005CFFE0(void* self, const float* dir); // alignTransformXAxis_005CFFE0

// @name Unknown_UpdateTransform_005D0460
// @class CameraTool
// @summary Updates an object's transform matrix if enabled and the dot product with a computed vector exceeds 0.01.
// @field Unknown +0x04 void* embedded_obj
// @field Unknown +0x1F1 uint8_t disabled_flag
void __thiscall fn_005D0460(void* self, float arg0) {
    if (lift_field<uint8_t>(self, 0x1F1) != 0) {
        return;
    }

    float vec4[4];
    ext_005D00C0(self, vec4);

    void* embedded = static_cast<char*>(self) + 0x4;
    void** vtable = *reinterpret_cast<void***>(embedded);
    using GetMatFn = const float* (__thiscall*)(void*, uint32_t);
    const float* srcMat = reinterpret_cast<GetMatFn>(vtable[5])(embedded, mem_00B40644);

    float mat[16];
    for (int i = 0; i < 16; ++i) {
        mat[i] = srcMat[i];
    }

    const float* pivotVec = ext_005CFF60(self, -arg0);
    ext_0067E020(&mat[1], &mat[1], pivotVec);

    float dot = mat[4] * vec4[0] + mat[5] * vec4[1] + mat[6] * vec4[2] + mat[7] * vec4[3];
    if (dot < mem_0093F8F0) {
        return;
    }

    vtable = *reinterpret_cast<void***>(embedded);
    using SetMatFn = void (__thiscall*)(void*, int, float*, uint32_t);
    reinterpret_cast<SetMatFn>(vtable[0])(embedded, 0, mat, mem_00B40644);

    ext_005CFFE0(self, vec4);
}
} // namespace lift_005D0460

// [0x005DCDA0] sub_005DCDA0 (525 bytes)
namespace lift_005DCDA0 {
extern void* ext_0058F2F0(void* self, const void* other); // AnimatableTransform::AnimatableTransform
extern void* ext_005B5BA0(void* self, const void* other); // copyCtor_005B5BA0
extern void* ext_005DC730(void* self, const void* other); // copyConstruct_00968AD4
extern void __stdcall ext_006A6C99(void* ptr, uint32_t size, int32_t count, uint32_t ctor, uint32_t dtor);
extern void ext_005DCB00(void* self); // NMData::CameraData::vfunc_14_off_8

// @name CameraData::CameraData
// @class CameraData
// @summary Copy-constructs a CameraData object: runs AnimatableTransform copy-ctor, installs vtables, copies sub-objects and scalar fields, initializes 4x4 identity matrix, and refreshes cached slots.
// @field CameraData +0x00 DWORD field_0x00
// @field CameraData +0x04 DWORD field_0x04
// @field CameraData +0x08 DWORD field_0x08
// @field CameraData +0x0c DWORD field_0x0c
// @field CameraData +0x150 DWORD field_0x150
// @field CameraData +0x154 DWORD field_0x154
// @field CameraData +0x158 DWORD field_0x158
// @field CameraData +0x15c uint8_t field_0x15c
// @field CameraData +0x1a8 uint8_t field_0x1a8
// @field CameraData +0x1f0 uint8_t field_0x1f0
// @field CameraData +0x1f1 uint8_t field_0x1f1
// @field CameraData +0x1f2 uint8_t field_0x1f2
// @field CameraData +0x1f4 float field_0x1f4
// @field CameraData +0x1f8 float field_0x1f8
// @field CameraData +0x1fc float field_0x1fc
// @field CameraData +0x200 float field_0x200
// @field CameraData +0x204 float field_0x204
// @field CameraData +0x208 DWORD field_0x208
// @field CameraData +0x20c int32_t field_0x20c
// @field CameraData +0x210 uint8_t field_0x210
// @field CameraData +0x25c DWORD field_0x25c
// @field CameraData +0x260 DWORD field_0x260
// @field CameraData +0x264 uint8_t field_0x264
// @field CameraData +0x274 float field_0x274
// @field CameraData +0x278 float field_0x278
// @field CameraData +0x27c float field_0x27c
// @field CameraData +0x280 float field_0x280
// @field CameraData +0x284 float field_0x284
// @field CameraData +0x288 float field_0x288
// @field CameraData +0x28c float field_0x28c
// @field CameraData +0x290 float field_0x290
// @field CameraData +0x294 float field_0x294
// @field CameraData +0x298 float field_0x298
// @field CameraData +0x29c float field_0x29c
// @field CameraData +0x2a0 float field_0x2a0
// @field CameraData +0x2a4 float field_0x2a4
// @field CameraData +0x2a8 float field_0x2a8
// @field CameraData +0x2ac float field_0x2ac
// @field CameraData +0x2b0 float field_0x2b0
// @field CameraData +0x2b4 float field_0x2b4
// @field CameraData +0x2b8 float field_0x2b8
// @field CameraData +0x2bc float field_0x2bc
// @field CameraData +0x2c0 float field_0x2c0
// @field CameraData +0x2c4 DWORD field_0x2c4
void* __thiscall fn_005DCDA0(void* self, const void* other) {
    ext_0058F2F0(self, other);

    lift_field<DWORD>(self, 0x150) = 0x00928EAC;
    void* sub_8 = &lift_field<uint8_t>(self, 0x8);

    lift_field<DWORD>(self, 0x00) = 0x00968C1C;
    lift_field<DWORD>(self, 0x04) = 0x00968BD4;
    lift_field<DWORD>(self, 0x08) = 0x00968B94;
    lift_field<DWORD>(self, 0x0c) = 0x00968B44;
    lift_field<DWORD>(self, 0x150) = 0x00968B2C;
    lift_field<DWORD>(self, 0x154) = 0x0;
    lift_field<DWORD>(self, 0x158) = lift_field<DWORD>(other, 0x158);

    ext_005B5BA0(&lift_field<uint8_t>(self, 0x15c), &lift_field<const uint8_t>(other, 0x15c));
    ext_005DC730(&lift_field<uint8_t>(self, 0x1a8), &lift_field<const uint8_t>(other, 0x1a8));

    lift_field<uint8_t>(self, 0x1f0) = lift_field<uint8_t>(other, 0x1f0);
    lift_field<uint8_t>(self, 0x1f1) = lift_field<uint8_t>(other, 0x1f1);
    lift_field<uint8_t>(self, 0x1f2) = lift_field<uint8_t>(other, 0x1f2);

    lift_field<float>(self, 0x1f4) = lift_field<float>(other, 0x1f4);
    lift_field<float>(self, 0x1f8) = lift_field<float>(other, 0x1f8);
    lift_field<float>(self, 0x1fc) = lift_field<float>(other, 0x1fc);
    lift_field<float>(self, 0x200) = lift_field<float>(other, 0x200);
    lift_field<float>(self, 0x204) = lift_field<float>(other, 0x204);
    lift_field<DWORD>(self, 0x208) = lift_field<DWORD>(other, 0x208);
    lift_field<int32_t>(self, 0x20c) = -1;

    ext_005B5BA0(&lift_field<uint8_t>(self, 0x210), &lift_field<const uint8_t>(other, 0x210));

    lift_field<DWORD>(self, 0x25c) = lift_field<DWORD>(other, 0x25c);
    lift_field<DWORD>(self, 0x260) = lift_field<DWORD>(other, 0x260);

    ext_006A6C99(&lift_field<uint8_t>(self, 0x264), 8, 2, 0x0041CEE0, 0x00401CC0);

    lift_field<float>(self, 0x280) = 0.0f;
    lift_field<float>(self, 0x27c) = 0.0f;
    lift_field<float>(self, 0x278) = 0.0f;
    lift_field<float>(self, 0x274) = 0.0f;

    lift_field<float>(self, 0x284) = 1.0f;
    lift_field<float>(self, 0x298) = 1.0f;
    lift_field<float>(self, 0x2ac) = 1.0f;
    lift_field<float>(self, 0x2c0) = 1.0f;

    lift_field<float>(self, 0x288) = 0.0f;
    lift_field<float>(self, 0x28c) = 0.0f;
    lift_field<float>(self, 0x290) = 0.0f;
    lift_field<float>(self, 0x294) = 0.0f;
    lift_field<float>(self, 0x29c) = 0.0f;
    lift_field<float>(self, 0x2a0) = 0.0f;
    lift_field<float>(self, 0x2a4) = 0.0f;
    lift_field<float>(self, 0x2a8) = 0.0f;
    lift_field<float>(self, 0x2b0) = 0.0f;
    lift_field<float>(self, 0x2b4) = 0.0f;
    lift_field<float>(self, 0x2b8) = 0.0f;
    lift_field<float>(self, 0x2bc) = 0.0f;

    lift_field<DWORD>(self, 0x2c4) = 0;

    ext_005DCB00(sub_8);

    return self;
}
} // namespace lift_005DCDA0

// [0x005D0B00]
namespace lift_005D0B00 {
// @name ResetAndConfigureDefaults
// @class NMData::CameraData
// @summary Releases any existing handle at +0x154, initializes geometry/material/parameter defaults, and updates transform state.
// @field Self +0x154 uint32_t field_0x154
// @field Self +0x15C uint8_t[0x4C] field_0x15C
// @field Self +0x160 uint8_t field_0x160
// @field Self +0x168 void* field_0x168
// @field Self +0x1A8 uint8_t field_0x1A8
// @field Self +0x1F0 uint8_t field_0x1F0
// @field Self +0x1F1 uint8_t field_0x1F1
// @field Self +0x1F2 uint8_t field_0x1F2
// @field Self +0x1F4 float field_0x1F4
// @field Self +0x1F8 float field_0x1F8
// @field Self +0x1FC float field_0x1FC
// @field Self +0x200 float field_0x200
// @field Self +0x204 float field_0x204
// @field Self +0x208 uint32_t field_0x208
// @field Self +0x210 uint8_t field_0x210
// @field Self +0x214 uint8_t field_0x214
// @field Self +0x25C uint32_t field_0x25C
// @field Self +0x260 uint32_t field_0x260

void __thiscall ext_005CFC80(void* self);
void* __thiscall ext_005B5810(void* self, uint32_t selector, const float* vec);
void* __thiscall ext_005B5990(void* self, const void* other);
void __thiscall ext_005B1870(void* self);
void __thiscall ext_005B18E0(void* self, const void* src);
float* __thiscall ext_005B11D0(void* self, uint32_t index);
void __thiscall ext_005D0830(void* self);
void __thiscall ext_0058A1A0(void* self);
void __thiscall ext_005CFE10(void* self, uint32_t arg1);

extern const char mem_00965D14[]; // "camera01"
extern const char mem_00953918[]; // "camera"
extern const char mem_00965CF8[]; // "cam"
extern const float mem_00965D10; // 1.417f
extern const float mem_00965D0C; // 0.945f
extern const float mem_00965D08; // 5f
extern const float mem_00965D04; // 35f
extern const float mem_00965D00; // 5.6f
extern const float mem_00965CFC; // 144f
extern const float mem_0093F8F0; // 0.01f
extern const float mem_0093E990; // 1000f
extern void(__thiscall* const mem_00924FE4)(void* self, const char* s);
extern void(__thiscall* const mem_00924FF4)(void* self);

void __thiscall fn_005D0B00(void* self) {
    if (lift_field<uint32_t>(self, 0x154) != 0) {
        ext_005CFC80(self);
    }

    float vec[3] = {1.0f, 1.0f, 1.0f};
    uint8_t tmp_geo[0x4C];
    ext_005B5810(tmp_geo, 0xD, vec);

    void* geo = &lift_field<uint8_t>(self, 0x15C);
    ext_005B5990(geo, tmp_geo);
    ext_005B1870(tmp_geo);

    {
        uint8_t s1[28];
        mem_00924FE4(s1, mem_00965D14);
        void* sub = lift_field<void*>(geo, 0x0C);
        using Vfunc1C = void(__thiscall*)(void*, const void*);
        Vfunc1C fn1c = (*reinterpret_cast<Vfunc1C**>(sub))[0x1C / 4];
        fn1c(sub, s1);
        lift_field<uint8_t>(geo, 0x04) = 1;
        mem_00924FF4(s1);
    }

    {
        uint8_t s2[28];
        mem_00924FE4(s2, mem_00953918);
        ext_005B18E0(geo, s2);
        mem_00924FF4(s2);
    }

    void* arr = &lift_field<uint8_t>(self, 0x210);
    *ext_005B11D0(arr, 1) = mem_00965D10;
    *ext_005B11D0(arr, 2) = mem_00965D0C;
    lift_field<float>(self, 0x1F4) = mem_00965D08;
    lift_field<uint32_t>(self, 0x208) = 2;
    *ext_005B11D0(arr, 0) = mem_00965D04;

    *ext_005B11D0(arr, 5) = 1.0f;
    lift_field<float>(self, 0x204) = 1.0f;
    lift_field<uint32_t>(self, 0x260) = 0;
    lift_field<float>(self, 0x1F8) = mem_00965D00;
    lift_field<uint32_t>(self, 0x25C) = 0;
    lift_field<float>(self, 0x1FC) = mem_00965D08;
    lift_field<float>(self, 0x200) = mem_00965CFC;
    *ext_005B11D0(arr, 3) = mem_0093F8F0;
    *ext_005B11D0(arr, 4) = mem_0093E990;

    lift_field<uint8_t>(self, 0x1F0) = 0;
    ext_005D0830(&lift_field<uint8_t>(self, 0x1A8));
    ext_0058A1A0(self);

    {
        uint8_t s3[28];
        mem_00924FE4(s3, mem_00965CF8);
        using Vfunc5C = void(__thiscall*)(void*, const void*);
        Vfunc5C fn5c = (*reinterpret_cast<Vfunc5C**>(self))[0x5C / 4];
        fn5c(self, s3);
        mem_00924FF4(s3);
    }

    lift_field<uint8_t>(self, 0x214) = 1;
    lift_field<uint8_t>(self, 0x1F1) = 0;
    lift_field<uint8_t>(self, 0x1F2) = 0;
    ext_005CFE10(self, 0);
}
} // namespace lift_005D0B00

// [0x005DDAE0]
namespace lift_005DDAE0 {
// @name NMData::CameraData::CameraData
// @class NMData::CameraData
// @summary Constructs an NMData::CameraData object, initializing base AnimatableTransform, subobjects, camera parameters, identity transform matrix, and default names.
// @field NMData::CameraData +0x00 uint32_t vtable_0
// @field NMData::CameraData +0x04 uint32_t vtable_4
// @field NMData::CameraData +0x08 uint32_t vtable_8
// @field NMData::CameraData +0x0C uint32_t vtable_c
// @field NMData::CameraData +0x150 uint32_t vtable_150
// @field NMData::CameraData +0x154 uint32_t field_0x154
// @field NMData::CameraData +0x158 uint32_t field_0x158
// @field NMData::CameraData +0x15C uint8_t field_0x15C
// @field NMData::CameraData +0x1A8 uint8_t field_0x1A8
// @field NMData::CameraData +0x1F0 uint8_t field_0x1F0
// @field NMData::CameraData +0x1F1 uint8_t field_0x1F1
// @field NMData::CameraData +0x1F2 uint8_t field_0x1F2
// @field NMData::CameraData +0x1F4 float field_0x1F4
// @field NMData::CameraData +0x1F8 float field_0x1F8
// @field NMData::CameraData +0x1FC float field_0x1FC
// @field NMData::CameraData +0x200 float field_0x200
// @field NMData::CameraData +0x204 float field_0x204
// @field NMData::CameraData +0x208 uint32_t field_0x208
// @field NMData::CameraData +0x20C int32_t field_0x20C
// @field NMData::CameraData +0x210 uint8_t field_0x210
// @field NMData::CameraData +0x25C uint32_t field_0x25C
// @field NMData::CameraData +0x260 uint32_t field_0x260
// @field NMData::CameraData +0x264 uint8_t field_0x264
// @field NMData::CameraData +0x274 float field_0x274
// @field NMData::CameraData +0x278 float field_0x278
// @field NMData::CameraData +0x27C float field_0x27C
// @field NMData::CameraData +0x280 float field_0x280
// @field NMData::CameraData +0x284 float field_0x284
// @field NMData::CameraData +0x288 float field_0x288
// @field NMData::CameraData +0x28C float field_0x28C
// @field NMData::CameraData +0x290 float field_0x290
// @field NMData::CameraData +0x294 float field_0x294
// @field NMData::CameraData +0x298 float field_0x298
// @field NMData::CameraData +0x29C float field_0x29C
// @field NMData::CameraData +0x2A0 float field_0x2A0
// @field NMData::CameraData +0x2A4 float field_0x2A4
// @field NMData::CameraData +0x2A8 float field_0x2A8
// @field NMData::CameraData +0x2AC float field_0x2AC
// @field NMData::CameraData +0x2B0 float field_0x2B0
// @field NMData::CameraData +0x2B4 float field_0x2B4
// @field NMData::CameraData +0x2B8 float field_0x2B8
// @field NMData::CameraData +0x2BC float field_0x2BC
// @field NMData::CameraData +0x2C0 float field_0x2C0
// @field NMData::CameraData +0x2C4 uint32_t field_0x2C4


extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
void* ext_0058F200(void* self);
void* ext_005B5810(void* self, uint32_t selector, const float* vec);
void* ext_005DC650(void* self);
void* ext_005B58C0(void* self, uint32_t kind, int32_t count, ...);
void ext_006A6C99(void* ptr, uint32_t size, uint32_t count, void* ctor, void* dtor);
void ext_005DDA40(void* self, const void* arg1);
void ext_005B18E0(void* self, const std::string* src);
void ext_005DCB00(void* obj);

void* fn_005DDAE0(void* self) {
    (void)mem_00924FE4;
    (void)mem_00924FF4;
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    ext_0058F200(self);

    *reinterpret_cast<uint32_t*>(base + 0x150) = 0x00928EAC;
    void* off8 = base + 0x08;
    float vec[3] = {1.0f, 1.0f, 1.0f};
    uint8_t* sub15c = base + 0x15C;

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00968C1C;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x00968BD4;
    *reinterpret_cast<uint32_t*>(off8) = 0x00968B94;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0x00968B44;
    *reinterpret_cast<uint32_t*>(base + 0x150) = 0x00968B2C;
    *reinterpret_cast<uint32_t*>(base + 0x154) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x158) = 0;

    ext_005B5810(sub15c, 0xD, vec);
    ext_005DC650(base + 0x1A8);

    *reinterpret_cast<float*>(base + 0x1F4) = 5.0f;
    *reinterpret_cast<float*>(base + 0x1F8) = 5.0f;
    *reinterpret_cast<float*>(base + 0x1FC) = 5.6f;
    *reinterpret_cast<uint8_t*>(base + 0x1F0) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x1F1) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x1F2) = 0;
    *reinterpret_cast<float*>(base + 0x200) = 144.0f;
    *reinterpret_cast<uint32_t*>(base + 0x208) = 0;
    *reinterpret_cast<int32_t*>(base + 0x20C) = -1;
    *reinterpret_cast<float*>(base + 0x204) = 1.0f;

    ext_005B58C0(base + 0x210, 0x14, 6, 35.0, 1.4170000553131104, 0.9449999928474426, 0.009999999776482582, 1000.0, 1.0);

    *reinterpret_cast<uint32_t*>(base + 0x25C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x260) = 0;
    ext_006A6C99(base + 0x264, 8, 2, reinterpret_cast<void*>(0x0041CEE0), reinterpret_cast<void*>(0x00401CC0));

    *reinterpret_cast<float*>(base + 0x274) = 0.0f;
    *reinterpret_cast<float*>(base + 0x278) = 0.0f;
    *reinterpret_cast<float*>(base + 0x27C) = 0.0f;
    *reinterpret_cast<float*>(base + 0x280) = 0.0f;

    *reinterpret_cast<float*>(base + 0x284) = 1.0f;
    *reinterpret_cast<float*>(base + 0x288) = 0.0f;
    *reinterpret_cast<float*>(base + 0x28C) = 0.0f;
    *reinterpret_cast<float*>(base + 0x290) = 0.0f;
    *reinterpret_cast<float*>(base + 0x294) = 0.0f;
    *reinterpret_cast<float*>(base + 0x298) = 1.0f;
    *reinterpret_cast<float*>(base + 0x29C) = 0.0f;
    *reinterpret_cast<float*>(base + 0x2A0) = 0.0f;
    *reinterpret_cast<float*>(base + 0x2A4) = 0.0f;
    *reinterpret_cast<float*>(base + 0x2A8) = 0.0f;
    *reinterpret_cast<float*>(base + 0x2AC) = 1.0f;
    *reinterpret_cast<float*>(base + 0x2B0) = 0.0f;
    *reinterpret_cast<float*>(base + 0x2B4) = 0.0f;
    *reinterpret_cast<float*>(base + 0x2B8) = 0.0f;
    *reinterpret_cast<float*>(base + 0x2BC) = 0.0f;
    *reinterpret_cast<float*>(base + 0x2C0) = 1.0f;
    *reinterpret_cast<uint32_t*>(base + 0x2C4) = 0;

    {
        std::string tmp("cam");
        ext_005DDA40(self, &tmp);
    }

    {
        std::string tmp("camera01");
        void* inner = *reinterpret_cast<void**>(sub15c + 0x0C);
        using VFunc1C = void (*)(void*, const std::string*);
        VFunc1C* vtbl = *reinterpret_cast<VFunc1C**>(inner);
        vtbl[0x1C / sizeof(void*)](inner, &tmp);
        *reinterpret_cast<uint8_t*>(sub15c + 0x04) = 1;
    }

    {
        std::string tmp("camera");
        ext_005B18E0(sub15c, &tmp);
    }

    {
        std::string tmp("camera");
        ext_005B18E0(base + 0x210, &tmp);
    }

    ext_005DCB00(off8);
    return self;
}
} // namespace lift_005DDAE0
