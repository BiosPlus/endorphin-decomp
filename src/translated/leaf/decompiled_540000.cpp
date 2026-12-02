// Translated C++20 unit: src/translated/leaf/decompiled_540000.cpp
#include "lift_compat.h"
#include <algorithm>
#include <cmath>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>
#include <string>

namespace lift_005478B0 {
// @name ExprParser::ReadMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getSqueezeRatio(void) const, 0}, 0>::readFloatAtIndex3
// @summary Auto-lifted identical-shape clone of 0x00611160 (readFloatAtIndex3).
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_005B11E0(uint32_t ecx, uint32_t index); // ReadFloatArrayElement

// @field Unknown +0x08 uint32_t field_0x08
float fn_005478B0(uint32_t ecx) {
    return ext_005B11E0(ecx + 0x210u, 5u);
}
} // namespace lift_005478B0

namespace lift_005478C0 {
// @name ExprParser::ReadMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getSqueezeRatio(void) const, 0}, 0>::readFloatAtIndex3
// @summary Auto-lifted identical-shape clone of 0x00611160 (readFloatAtIndex3).
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_005B11E0(uint32_t ecx, uint32_t index); // ReadFloatArrayElement

// @field Unknown +0x08 uint32_t field_0x08
float fn_005478C0(uint32_t ecx) {
    return ext_005B11E0(ecx + 0x210u, 3u);
}
} // namespace lift_005478C0

// [0x005478D0] sub_005478D0 (14 bytes)
namespace lift_005478D0 {
// @name ExprParser::ReadMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getBackCutPlane(void) const, 0}, 0>::readFloatAtIndex3
// @summary Auto-lifted identical-shape clone of 0x00611160 (readFloatAtIndex3).
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_005B11E0(uint32_t ecx, uint32_t index); // ReadFloatArrayElement

// @class ExprParser::ReadMethodType<NMData::CameraData, float, {public: float __thiscall NMData::CameraData::getBackCutPlane(void) const, 0}, 0>
// @field Unknown +0x08 uint32_t field_0x08
float fn_005478D0(uint32_t ecx) {
    return ext_005B11E0(ecx + 0x210u, 4u);
}
} // namespace lift_005478D0

// [0x00543530] sub_00543530 (21 bytes)
namespace lift_00543530 {
// @name VTableDispatch::ClearFlagsAndTailCallSlot16
// @class VTableDispatch
// @summary Sets the byte flags at +0x90 to 1 and +0x93 to 0, then tail-jumps through vtable slot at byte offset 0x40 (index 16) with the same this pointer.
// @field VTableDispatch +0x00 uint32_t vtable_ptr // object's vtable pointer (dereferenced via [ecx])
// @field VTableDispatch +0x90 uint8_t flag_0x90
// @field VTableDispatch +0x93 uint8_t flag_0x93
uint32_t fn_00543530(void* self) {
    // mov eax,[ecx]            ; eax = vtable
    const uint32_t vtable = lift_field<uint32_t>(self, 0x00);
    // mov byte [ecx+0x90],1
    lift_field<uint8_t>(self, 0x90) = 1;
    // mov byte [ecx+0x93],0
    lift_field<uint8_t>(self, 0x93) = 0;
    // mov eax,[eax+0x40]       ; eax = vtable[16]
    const uint32_t target = lift_field<uint32_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(vtable)), 0x40);
    // jmp eax                  ; tail call (modelled as call + return of its result)
    using Thiscall = uint32_t (*)(void*);
    return reinterpret_cast<Thiscall>(static_cast<uintptr_t>(target))(self);
}
} // namespace lift_00543530

// [0x00543580] sub_00543580 (21 bytes)
namespace lift_00543580 {
// @name VTableDispatch::ClearFlagsAndTailCallSlot16
// @summary Auto-lifted identical-shape clone of 0x00543530 (VTableDispatch::ClearFlagsAndTailCallSlot16).
// @class VTableDispatch
// @field VTableDispatch +0x00 uint32_t vtable_ptr // object's vtable pointer (dereferenced via [ecx])
// @field VTableDispatch +0x90 uint8_t flag_0x90
// @field VTableDispatch +0x93 uint8_t flag_0x93
uint32_t fn_00543580(void* self) {
    // mov eax,[ecx]            ; eax = vtable
    const uint32_t vtable = lift_field<uint32_t>(self, 0x00);
    // mov byte [ecx+0x90],1
    lift_field<uint8_t>(self, 0x91) = 1;
    // mov byte [ecx+0x93],0
    lift_field<uint8_t>(self, 0x94) = 0;
    // mov eax,[eax+0x40]       ; eax = vtable[16]
    const uint32_t target = lift_field<uint32_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(vtable)), 0x4C);
    // jmp eax                  ; tail call (modelled as call + return of its result)
    using Thiscall = uint32_t (*)(void*);
    return reinterpret_cast<Thiscall>(static_cast<uintptr_t>(target))(self);
}
} // namespace lift_00543580

// [0x005435D0] sub_005435D0 (21 bytes)
namespace lift_005435D0 {
// @name VTableDispatch::ClearFlagsAndTailCallSlot16
// @summary Auto-lifted identical-shape clone of 0x00543530 (VTableDispatch::ClearFlagsAndTailCallSlot16).
// @class VTableDispatch
// @field VTableDispatch +0x00 uint32_t vtable_ptr // object's vtable pointer (dereferenced via [ecx])
// @field VTableDispatch +0x90 uint8_t flag_0x90
// @field VTableDispatch +0x93 uint8_t flag_0x93
uint32_t fn_005435D0(void* self) {
    // mov eax,[ecx]            ; eax = vtable
    const uint32_t vtable = lift_field<uint32_t>(self, 0x00);
    // mov byte [ecx+0x90],1
    lift_field<uint8_t>(self, 0x92) = 1;
    // mov byte [ecx+0x93],0
    lift_field<uint8_t>(self, 0x95) = 0;
    // mov eax,[eax+0x40]       ; eax = vtable[16]
    const uint32_t target = lift_field<uint32_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(vtable)), 0x54);
    // jmp eax                  ; tail call (modelled as call + return of its result)
    using Thiscall = uint32_t (*)(void*);
    return reinterpret_cast<Thiscall>(static_cast<uintptr_t>(target))(self);
}
} // namespace lift_005435D0

// [0x00540D00] sub_00540D00 (24 bytes)
namespace lift_00540D00 {
// Virtual slot 7 (vtable offset 0x1C) on a child object, called thiscall with no extra args.
typedef DWORD(__thiscall* ChildSlot7Fn)(void* self);

// @name VTableDispatch::readFloatAtIndex3
// @class VTableDispatch
// @summary Picks child [self+0x08 + 60*index] where index = [self+0xF8], then tail-forwards the call to that child's vtable slot 7 and returns its result.
// @field Unknown +0x08 void* field_0x08 (child pointer table base; element i at +0x08 + 60*i)
// @field Unknown +0xF8 DWORD field_0xF8 (element index)
DWORD fn_00540D00(void* self) {
    // edx = index * 15; address = self + 4*edx + 8 = self + 8 + 60*index
    DWORD index = lift_field<DWORD>(self, 0xF8);
    DWORD slotOffset = index * 60u + 8u;
    void* child = lift_field<void*>(self, static_cast<ptrdiff_t>(slotOffset));

    // vtable = *child; target = vtable[7] (offset 0x1C)
    void** vtable = *reinterpret_cast<void***>(child);
    ChildSlot7Fn target = reinterpret_cast<ChildSlot7Fn>(vtable[7]);

    return target(child);
}
} // namespace lift_00540D00

// [0x005434C0]
namespace lift_005434C0 {
// @name checkOrDispatchSlot8
// @summary Returns 1 if this->field_0x88 is null; otherwise tail-dispatches vtable slot 8 (+0x20) on the object at field_0x88 and returns its result.
// @field Unknown +0x88 ptr field_0x88 (pointer to child object; owner class not identified)

uint8_t sub_005434C0(void* self) {
    auto* child = lift_field<unsigned char*>(self, 0x88);
    if (child == nullptr) {
        return 1;
    }
    using VSlot8Fn = uint8_t (__thiscall*)(void*);
    auto* vtable = *reinterpret_cast<void***>(child);
    auto fn = reinterpret_cast<VSlot8Fn>(vtable[8]);
    return fn(child);
}
} // namespace lift_005434C0

// [0x00548240] sub_00548240 (27 bytes)
namespace lift_00548240 {
// Known callee 0x005B11E0: getFloatAt (Returns a float from a 32-bit float array at offset +0x10 indexed by the argument)
extern float ext_005B11E0(void* self, uint32_t index); // ReadFloatArrayElement

// @name call_ReadFloatArrayElement
// @summary Returns 1.0f if this+0xA0 is null; otherwise returns ext_005B11E0(this+0xA0+0x210, 5), i.e. element 5 of the float array of the sub-object at +0xA0.
// @field <unknown> +0xA0 void* field_0xa0
float fn_00548240(void* self) {
    void* child = lift_field<void*>(self, 0xa0);
    if (child == nullptr) {
        return 1.0f;
    }
    void* sub = static_cast<char*>(child) + 0x210;
    return ext_005B11E0(sub, 5);
}
} // namespace lift_00548240

// [0x005481C0] Unknown::GetFloatFromChildOrDouble (31 bytes)
namespace lift_005481C0 {
// Callee: sub_005B11E0 (getFloatAt) — float __thiscall(this, uint32_t index)
float ext_005B11E0(void* self, uint32_t index);

// @name GetFloatFromChildOrDouble
// @summary If the pointer at +0xA0 is set, return child float [3] (child at +0x210); otherwise return the double at +0xD0.
// @field Unknown +0xA0 void* field_0xA0
// @field Unknown +0xD0 double field_0xD0
double fn_005481C0(void* self) {
    void* child = lift_field<void*>(self, 0xA0);
    if (child != nullptr) {
        void* sub = reinterpret_cast<uint8_t*>(child) + 0x210;
        return static_cast<double>(ext_005B11E0(sub, 3));
    }
    return lift_field<double>(self, 0xD0);
}
} // namespace lift_005481C0

// [0x00540E10] sub_00540E10 (34 bytes)
namespace lift_00540E10 {
extern void ext_00548110(int32_t height, int32_t width); // setAspectRatio

// @name ViewportManager::setValueAndNotifyExtent
// @class ViewportManager
// @summary Stores the argument at self+0; if it is nonzero, passes the (bottom-top, right-left) extent of the 16-byte block at self+4..self+0x10 to ext_00548110.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0C int32_t field_0x0C
// @field Unknown +0x10 int32_t field_0x10
void fn_00540E10(void* self, int32_t value) {
    lift_field<int32_t>(self, 0x00) = value;
    if (value != 0) {
        const int32_t width  = lift_field<int32_t>(self, 0x10) - lift_field<int32_t>(self, 0x08);
        const int32_t height = lift_field<int32_t>(self, 0x0C) - lift_field<int32_t>(self, 0x04);
        ext_00548110(height, width);
    }
}
} // namespace lift_00540E10

// [0x005498E0]
namespace lift_005498E0 {
// @name QuadricRenderer::destroy
// @class QuadricRenderer
// @summary Destroys two GLU quadrics and delegates to base destructor.
// @field QuadricRenderer +0x00 void* vftable
// @field QuadricRenderer +0x18 void* quadric1
// @field QuadricRenderer +0x1C void* quadric2


extern uint8_t mem_00956CE4[];
extern void __stdcall ext_0063E006(void* quad); // thunk_GLU32_gluDeleteQuadric
extern void __fastcall ext_00552850(void* self); // HandleGraphic::initVtable

extern void __fastcall fn_005498E0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    void* quad1 = *reinterpret_cast<void**>(obj + 0x18);
    *reinterpret_cast<void**>(obj + 0x0) = mem_00956CE4;
    ext_0063E006(quad1);
    void* quad2 = *reinterpret_cast<void**>(obj + 0x1C);
    ext_0063E006(quad2);
    ext_00552850(self);
}
} // namespace lift_005498E0

// [0x00543550] sub_00543550 (40 bytes)
namespace lift_00543550 {
// @name forwardVtableSlot17AndClearFlags
// @class <ClassName> (unknown; no class context recovered)
// @summary Forwards two stack args to virtual slot 17 (vtable+0x44) on self, then clears the byte flags at self+0x90 and self+0x93.
// @field <ClassName> +0x90 uint8_t field_0x90
// @field <ClassName> +0x93 uint8_t field_0x93
void fn_00543550(void* self, uint32_t arg0, uint32_t arg1) {
    // Virtual call: vtable slot 17 (byte offset 0x44), thiscall with (arg0, arg1); callee cleans the stack.
    // Slot is addressed by byte offset (0x44) so it is correct on both 32- and 64-bit hosts.
    uint8_t* vtable = *reinterpret_cast<uint8_t**>(self);
    using VSlot17 = void(__thiscall*)(void*, uint32_t, uint32_t);
    auto slot17 = *reinterpret_cast<VSlot17*>(vtable + 0x44);
    slot17(self, arg0, arg1);

    lift_field<uint8_t>(self, 0x90) = 0;
    lift_field<uint8_t>(self, 0x93) = 0;
}
} // namespace lift_00543550

// [0x005435F0] sub_005435F0 (40 bytes)
namespace lift_005435F0 {
// @name forwardVirtual58AndClearFlags
// @summary Forwards two args to virtual slot +0x58 on self, then clears byte flags at +0x92 and +0x95.
// @field UnknownClass +0x92 uint8_t field_0x92
// @field UnknownClass +0x95 uint8_t field_0x95

using VirtualSlot58Fn = void (__thiscall*)(void* self, uint32_t a, uint32_t b);

void fn_005435F0(void* self, uint32_t a, uint32_t b) {
    void* vtable = lift_field<void*>(self, 0);
    void* slot58 = lift_field<void*>(vtable, 0x58);
    reinterpret_cast<VirtualSlot58Fn>(slot58)(self, a, b);
    lift_field<uint8_t>(self, 0x92) = 0;
    lift_field<uint8_t>(self, 0x95) = 0;
}
} // namespace lift_005435F0

// [0x00547E80]
namespace lift_00547E80 {
// @name Object::copyVec3IfFlagClearAndNotify
// @class Object
// @summary If field_0xa0 is zero, copies a 3-float vector from the argument into fields 0x68..0x70 and invokes vtable slot 17 on self.
// @field Object +0x68 float field_0x68
// @field Object +0x6c float field_0x6c
// @field Object +0x70 float field_0x70
// @field Object +0xa0 uint32_t field_0xa0


void __thiscall fn_00547E80(void* self, const float* src) {
    if (lift_field<uint32_t>(self, 0xA0) != 0) {
        return;
    }

    lift_field<float>(self, 0x68) = src[0];
    lift_field<float>(self, 0x6C) = src[1];
    lift_field<float>(self, 0x70) = src[2];

    void** vtable = *reinterpret_cast<void***>(self);
    using Slot17Fn = void(__thiscall*)(void*);
    auto slot17 = reinterpret_cast<Slot17Fn>(vtable[0x44 / 4]);
    slot17(self);
}
} // namespace lift_00547E80

// [0x0054F1B0]
namespace lift_0054F1B0 {
extern void ext_0054F030(uint8_t* self, uint32_t arg); // assignFloatArrayStruct

// @name constructRange_0054F1B0
// @summary Invokes sub_0054F030 on each 0x68-byte element in [begin, end) with arg.
void sub_0054F1B0(uint8_t* begin, uint8_t* end, uint32_t arg) {
    for (uint8_t* cur = begin; cur != end; cur += 0x68) {
        ext_0054F030(cur, arg);
    }
}
} // namespace lift_0054F1B0

// [0x0054E3D0] sub_0054E3D0 (42 bytes)
namespace lift_0054E3D0 {
extern float mem_00955D10; // 180.0f
extern float mem_0093F7B8; // -1.0f

// @name initDefaultFloats
// @class LightList
// @summary Sets a flag byte and seeds several float fields with default values (0, 180, 1, -1).
// @field <ClassName> +0x04 uint8_t field_0x04
// @field <ClassName> +0x14 float field_0x14
// @field <ClassName> +0x24 float field_0x24
// @field <ClassName> +0x34 float field_0x34
// @field <ClassName> +0x48 float field_0x48
// @field <ClassName> +0x4C float field_0x4C
// @field <ClassName> +0x58 float field_0x58
// @field <ClassName> +0x5C float field_0x5C
void fn_0054E3D0(void* self) {
    auto* base = static_cast<unsigned char*>(self);

    *(base + 0x04) = 1;
    *reinterpret_cast<float*>(base + 0x48) = 0.0f;
    *reinterpret_cast<float*>(base + 0x4C) = mem_00955D10;
    *reinterpret_cast<float*>(base + 0x5C) = 1.0f;
    *reinterpret_cast<float*>(base + 0x14) = 1.0f;
    *reinterpret_cast<float*>(base + 0x58) = mem_0093F7B8;
    *reinterpret_cast<float*>(base + 0x34) = mem_0093F7B8;
    *reinterpret_cast<float*>(base + 0x24) = mem_0093F7B8;
}
} // namespace lift_0054E3D0

// [0x0054F370] sub_0054F370 (41 bytes)
namespace lift_0054F370 {
// @name std_vector_104B::DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class std_vector_104B

extern DWORD* ext_0054F170(const DWORD* first, const DWORD* last, DWORD* out); // uninitializedCopy0x68

DWORD* __thiscall fn_0054F370(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_0054F170(first, last, out);
}
} // namespace lift_0054F370

// [0x005434F0]
namespace lift_005434F0 {
// @name CUnknown::LatchFlagsAndDispatch
// @class CUnknown
// @summary Latches 0x93..0x95 to 1 when the matching 0x90..0x92 flag bytes are set, then tail-calls virtual slot 15 on this.
// @field CUnknown +0x90 BYTE field_0x90
// @field CUnknown +0x91 BYTE field_0x91
// @field CUnknown +0x92 BYTE field_0x92
// @field CUnknown +0x93 BYTE field_0x93
// @field CUnknown +0x94 BYTE field_0x94
// @field CUnknown +0x95 BYTE field_0x95

typedef DWORD (__thiscall *VirtualSlot15Fn)(void* self);

DWORD __thiscall fn_005434F0(void* self) {
    BYTE al = 1;

    if (lift_field<BYTE>(self, 0x90) != 0) {
        lift_field<BYTE>(self, 0x93) = al;
    }
    if (lift_field<BYTE>(self, 0x91) != 0) {
        lift_field<BYTE>(self, 0x94) = al;
    }
    if (lift_field<BYTE>(self, 0x92) != 0) {
        lift_field<BYTE>(self, 0x95) = al;
    }

    void* vtbl = *reinterpret_cast<void**>(self);
    VirtualSlot15Fn target = reinterpret_cast<VirtualSlot15Fn*>(vtbl)[0x3c / sizeof(void*)];
    return target(self);
}
} // namespace lift_005434F0

// [0x00543E00]
namespace lift_00543E00 {
// @name accumulateClampedFloat
// @class ForceApplicationTool
// @summary Adds a float delta to the field at +0x14, clamps low to 0.1f, and resets to 0.1f when above 1.0.
// @field Unknown +0x14 float field_0x14

extern const double mem_0092C508; // .rdata double 0.10000000149011612
extern const float  mem_0093F8EC; // .rdata float 0.1 (u32 0x3DCCCCCD)

// __thiscall: ecx = self, one stack argument (float delta), callee cleans stack (ret 4).
void __thiscall fn_00543E00(void* self, float delta) {
    float& value = lift_field<float>(self, 0x14);

    // x = delta + value, rounded to float and stored back.
    value = delta + value;

    // if (value < 0.1) value = 0.1f;  (unordered falls through to the second check)
    if (static_cast<double>(value) < mem_0092C508) {
        value = mem_0093F8EC;
        return;
    }

    // if (1.0f < value) value = 0.1f;  (NaN/unordered leaves value unchanged)
    if (1.0f < value) {
        value = mem_0093F8EC;
    }
}
} // namespace lift_00543E00

// [0x00540DD0] sub_00540DD0 (56 bytes)
namespace lift_00540DD0 {
extern void ext_00548110(int32_t width, int32_t height); // setAspectRatio

// @name SetRectAndCallSize
// @class ViewportManager
// @summary If self's flag at +0x00 is nonzero, copies the 4-dword rect src into self+0x04..+0x10 and calls sub_00548110 with (right-left, bottom-top).
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 int32_t rectLeft
// @field Unknown +0x08 int32_t rectTop
// @field Unknown +0x0C int32_t rectRight
// @field Unknown +0x10 int32_t rectBottom
void fn_00540DD0(void* self, const int32_t* src) {
    if (lift_field<int32_t>(self, 0x00) == 0) {
        return;
    }

    lift_field<int32_t>(self, 0x04) = src[0];
    lift_field<int32_t>(self, 0x08) = src[1];
    lift_field<int32_t>(self, 0x0C) = src[2];
    lift_field<int32_t>(self, 0x10) = src[3];

    const int32_t width  = lift_field<int32_t>(self, 0x0C) - lift_field<int32_t>(self, 0x04);
    const int32_t height = lift_field<int32_t>(self, 0x10) - lift_field<int32_t>(self, 0x08);
    ext_00548110(width, height);
}
} // namespace lift_00540DD0

// [0x00540510] sub_00540510 (57 bytes)
namespace lift_00540510 {
extern uint32_t mem_0092551C;
extern uint32_t mem_00925428;
extern uint32_t mem_00925418; // "Jtb"

using GlPolygonModeFn = void(__stdcall*)(GLenum face, GLenum mode);
using GlCullFaceFn = void(__stdcall*)(GLenum mode);
using GlEnableFn = void(__stdcall*)(GLenum cap);

// @name ApplyFillCullStateIfEnabled
// @class SceneRenderer
// @summary If the object's enabled byte is set and the argument is 0x1C02, set polygon mode to GL_FILL on both faces, cull back faces, and enable GL_CULL_FACE.
// @field Unknown +0x14 BYTE enabled
void __thiscall fn_00540510(void* self, DWORD arg) {
    if (lift_field<BYTE>(self, 0x14) == 0) {
        return;
    }
    if (arg != 0x1C02) {
        return;
    }

    constexpr GLenum GL_FRONT_AND_BACK = 0x0408;
    constexpr GLenum GL_FILL = 0x1B02;
    constexpr GLenum GL_BACK = 0x0404;
    constexpr GLenum GL_CULL_FACE = 0x0B44;

    reinterpret_cast<GlPolygonModeFn>(static_cast<uintptr_t>(mem_0092551C))(GL_FRONT_AND_BACK, GL_FILL);
    reinterpret_cast<GlCullFaceFn>(static_cast<uintptr_t>(mem_00925428))(GL_BACK);
    reinterpret_cast<GlEnableFn>(static_cast<uintptr_t>(mem_00925418))(GL_CULL_FACE);
}
} // namespace lift_00540510

// [0x0054F0D0] sub_0054F0D0 (73 bytes)
namespace lift_0054F0D0 {
// ext_0054F030 (sub_0054F030): per-element copy; ECX = destination element,
// one stack argument = source element (callee cleans the stack).
extern void ext_0054F030(void* dest_elem, const void* src_elem); // assignFloatArrayStruct

// @name CopyRangeOf104ByteElements_0054F0D0
// @summary Invokes the per-element copy routine over [begin, end) in 0x68-byte steps, writing to dest; returns dest + count*0x68.
void* fn_0054F0D0(const uint8_t* begin, const uint8_t* end, uint8_t* dest) {
    constexpr ptrdiff_t kElemSize = 0x68;

    const ptrdiff_t count = (end - begin) / kElemSize;
    uint8_t* const result = dest + count * kElemSize;

    for (const uint8_t* src = begin; src != end; src += kElemSize) {
        ext_0054F030(dest + (src - begin), src);
    }

    return result;
}
} // namespace lift_0054F0D0

// [0x0054F120] sub_0054F120 (73 bytes)
namespace lift_0054F120 {
extern void ext_0054F030(uint32_t self, uint32_t elem); // assignFloatArrayStruct

// @name RelocateRangeBackward_0054F120
// @summary Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.
uint32_t fn_0054F120(uint32_t begin, uint32_t end, uint32_t value) {
    constexpr int32_t kElemSize = 0x68; // 104 bytes per element

    // Range size in bytes, truncated to a whole number of elements (signed divide).
    int32_t byteSpan = static_cast<int32_t>(end - begin);
    int32_t wholeBytes = (byteSpan / kElemSize) * kElemSize;
    uint32_t result = value - static_cast<uint32_t>(wholeBytes);

    // Constant displacement from source element to destination slot.
    uint32_t delta = value - end;

    // Visit elements from the last one down to begin.
    for (uint32_t p = end; p != begin;) {
        p -= kElemSize;
        ext_0054F030(p + delta, p);
    }

    return result;
}
} // namespace lift_0054F120

// [0x0054F290] sub_0054F290 (43 bytes)
namespace lift_0054F290 {
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_0054F120(uint32_t begin, uint32_t end, uint32_t value); // RelocateRangeBackward_0054F120

// @name std_vector_104B::RelocateRangeBackwardWrapper_0054F290
// @class std_vector_104B
// @summary Forwards its three stack arguments unchanged to RelocateRangeBackward (0x0054F120) and returns that result; the original stack shuffling only reorders copies of the arguments.
uint32_t fn_0054F290(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_0054F120(begin, end, value);
}
} // namespace lift_0054F290

// [0x00547080] sub_00547080 (76 bytes)
namespace lift_00547080 {
// @name Vector4Add_00547080
// @summary Component-wise float addition of two 4-float vectors: out[i] = a[i] + b[i] for i in 0..3.
// Not a member: `a` arrives in ECX (thiscall-style) but the class is unknown, so no @class or @field lines.
void fn_00547080(const float* a, float* out, const float* b) {
    // Read each pair before writing, so out may alias a or b.
    for (int i = 0; i < 4; ++i) {
        const float av = a[i];
        const float bv = b[i];
        out[i] = av + bv;
    }
}
} // namespace lift_00547080

// [0x00545A70]
namespace lift_00545A70 {
// @name ResizeTool::DestroyMemberThenBase_00545A70
// @class ResizeTool
// @summary Runs the member-subobject teardown at this+0x9C, then the base teardown on this (MSVC EH-guarded).
// @field Unknown +0x9C unknown field_0x9C

extern void __fastcall ext_005499E0(void* self); // destroyHandleGraphicQuadrics
extern void __fastcall ext_00543320(void* self); // Tool::initVtable

extern void __fastcall fn_00545A70(void* self) {
    // Original code installs an SEH frame (state -1 -> 0), calls the member
    // teardown on this+0x9C, then the base teardown on this, and unlinks the frame.
    // Frame setup/unlink is compiler EH bookkeeping and is not representable in portable C++.
    ext_005499E0(static_cast<char*>(self) + 0x9C);
    ext_00543320(self);
}
} // namespace lift_00545A70

// [0x00540130] sub_00540130 (79 bytes)
namespace lift_00540130 {
// Known callee 0x00532B40: Unknown::dtor_00532B40 (Sets vtable to 0x009543E4 and unlinks peer at +0x08 if it points back to this at +0x04.)
extern void __thiscall ext_00532B40(void* self); // dtor_00532B40
// Known callee 0x00543320: sub_00543320 (Stores address of mem_009560E4 into field at offset +0x0.)
extern void __fastcall ext_00543320(void* self); // Tool::initVtable

// @name CameraTool::dtor_00540130
// @class CameraTool
// @summary Destroys the embedded object at +0x98 and then runs the owner's post-destruction hook sub_00543320.
// @field Unknown +0x98 Unknown field_0x98
void fn_00540130(void* self) {
    ext_00532B40(static_cast<unsigned char*>(self) + 0x98);
    ext_00543320(self);
}
} // namespace lift_00540130

// [0x00544BE0] sub_00544BE0 (79 bytes)
namespace lift_00544BE0 {
extern void __fastcall ext_00549920(void* self); // HandleGraphic::destroyQuadric
// Known callee 0x00543320: sub_00543320 (Stores address of mem_009560E4 into field at offset +0x0.)
extern void __fastcall ext_00543320(void* self); // Tool::initVtable

// @name ResetSubobjectAndFinalize_00544BE0
// @class TranslateTool
// @summary Calls the helper on the subobject at this+0x98 with state 0, then calls the helper on this with state -1.
// @field ResetSubobjectAndFinalize_00544BE0 +0x98 uint8_t field_0x98
void fn_00544BE0(void* self) {
    // Original code wraps the two calls in an MSVC SEH frame (state 0 / -1
    // bookkeeping). That frame only exists for unwinding and has no effect on
    // the portable behavior, so it is omitted here.
    ext_00549920(&lift_field<uint8_t>(self, 0x98));
    ext_00543320(self);
}
} // namespace lift_00544BE0

// [0x00549980]
namespace lift_00549980 {
// @name GraphicQuadricObject::GraphicQuadricObject
// @class GraphicQuadricObject
// @summary Initializes a graphic object with vtable 0x956d14, unit scale/color floats, flag 4, and two GLU quadric objects.
// @field GraphicQuadricObject +0x00 uint32_t vtable
// @field GraphicQuadricObject +0x14 uint32_t field_0x14
// @field GraphicQuadricObject +0x18 float field_0x18
// @field GraphicQuadricObject +0x1c float field_0x1c
// @field GraphicQuadricObject +0x20 float field_0x20
// @field GraphicQuadricObject +0x24 void* field_0x24
// @field GraphicQuadricObject +0x28 void* field_0x28


extern void* ext_005528E0(void* self); // HandleGraphic::setVtableAndReset
extern void* ext_0063E000(void); // thunk_GLU32_gluNewQuadric
extern void ext_0063E00C(void* quadric, uint32_t normals); // thunk_GLU32_gluQuadricNormals
extern void ext_0063E012(void* quadric, uint32_t drawStyle); // thunk_GLU32_gluQuadricDrawStyle

void* fn_00549980(void* self) {
    ext_005528E0(self);

    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00956D14u;
    *reinterpret_cast<float*>(base + 0x18) = 1.0f;
    *reinterpret_cast<float*>(base + 0x1C) = 1.0f;
    *reinterpret_cast<float*>(base + 0x20) = 1.0f;
    *reinterpret_cast<uint32_t*>(base + 0x14) = 4u;

    void* quadric1 = ext_0063E000();
    *reinterpret_cast<void**>(base + 0x24) = quadric1;
    ext_0063E012(quadric1, 0x000186ADu);

    void* quadric2 = ext_0063E000();
    *reinterpret_cast<void**>(base + 0x28) = quadric2;
    ext_0063E012(quadric2, 0x000186ACu);
    ext_0063E00C(quadric2, 0x000186A0u);

    return self;
}
} // namespace lift_00549980

// [0x0054FCB0] sub_0054FCB0 (90 bytes)
namespace lift_0054FCB0 {
// Known callee 0x0066A760: sub_0066A760 (Auto-lifted identical-shape clone of 0x0046FAC0 (sub_0046FAC0).)
extern void ext_0066A760(void* self); // call_thunk_MFC80_ord_764
extern int mem_00924FF4;

// @name destroyMembers
// @summary Resets the vtable slot, tears down the sub-object at +0x820, then destroys the std::string at +0x804.
// @field Unknown +0x000 uint32_t field_0x00
// @field Unknown +0x804 std::string field_0x804
// @field Unknown +0x820 void* field_0x820
void fn_0054FCB0(void* self) {
    std::uint8_t* base = static_cast<std::uint8_t*>(self);

    // Vtable pointer reset to 0x009570A4.
    *reinterpret_cast<std::uint32_t*>(base) = 0x009570A4u;

    // Sub-object at +0x820 (callee 0x0066A760).
    ext_0066A760(base + 0x820);

    // std::string destructor at +0x804; the destructor address is stored in mem_00924FF4.
    using StrDtor = void (*)(void*);
    auto dtor = reinterpret_cast<StrDtor>(static_cast<std::uintptr_t>(mem_00924FF4));
    if (dtor) {
        dtor(base + 0x804);
    }
}
} // namespace lift_0054FCB0

// [0x0054A0E0] sub_0054A0E0 (91 bytes)
namespace lift_0054A0E0 {
// Known callee 0x00532B40: Unknown::dtor_00532B40 (sets vtable to 0x009543E4 and unlinks peer at +0x08 if it points back to this at +0x04.)
extern void ext_00532B40(void* self); // dtor_00532B40
// Known callee 0x00552850: sub_00552850 (stores address of mem_00957534 into field at offset +0x0.)
extern void ext_00552850(void* self); // HandleGraphic::initVtable
// Known callee 0x0063E006: thunk_GLU32_gluDeleteQuadric (IAT jump thunk forwarding to GLU32!gluDeleteQuadric.)
extern void ext_0063E006(void* quadric); // thunk_GLU32_gluDeleteQuadric

// Vtable of this class.
extern int mem_00956D34;

// @name dtor_0054A0E0
// @summary Destructor: installs vtable, deletes the GLU quadric at +0x18, tears down subobject at +0x1c, then calls sub_00552850.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x18 void* quadric
void fn_0054A0E0(void* self) {
    lift_field<const void*>(self, 0x00) = &mem_00956D34;
    ext_0063E006(lift_field<void*>(self, 0x18));
    ext_00532B40(static_cast<uint8_t*>(self) + 0x1c);
    ext_00552850(self);
}
} // namespace lift_0054A0E0

// [0x00547E50] sub_00547E50 (41 bytes)
namespace lift_00547E50 {
// Known callee 0x005D9EF0: CObject::InitTimerFloor (If the flag at +0x1f1 is clear, forward a global value through a helper and a virtual call on the object at +0x04, then store the float constant 5.0 at +0x1f4.)
extern void ext_005D9EF0(void* self); // CObject::InitTimerFloor
// Known callee 0x005404B0: CopyFloat14 (Copies a 14-float (56-byte) block from src into self and returns self.)
extern void* ext_005404B0(void* self, const void* src); // copyFloats14

// @name initOrCopyBlock
// @summary If the pointer at +0xa0 is set, forward to InitTimerFloor on it; otherwise copy the 56-byte block at +0x30 into +0x68 and tail-call the object's vtable slot 0x44.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x30 float block_0x30[14]
// @field Unknown +0x68 float block_0x68[14]
// @field Unknown +0xa0 void* field_0xa0
void fn_00547E50(void* self) {
    void* timer = lift_field<void*>(self, 0xa0);
    if (timer != nullptr) {
        ext_005D9EF0(timer);
        return;
    }

    const void* src = reinterpret_cast<const uint8_t*>(self) + 0x30;
    void* dst = reinterpret_cast<uint8_t*>(self) + 0x68;
    ext_005404B0(dst, src);

    void* vtbl = lift_field<void*>(self, 0);
    void* slot = lift_field<void*>(vtbl, 0x44);
    reinterpret_cast<void (*)(void*)>(slot)(self);
}
} // namespace lift_00547E50

// [0x00546570]
namespace lift_00546570 {
// @name Vec4::operator!=
// @class Vec4
// @summary Compares two 4-float vectors for inequality
// @field Vec4 +0x00 float field_0x00
// @field Vec4 +0x04 float field_0x04
// @field Vec4 +0x08 float field_0x08
// @field Vec4 +0x0c float field_0x0c


bool __thiscall sub_00546570(const float* self, const float* other) {
    return !(self[0] == other[0] &&
             self[1] == other[1] &&
             self[2] == other[2] &&
             self[3] == other[3]);
}
} // namespace lift_00546570

// [0x00545C40] sub_00545C40 (94 bytes)
namespace lift_00545C40 {
// @name ResizeTool::fillFloat4FromQuery
// @class ResizeTool
// @summary Writes 1.0 to a 4-float output array, calls vtable slot 0x28 on the object at this+0x88 to get an int code, then fills the array with value (code 1), with value at out[0..1] (code 2 and index 0 or 1), or with value at out[index] otherwise.
// @field Unknown +0x88 void* field_0x88
void fn_00545C40(void* self, float* out, int32_t index, float value) {
    void* obj = lift_field<void*>(self, 0x88);

    // Vtable slot at byte offset 0x28 (thiscall, no stack args, returns int).
    const auto vtableAddr = static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0x0));
    const auto target = lift_field<uint32_t>(reinterpret_cast<void*>(vtableAddr), 0x28);
    using QueryFn = int32_t(__thiscall*)(void* self);
    auto query = reinterpret_cast<QueryFn>(static_cast<uintptr_t>(target));

    out[0] = 1.0f;
    out[1] = 1.0f;
    out[2] = 1.0f;
    out[3] = 1.0f;

    const int32_t code = query(obj);

    if (code == 1) {
        out[0] = value;
        out[1] = value;
        out[2] = value;
        return;
    }

    if (code == 2 && (index == 0 || index == 1)) {
        out[0] = value;
        out[1] = value;
        return;
    }

    out[index] = value;
}
} // namespace lift_00545C40

// [0x005450C0] sub_005450C0 (95 bytes)
namespace lift_005450C0 {
// Known callee 0x00549920: unlisted helper, destroys the subobject at this+0xB8.
extern void __fastcall ext_00549920(void* self); // HandleGraphic::destroyQuadric
// Known callee 0x005498E0: QuadricRenderer::destroy (Destroys two GLU quadrics and delegates to base destructor.)
extern void __fastcall ext_005498E0(void* self); // QuadricRenderer::destroy
// Known callee 0x00543320: sub_00543320 (Stores address of mem_009560E4 into field at offset +0x0.)
extern void __fastcall ext_00543320(void* self); // Tool::initVtable

// @name RotateTool::~RotateTool
// @class RotateTool
// @summary Non-deleting destructor body: destroys the subobject at +0xB8, destroys the QuadricRenderer at +0x98, then resets the object's vtable pointer at +0x0.
// @field RotateTool +0x98 QuadricRenderer quadricRenderer
// @field RotateTool +0xB8 unknown field_0xB8
void fn_005450C0(void* self) {
    // Teardown order matches the original: +0xB8 first, then +0x98, then +0x0.
    ext_00549920(static_cast<uint8_t*>(self) + 0xB8);
    ext_005498E0(static_cast<uint8_t*>(self) + 0x98);
    ext_00543320(self);
}
} // namespace lift_005450C0

// [0x00545BE0]
namespace lift_00545BE0 {
// @name ResizeTool::getAxisColor
// @class ResizeTool
// @summary Initializes a 4-float vector to 1.0f, queries a subobject vtable method, and sets RGB/component values.
// @field Unknown +0x88 void* field_0x88
void __thiscall sub_00545BE0(void* self, float* out, int32_t index, float value) {
    out[0] = 1.0f;
    out[1] = 1.0f;
    out[2] = 1.0f;
    out[3] = 1.0f;

    void* sub = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x88);
    using Vfn = int32_t(__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(sub);
    Vfn fn = reinterpret_cast<Vfn>(vtable[0x28 / sizeof(void*)]);
    int32_t mode = fn(sub);

    out[0] = value;
    out[1] = value;
    out[2] = value;

    if (mode == 1 || (mode == 2 && (index == 3 || index == 4))) {
        return;
    }

    out[3] = 1.0f;
    out[index - 3] = 1.0f;
}
} // namespace lift_00545BE0

// [0x00545940] sub_00545940 (103 bytes)
namespace lift_00545940 {
// Known callee 0x005436B0: sub_005436B0 (base-class style initializer; takes this + two stack args, callee-cleans).
extern void* ext_005436B0(void* self, uint32_t a1, uint32_t a2); // initTransformPairObject
// Known callee 0x00537E50: sub_00537E50 (initializes the subobject at this+0x9c).
extern void ext_00537E50(void* self); // initQuadricRenderable
// Known callee 0x00545840: sub_00545840 (pure jump thunk forwarding to sub_00543350).
extern void ext_00545840(void* self); // InitialVariableValues::thunk_ResetDefaults
// Vtable address stored at object +0x00.
extern int mem_00956944; // "@ @"

// @name InitWithArgsAndSubobject9C
// @summary Constructor-style init: runs base init with two args, initializes subobject at +0x9C, sets vtable at +0x00, runs sub_00545840, and returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x9C uint8_t field_0x9c
void* fn_00545940(void* self, uint32_t a1, uint32_t a2) {
    ext_005436B0(self, a1, a2);
    void* sub = static_cast<uint8_t*>(self) + 0x9C;
    *reinterpret_cast<void**>(self) = static_cast<void*>(&mem_00956944);
    ext_00537E50(sub);
    ext_00545840(self);
    return self;
}
} // namespace lift_00545940

// [0x00540D60]
namespace lift_00540D60 {
// @name Vec3::normalize
// @class Vec3
// @summary Normalizes a 3D vector in place if its length is non-zero and returns this.
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z


struct Vec3 {
    float x;
    float y;
    float z;
};

Vec3* __fastcall fn_00540D60(Vec3* self) {
    float len = std::sqrt(self->x * self->x + self->y * self->y + self->z * self->z);
    if (len != 0.0f) {
        self->x /= len;
        self->y /= len;
        self->z /= len;
    }
    return self;
}
} // namespace lift_00540D60

// [0x0054C570]
namespace lift_0054C570 {
// @name NullRenderer::ctor_0054C570
// @class NullRenderer
// @summary Constructs the object, initializes base and embedded subobject, and invokes subobject virtual init.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x0C uint8_t field_0x0C
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 uint32_t subobj_vtable
// @field Unknown +0x28 uint32_t field_0x28


extern void ext_00532B60(void* self); // Renderable::initVtableAndFlags

void* fn_0054C570(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    ext_00532B60(obj);

    *reinterpret_cast<uint32_t*>(obj + 0x00) = 0x00956D8Cu;
    *reinterpret_cast<uint32_t*>(obj + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x1C) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x20) = 0;

    uint8_t* subobj = obj + 0x24;
    *reinterpret_cast<uint32_t*>(subobj + 0x00) = 0x0093A444u;
    *reinterpret_cast<uint32_t*>(subobj + 0x04) = 0;
    *reinterpret_cast<uint8_t*>(obj + 0x0C) = 1;

    uint32_t* vtable = *reinterpret_cast<uint32_t**>(subobj);
    using SubobjInitFn = void (*)(void*);
    SubobjInitFn init_fn = reinterpret_cast<SubobjInitFn>(static_cast<uintptr_t>(vtable[0]));
    init_fn(subobj);

    return self;
}
} // namespace lift_0054C570

// [0x0054E360] sub_0054E360 (108 bytes)
namespace lift_0054E360 {
extern int mem_009548FC; // "@FS"
extern void __fastcall ext_00493D90(void* self); // AddCharacterDialog::vfunc_3
// Known callee 0x0065C660: sub_0065C660 (Stores address of mem_00928E8C into field at offset +0x0.)
extern void __fastcall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable

// @name initSubobjectsAndResetVptr
// @summary Sets the vptr to mem_009548FC, runs ext_00493D90 on the sub-objects at +0x28, +0x18 and +0x8 (flags 2, 1, 0), then tail-calls ext_0065C660 on self, which rewrites the vptr.
// @field Unknown +0x00 void* vptr
extern void __fastcall fn_0054E360(void* self) {
    lift_field<void*>(self, 0x0) = &mem_009548FC;

    ext_00493D90(static_cast<uint8_t*>(self) + 0x28);
    ext_00493D90(static_cast<uint8_t*>(self) + 0x18);
    ext_00493D90(static_cast<uint8_t*>(self) + 0x08);

    ext_0065C660(self);
}
} // namespace lift_0054E360

// [0x0054A070] sub_0054A070 (111 bytes)
namespace lift_0054A070 {
extern void ext_0063E036(void* quadric, double radius, int32_t slices, int32_t stacks); // thunk_GLU32_gluSphere
extern void (*mem_00925414)(void); // ":tb"
extern void (*mem_009254B0)(float, float, float); // 9.042366e-39f
extern void (*mem_00925404)(void);

// @name ToolGraphics::ResizeHandleGraphic::drawScaledSphere_0054A070
// @class ToolGraphics::ResizeHandleGraphic
// @summary Draws a GLU sphere inside a push/pop matrix scaled by the reciprocals of three stored floats.
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x28 void* field_0x28
void fn_0054A070(void* self, float radius) {
    const float sx = 1.0f / lift_field<float>(self, 0x18);
    const float sy = 1.0f / lift_field<float>(self, 0x1C);
    const float sz = 1.0f / lift_field<float>(self, 0x20);

    mem_00925414();                 // glPushMatrix
    mem_009254B0(sx, sy, sz);       // glScalef
    ext_0063E036(lift_field<void*>(self, 0x28), static_cast<double>(radius), 8, 8); // gluSphere
    mem_00925404();                 // glPopMatrix
}
} // namespace lift_0054A070

// [0x0054C640]
namespace lift_0054C640 {
extern void (__cdecl *mem_00925134)(); // "P{b"
extern void __thiscall ext_00527D60(void* self, void** out, void* range, void** pos); // VectorPtrErase

// @name Container::removePointer
// @class Container
// @summary Finds a pointer in the vector at +0x14 and removes it via Vector::removePointerAt if present.
// @field Container +0x14 void* field_0x14
// @field Container +0x18 void** begin
// @field Container +0x1c void** end
void __thiscall fn_0054C640(void* self, void* target) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    void* vec = base + 0x14;
    void** end = *reinterpret_cast<void***>(base + 0x1c);
    void** begin = *reinterpret_cast<void***>(base + 0x18);

    if (begin > end) {
        mem_00925134();
    }

    void** it = *reinterpret_cast<void***>(base + 0x18);
    if (it > *reinterpret_cast<void***>(base + 0x1c)) {
        mem_00925134();
    }

    while (it != end) {
        if (*it == target) {
            break;
        }
        ++it;
    }

    void** cur_end = *reinterpret_cast<void***>(base + 0x1c);
    if (*reinterpret_cast<void***>(base + 0x18) > cur_end) {
        mem_00925134();
    }
    if (!vec) {
        mem_00925134();
    }

    if (it != cur_end) {
        void* out[2];
        ext_00527D60(vec, out, vec, it);
    }
}
} // namespace lift_0054C640

// [0x0054C890]
namespace lift_0054C890 {
extern void __fastcall ext_0065C660(void* self); // LoadableFromXMLBase::initVtable
extern uint32_t mem_00956E2C;
extern void (__fastcall* mem_00924FF4)(void* self);

// @name call_initVtable
// @summary Destructor that resets vtable, destroys three std::string fields, and calls base destructor.
// @field Self +0x00 uint32_t vtable
// @field Self +0x18 std::string field_0x18
// @field Self +0x60 std::string field_0x60
// @field Self +0x9c std::string field_0x9c
extern void __fastcall fn_0054C890(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uintptr_t*>(base) = reinterpret_cast<uintptr_t>(&mem_00956E2C);
    mem_00924FF4(base + 0x9c);
    mem_00924FF4(base + 0x60);
    mem_00924FF4(base + 0x18);
    ext_0065C660(self);
}
} // namespace lift_0054C890

// [0x00540F80]
namespace lift_00540F80 {
extern void* ext_00538530(void* self); // InitialVariableValues::InitWithVTableAndDefaults
extern void ext_00538550(void* self, float value, uint8_t byteA, uint8_t byteB); // SetFloatAndFlagBytes

// @name InitWithSubobject
// @summary Zero-initializes fields, constructs subobject at +0x18 with 0.05f and flags (1, 1), and sets +0x34/+0x38; returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x18 uint8_t subobject_0x18
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
void* __thiscall fn_00540F80(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(obj + 0x00) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x0C) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x10) = 0;
    *reinterpret_cast<uint8_t*>(obj + 0x14) = 0;

    void* subobj = obj + 0x18;
    ext_00538530(subobj);

    *reinterpret_cast<uint32_t*>(obj + 0x34) = 0x0093A444u;
    *reinterpret_cast<uint32_t*>(obj + 0x38) = 0;

    ext_00538550(subobj, 0.05f, 1, 1);

    return self;
}
} // namespace lift_00540F80

// [0x005435A0]
namespace lift_005435A0 {
// @name resetAndClearFlags
// @summary Calls vtable+0x50(arg1, arg2) on this and clears byte fields at +0x91 and +0x94
// @field Unknown +0x00 void** vtable
// @field Unknown +0x91 uint8_t field_0x91
// @field Unknown +0x94 uint8_t field_0x94
uint32_t __thiscall sub_005435A0(void* self, uint32_t arg1, uint32_t arg2) {
    using VFunc = uint32_t(__thiscall*)(void*, uint32_t, uint32_t);
    auto** vtable = *reinterpret_cast<void***>(self);
    auto fn = reinterpret_cast<VFunc>(vtable[0x50 / sizeof(void*)]);
    uint32_t res = fn(self, arg1, arg2);
    lift_field<uint8_t>(self, 0x91) = 0;
    lift_field<uint8_t>(self, 0x94) = 0;
    return res;
}
} // namespace lift_005435A0

// [0x00547B70] sub_00547B70 (43 bytes)
namespace lift_00547B70 {
// OPENGL32!glRotatef IAT slot (stdcall: angle, x, y, z).
extern void (*mem_009254CC)(float angle, float x, float y, float z); // 9.042537e-39f
// rdata float -90.0f (u32 0xC2B40000).
extern const float mem_00955D14; // -90f

// @name SceneRenderer::applyXRotation_00547B70
// @class SceneRenderer
// @summary If the byte at the pointer stored in +0x24 is zero, issues glRotatef(-90, 1, 0, 0).
// @field Unknown +0x24 uint8_t* field_0x24
void fn_00547B70(void* self) {
    const uint8_t* flag = lift_field<const uint8_t*>(self, 0x24);
    if (*flag == 0) {
        mem_009254CC(mem_00955D14, 1.0f, 0.0f, 0.0f);
    }
}
} // namespace lift_00547B70

// [0x00540549] sub_00540549 (41 bytes)
namespace lift_00540549 {
// OpenGL import slots (IAT entries) used by the original asm.
extern DWORD mem_0092551C; // OPENGL32!glPolygonMode
extern DWORD mem_00925428; // OPENGL32!glCullFace
extern DWORD mem_00925438; // OPENGL32!glDisable

typedef void(__stdcall* PFN_glPolygonMode)(DWORD face, DWORD mode);
typedef void(__stdcall* PFN_glCullFace)(DWORD mode);
typedef void(__stdcall* PFN_glDisable)(DWORD cap);

// @name RenderState::setLineModeCullFaceOff
// @summary Sets polygon mode to GL_LINE for front and back faces, selects GL_BACK cull face, then tail-calls glDisable(GL_CULL_FACE).
extern void __stdcall fn_00540549(void) {
    reinterpret_cast<PFN_glPolygonMode>(mem_0092551C)(0x0408u /* GL_FRONT_AND_BACK */, 0x1B01u /* GL_LINE */);
    reinterpret_cast<PFN_glCullFace>(mem_00925428)(0x0405u /* GL_BACK */);
    reinterpret_cast<PFN_glDisable>(mem_00925438)(0x0B44u /* GL_CULL_FACE */);
}
} // namespace lift_00540549

// [0x00540572]
namespace lift_00540572 {
// @name glSetupBackfaceCulling
// @summary Configures OpenGL polygon mode, front-face winding, back-face culling, and enables GL_CULL_FACE.


extern void (__stdcall *mem_0092551C)(uint32_t face, uint32_t mode);
extern void (__stdcall *mem_009254E4)(uint32_t mode); // ":wb"
extern void (__stdcall *mem_00925428)(uint32_t mode);
extern void (__stdcall *mem_00925418)(uint32_t cap); // "Jtb"

void __stdcall sub_00540572(uint32_t /*arg0*/) {
    mem_0092551C(0x0408u, 0x1B02u); // glPolygonMode(GL_FRONT_AND_BACK, GL_FILL)
    mem_009254E4(0x0901u);          // glFrontFace(GL_CCW)
    mem_00925428(0x0405u);          // glCullFace(GL_BACK)
    mem_00925418(0x0B44u);          // glEnable(GL_CULL_FACE)
}
} // namespace lift_00540572

// [0x00540D20]
namespace lift_00540D20 {
extern uint32_t mem_00924FC0;
extern uint32_t mem_00A44BB8[7];
extern uint32_t mem_0092551C;
extern uint32_t mem_00925428;
extern const char mem_00925418[]; // "Jtb"

// @name matchesKnownName
// @summary Returns true if the given string equals any of the 7 C-string pointers in a global table.
bool __stdcall fn_00540D20(const std::string* str) {
    (void)&mem_0092551C;
    (void)&mem_00925428;
    (void)&mem_00925418;
    using EqFn = bool(__cdecl*)(const std::string*, const char*);
    EqFn eq = reinterpret_cast<EqFn>(static_cast<uintptr_t>(mem_00924FC0));
    for (int i = 0; i < 7; ++i) {
        if (eq(str, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A44BB8[i])))) {
            return true;
        }
    }
    return false;
}
} // namespace lift_00540D20

// [0x0054F2C0]
namespace lift_0054F2C0 {
extern void ext_0054F1E0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t); // constructElementArray

// @name initArrayElement
// @class std_vector_104B
// @summary Initializes an element in an array of 0x68-byte structs via ext_0054F1E0 and returns its pointer.
uint32_t __stdcall sub_0054F2C0(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    ext_0054F1E0(arg1, arg2, arg3, 0, arg3, 0);
    return arg1 + arg2 * 0x68;
}
} // namespace lift_0054F2C0

// [0x0054EFF0] sub_0054EFF0 (60 bytes)
namespace lift_0054EFF0 {
extern int mem_00925134; // "P{b"

// @name Container::elementAt
// @class Container
// @summary Bounds-checked element address: returns begin + index * 0x68; calls _invalid_parameter_noinfo if begin is null or index >= (end - begin) / 0x68.
// @field Container +0x1c uint8_t* field_0x1c
// @field Container +0x20 uint8_t* field_0x20
uint8_t* fn_0054EFF0(void* self, uint32_t index) {
    uint8_t* begin = lift_field<uint8_t*>(self, 0x1c);
    bool invalid = (begin == nullptr);
    if (!invalid) {
        uint8_t* end = lift_field<uint8_t*>(self, 0x20);
        // 32-bit signed difference, then signed division by element size 0x68.
        int32_t span = static_cast<int32_t>(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(end)) -
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(begin)));
        int32_t count = span / 0x68;
        // Unsigned compare, matching the original `jb`.
        invalid = (index >= static_cast<uint32_t>(count));
    }
    if (invalid) {
        // Indirect call through the import slot at mem_00925134.
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    }
    return begin + static_cast<size_t>(index) * 0x68;
}
} // namespace lift_0054EFF0

// [0x005457B0]
namespace lift_005457B0 {
extern void __fastcall ext_00537E70(void* self); // destroyQuadricGraphic
extern void __fastcall ext_00543320(void* self); // Tool::initVtable
extern char mem_00956944; // "@ @"

// @name JointTool::~JointTool
// @class JointTool
// @summary Destructor: sets vtable 0x956944, destroys member at +0x9C, then calls base dtor.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x9C char field_0x9C
extern void __fastcall fn_005457B0(void* self)
{
    *reinterpret_cast<void**>(self) = &mem_00956944;
    ext_00537E70(static_cast<char*>(self) + 0x9C);
    ext_00543320(self);
}
} // namespace lift_005457B0

// [0x005432A0]
namespace lift_005432A0 {
extern uintptr_t mem_00925134; // "P{b"
extern void __thiscall ext_005434E0(void* self, uint32_t arg0); // setField88

// @name RuntimeEngine::forEachElement
// @class RuntimeEngine
// @summary Iterates over a vector of pointers at +0x4 and calls sub_005434E0 on each element with arg0
// @field Unknown +0x08 uint32_t* field_0x08
// @field Unknown +0x0C uint32_t* field_0x0C
void __thiscall sub_005432A0(void* self, uint32_t arg0) {
    auto invalid_param = reinterpret_cast<void (*)()>(mem_00925134);
    auto* vec = reinterpret_cast<uint8_t*>(self) + 0x4;
    uint32_t* it = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(self) + 0x8);
    if (it > *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(self) + 0xc)) {
        invalid_param();
    }

    for (;;) {
        uint32_t* end = *reinterpret_cast<uint32_t**>(vec + 0x8);
        if (*reinterpret_cast<uint32_t**>(vec + 0x4) > end) {
            invalid_param();
        }
        if (vec == nullptr) {
            invalid_param();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            invalid_param();
        }
        ext_005434E0(reinterpret_cast<void*>(*it), arg0);
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            invalid_param();
        }
        ++it;
    }
}
} // namespace lift_005432A0

// [0x0054C700]
namespace lift_0054C700 {
extern uint8_t mem_00956DFC[];
extern uint8_t mem_0092C520[]; // "Arial"
extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FD4;

// @name constructObjectWithString
// @summary Constructor that initializes vtable, sets field_0x4 to 0xE, and initializes a std::string at +0x8 with a constant string.
// @field Class +0x00 uint32_t vptr
// @field Class +0x04 uint32_t field_0x4
// @field Class +0x08 void* field_0x8
void* __thiscall sub_0054C700(void* self) {
    lift_field<uint32_t>(self, 0x0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00956DFC));
    void* str_ptr = static_cast<uint8_t*>(self) + 0x8;
    reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FE8))(str_ptr);
    lift_field<uint32_t>(self, 0x4) = 0xE;
    reinterpret_cast<void*(__thiscall*)(void*, const char*)>(static_cast<uintptr_t>(mem_00924FD4))(
        str_ptr, reinterpret_cast<const char*>(mem_0092C520));
    return self;
}
} // namespace lift_0054C700

// [0x0054A860] sub_0054A860 (106 bytes)
namespace lift_0054A860 {
// Known callee 0x005528E0: HandleGraphic::setVtableAndReset (Writes the vtable pointer 0x00957534 into the object's first dword, calls HandleGraphic::vfunc_1 on it, and returns self.)
extern void ext_005528E0(); // HandleGraphic::setVtableAndReset
extern void ext_00549940(); // ToolGraphics::TranslateHandleGraphic::vfunc_1
// Known callee 0x0063E000: thunk_GLU32_gluNewQuadric (IAT jump thunk forwarding to GLU32!gluNewQuadric.)
extern void ext_0063E000(); // thunk_GLU32_gluNewQuadric
// Known callee 0x0063E00C: thunk_GLU32_gluQuadricNormals (IAT jump thunk forwarding to GLU32!gluQuadricNormals.)
extern void ext_0063E00C(); // thunk_GLU32_gluQuadricNormals
// Known callee 0x0063E012: thunk_GLU32_gluQuadricDrawStyle (IAT jump thunk forwarding to GLU32!gluQuadricDrawStyle.)
extern void ext_0063E012(); // thunk_GLU32_gluQuadricDrawStyle

// @name ToolGraphics::TranslateHandleGraphic::ctor
// @class ToolGraphics::TranslateHandleGraphic
// @summary Base-initialises the handle graphic, installs the derived vtable at 0x00956CFC, and creates a GLU quadric (smooth normals, GLU_FILL draw style) stored at +0x18.
// @field ToolGraphics::TranslateHandleGraphic +0x00 void* vtable
// @field ToolGraphics::TranslateHandleGraphic +0x18 void* quadric

using GluNewQuadricFn = void*(__stdcall*)();
using GluQuadricDrawStyleFn = void(__stdcall*)(void* quadric, unsigned int style);
using GluQuadricNormalsFn = void(__stdcall*)(void* quadric, unsigned int normals);
using ThiscallVfunc1Fn = void(__thiscall*)(void* self);
using HandleGraphicResetFn = void*(__fastcall*)(void* self);

static constexpr unsigned int GLU_FILL = 100012;    // 0x000186AC
static constexpr unsigned int GLU_SMOOTH = 100000;  // 0x000186A0
static constexpr uint32_t kVtableTranslateHandleGraphic = 0x00956CFC;

void* __fastcall fn_0054A860(void* self) {
    // Base initialisation (writes base vtable 0x00957534, then calls vfunc_1).
    reinterpret_cast<HandleGraphicResetFn>(reinterpret_cast<void*>(&ext_005528E0))(self);

    // Install the derived vtable.
    lift_field<uint32_t>(self, 0x00) = kVtableTranslateHandleGraphic;

    // quadric = gluNewQuadric(); quadric->field_0x18
    void* quadric = reinterpret_cast<GluNewQuadricFn>(reinterpret_cast<void*>(&ext_0063E000))();
    lift_field<void*>(self, 0x18) = quadric;

    // gluQuadricDrawStyle(quadric, GLU_FILL);
    reinterpret_cast<GluQuadricDrawStyleFn>(reinterpret_cast<void*>(&ext_0063E012))(quadric, GLU_FILL);

    // gluQuadricNormals(quadric, GLU_SMOOTH);
    quadric = lift_field<void*>(self, 0x18);
    reinterpret_cast<GluQuadricNormalsFn>(reinterpret_cast<void*>(&ext_0063E00C))(quadric, GLU_SMOOTH);

    // TranslateHandleGraphic::vfunc_1 on self (thiscall, ecx = self).
    reinterpret_cast<ThiscallVfunc1Fn>(reinterpret_cast<void*>(&ext_00549940))(self);

    return self;
}
} // namespace lift_0054A860

// [0x0054C800]
namespace lift_0054C800 {
// @name glPrintFormatted
// @summary Formats a string with vsprintf and renders it using OpenGL display lists.


extern uint32_t mem_009252B8;
extern uint32_t mem_0092546C;
extern uint32_t mem_00AF657C;
extern uint32_t mem_00925518;
extern uint32_t mem_00925514;
extern uint32_t mem_0092552C;

void __cdecl sub_0054C800(const char* fmt, ...) {
    if (!fmt) {
        return;
    }

    char buf[256];
    va_list args;
    va_start(args, fmt);
    using VsprintfFn = int(__cdecl*)(char*, const char*, va_list);
    reinterpret_cast<VsprintfFn>(static_cast<uintptr_t>(mem_009252B8))(buf, fmt, args);
    va_end(args);

    using GlPushAttribFn = void(__stdcall*)(uint32_t);
    reinterpret_cast<GlPushAttribFn>(static_cast<uintptr_t>(mem_0092546C))(0x20000);

    using GlListBaseFn = void(__stdcall*)(uint32_t);
    reinterpret_cast<GlListBaseFn>(static_cast<uintptr_t>(mem_00925518))(mem_00AF657C - 0x20);

    using GlCallListsFn = void(__stdcall*)(int32_t, uint32_t, const void*);
    reinterpret_cast<GlCallListsFn>(static_cast<uintptr_t>(mem_00925514))(
        static_cast<int32_t>(std::strlen(buf)), 0x1401, buf);

    using GlPopAttribFn = void(__stdcall*)();
    reinterpret_cast<GlPopAttribFn>(static_cast<uintptr_t>(mem_0092552C))();
}
} // namespace lift_0054C800

// [0x00543790] sub_00543790 (121 bytes)
namespace lift_00543790 {
// Known callee 0x00538530: Unknown::InitWithVTableAndDefaults (Base-initializes this object, then sets vtable to 0x95501c, a float at +0x14 to 1.0, and flag bytes at +0x18 and +0x19 to 1; returns this.)
extern void* ext_00538530(void* self); // InitialVariableValues::InitWithVTableAndDefaults
// Known callee 0x00538550: Unknown::SetFloatAndFlagBytes (Stores a float at +0x14 and two byte values at +0x18 and +0x19 of self (thiscall, callee pops 12 bytes).)
extern void ext_00538550(void* self, float value, uint8_t byteA, uint8_t byteB); // SetFloatAndFlagBytes
// Callee 0x005436B0 (181 bytes, unlifted): thiscall taking two stack args.
extern void ext_005436B0(void* self, void* arg1, void* arg2); // initTransformPairObject
// .rdata float 0.5 (u32 0x3F000000)
extern float mem_009324A4; // 0.5f

// @name ConstructWithEmbeddedSubobject
// @summary Runs base init with two args, sets vtable, then initializes the embedded subobject at +0x98 (float 0.5, flags 1 and 1); returns this.
// @field Unknown +0x00 uint32_t vtable
void* fn_00543790(void* self, void* arg1, void* arg2) {
    ext_005436B0(self, arg1, arg2);
    lift_field<uint32_t>(self, 0x00) = 0x95619c;
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x98;
    ext_00538530(sub);
    ext_00538550(sub, mem_009324A4, 1, 1);
    return self;
}
} // namespace lift_00543790

// [0x0054C5E0] sub_0054C5E0 (82 bytes)
namespace lift_0054C5E0 {
// Known callee 0x00532B40: Unknown::dtor_00532B40 (Sets vtable to 0x009543E4 and unlinks peer at +0x08 if it points back to this at +0x04.)
extern void ext_00532B40(void* self); // dtor_00532B40
// Known callee 0x006246B0: OwnedPointerRange::clearAndFreeChecked (Validates the range bounds, deletes every element via deleteRangeChecked, frees the begin block, and resets the range to empty.)
extern void ext_006246B0(void* self); // OwnedPointerRange::clearAndFreeChecked

// @name DerivedRangeOwner::destroyOwnedRangeAndBase
// @summary Sets the derived vtable (0x00956D8C), clears and frees the owned pointer range at +0x14, then runs the base Unknown destructor on this object.
// @field DerivedRangeOwner +0x00 uint32_t vptr
// @field DerivedRangeOwner +0x14 OwnedPointerRange range
void fn_0054C5E0(void* self) {
    // Compiler-generated EH frame setup/teardown (fs:[0] chain, state slots) is not reproduced.
    lift_field<uint32_t>(self, 0x00) = 0x00956D8Cu;

    void* range = static_cast<uint8_t*>(self) + 0x14;
    ext_006246B0(range);

    ext_00532B40(self);
}
} // namespace lift_0054C5E0

// [0x00547820]
namespace lift_00547820 {
// @name Vec3::cross
// @class Vec3
// @summary Computes the 3D cross product of this vector and rhs, storing the result in out (with w = 0.0f) and returning out.
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z
// @field Vec3 +0x0c float w
float* __thiscall sub_00547820(const float* self, float* out, const float* rhs) {
    out[3] = 0.0f;
    out[0] = self[1] * rhs[2] - self[2] * rhs[1];
    out[1] = self[2] * rhs[0] - self[0] * rhs[2];
    out[2] = self[0] * rhs[1] - self[1] * rhs[0];
    return out;
}
} // namespace lift_00547820

// [0x00543C00] sub_00543C00 (83 bytes)
namespace lift_00543C00 {
// Known callee 0x005480F0: Unknown_GetOrComputeVec4_005480F0 (Tail-calls ext_005CFF60 on the child object at +0xA0 if non-null, otherwise returns pointer to +0x80.)
extern void* ext_005480F0(void* self); // Unknown_GetOrComputeVec4_005480F0

// @name CameraTool::updateVec4FromChild_00543C00
// @class CameraTool
// @summary Fetches a float4 from the child's indexed table via ext_005480F0 and stores it into this+0x34..+0x40, with the z/y components swapped and negated depending on the child's flag byte.
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3c float field_0x3c
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x84 void* child
// @field UnknownChild +0x04 uint8_t flag
// @field UnknownChild +0x08 uint32_t table (indexed by count*15, 4-byte entries)
// @field UnknownChild +0xf8 uint32_t count
void fn_00543C00(void* self) {
    void* child = lift_field<void*>(self, 0x84);

    // idx = count * 15 (asm: (count << 4) - count)
    uint32_t count = lift_field<uint32_t>(child, 0xF8);
    uint32_t idx = count * 15u;
    uint32_t key = lift_field<uint32_t>(child, 0x08 + static_cast<ptrdiff_t>(idx) * 4);

    float* v = static_cast<float*>(
        ext_005480F0(reinterpret_cast<void*>(static_cast<uintptr_t>(key))));

    lift_field<float>(self, 0x34) = v[0];

    if (lift_field<uint8_t>(child, 0x04) != 0) {
        lift_field<float>(self, 0x38) = v[1];
        lift_field<float>(self, 0x3C) = v[2];
        lift_field<float>(self, 0x40) = 1.0f;
    } else {
        lift_field<float>(self, 0x38) = -v[2];
        lift_field<float>(self, 0x3C) = v[1];
    }
}
} // namespace lift_00543C00

// [0x00544130]
namespace lift_00544130 {
extern uint8_t mem_00956364[]; // "@ @"
extern uint8_t mem_00956264[];
void __fastcall ext_0054A0E0(void* self);
void __fastcall ext_00543320(void* self);

// @name ForceApplicationTool::dtor_00544130
// @class ForceApplicationTool
// @summary Destructor: installs vtables, tears down subobject at +0xb0, deletes object at +0xa8, and calls base destructor.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x98 void* vtable_0x98
// @field Unknown +0xa8 void* field_0xa8
// @field Unknown +0xb0 uint8_t field_0xb0

void __fastcall fn_00544130(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<void**>(base + 0x00) = mem_00956364;
    *reinterpret_cast<void**>(base + 0x98) = mem_00956264;

    ext_0054A0E0(base + 0xb0);

    void* obj = *reinterpret_cast<void**>(base + 0xa8);
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void (*)(void*, int)>(vtbl[1])(obj, 1);
    }

    ext_00543320(self);
}
} // namespace lift_00544130

// [0x0054D220] sub_0054D220 (122 bytes)
namespace lift_0054D220 {
// MSVCP80 std::basic_string<char> default-constructor import slot (IAT entry at 0x924FE8).
extern int mem_00924FE8;

// @name ConstructStringBlocks_0054D220
// @summary Thiscall constructor body: sets vtable, default-constructs three std::string members, zeroes trailing flags, returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x3d uint8_t flag_3d
// @field Unknown +0x18 std::string str_18
// @field Unknown +0x60 std::string str_60
// @field Unknown +0x9c std::string str_9c
// @field Unknown +0xd0 uint32_t field_0xd0
// @field Unknown +0xd4 uint32_t field_0xd4
// @field Unknown +0xd8 uint8_t field_0xd8
void* fn_0054D220(void* self) {
    using StringCtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE8));

    auto* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(base, 0x00) = 0x00956E2C;

    strCtor(base + 0x18);

    lift_field<uint8_t>(base, 0x3D) = 0;

    strCtor(base + 0x60);
    strCtor(base + 0x9C);

    lift_field<uint32_t>(base, 0xD0) = 0;
    lift_field<uint32_t>(base, 0xD4) = 0;
    lift_field<uint8_t>(base, 0xD8) = 0;

    return self;
}
} // namespace lift_0054D220

// [0x0054C770] sub_0054C770 (122 bytes)
namespace lift_0054C770 {
// Global display-list base written by glGenLists.
extern int mem_00AF657C;

// Import slots (IAT entries). The original asm calls through these; they are
// read as values and cast to the real stdcall/thiscall signatures below.
extern int mem_009253EC;   // OPENGL32!glGenLists
extern int mem_00924FF0;   // MSVCP80!std::string::c_str
extern int mem_00924088;   // GDI32!CreateFontA
extern int mem_00924070;   // GDI32!SelectObject
extern int mem_00925510;   // OPENGL32!wglUseFontBitmapsA
extern int mem_00924090;   // GDI32!DeleteObject

template <typename Fn>
inline Fn import_from_slot(int slot) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(static_cast<uint32_t>(slot)));
}

// @name OglRenderer::BuildFontDisplayLists
// @class OglRenderer
// @summary Creates a 96-glyph bitmap display-list font (ASCII 32..127) from the name string at +0x08 and the height at +0x04, selected into the given DC.
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 std::string field_0x08
void fn_0054C770(void* self, void* hdc) {
    using GlGenListsFn = GLuint(__stdcall*)(GLsizei);
    using CStrFn = const char*(__thiscall*)(const void*);
    using CreateFontFn = void*(__stdcall*)(int, int, int, int, int, DWORD, DWORD, DWORD,
                                           DWORD, DWORD, DWORD, DWORD, DWORD, const char*);
    using SelectObjectFn = void*(__stdcall*)(void*, void*);
    using WglUseFontBitmapsFn = BOOL(__stdcall*)(void*, DWORD, DWORD, DWORD);
    using DeleteObjectFn = BOOL(__stdcall*)(void*);

    mem_00AF657C = static_cast<int>(import_from_slot<GlGenListsFn>(mem_009253EC)(96));

    const int32_t height = lift_field<int32_t>(self, 0x04);
    const void* nameStr = static_cast<const uint8_t*>(self) + 0x08;
    const char* face = import_from_slot<CStrFn>(mem_00924FF0)(nameStr);

    void* font = import_from_slot<CreateFontFn>(mem_00924088)(
        -height, 0, 0, 0, 400, 0, 0, 0, 0, 4, 0, 4, 0, face);

    SelectObjectFn selectObject = import_from_slot<SelectObjectFn>(mem_00924070);
    void* oldFont = selectObject(hdc, font);
    import_from_slot<WglUseFontBitmapsFn>(mem_00925510)(
        hdc, 0x20, 0x60, static_cast<DWORD>(mem_00AF657C));
    selectObject(hdc, oldFont);
    import_from_slot<DeleteObjectFn>(mem_00924090)(font);
}
} // namespace lift_0054C770

// [0x00543220] sub_00543220 (124 bytes)
namespace lift_00543220 {
extern int mem_00925134; // "P{b"

namespace {

using InvalidParamFn = void (*)();

// Invokes virtual slot at byte offset `vtable_offset` on `obj` with `obj` as the sole argument.
inline void call_virtual(void* obj, ptrdiff_t vtable_offset) {
    void** vtable = *reinterpret_cast<void***>(obj);
    auto target = reinterpret_cast<void (*)(void*)>(lift_field<void*>(vtable, vtable_offset));
    target(obj);
}

} // namespace

// @name Container::setCurrentIndex
// @class Container
// @summary Bounds-checked index selection into a pointer vector; swaps the current element and notifies old/new via vtable.
// @field Unknown +0x00 int index
// @field Unknown +0x08 void** begin
// @field Unknown +0x0C void** end
// @field Unknown +0x14 void* current
void fn_00543220(void* self, int index, uint8_t flag) {
    if (index >= 10) {
        return;
    }

    auto invalid_parameter = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);

    void** begin = lift_field<void**>(self, 0x08);
    if (begin == nullptr ||
        static_cast<uint32_t>(index) >= static_cast<uint32_t>(lift_field<void**>(self, 0x0C) - begin)) {
        invalid_parameter();
    }

    void* current = lift_field<void*>(self, 0x14);
    if (begin[index] == current) {
        return;
    }

    if (current != nullptr) {
        // flag == 0 -> vtable slot at +0x60, otherwise +0x64
        call_virtual(current, flag == 0 ? 0x60 : 0x64);
    }

    begin = lift_field<void**>(self, 0x08);
    if (begin == nullptr ||
        static_cast<uint32_t>(index) >= static_cast<uint32_t>(lift_field<void**>(self, 0x0C) - begin)) {
        invalid_parameter();
    }

    void* next = begin[index];
    lift_field<void*>(self, 0x14) = next;
    if (next != nullptr) {
        call_virtual(next, 0x5C);
    }

    lift_field<int>(self, 0x00) = index;
}
} // namespace lift_00543220

// [0x0054A330] sub_0054A330 (125 bytes)
namespace lift_0054A330 {
// Known callee 0x00549910: ToolGraphics::RotateHandleGraphic::vfunc_1 (thiscall, no args beyond this).
extern void __fastcall ext_00549910(void* self); // ToolGraphics::RotateHandleGraphic::vfunc_1
// Known callee 0x005528E0: HandleGraphic::setVtableAndReset (fastcall, returns self).
extern void* __fastcall ext_005528E0(void* self); // HandleGraphic::setVtableAndReset
// Known callee 0x0063E000: thunk_GLU32_gluNewQuadric (stdcall, returns GLUquadric*).
extern void* __stdcall ext_0063E000(void); // thunk_GLU32_gluNewQuadric
// Known callee 0x0063E00C: thunk_GLU32_gluQuadricNormals (stdcall, (GLUquadric*, GLenum)).
extern void __stdcall ext_0063E00C(void* quadric, GLenum normals); // thunk_GLU32_gluQuadricNormals
// Known callee 0x0063E012: thunk_GLU32_gluQuadricDrawStyle (stdcall, (GLUquadric*, GLenum)).
extern void __stdcall ext_0063E012(void* quadric, GLenum drawStyle); // thunk_GLU32_gluQuadricDrawStyle

// GLU constants used by the original code.
static constexpr GLenum kGluSmooth = 100000;   // 0x186A0
static constexpr GLenum kGluLine   = 100011;   // 0x186AB
static constexpr GLenum kGluFill   = 100012;   // 0x186AC

static inline void* u32ToPtr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}
static inline uint32_t ptrToU32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name ToolGraphics::RotateHandleGraphic::initQuadrics
// @class ToolGraphics::RotateHandleGraphic
// @summary Resets the handle graphic base, installs the derived vtable, creates two GLU quadrics (line-style and fill-style smooth-normal), and runs the vfunc_1 refresh.
// @field ToolGraphics::RotateHandleGraphic +0x00 uint32_t vtable
// @field ToolGraphics::RotateHandleGraphic +0x18 uint32_t quadricLine
// @field ToolGraphics::RotateHandleGraphic +0x1c uint32_t quadricFill
void* fn_0054A330(void* self) {
    ext_005528E0(self);

    lift_field<uint32_t>(self, 0x00) = 0x00956CE4u;

    lift_field<uint32_t>(self, 0x18) = ptrToU32(ext_0063E000());
    ext_0063E012(u32ToPtr(lift_field<uint32_t>(self, 0x18)), kGluLine);

    lift_field<uint32_t>(self, 0x1C) = ptrToU32(ext_0063E000());
    ext_0063E012(u32ToPtr(lift_field<uint32_t>(self, 0x1C)), kGluFill);
    ext_0063E00C(u32ToPtr(lift_field<uint32_t>(self, 0x1C)), kGluSmooth);

    ext_00549910(self);

    return self;
}
} // namespace lift_0054A330

// [0x0054F210] sub_0054F210 (127 bytes)
namespace lift_0054F210 {
// Known callee 0x0054F0D0: CopyRangeOf104ByteElements_0054F0D0 (Invokes the per-element copy routine over [begin, end) in 0x68-byte steps, writing to dest; returns dest + count*0x68.)
extern void* ext_0054F0D0(const uint8_t* begin, const uint8_t* end, uint8_t* dest); // CopyRangeOf104ByteElements_0054F0D0
// CRT invalid-parameter handler slot (IAT entry for _invalid_parameter_noinfo).
extern int mem_00925134; // "P{b"

// Thiscall with 5 stack args (ret 0x14). Arg1 is a hidden result pointer receiving two pointers.
// @name LightList::CopyRangeAndDestroyTail_0054F210
// @class LightList
// @summary Guards two checked iterator args, copies [srcBegin, this->end) to dest via ext_0054F0D0, destroys the stale tail elements (virtual dtor with flag 0) and updates this->end; returns the pair {checked first, srcBegin} (or {arg2, arg3} when no copy is needed).
// @field Unknown +0x08 uint8_t* elemEnd
void fn_0054F210(void* self, uint8_t** out, uint8_t* arg2, uint8_t* arg3, uint8_t* arg4, uint8_t* arg5) {
    uint8_t*& end = lift_field<uint8_t*>(self, 0x08);

    // Checked-iterator guard: arg2 must be non-null and equal to arg4.
    // On failure the CRT invalid-parameter handler is invoked and execution continues.
    if (arg2 == nullptr || arg2 != arg4) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    // Nothing to copy when dest == srcBegin.
    if (arg3 == arg5) {
        out[0] = arg2;
        out[1] = arg3;
        return;
    }

    // The original clears the low byte of the arg4 stack slot (byte store of 0) and reads it back
    // as a dword; that value is both passed to the copy helper and returned as the first pointer.
    uint8_t* const firstOut = reinterpret_cast<uint8_t*>(
        reinterpret_cast<uintptr_t>(arg4) & ~static_cast<uintptr_t>(0xFF));

    // Copy [srcBegin, end) to arg3. The helper returns the new end of the destination range.
    uint8_t* const newEnd = static_cast<uint8_t*>(ext_0054F0D0(arg5, end, arg3));

    // Destroy the stale tail [newEnd, end) in 0x68-byte steps via vtable slot 0 (flag 0 = no free).
    for (uint8_t* p = newEnd; p != end; p += 0x68) {
        void** vtbl = *reinterpret_cast<void***>(p);
        reinterpret_cast<void (*)(void*, int)>(vtbl[0])(p, 0);
    }

    end = newEnd;
    out[0] = firstOut;
    out[1] = arg5;
}
} // namespace lift_0054F210

// [0x0054F300] sub_0054F300 (104 bytes)
namespace lift_0054F300 {
// Known callee 0x0054F210: Unknown::CopyRangeAndDestroyTail_0054F210 (Guards two checked iterator args, copies [srcBegin, this->end) to dest via ext_0054F0D0, destroys the stale tail elements (virtual dtor with flag 0) and updates this->end; returns the pair {checked first, srcBegin} (or {arg2, arg3} when no copy is needed).)
extern void ext_0054F210(void* self, uint8_t** out, uint8_t* arg2, uint8_t* arg3, uint8_t* arg4, uint8_t* arg5); // LightList::CopyRangeAndDestroyTail_0054F210
// Known callee 0x00669E40: setFloat4FromStack (Copies four float arguments into the first 16 bytes of self (ret 0x10, callee-cleans 4 floats).)
extern void ext_00669E40(void* self, float a0, float a1, float a2, float a3); // setFloat4FromStack
// CRT invalid-parameter handler slot (IAT entry for _invalid_parameter_noinfo).
extern int mem_00925134; // "P{b"

// @name LightList::InitStateAndCopyTail_0054F300
// @class LightList
// @summary Sets the state flags, stores the float4 {0,0,0,1} at self+0x04, then runs the checked iterator guard and tail copy via ext_0054F210 on the iterator at self+0x18.
// @field Unknown +0x14 uint8_t flag14
// @field Unknown +0x15 uint8_t flag15
// @field Unknown +0x16 uint8_t flag16
// @field Unknown +0x04 float float4Value
// @field Unknown +0x1C uint8_t* iterBegin
// @field Unknown +0x20 uint8_t* iterEnd
void fn_0054F300(void* self) {
    // Flags are stored before the float4 write; both happen before the callee.
    lift_field<uint8_t>(self, 0x14) = 1;
    lift_field<uint8_t>(self, 0x15) = 0;
    lift_field<uint8_t>(self, 0x16) = 0;

    // setFloat4FromStack(self + 4, 0.0f, 0.0f, 0.0f, 1.0f)
    ext_00669E40(static_cast<uint8_t*>(self) + 0x04, 0.0f, 0.0f, 0.0f, 1.0f);

    uint8_t* const iter = static_cast<uint8_t*>(self) + 0x18;
    uint8_t* const end = lift_field<uint8_t*>(self, 0x20);
    uint8_t* const begin = lift_field<uint8_t*>(self, 0x1C);

    // Checked-iterator guard: begin must not exceed end (two identical checks in the original).
    // On failure the CRT invalid-parameter handler is invoked and execution continues.
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    // Pair result is not consumed by this function; pass a scratch out-slot.
    uint8_t* out[2] = {nullptr, nullptr};
    ext_0054F210(iter, out, iter, begin, iter, end);
}
} // namespace lift_0054F300

// [0x0054F3A0] sub_0054F3A0 (90 bytes)
namespace lift_0054F3A0 {
// Known callee 0x0054F300: Unknown::InitStateAndCopyTail_0054F300 (Sets the state flags, stores the float4 {0,0,0,1} at self+0x04, then runs the checked iterator guard and tail copy via ext_0054F210 on the iterator at self+0x18.)
extern void ext_0054F300(void* self); // LightList::InitStateAndCopyTail_0054F300
// Known callee 0x0066A310: identityVec4Init (Writes the 4-float vector (0, 0, 0, 1) into the object at self (identity quaternion-style init).)
extern void ext_0066A310(void* self); // identityVec4Init
// Vtable address 0x0095704C stored at offset 0 of the object.
extern int mem_0095704C;

// @name InitIdentityAndState_0054F3A0
// @summary Stores the class vtable, writes identity vec4 at +0x04, zeroes three dwords at +0x1c/+0x20/+0x24, then calls ext_0054F300 on self; returns self.
// @field Unknown +0x00 void* vptr
// @field Unknown +0x04 float vec4[4]
// @field Unknown +0x1c DWORD field_0x1c
// @field Unknown +0x20 DWORD field_0x20
// @field Unknown +0x24 DWORD field_0x24
extern void* fn_0054F3A0(void* self) {
    lift_field<void*>(self, 0x00) = &mem_0095704C;
    ext_0066A310(static_cast<uint8_t*>(self) + 0x04);
    lift_field<DWORD>(self, 0x1c) = 0;
    lift_field<DWORD>(self, 0x20) = 0;
    lift_field<DWORD>(self, 0x24) = 0;
    ext_0054F300(self);
    return self;
}
} // namespace lift_0054F3A0

// [0x00547220]
namespace lift_00547220 {
// @name ctor_00547220
// @summary Two-argument constructor: base-initialises self, installs vtable 0x956B74, constructs the TranslateHandleGraphic subobject at +0x98, zeroes four floats at +0xB4..+0xC0, runs ext_005470D0, and returns self. The original SEH frame (fs:[0] try-state) is dropped as it is not portable; it only guards the callees' exceptions.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x98 ToolGraphics::TranslateHandleGraphic handle_graphic
// @field Unknown +0xB4 float field_0xb4
// @field Unknown +0xB8 float field_0xb8
// @field Unknown +0xBC float field_0xbc
// @field Unknown +0xC0 float field_0xc0

void __thiscall ext_005436B0(void* self, DWORD a1, DWORD a2);
void* __fastcall ext_0054A860(void* self);
void __fastcall ext_005470D0(void* self);

void* __thiscall fn_00547220(void* self, DWORD a1, DWORD a2) {
    ext_005436B0(self, a1, a2);
    lift_field<uint32_t>(self, 0x00) = 0x956B74u;
    ext_0054A860(static_cast<uint8_t*>(self) + 0x98);
    lift_field<float>(self, 0xC0) = 0.0f;
    lift_field<float>(self, 0xBC) = 0.0f;
    lift_field<float>(self, 0xB8) = 0.0f;
    lift_field<float>(self, 0xB4) = 0.0f;
    ext_005470D0(self);
    return self;
}
} // namespace lift_00547220

// [0x0054B6D0] sub_0054B6D0 (138 bytes)
namespace lift_0054B6D0 {
// Known callee 0x00532B60: Unknown::initVtableAndFlags (Stores the vtable address at +0x00, sets flag bytes at +0x04 and +0x0C to 1, and zeroes the dwords at +0x08 and +0x10.)
extern void ext_00532B60(void* self); // Renderable::initVtableAndFlags
// Known callee 0x0054A150: ToolGraphics::ForceApplicatorHandleGraphic::vfunc_1 (16B)
extern void ext_0054A150(void* self); // ToolGraphics::ForceApplicatorHandleGraphic::vfunc_1
// Known callee 0x005528E0: HandleGraphic::setVtableAndReset (Writes the vtable pointer 0x00957534 into the object's first dword, calls HandleGraphic::vfunc_1 on it, and returns self.)
extern void* ext_005528E0(void* self); // HandleGraphic::setVtableAndReset
// Known callee 0x0063E000: thunk_GLU32_gluNewQuadric (IAT jump thunk forwarding to GLU32!gluNewQuadric.)
extern void* ext_0063E000(void); // thunk_GLU32_gluNewQuadric
// Known callee 0x0063E012: thunk_GLU32_gluQuadricDrawStyle (IAT jump thunk forwarding to GLU32!gluQuadricDrawStyle.)
extern void ext_0063E012(void* quadric, uint32_t drawStyle); // thunk_GLU32_gluQuadricDrawStyle
// Known callee 0x0063E00C: thunk_GLU32_gluQuadricNormals (IAT jump thunk forwarding to GLU32!gluQuadricNormals.)
extern void ext_0063E00C(void* quadric, uint32_t normals); // thunk_GLU32_gluQuadricNormals

// GLU enum values passed by the original code.
inline constexpr uint32_t GLU_SMOOTH = 100000; // 0x000186A0
inline constexpr uint32_t GLU_FILL = 100012;   // 0x000186AC

// Image vtable addresses written into the object (ToolGraphics::ForceApplicatorHandleGraphic and UtilityGraphics::Label).
inline constexpr uint32_t VTBL_FORCE_APPLICATOR_HANDLE_GRAPHIC = 0x00956D34;
inline constexpr uint32_t VTBL_LABEL_SUBOBJECT = 0x009551E4;

// @name ToolGraphics::ForceApplicatorHandleGraphic::ctor
// @class ToolGraphics::ForceApplicatorHandleGraphic
// @summary Constructs the object: base HandleGraphic init, embedded label subobject init, creates a GLU quadric with fill/smooth style, and calls vfunc_1.
// @field ToolGraphics::ForceApplicatorHandleGraphic +0x00 uint32_t vtable
// @field ToolGraphics::ForceApplicatorHandleGraphic +0x18 void* gluQuadric
// @field ToolGraphics::ForceApplicatorHandleGraphic +0x1c uint32_t field_0x1c
// @field ToolGraphics::ForceApplicatorHandleGraphic +0x30 uint32_t field_0x30
// @field ToolGraphics::ForceApplicatorHandleGraphic +0x34 uint32_t field_0x34
// @field ToolGraphics::ForceApplicatorHandleGraphic +0x38 uint32_t field_0x38
void* fn_0054B6D0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Base HandleGraphic init (sets its own vtable, calls vfunc_1).
    ext_005528E0(self);

    // This class vtable.
    lift_field<uint32_t>(self, 0x00) = VTBL_FORCE_APPLICATOR_HANDLE_GRAPHIC;

    // Embedded label subobject at +0x1c.
    void* label = base + 0x1c;
    ext_00532B60(label);
    lift_field<uint32_t>(self, 0x1c) = VTBL_LABEL_SUBOBJECT;
    lift_field<uint32_t>(self, 0x38) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;

    // Quadric setup.
    void* quadric = ext_0063E000();
    lift_field<void*>(self, 0x18) = quadric;
    ext_0063E012(quadric, GLU_FILL);
    ext_0063E00C(quadric, GLU_SMOOTH);

    ext_0054A150(self);
    return self;
}
} // namespace lift_0054B6D0

// [0x00547AF0] sub_00547AF0 (124 bytes)
namespace lift_00547AF0 {
// Known callee 0x00547AD0: Unknown::VirtualLookupEqualsGlobalKey (Looks up a global key via virtual slot 7 and compares the resulting std::string against that same key.)
extern BOOLEAN ext_00547AD0(void* self); // VirtualLookupEqualsGlobalKey
// Known callee 0x005CFEC0: Unknown::transformAndDispatch_005CFEC0 (Returns early if flag +0x1F1 is set; otherwise fetches a 4x4 matrix from the embedded object's vtable slot 5, derives a transformed point via sub_0053B470 and Vector4Add, then calls vtable slot 0 of the embedded object with the matrix buffer and global mem_00B40644.)
extern void ext_005CFEC0(void* self, int edx_unused, const float* a); // OglRenderer::transformAndDispatch_005CFEC0

// @name OglRenderer::forwardOrStoreVec4_00547AF0
// @class OglRenderer
// @summary If embedded object at +0xA0 exists, forward arg to it; otherwise optionally store a 4-float vector at +0x80 and notify via vtable slot 17, or pass it to vtable slot 18 when flag==1.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x80 float vec4_x
// @field Unknown +0x84 float vec4_y
// @field Unknown +0x88 float vec4_z
// @field Unknown +0x8C float vec4_w
// @field Unknown +0xA0 void* embedded
void fn_00547AF0(void* self, const float* a, int flag) {
    void* embedded = lift_field<void*>(self, 0xA0);
    if (embedded != nullptr) {
        ext_005CFEC0(embedded, 0, a);
        return;
    }

    void** vtbl = lift_field<void**>(self, 0);

    if (flag != 0 && !ext_00547AD0(self)) {
        if (flag == 1) {
            using SlotWithArg = void (*)(void*, const float*);
            reinterpret_cast<SlotWithArg>(vtbl[0x48 / sizeof(void*)])(self, a);
        }
        return;
    }

    lift_field<float>(self, 0x80) = a[0];
    lift_field<float>(self, 0x84) = a[1];
    lift_field<float>(self, 0x88) = a[2];
    lift_field<float>(self, 0x8C) = a[3];

    using SlotNoArg = void (*)(void*);
    reinterpret_cast<SlotNoArg>(vtbl[0x44 / sizeof(void*)])(self);
}
} // namespace lift_00547AF0

// [0x00547D10] sub_00547D10 (89 bytes)
namespace lift_00547D10 {
// Known callee 0x005D0350: Unknown::accumulateClampAndDispatch_005D0350 (Returns early if flag +0x1F1 is set; otherwise refreshes the 4-float vector at +0x274, adds scale times the vtable-slot-5 result of the embedded object to +0x1F4 (clamped to a minimum of 0.1), then dispatches the local vector copy through ext_005CFEC0.)
// Known callee 0x00547E50: Unknown::initOrCopyBlock (If the pointer at +0xa0 is set, forward to InitTimerFloor on it; otherwise copy the 56-byte block at +0x30 into +0x68 and tail-call the object's vtable slot 0x44.)
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void __thiscall ext_005D0350(void* self, float scale); // CameraTool::accumulateClampAndDispatch_005D0350
extern const double mem_0092C508;  // 0.1 (double)
extern const float mem_0093F8EC;   // 0.1f (u32 0x3DCCCCCD)
extern const char mem_00925134[];  // .rdata string "P{b" (metadata only, not accessed here)

// @name CameraTool::forwardOrAccumulateClamped_00547D10
// @class CameraTool
// @summary If the pointer at +0xA0 is set, forwards scale to ext_005D0350 on it; otherwise adds scale times the vtable-slot-5 result (on this+0x70) into the float at +0x70 (clamped to a minimum of 0.1), then calls vtable slot 0x44.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x70 float field_0x70
// @field Unknown +0xA0 void* field_0xa0

void __thiscall fn_00547D10(void* self, float scale) {
    // Metadata-only references: these callees/globals are listed for this address but the
    // bytes at 0x00547D10 never call or read them. Taking the address changes nothing at runtime.
    (void)&mem_00925134;

    void* child = lift_field<void*>(self, 0xA0);
    if (child != nullptr) {
        // Tail-style forward: callee takes (child in ecx, scale on stack), ret 4.
        ext_005D0350(child, scale);
        return;
    }

    // Vtable slot 5 at [vtable+0x14], called thiscall(self, &self+0x70) -> float in st0.
    void* vtbl = lift_field<void*>(self, 0x00);
    void* slot5 = lift_field<void*>(vtbl, 0x14);
    float* acc = &lift_field<float>(self, 0x70);
    using Slot5Fn = float(__thiscall*)(void* self, float* arg);
    const float r = reinterpret_cast<Slot5Fn>(slot5)(self, acc);

    // fmul scale; fadd [acc]; fstp [acc]. Original computes in x87 extended precision;
    // double is used here as the closest portable stand-in for the intermediate.
    *acc = static_cast<float>(static_cast<double>(r) * static_cast<double>(scale)
                              + static_cast<double>(*acc));

    // fcomp qword [0.1]; clamp only when strictly less (NaN leaves value unchanged).
    if (*acc < mem_0092C508) {
        *acc = mem_0093F8EC;
    }

    // Re-read vtable (original does `mov eax,[esi]` again) and call slot 0x44 thiscall.
    void* vtbl2 = lift_field<void*>(self, 0x00);
    void* slot44 = lift_field<void*>(vtbl2, 0x44);
    reinterpret_cast<void(__thiscall*)(void* self)>(slot44)(self);
}
} // namespace lift_00547D10

// [0x00541AB0]
namespace lift_00541AB0 {
// @name processTreeOrIndexedElement
// @summary If flag at +0x13d is set, iterate over tree at +0x10c calling ext_00547E50 on each node's +0x28 pointer; otherwise call ext_00547E50 on the element at +0x8 + idx*0x3c.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0xf8 uint32_t field_0xf8
// @field Unknown +0x10c void* field_0x10c
// @field Unknown +0x110 void* field_0x110
// @field Unknown +0x13d uint8_t field_0x13d


extern void* mem_00925134; // "P{b"
void ext_00547E50(void* self);
void ext_00673C20(void* self);

void fn_00541AB0(void* self) {
    if (lift_field<uint8_t>(self, 0x13d) == 0) {
        uint32_t idx = lift_field<uint32_t>(self, 0xf8);
        void* target = lift_field<void*>(self, 0x8 + idx * 0x3c);
        ext_00547E50(target);
        return;
    }

    auto invalid_param = reinterpret_cast<void (*)()>(mem_00925134);
    void* cont = static_cast<char*>(self) + 0x10c;
    void* head = lift_field<void*>(self, 0x110);
    struct {
        void* cont;
        void* node;
    } it = { cont, lift_field<void*>(head, 0x0) };

    for (;;) {
        void* end_node = lift_field<void*>(cont, 0x4);
        if (it.cont == nullptr || it.cont != cont) {
            invalid_param();
        }
        if (it.node == end_node) {
            break;
        }
        if (it.cont == nullptr) {
            invalid_param();
        }
        if (it.node == lift_field<void*>(it.cont, 0x4)) {
            invalid_param();
        }
        ext_00547E50(lift_field<void*>(it.node, 0x28));
        ext_00673C20(&it);
    }
}
} // namespace lift_00541AB0

// [0x00544F30]
namespace lift_00544F30 {
// @name dtor_00544F30
// @summary Destructor that resets vtables, frees field_0x250 via MFC80!ord_764, clears fields, and destroys subobjects.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x98 void* subobject_vtable_0x98
// @field Unknown +0x9C uint8_t subobject_0x9C
// @field Unknown +0x164 uint8_t subobject_0x164
// @field Unknown +0x250 void* field_0x250
// @field Unknown +0x254 uint32_t field_0x254
// @field Unknown +0x258 uint32_t field_0x258


extern uint8_t mem_009566D4[]; // "@ @"
extern uint8_t mem_009565D4[];

extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __fastcall ext_00540130(void* self); // CameraTool::dtor_00540130
extern void __fastcall ext_00544BE0(void* self); // ResetSubobjectAndFinalize_00544BE0
extern void __fastcall ext_00543320(void* self); // Tool::initVtable

void __fastcall fn_00544F30(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    lift_field<void*>(base, 0x00) = mem_009566D4;
    lift_field<void*>(base, 0x98) = mem_009565D4;

    void* ptr = lift_field<void*>(base, 0x250);
    if (ptr != nullptr) {
        ext_006A5C5C(ptr);
    }

    lift_field<uint32_t>(base, 0x250) = 0;
    lift_field<uint32_t>(base, 0x254) = 0;
    lift_field<uint32_t>(base, 0x258) = 0;

    ext_00540130(base + 0x164);
    ext_00544BE0(base + 0x9C);
    ext_00543320(self);
}
} // namespace lift_00544F30

// [0x00544920]
namespace lift_00544920 {
extern void __fastcall ext_00543320(void* self); // Tool::initVtable
extern void __fastcall ext_00544F30(void* self); // dtor_00544F30
extern char mem_0095651C[]; // "@ @"
extern char mem_0095641C[];

// @name ReshapeTool::ctor_00544920
// @class ReshapeTool
// @summary Sets two vtable pointers, runs subobject destructor ext_00544F30 on this+0x9C, then calls ext_00543320 on this.
// @field Unknown +0x00 uint32_t field_0x00 (vtable pointer, set to mem_0095651C)
// @field Unknown +0x98 uint32_t field_0x98 (vtable pointer, set to mem_0095641C)
// @field Unknown +0x9C uint8_t field_0x9c (subobject passed as this to ext_00544F30)
extern void __fastcall fn_00544920(void* self) {
    char* esi = static_cast<char*>(self);
    *reinterpret_cast<uint32_t*>(esi + 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0095651C));
    *reinterpret_cast<uint32_t*>(esi + 0x98) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_0095641C));
    ext_00544F30(esi + 0x9C);
    ext_00543320(esi);
}
} // namespace lift_00544920

// [0x00543350] sub_00543350 (152 bytes)
namespace lift_00543350 {
// @name InitialVariableValues::ResetDefaults
// @class InitialVariableValues
// @summary Resets a block of float and byte state fields to their default values (1.0f or 0.0f) and clears the int at +0x88.
// @field InitialVariableValues +0x04 float field_0x04
// @field InitialVariableValues +0x08 float field_0x08
// @field InitialVariableValues +0x0C float field_0x0C
// @field InitialVariableValues +0x10 float field_0x10
// @field InitialVariableValues +0x14 float field_0x14
// @field InitialVariableValues +0x18 float field_0x18
// @field InitialVariableValues +0x1C float field_0x1C
// @field InitialVariableValues +0x20 float field_0x20
// @field InitialVariableValues +0x24 float field_0x24
// @field InitialVariableValues +0x28 float field_0x28
// @field InitialVariableValues +0x2C float field_0x2C
// @field InitialVariableValues +0x30 float field_0x30
// @field InitialVariableValues +0x34 float field_0x34
// @field InitialVariableValues +0x38 float field_0x38
// @field InitialVariableValues +0x3C float field_0x3C
// @field InitialVariableValues +0x40 float field_0x40
// @field InitialVariableValues +0x44 float field_0x44
// @field InitialVariableValues +0x48 float field_0x48
// @field InitialVariableValues +0x4C float field_0x4C
// @field InitialVariableValues +0x50 float field_0x50
// @field InitialVariableValues +0x54 float field_0x54
// @field InitialVariableValues +0x58 float field_0x58
// @field InitialVariableValues +0x5C float field_0x5C
// @field InitialVariableValues +0x60 float field_0x60
// @field InitialVariableValues +0x64 float field_0x64
// @field InitialVariableValues +0x68 float field_0x68
// @field InitialVariableValues +0x6C float field_0x6C
// @field InitialVariableValues +0x70 float field_0x70
// @field InitialVariableValues +0x74 float field_0x74
// @field InitialVariableValues +0x78 float field_0x78
// @field InitialVariableValues +0x7C float field_0x7C
// @field InitialVariableValues +0x80 float field_0x80
// @field InitialVariableValues +0x88 int32_t field_0x88
// @field InitialVariableValues +0x90 uint8_t field_0x90
// @field InitialVariableValues +0x91 uint8_t field_0x91
// @field InitialVariableValues +0x92 uint8_t field_0x92
// @field InitialVariableValues +0x93 uint8_t field_0x93
// @field InitialVariableValues +0x94 uint8_t field_0x94
// @field InitialVariableValues +0x95 uint8_t field_0x95
void fn_00543350(void* self) {
    // Float defaults: 1.0f at +0x04,+0x18,+0x2C,+0x40,+0x44,+0x58,+0x6C,+0x80; 0.0f elsewhere.
    lift_field<float>(self, 0x04) = 1.0f;
    lift_field<float>(self, 0x08) = 0.0f;
    lift_field<float>(self, 0x0C) = 0.0f;
    lift_field<float>(self, 0x10) = 0.0f;
    lift_field<float>(self, 0x14) = 0.0f;
    lift_field<float>(self, 0x18) = 1.0f;
    lift_field<float>(self, 0x1C) = 0.0f;
    lift_field<float>(self, 0x20) = 0.0f;
    lift_field<float>(self, 0x24) = 0.0f;
    lift_field<float>(self, 0x28) = 0.0f;
    lift_field<float>(self, 0x2C) = 1.0f;
    lift_field<float>(self, 0x30) = 0.0f;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<float>(self, 0x3C) = 0.0f;
    lift_field<float>(self, 0x40) = 1.0f;
    lift_field<float>(self, 0x44) = 1.0f;
    lift_field<float>(self, 0x48) = 0.0f;
    lift_field<float>(self, 0x4C) = 0.0f;
    lift_field<float>(self, 0x50) = 0.0f;
    lift_field<float>(self, 0x54) = 0.0f;
    lift_field<float>(self, 0x58) = 1.0f;
    lift_field<float>(self, 0x5C) = 0.0f;
    lift_field<float>(self, 0x60) = 0.0f;
    lift_field<float>(self, 0x64) = 0.0f;
    lift_field<float>(self, 0x68) = 0.0f;
    lift_field<float>(self, 0x6C) = 1.0f;
    lift_field<float>(self, 0x70) = 0.0f;
    lift_field<float>(self, 0x74) = 0.0f;
    lift_field<float>(self, 0x78) = 0.0f;
    lift_field<float>(self, 0x7C) = 0.0f;
    lift_field<float>(self, 0x80) = 1.0f;

    lift_field<int32_t>(self, 0x88) = 0;

    // Byte flags cleared (original uses al, which is 0 from xor eax,eax).
    lift_field<uint8_t>(self, 0x90) = 0;
    lift_field<uint8_t>(self, 0x91) = 0;
    lift_field<uint8_t>(self, 0x92) = 0;
    lift_field<uint8_t>(self, 0x93) = 0;
    lift_field<uint8_t>(self, 0x94) = 0;
    lift_field<uint8_t>(self, 0x95) = 0;
}
} // namespace lift_00543350

// [0x00546F00] sub_00546F00 (150 bytes)
namespace lift_00546F00 {
// Known callee 0x00543350: InitialVariableValues::ResetDefaults (Resets a block of float and byte state fields to their default values (1.0f or 0.0f) and clears the int at +0x88.)
extern void ext_00543350(void* self); // InitialVariableValues::ResetDefaults
extern void ext_006A6C87(uint32_t arg);
extern float mem_0093247C; // 0.6f
extern int32_t mem_00AF4E74;
extern float mem_00AF4E64;
extern float mem_00AF4E68;
extern float mem_00AF4E6C;
extern float mem_00AF4E70;

// @name InitialVariableValues::InitStateAndGlobals
// @class InitialVariableValues
// @summary Resets the default state via ResetDefaults, sets float/byte fields, and on first call initializes shared globals (flag bit 0) and calls sub_006A6C87.
// @field InitialVariableValues +0xbc float field_0xbc
// @field InitialVariableValues +0xd4 float field_0xd4
// @field InitialVariableValues +0xd8 float field_0xd8
// @field InitialVariableValues +0xdc float field_0xdc
// @field InitialVariableValues +0xe0 float field_0xe0
// @field InitialVariableValues +0xe4 uint8_t field_0xe4
// @field InitialVariableValues +0xe5 uint8_t field_0xe5
// @field InitialVariableValues +0xe6 uint8_t field_0xe6
void fn_00546F00(void* self) {
    ext_00543350(self);

    lift_field<float>(self, 0xBC) = mem_0093247C;
    lift_field<uint8_t>(self, 0xE4) = 0;
    lift_field<uint8_t>(self, 0xE5) = 0;
    lift_field<uint8_t>(self, 0xE6) = 0;

    if ((mem_00AF4E74 & 1) == 0) {
        mem_00AF4E74 |= 1;
        mem_00AF4E64 = 0.0f;
        mem_00AF4E68 = 0.0f;
        mem_00AF4E6C = 0.0f;
        mem_00AF4E70 = 1.0f;
        ext_006A6C87(0x0091B5B0u);
    }

    lift_field<float>(self, 0xD4) = mem_00AF4E64;
    lift_field<float>(self, 0xD8) = mem_00AF4E68;
    lift_field<float>(self, 0xDC) = mem_00AF4E6C;
    lift_field<float>(self, 0xE0) = mem_00AF4E70;
}
} // namespace lift_00546F00

// [0x00544240] sub_00544240 (87 bytes)
namespace lift_00544240 {
// Known callee 0x00543350: InitialVariableValues::ResetDefaults (Resets a block of float and byte state fields to their default values (1.0f or 0.0f) and clears the int at +0x88.)
extern void ext_00543350(void* self); // InitialVariableValues::ResetDefaults
extern uint32_t mem_009324A4;  // .rdata float 0.5
extern uint64_t mem_0092C508;  // .rdata double 0.10000000149011612
extern uint32_t mem_0093F8EC;  // .rdata float 0.1

// @name InitialVariableValues::ResetAndClampField_C4
// @class InitialVariableValues
// @summary Resets self and the sub-object at +0xA8 via ResetDefaults, then stores 0.5f to +0xC4 and clamps it into [0.1f, 1.0f] (NaN is left unchanged).
// @field InitialVariableValues +0xA8 void* field_0xA8
// @field InitialVariableValues +0xC4 float field_0xC4
void fn_00544240(void* self) {
    ext_00543350(self);

    void* sub = lift_field<void*>(self, 0xA8);
    if (sub != nullptr) {
        ext_00543350(sub);
    }

    lift_field<float>(self, 0xC4) = std::bit_cast<float>(mem_009324A4);

    const float value = lift_field<float>(self, 0xC4);
    const double lowerBound = std::bit_cast<double>(mem_0092C508);
    if (static_cast<double>(value) < lowerBound) {
        lift_field<float>(self, 0xC4) = std::bit_cast<float>(mem_0093F8EC);
        return;
    }

    // Upper clamp: only when 1.0f < value (ordered). NaN compares false and is kept.
    if (1.0f < value) {
        lift_field<float>(self, 0xC4) = 1.0f;
    }
}
} // namespace lift_00544240

// [0x005459D0] sub_005459D0 (115 bytes)
namespace lift_005459D0 {
// Known callee 0x005436B0: sub_005436B0 (181B) - thiscall, two stack args (arg1, arg2), called as base init.
extern void ext_005436B0(void* self, uint32_t arg1, uint32_t arg2); // initTransformPairObject
// Known callee 0x00549980: GraphicQuadricObject::GraphicQuadricObject (Initializes a graphic object with vtable 0x956d14, unit scale/color floats, flag 4, and two GLU quadric objects.)
extern void* ext_00549980(void* self); // GraphicQuadricObject::GraphicQuadricObject
// Known callee 0x00543350: InitialVariableValues::ResetDefaults (Resets a block of float and byte state fields to their default values (1.0f or 0.0f) and clears the int at +0x88.)
extern void ext_00543350(void* self); // InitialVariableValues::ResetDefaults
// .rdata float 0.1 (u32 0x3DCCCCCD)
extern uint32_t mem_0093F8EC;

// @name ConstructWithQuadricAndDefaults
// @summary Thiscall constructor body: runs base init with two stack args, sets vtable 0x9569fc, constructs the embedded GraphicQuadricObject at +0x9C, resets defaults, stores 0.1f at +0xCC, returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x9C void field_0x9C
// @field Unknown +0xCC float field_0xCC
void* fn_005459D0(void* self, uint32_t arg1, uint32_t arg2) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_005436B0(self, arg1, arg2);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x009569FCu;
    ext_00549980(base + 0x9C);
    ext_00543350(self);
    *reinterpret_cast<float*>(base + 0xCC) = std::bit_cast<float>(mem_0093F8EC);

    return self;
}
} // namespace lift_005459D0

// [0x00546FA0] sub_00546FA0 (145 bytes)
namespace lift_00546FA0 {
// Base-class constructor (thiscall, two stack args; callee cleans via ret 8).
extern void* __fastcall ext_005436B0(void* self, int edx_unused, uint32_t a1, uint32_t a2); // initTransformPairObject
// Known callee 0x0054A330: ToolGraphics::RotateHandleGraphic::initQuadrics
extern void __fastcall ext_0054A330(void* self, int edx_unused); // ToolGraphics::RotateHandleGraphic::initQuadrics
// Known callee 0x0054A860: ToolGraphics::TranslateHandleGraphic::ctor
extern void* __fastcall ext_0054A860(void* self, int edx_unused); // ToolGraphics::TranslateHandleGraphic::ctor
// Known callee 0x00546F00: InitialVariableValues::InitStateAndGlobals
extern void __fastcall ext_00546F00(void* self, int edx_unused); // InitialVariableValues::InitStateAndGlobals
// RotateTool vtable (RTTI VTable 0x00956ABC)
extern uint8_t mem_00956ABC[]; // "@ @"

// @name RotateTool::RotateTool
// @class RotateTool
// @summary Constructor: runs base ctor with two args, installs RotateTool vtable, initialises the two handle graphics at +0x98/+0xB8, zeroes the float fields at +0xD4..+0xE0, and calls InitStateAndGlobals.
// @field RotateTool +0x00 void* vtable
// @field RotateTool +0x98 RotateHandleGraphic field_0x98
// @field RotateTool +0xB8 TranslateHandleGraphic field_0xB8
// @field RotateTool +0xD4 float field_0xD4
// @field RotateTool +0xD8 float field_0xD8
// @field RotateTool +0xDC float field_0xDC
// @field RotateTool +0xE0 float field_0xE0
extern void* __fastcall fn_00546FA0(void* self, int edx_unused, uint32_t a1, uint32_t a2) {
    (void)edx_unused;
    ext_005436B0(self, 0, a1, a2);
    lift_field<void*>(self, 0x00) = static_cast<void*>(mem_00956ABC);
    ext_0054A330(static_cast<uint8_t*>(self) + 0x98, 0);
    ext_0054A860(static_cast<uint8_t*>(self) + 0xB8, 0);
    lift_field<float>(self, 0xE0) = 0.0f;
    lift_field<float>(self, 0xDC) = 0.0f;
    lift_field<float>(self, 0xD8) = 0.0f;
    lift_field<float>(self, 0xD4) = 0.0f;
    ext_00546F00(self, 0);
    return self;
}
} // namespace lift_00546FA0

// [0x00544E20] sub_00544E20 (157 bytes)
namespace lift_00544E20 {
// Known callee 0x0053F690: sub_0053F690
extern void __fastcall ext_0053F690(void* self); // forwardMember_0xB4
// Known callee 0x0053F6A0: forwardValueToChildSetField498
extern void __fastcall ext_0053F6A0(void* self, DWORD arg0, DWORD value); // forwardValueToChildSetField498

// @name ConditionalChildRefreshAndNotify
// @class SnapTranslateTool
// @summary Gated child refresh: when flag bit0 set and +0x144 == 6, forces child flags, calls child vfunc +0x44 and thunk 0x53F690, then optionally calls self vfunc +0x68; returns byte at +0x260.
// @field Unknown +0x144 DWORD field_0x144
// @field Unknown +0x164 void* child_subobject
// @field Unknown +0x248 BYTE field_0x248
// @field Unknown +0x249 BYTE field_0x249
// @field Unknown +0x260 BYTE field_0x260
// @field Unknown +0x261 BYTE field_0x261
extern BYTE __fastcall fn_00544E20(void* self, DWORD a1, DWORD a2) {
    if ((static_cast<BYTE>(a1) & 1u) == 0) {
        return lift_field<BYTE>(self, 0x260);
    }
    if (lift_field<DWORD>(self, 0x144) != 6u) {
        return lift_field<BYTE>(self, 0x260);
    }

    BYTE saved = lift_field<BYTE>(self, 0x248);
    lift_field<BYTE>(self, 0x261) = 1;
    lift_field<BYTE>(self, 0x249) = 1;
    lift_field<BYTE>(self, 0x248) = 1;

    void* child = static_cast<uint8_t*>(self) + 0x164;
    ext_0053F6A0(child, 0x93a444u, 0x0Cu);

    // child->vtbl[+0x44](a1, a2)
    void* childVtbl = lift_field<void*>(child, 0);
    auto childFn = reinterpret_cast<void (*)(void*, DWORD, DWORD)>(
        lift_field<void*>(childVtbl, 0x44));
    childFn(child, a1, a2);

    lift_field<BYTE>(self, 0x249) = 0;
    lift_field<BYTE>(self, 0x248) = saved;
    ext_0053F690(child);

    bool pending = lift_field<BYTE>(self, 0x260) != 0;
    lift_field<BYTE>(self, 0x261) = 0;
    if (pending) {
        // self->vtbl[+0x68](self)
        void* selfVtbl = lift_field<void*>(self, 0);
        auto selfFn = reinterpret_cast<void (*)(void*)>(
            lift_field<void*>(selfVtbl, 0x68));
        selfFn(self);
    }
    return lift_field<BYTE>(self, 0x260);
}
} // namespace lift_00544E20

// [0x0054F7A0] sub_0054F7A0 (161 bytes)
namespace lift_0054F7A0 {
extern void __cdecl ext_0054F1E0(uint8_t* end, int one, const void* a, void* self, const void* b, uint32_t flag); // constructElementArray
extern void __thiscall ext_0054F6F0(void* self, uint8_t* flag_out, void* self_again, uint8_t* end, const void* value); // std_vector_104B::insert
extern void (*mem_00925134)(void); // "P{b"

// @name LightList::emplaceBack_0054F7A0
// @class LightList
// @summary Appends a 0x68-byte element copy (from a reference argument) to a begin/end/capacity vector; fast path constructs in place, slow path calls the reallocating helper sub_0054F6F0.
// @field Unknown +0x04 uint8_t* begin
// @field Unknown +0x08 uint8_t* end
// @field Unknown +0x0C uint8_t* capacity_end
extern void __thiscall fn_0054F7A0(void* self, const void* value) {
    static constexpr ptrdiff_t kElemSize = 0x68;

    uint8_t flag;  // stack byte at [esp+8]; set to 0 on the fast path only.
    uint8_t* begin = lift_field<uint8_t*>(self, 0x04);
    uint8_t* end = lift_field<uint8_t*>(self, 0x08);

    if (begin != nullptr) {
        const ptrdiff_t size = (reinterpret_cast<ptrdiff_t>(end) - reinterpret_cast<ptrdiff_t>(begin)) / kElemSize;
        uint8_t* cap_end = lift_field<uint8_t*>(self, 0x0C);
        const ptrdiff_t capacity = (reinterpret_cast<ptrdiff_t>(cap_end) - reinterpret_cast<ptrdiff_t>(begin)) / kElemSize;
        if (static_cast<uint32_t>(size) < static_cast<uint32_t>(capacity)) {
            // Fast path: room available, construct the new element at end.
            flag = 0;
            ext_0054F1E0(end, 1, value, self, value, flag);
            lift_field<uint8_t*>(self, 0x08) = end + kElemSize;
            return;
        }
    }

    // Slow path: no storage or full; reallocate through the helper.
    uint8_t* cur_end = lift_field<uint8_t*>(self, 0x08);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(cur_end)) {
        mem_00925134();  // _invalid_parameter_noinfo; the original falls through.
    }
    ext_0054F6F0(self, &flag, self, cur_end, value);
}
} // namespace lift_0054F7A0

// [0x00541580] sub_00541580 (168 bytes)
namespace lift_00541580 {
// @name ViewportManager::ResolveOrThrowMissing
// @summary Auto-lifted identical-shape clone of 0x00479620 (ResolveOrThrowMissing).
// Callee 0x005DF5C0: thiscall(self) -> void* (non-null means "found").
extern void* __thiscall ext_005DF5C0(void* self); // TreeMap::findValue
// Callee 0x0041FF30: thiscall(self = exception object, msg, other); callee pops its 2 stack args.
extern void __thiscall ext_0041FF30(void* self, void* msg, void* other); // ConstructDecoratedExceptionMessage_0041FF30
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

// IAT slots (MSVCP80 std::string): copy-ctor, ctor(const char*), dtor.
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00924FE4;
// .data global holding a const char* used to build the message string.
extern uint32_t mem_00AF166C;

namespace {
using CopyCtorFn = void(__thiscall*)(void* self, const void* src);
using CharCtorFn = void(__thiscall*)(void* self, const char* src);
using DtorFn = void(__thiscall*)(void* self);
} // namespace

// @class ViewportManager
void* fn_00541580(void* self, const void* arg0) {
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

    const char* message = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AF166C));
    reinterpret_cast<CharCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(frame + 0x08, message);
    lift_field<uint8_t>(frame, 0x70) = 1;
    ext_0041FF30(frame + 0x24, frame + 0x08, frame + 0x78);
    // Throw with the RTTI/ThrowInfo immediate 0x009D3748.
    ext_006A6DD2(frame + 0x24, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D3748u)));
    return nullptr;
}
} // namespace lift_00541580

// [0x0054F6F0]
namespace lift_0054F6F0 {
// @name std_vector_104B::insert
// @class std_vector_104B
// @summary Inserts a single 104-byte element into a vector at the given iterator position and returns the new iterator.
// @field std_vector_104B +0x04 uint32_t _Myfirst
// @field std_vector_104B +0x08 uint32_t _Mylast

extern void ext_0054F420(void* self, uint32_t where_cont, uint32_t where_ptr, uint32_t count, uint32_t val); // std_vector_104B::insertCopiesOfRecord104
extern void (*mem_00925134)(); // "P{b"

extern uint32_t* __thiscall sub_0054F6F0(
    void* self,
    uint32_t* ret_iter,
    uint32_t where_cont,
    uint32_t where_ptr,
    uint32_t val)
{
    uint32_t first = lift_field<uint32_t>(self, 0x04);
    int32_t index = 0;

    if (first != 0) {
        uint32_t last = lift_field<uint32_t>(self, 0x08);
        int32_t count = static_cast<int32_t>(last - first) / 0x68;
        if (count != 0) {
            if (first > last) {
                mem_00925134();
            }
            if (where_cont == 0 || where_cont != reinterpret_cast<uintptr_t>(self)) {
                mem_00925134();
            }
            index = static_cast<int32_t>(where_ptr - first) / 0x68;
        }
    }

    ext_0054F420(self, where_cont, where_ptr, 1, val);

    uint32_t new_first = lift_field<uint32_t>(self, 0x04);
    uint32_t new_last = lift_field<uint32_t>(self, 0x08);
    if (new_first > new_last) {
        mem_00925134();
    }

    uint32_t new_ptr = new_first + static_cast<uint32_t>(index * 0x68);
    if (new_ptr > lift_field<uint32_t>(self, 0x08) || new_ptr < lift_field<uint32_t>(self, 0x04)) {
        mem_00925134();
    }

    ret_iter[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ret_iter[1] = new_ptr;
    return ret_iter;
}
} // namespace lift_0054F6F0

// [0x00541630]
namespace lift_00541630 {
// @name TreeMap::eraseAndDeleteByKey
// @class TreeMap
// @summary Finds a key in a std::map<std::string, T*>, throws if missing, otherwise deletes the mapped pointer and erases the entry.
// @field TreeMap +0x04 void* head
// @field TreeNode +0x28 void* value

extern void* fn_005A07A0(void* self, void* out_iter, const void* key);
extern void* fn_005AE1B0(void* self, void* out_iter, void* it_proxy, void* it_node);
extern void fn_0041FF30(void* self, const void* msg, const void* key);
extern void fn_006A6DD2(void* exc, void* throw_info);

extern void* mem_00925134; // "P{b"
extern void* mem_00AF166C;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

#define ext_005A07A0 fn_005A07A0
#define ext_005AE1B0 fn_005AE1B0
#define ext_0041FF30 fn_0041FF30
#define ext_006A6DD2 fn_006A6DD2

struct TreeIter {
    void* proxy;
    void* node;
};

void __thiscall fn_00541630(void* self, uint8_t key_buf[28]) {
    TreeIter it{};
    ext_005A07A0(self, &it, key_buf);

    void* edi = it.proxy;
    void* ebp = lift_field<void*>(self, 0x4);
    if (!edi || edi != self) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* ebx = it.node;
    if (ebx == ebp) {
        uint8_t msg_buf[28]{};
        const char* err_str = lift_field<const char*>(&mem_00AF166C, 0);
        reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(msg_buf, err_str);

        uint8_t exc_buf[64]{};
        ext_0041FF30(exc_buf, msg_buf, key_buf);
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009D3748));
        return;
    }

    if (!edi) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    if (ebx == lift_field<void*>(edi, 0x4)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* val = lift_field<void*>(ebx, 0x28);
    if (val) {
        void** vtable = *reinterpret_cast<void***>(val);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtable[0])(val, 1);
    }

    TreeIter out_iter{};
    ext_005AE1B0(self, &out_iter, edi, ebx);

    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(key_buf);
}
} // namespace lift_00541630

// [0x005417E0] sub_005417E0 (171 bytes)
namespace lift_005417E0 {
// Known callee 0x00547D10: Unknown::forwardOrAccumulateClamped_00547D10 (thiscall, float arg on stack, callee pops.)
extern void ext_00547D10(void* self, float scale); // CameraTool::forwardOrAccumulateClamped_00547D10
// Known callee 0x00673C20: sub_00673C20 (auto-lifted clone of advanceCursorSkipFlagged; advances a {container,node} cursor.)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// IAT slot for MSVCR80!_invalid_parameter_noinfo (MSVC iterator debug checks; boilerplate, not ported).
extern int mem_00925134; // "P{b"

// @name CameraTool::forwardScaleToItems_005417E0
// @class CameraTool
// @summary Forwards scale to the target of each list node (node+0x28) when flag +0x13D is set, otherwise forwards it to the indexed slot selected by +0xF8; list walk stops when cursor reaches the sentinel at +0x110.
// @field Unknown +0x08 void* slotTable
// @field Unknown +0xF8 uint32_t slotIndex
// @field Unknown +0x110 void* listSentinelPtr
// @field Unknown +0x13D uint8_t useListFlag
// @field ListNode +0x28 void* target
void fn_005417E0(void* self, float scale) {
    struct Cursor {
        uint8_t* container;
        uint8_t* node;
    };

    (void)&mem_00925134;  // metadata-only reference; invalid_parameter checks are not semantic

    auto* base = static_cast<uint8_t*>(self);

    if (base[0x13D] == 0) {
        uint32_t idx = *reinterpret_cast<uint32_t*>(base + 0xF8);
        uint32_t off = idx * 15u;  // (idx << 4) - idx
        void* target = *reinterpret_cast<void**>(base + 0x8 + 4u * off);
        ext_00547D10(target, scale);
        return;
    }

    Cursor cur{};
    cur.container = base + 0x10C;
    uint8_t* sentinel = *reinterpret_cast<uint8_t**>(base + 0x110);
    cur.node = *reinterpret_cast<uint8_t**>(sentinel);

    for (;;) {
        uint8_t* end = *reinterpret_cast<uint8_t**>(base + 0x110);
        if (cur.node == end) {
            break;
        }
        void* nodeTarget = *reinterpret_cast<void**>(cur.node + 0x28);
        ext_00547D10(nodeTarget, scale);
        ext_00673C20(&cur);
    }
}
} // namespace lift_005417E0

// [0x00541890] sub_00541890 (171 bytes)
namespace lift_00541890 {
// @name CameraTool::forwardScaleToItems
// @summary Auto-lifted identical-shape clone of 0x005417E0 (Unknown::forwardScaleToItems_005417E0).
// Known callee 0x00547D10: Unknown::forwardOrAccumulateClamped_00547D10 (thiscall, float arg on stack, callee pops.)
extern void ext_00547D70(void* self, float scale); // CameraTool::setFloatOrDelegate
// Known callee 0x00673C20: sub_00673C20 (auto-lifted clone of advanceCursorSkipFlagged; advances a {container,node} cursor.)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// IAT slot for MSVCR80!_invalid_parameter_noinfo (MSVC iterator debug checks; boilerplate, not ported).
extern int mem_00925134; // "P{b"

// @class CameraTool
// @field Unknown +0x08 void* slotTable
// @field Unknown +0xF8 uint32_t slotIndex
// @field Unknown +0x110 void* listSentinelPtr
// @field Unknown +0x13D uint8_t useListFlag
// @field ListNode +0x28 void* target
void fn_00541890(void* self, float scale) {
    struct Cursor {
        uint8_t* container;
        uint8_t* node;
    };

    (void)&mem_00925134;  // metadata-only reference; invalid_parameter checks are not semantic

    auto* base = static_cast<uint8_t*>(self);

    if (base[0x13D] == 0) {
        uint32_t idx = *reinterpret_cast<uint32_t*>(base + 0xF8);
        uint32_t off = idx * 15u;  // (idx << 4) - idx
        void* target = *reinterpret_cast<void**>(base + 0x8 + 4u * off);
        ext_00547D70(target, scale);
        return;
    }

    Cursor cur{};
    cur.container = base + 0x10C;
    uint8_t* sentinel = *reinterpret_cast<uint8_t**>(base + 0x110);
    cur.node = *reinterpret_cast<uint8_t**>(sentinel);

    for (;;) {
        uint8_t* end = *reinterpret_cast<uint8_t**>(base + 0x110);
        if (cur.node == end) {
            break;
        }
        void* nodeTarget = *reinterpret_cast<void**>(cur.node + 0x28);
        ext_00547D70(nodeTarget, scale);
        ext_00673C20(&cur);
    }
}
} // namespace lift_00541890

// [0x00541940] sub_00541940 (171 bytes)
namespace lift_00541940 {
// @name CameraTool::forwardScaleToItems
// @summary Auto-lifted identical-shape clone of 0x005417E0 (Unknown::forwardScaleToItems_005417E0).
// Known callee 0x00547D10: Unknown::forwardOrAccumulateClamped_00547D10 (thiscall, float arg on stack, callee pops.)
extern void ext_00547DC0(void* self, float scale); // CameraTool::call_Unknown_UpdateTransform
// Known callee 0x00673C20: sub_00673C20 (auto-lifted clone of advanceCursorSkipFlagged; advances a {container,node} cursor.)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// IAT slot for MSVCR80!_invalid_parameter_noinfo (MSVC iterator debug checks; boilerplate, not ported).
extern int mem_00925134; // "P{b"

// @class CameraTool
// @field Unknown +0x08 void* slotTable
// @field Unknown +0xF8 uint32_t slotIndex
// @field Unknown +0x110 void* listSentinelPtr
// @field Unknown +0x13D uint8_t useListFlag
// @field ListNode +0x28 void* target
void fn_00541940(void* self, float scale) {
    struct Cursor {
        uint8_t* container;
        uint8_t* node;
    };

    (void)&mem_00925134;  // metadata-only reference; invalid_parameter checks are not semantic

    auto* base = static_cast<uint8_t*>(self);

    if (base[0x13D] == 0) {
        uint32_t idx = *reinterpret_cast<uint32_t*>(base + 0xF8);
        uint32_t off = idx * 15u;  // (idx << 4) - idx
        void* target = *reinterpret_cast<void**>(base + 0x8 + 4u * off);
        ext_00547DC0(target, scale);
        return;
    }

    Cursor cur{};
    cur.container = base + 0x10C;
    uint8_t* sentinel = *reinterpret_cast<uint8_t**>(base + 0x110);
    cur.node = *reinterpret_cast<uint8_t**>(sentinel);

    for (;;) {
        uint8_t* end = *reinterpret_cast<uint8_t**>(base + 0x110);
        if (cur.node == end) {
            break;
        }
        void* nodeTarget = *reinterpret_cast<void**>(cur.node + 0x28);
        ext_00547DC0(nodeTarget, scale);
        ext_00673C20(&cur);
    }
}
} // namespace lift_00541940

// [0x00547900] sub_00547900 (199 bytes)
namespace lift_00547900 {
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
extern void ext_00427550(void* self, const char* name); // ResetChildAndAssignName
extern void* ext_00640110(void* self, void* arg); // findOrCreateChild_00640110
extern void* ext_006404E0(void* self, void* arg); // createChild_006404E0
extern void ext_0067C620(void* self, void* arg); // NMData::MetaBodyData::createNamedChildAndFeed_0067C620
extern uint32_t mem_00A9F1B0;
extern uint32_t mem_00A9FA6C;
extern uint32_t mem_00A9F054;
extern uint32_t mem_00A9F37C;
extern uint32_t mem_00A9EE44;

// @name initChildrenFromArg_00547900
// @summary Calls the object's vtable slot 2 with the argument, then runs a series of ext_006404E0 lookups on the argument, forwards the results into child/sub-object initializers (ext_00640110, ext_00427550, ext_0067C620) and copies float triples from this+0x48, +0x58 into ext_0067C620; returns the argument.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x30 void* subobjectA
// @field Unknown +0x3c void* subobjectB
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4c float field_0x4c
// @field Unknown +0x50 float field_0x50
// @field Unknown +0x58 float field_0x58
// @field Unknown +0x5c float field_0x5c
// @field Unknown +0x60 float field_0x60
void* fn_00547900(void* self, void* a1) {
    // vtable slot 2 (+0x08) called as a thiscall with the argument.
    void** vtbl = *reinterpret_cast<void***>(self);
    using VSlot2 = void (*)(void*, void*);
    reinterpret_cast<VSlot2>(vtbl[2])(self, a1);

    void* r1 = ext_006404E0(a1, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00A9F1B0)));
    ext_0067C620(static_cast<char*>(self) + 0x30, r1);

    void* t = ext_00640110(r1, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00A9FA6C)));
    // The original overwrote the stack argument slot with the result and passed its address as this.
    void* slot = t;
    ext_00427550(&slot, "pitch_yaw_zoom");

    void* r2 = ext_006404E0(a1, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00A9F054)));
    {
        float obj[3] = {
            lift_field<float>(self, 0x48),
            lift_field<float>(self, 0x4C),
            lift_field<float>(self, 0x50),
        };
        ext_0067C620(obj, r2);
    }

    void* r4 = ext_006404E0(a1, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00A9F37C)));
    {
        float obj[3] = {
            lift_field<float>(self, 0x58),
            lift_field<float>(self, 0x5C),
            lift_field<float>(self, 0x60),
        };
        ext_0067C620(obj, r4);
    }

    void* r5 = ext_006404E0(a1, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00A9EE44)));
    ext_0067C620(static_cast<char*>(self) + 0x3C, r5);

    return a1;
}
} // namespace lift_00547900

// [0x005479D0] sub_005479D0 (217 bytes)
namespace lift_005479D0 {
// @name initChildrenFromArg
// @summary Auto-lifted identical-shape clone of 0x00547900 (Unknown::initChildrenFromArg_00547900).
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
extern void ext_00427550(void* self, const char* name); // ResetChildAndAssignName
extern void* ext_00640110(void* self, void* arg); // findOrCreateChild_00640110
extern void* ext_006404E0(void* self, void* arg); // createChild_006404E0
extern void ext_0067C620(void* self, void* arg); // NMData::MetaBodyData::createNamedChildAndFeed_0067C620
extern uint32_t mem_00A9F1B0;
extern uint32_t mem_00A9FA6C;
extern uint32_t mem_00A9F054;
extern uint32_t mem_00A9F37C;
extern uint32_t mem_00A9EE44;

// @field Unknown +0x00 void* vtable
// @field Unknown +0x30 void* subobjectA
// @field Unknown +0x3c void* subobjectB
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4c float field_0x4c
// @field Unknown +0x50 float field_0x50
// @field Unknown +0x58 float field_0x58
// @field Unknown +0x5c float field_0x5c
// @field Unknown +0x60 float field_0x60
void* fn_005479D0(void* self, void* a1) {
    // vtable slot 2 (+0x08) called as a thiscall with the argument.
    void** vtbl = *reinterpret_cast<void***>(self);
    using VSlot2 = void (*)(void*, void*);
    reinterpret_cast<VSlot2>(vtbl[2])(self, a1);

    void* r1 = ext_006404E0(a1, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00A9F1B0)));
    ext_0067C620(static_cast<char*>(self) + 0x68, r1);

    void* t = ext_00640110(r1, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00A9FA6C)));
    // The original overwrote the stack argument slot with the result and passed its address as this.
    void* slot = t;
    ext_00427550(&slot, "pitch_yaw_zoom");

    void* r2 = ext_006404E0(a1, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00A9F054)));
    {
        float obj[3] = {
            lift_field<float>(self, 0x80),
            lift_field<float>(self, 0x84),
            lift_field<float>(self, 0x88),
        };
        ext_0067C620(obj, r2);
    }

    void* r4 = ext_006404E0(a1, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00A9F37C)));
    {
        float obj[3] = {
            lift_field<float>(self, 0x90),
            lift_field<float>(self, 0x94),
            lift_field<float>(self, 0x98),
        };
        ext_0067C620(obj, r4);
    }

    void* r5 = ext_006404E0(a1, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00A9EE44)));
    ext_0067C620(static_cast<char*>(self) + 0x74, r5);

    return a1;
}
} // namespace lift_005479D0

// [0x00543BC0]
namespace lift_00543BC0 {
extern void ext_005417E0(void* self, float scale); // CameraTool::forwardScaleToItems_005417E0

// @name scaleDoubledShortToTarget
// @summary Doubles a short argument, multiplies by a scale factor and forwards it to the object at +0x84.
// @field Unknown +0x84 void* target
// @field Unknown +0xC0 float scale
int fn_00543BC0(void* self, short value) {
    char* base = reinterpret_cast<char*>(self);
    int doubled = static_cast<int>(value) * 2;
    float scale = *reinterpret_cast<float*>(base + 0xC0);
    void* target = *reinterpret_cast<void**>(base + 0x84);
    float result = static_cast<float>(doubled) * scale;
    ext_005417E0(target, result);
    return 1;
}
} // namespace lift_00543BC0

// [0x005442D0] sub_005442D0 (164 bytes)
namespace lift_005442D0 {
// Known callee 0x00480430: initIdentity3x3IntoPadded
extern void __thiscall ext_00480430(void* self); // initIdentity3x3IntoPadded
// Known callee 0x006A7250: thunk_MSVCR80__CIsqrt. The original passes and returns the
// value in ST0; that convention has no C++ form, so the sqrt itself is modeled with std::sqrt.
extern void ext_006A7250(); // thunk_MSVCR80__CIsqrt
extern double mem_0092C508; // (double)0.1f
extern float mem_0093F8EC;  // 0.1f

// @name updateClampedScaleFromVectorLength
// @summary Calls vtable slot +0x80, computes s = sqrt(sqrt(len(f8,f4,fC)) / fA0), clamps it to [0.1, 1.0] into +0xC4, refreshes ext_00480430(this+4), then tail-calls vtable slot +0x68 of the object at +0xA8 and returns its result.
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0xA0 float field_0xA0
// @field Unknown +0xA8 void* field_0xA8
// @field Unknown +0xC4 float field_0xC4
uint32_t __thiscall fn_005442D0(void* self) {
    // Virtual call through vtable slot +0x80, no arguments, result discarded.
    void* vtable = lift_field<void*>(self, 0);
    auto pre = reinterpret_cast<void(__thiscall*)(void*)>(lift_field<void*>(vtable, 0x80));
    pre(self);

    // Euclidean length of (+0x08, +0x04, +0x0C). The x87 code keeps intermediates in
    // extended precision and rounds to float only at each fstp; double mirrors that.
    const double a = lift_field<float>(self, 0x08);
    const double b = lift_field<float>(self, 0x04);
    const double c = lift_field<float>(self, 0x0C);
    const double sumsq = a * a + b * b + c * c;
    const float len = static_cast<float>(std::sqrt(sumsq));

    // len / +0xA0, rounded to float, then sqrt rounded to float.
    const double divided = static_cast<double>(len) / static_cast<double>(lift_field<float>(self, 0xA0));
    const float root = static_cast<float>(std::sqrt(static_cast<double>(static_cast<float>(divided))));

    // Clamp to [0.1f, 1.0f]. NaN passes through unchanged, as in the original fcom/jp sequence.
    float value = root;
    if (static_cast<double>(value) < mem_0092C508) {
        value = mem_0093F8EC;
    } else if (1.0 < static_cast<double>(value)) {
        value = 1.0f;
    }
    lift_field<float>(self, 0xC4) = value;

    // Refresh the 3x3 block at this+0x04.
    ext_00480430(static_cast<uint8_t*>(self) + 4);

    // Tail call: vtable slot +0x68 of the object at +0xA8, with that object as this.
    void* child = lift_field<void*>(self, 0xA8);
    void* childVtable = lift_field<void*>(child, 0);
    auto post = reinterpret_cast<uint32_t(__thiscall*)(void*)>(lift_field<void*>(childVtable, 0x68));
    return post(child);
}
} // namespace lift_005442D0

// [0x00545540] sub_00545540 (167 bytes)
namespace lift_00545540 {
// Known callee 0x00540130: Unknown::dtor_00540130 (Destroys the embedded object at +0x98 and then runs the owner's post-destruction hook sub_00543320.)
extern void __fastcall ext_00540130(void* self); // CameraTool::dtor_00540130
// Known callee 0x00543320: sub_00543320 (Stores address of mem_009560E4 into field at offset +0x0.)
extern void __fastcall ext_00543320(void* self); // Tool::initVtable
// Known callee 0x00544BE0: ResetSubobjectAndFinalize_00544BE0 (Calls the helper on the subobject at this+0x98 with state 0, then calls the helper on this with state -1.)
extern void __fastcall ext_00544BE0(void* self); // ResetSubobjectAndFinalize_00544BE0
// Known callee 0x005450C0: RotateTool::~RotateTool (Non-deleting destructor body: destroys the subobject at +0xB8, destroys the QuadricRenderer at +0x98, then resets the object's vtable pointer at +0x0.)
extern void __fastcall ext_005450C0(void* self); // RotateTool::~RotateTool
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(DWORD arg); // thunk_MFC80_ord_764

// @name PoseTool::ResetAndInitSubobjects_00545540
// @class PoseTool
// @summary Sets the object's vtable and embedded-subobject vtable, releases the handle at +0x340 if set, zeroes the handle fields, then initializes the subobjects at +0x254, +0x16C, +0xA4 and finally runs the post-init hook.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x98 void* embedded_vtable
// @field Unknown +0x340 DWORD field_0x340
// @field Unknown +0x344 DWORD field_0x344
// @field Unknown +0x348 DWORD field_0x348
void fn_00545540(void* self) {
    lift_field<DWORD>(self, 0x00) = 0x0095688C;
    lift_field<DWORD>(self, 0x98) = 0x0095678C;

    DWORD handle = lift_field<DWORD>(self, 0x340);
    if (handle != 0) {
        ext_006A5C5C(handle);
    }

    lift_field<DWORD>(self, 0x340) = 0;
    lift_field<DWORD>(self, 0x344) = 0;
    lift_field<DWORD>(self, 0x348) = 0;

    ext_00540130(static_cast<uint8_t*>(self) + 0x254);
    ext_005450C0(static_cast<uint8_t*>(self) + 0x16C);
    ext_00544BE0(static_cast<uint8_t*>(self) + 0xA4);
    ext_00543320(self);
}
} // namespace lift_00545540

// [0x00541730] sub_00541730 (174 bytes)
namespace lift_00541730 {
// Known callee 0x00547AF0: Unknown::forwardOrStoreVec4_00547AF0 (If embedded object at +0xA0 exists, forward arg to it; otherwise optionally store a 4-float vector at +0x80 and notify via vtable slot 17, or pass it to vtable slot 18 when flag==1.)
extern void ext_00547AF0(void* self, const float* a, int flag); // OglRenderer::forwardOrStoreVec4_00547AF0
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// Known callee 0x00480010 is listed in metadata but never called by these bytes; reference only, no call.
// Import slot for MSVCR80!_invalid_parameter_noinfo (debug iterator asserts, omitted); reference only.
extern int mem_00925134; // "P{b"

// @name ViewportWindow::dispatchToListEntries_00541730
// @class ViewportWindow
// @summary If the enable byte at +0x13d is set, walk the list headed at +0x10c and forward (a, *flagp) to each entry's +0x28 object; otherwise forward once to the indexed entry selected by +0xF8.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0xf8 uint32_t field_0xf8
// @field Unknown +0x10c void* field_0x10c
// @field Unknown +0x110 void* field_0x110
// @field Unknown +0x13d uint8_t field_0x13d
void fn_00541730(void* self, const float* a, const int* flagp) {
    (void)&mem_00925134;

    auto* base = static_cast<unsigned char*>(self);

    if (base[0x13d] == 0) {
        // Tail path: forward to the entry selected by +0xF8 (stride 60 bytes, base +0x08).
        const uint32_t idx = *reinterpret_cast<const uint32_t*>(base + 0xf8);
        void* obj = *reinterpret_cast<void* const*>(base + 0x08 + 60u * idx);
        ext_00547AF0(obj, a, *flagp);
        return;
    }

    // Walk path. P = *(self+0x110); cur = *P is the first entry's object.
    void* const p = *reinterpret_cast<void* const*>(base + 0x110);
    void* cur = *reinterpret_cast<void* const*>(p);

    // Iterator slot (the list head address at +0x10c) passed to the advance helper.
    void* it = base + 0x10c;

    for (;;) {
        // Exit when cur matches the current list pointer at +0x110.
        void* const end = *reinterpret_cast<void* const*>(base + 0x110);
        if (cur == end) {
            return;
        }

        void* obj = *reinterpret_cast<void* const*>(static_cast<unsigned char*>(cur) + 0x28);
        ext_00547AF0(obj, a, *flagp);
        ext_00673C20(&it);
    }
}
} // namespace lift_00541730

// [0x00543640] sub_00543640 (107 bytes)
namespace lift_00543640 {
// Known callee 0x00480010: Unknown::AllComponentsPassTest_00480010 (Returns true only if ext_005631C0 accepts all 16 floats of a 4x4 float block (rows of 4 at 0x10 stride), using epsilon mem_0093C2D8; otherwise false.)
// Original call: ecx = X (object returned by S vfunc +0x18), no stack args, result in al.
extern uint8_t ext_00480010(const float* self); // ToolEngine::AllComponentsPassTest_00480010
// Known callee 0x00541730: Unknown::dispatchToListEntries_00541730 (If the enable byte at +0x13d is set, walk the list headed at +0x10c and forward (a, *flagp) to each entry's +0x28 object; otherwise forward once to the indexed entry selected by +0xF8.)
// Original call: ecx = self->field_84, stack = (a, flagp), callee cleans stack.
extern void ext_00541730(void* self, const float* a, const int32_t* flagp); // ViewportWindow::dispatchToListEntries_00541730

// @name ViewportWindow::forwardIfNotAccepted_00543640
// @class ViewportWindow
// @summary If self->field_88 (S) is non-null, takes X = S->vfunc+0x18(self->vfunc+0x78(self), arg); if ext_00480010(X) is false, forwards float4 {X+0x30, X+0x34, X+0x38, 1.0f} and &arg to ext_00541730 on self->field_84.
// @field Unknown +0x84 void* field_84
// @field Unknown +0x88 void* field_88
// @field Unknown +0x30 float field_30   (accessed on X, the object returned by S's vfunc +0x18)
// @field Unknown +0x34 float field_34   (accessed on X)
// @field Unknown +0x38 float field_38   (accessed on X)
void fn_00543640(void* self, int32_t arg) {
    void* s = lift_field<void*>(self, 0x88);
    if (s == nullptr) {
        return;
    }

    // v = self->vfunc[0x78](): thiscall with no stack args, int32 result.
    void* self_vt = lift_field<void*>(self, 0x0);
    auto vfn_self = reinterpret_cast<int32_t (*)(void*)>(lift_field<void*>(self_vt, 0x78));
    int32_t v = vfn_self(self);

    // X = S->vfunc[0x18](v): thiscall with one stack arg, object pointer result.
    void* s_vt = lift_field<void*>(s, 0x0);
    auto vfn_s = reinterpret_cast<void* (*)(void*, int32_t)>(lift_field<void*>(s_vt, 0x18));
    const void* x = vfn_s(s, v);

    if (ext_00480010(static_cast<const float*>(x))) {
        return;
    }

    // a = { X.f30, X.f34, X.f38, 1.0f }; forward (a, &arg) to self->field_84.
    float a[4] = {
        lift_field<float>(x, 0x30),
        lift_field<float>(x, 0x34),
        lift_field<float>(x, 0x38),
        1.0f,
    };
    ext_00541730(lift_field<void*>(self, 0x84), a, &arg);
}
} // namespace lift_00543640

// [0x00542FE0] sub_00542FE0 (198 bytes)
namespace lift_00542FE0 {
// Known callee 0x00406510: Unknown::copyStringRangeTruncate (Copies a std::string range through sub_00406090, destroys the old tail past the new end, stores the new end at this+0x08 and writes {a2, a3} to the sret pair at a1.)
extern uint32_t ext_00406510(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // copyStringRangeTruncate
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
// Known callee 0x00540D20: matchesKnownName (Returns true if the given string equals any of the 7 C-string pointers in a global table.)
extern bool ext_00540D20(const void* str); // matchesKnownName
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called on the guard failures below).
extern int mem_00925134; // "P{b"

// Lifted code carries 32-bit guest addresses; these bridge them to host pointers.
static inline uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
static inline void* ptr32(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

// @name collectUnknownNamesIntoRange_00542FE0
// @summary Walks the list at this+0x10c, takes each node's string via vtable slot 7, and push_backs strings not matching a known name into the range object.
// @field Unknown +0x110 uint32_t field_0x110
void fn_00542FE0(void* self, void* range) {
    // Original: range begin (+0x04) > end (+0x08) -> _invalid_parameter_noinfo (CRT terminates).
    const uint32_t range_begin = lift_field<uint32_t>(range, 0x04);
    const uint32_t range_end = lift_field<uint32_t>(range, 0x08);
    if (range_begin > range_end) {
        (void)&mem_00925134;
        std::abort();
    }

    // Callee writes {a2, a3} into the sret pair; the pair is not read afterwards.
    uint32_t sret_pair[2] = {0, 0};
    ext_00406510(range, addr32(sret_pair), addr32(range), range_begin, addr32(range), range_end);

    // Iterator {it[0], it[1]} = {cursor, node}. cursor starts at this+0x10c; node is the
    // first dword of the object that this+0x110 points to.
    const uint32_t head = addr32(self) + 0x10c;
    uint32_t it[2];
    it[0] = head;
    it[1] = lift_field<uint32_t>(ptr32(lift_field<uint32_t>(self, 0x110)), 0);

    for (;;) {
        // sentinel = [head+4] = this+0x110 (same dword as field_0x110).
        const uint32_t sentinel = lift_field<uint32_t>(self, 0x110);
        // Original: cursor must equal head, otherwise _invalid_parameter_noinfo.
        if (it[0] != head) {
            (void)&mem_00925134;
            std::abort();
        }
        if (it[1] == sentinel) {
            break;
        }
        // Original: node must not equal [cursor+4]; otherwise _invalid_parameter_noinfo.
        if (it[1] == lift_field<uint32_t>(ptr32(it[0]), 4)) {
            (void)&mem_00925134;
            std::abort();
        }

        // obj = [node+0x28]; vtable slot 7 (offset 0x1c), thiscall with no args -> string pointer.
        const uint32_t obj = lift_field<uint32_t>(ptr32(it[1]), 0x28);
        const uint32_t vtbl = lift_field<uint32_t>(ptr32(obj), 0);
        const uint32_t slot = lift_field<uint32_t>(ptr32(vtbl), 0x1c);
        using GetStringFn = uint32_t(__thiscall*)(void* obj_self);
        const uint32_t str = reinterpret_cast<GetStringFn>(static_cast<uintptr_t>(slot))(ptr32(obj));

        // Push the string onto the range unless it matches a known name.
        if (!ext_00540D20(ptr32(str))) {
            ext_0040ECB0(range, ptr32(str));
        }

        // Advance the iterator in place (self = &it).
        ext_00673C20(&it[0]);
    }
}
} // namespace lift_00542FE0

// [0x0054CC60] sub_0054CC60 (199 bytes)
namespace lift_0054CC60 {
// Known callee 0x00665010: StringBeginEndDispatch (Takes begin()/end() of the std::string at self and forwards to 0x00664D40.)
extern void ext_00665010(void* self); // StringBeginEndDispatch

// IAT / data slots (USER32 + MSVCP80 imports and their .rdata constants).
extern void* mem_00925588;   // USER32!EnumDisplayDevicesA
extern void* mem_00924FE4;   // MSVCP80 basic_string(const char*) ctor
extern void* mem_00925014;   // MSVCP80 basic_string::find(const char*, size_t)
extern void* mem_00924EC4;   // MSVCP80 basic_string::npos (slot holds &npos)
extern void* mem_00924FF4;   // MSVCP80 basic_string dtor
extern char  mem_00956E80;   // needle string literal

// @name anyDisplayDeviceStringMatches_0054CC60
// @class OglRenderer
// @summary Enumerates display devices via EnumDisplayDevicesA and returns true if any device's DeviceString contains the needle literal at 0x00956E80.
bool fn_0054CC60() {
    using FnEnumDisplayDevicesA = BOOL(__stdcall*)(const char* lpDevice, DWORD iDevNum,
                                                   void* lpDisplayDevice, DWORD dwFlags);
    using FnStrCtor = void(__thiscall*)(void* self, const char* s);
    using FnStrFind = size_t(__thiscall*)(void* self, const char* s, size_t pos);
    using FnStrDtor = void(__thiscall*)(void* self);

    const auto enumDevices = *reinterpret_cast<FnEnumDisplayDevicesA*>(&mem_00925588);
    const auto strCtor     = *reinterpret_cast<FnStrCtor*>(&mem_00924FE4);
    const auto strFind     = *reinterpret_cast<FnStrFind*>(&mem_00925014);
    const auto strDtor     = *reinterpret_cast<FnStrDtor*>(&mem_00924FF4);
    const size_t npos      = **reinterpret_cast<size_t**>(&mem_00924EC4);

    // DISPLAY_DEVICEA (0x1A8 bytes): cb @+0x00, DeviceName @+0x04, DeviceString @+0x24.
    alignas(8) unsigned char dd[0x1A8] = {};
    alignas(8) unsigned char tmp[0x20] = {};   // std::string temporary (MSVC layout, fits in 0x20)
    lift_field<DWORD>(dd, 0x00) = 0x1A8;

    bool found = false;
    DWORD idx = 0;

    if (!enumDevices(nullptr, idx, dd, 0)) {
        return false;
    }

    do {
        ++idx;
        strCtor(tmp, reinterpret_cast<const char*>(dd + 0x24));
        ext_00665010(tmp);
        const size_t pos = strFind(tmp, reinterpret_cast<const char*>(&mem_00956E80), 0);
        if (pos != npos) {
            found = true;
        }
        strDtor(tmp);
    } while (enumDevices(nullptr, idx, dd, 0));

    return found;
}
} // namespace lift_0054CC60

// [0x00540C30]
namespace lift_00540C30 {
// @name RotatedNode::applyOrientationRotation
// @class RotatedNode
// @summary If the current child reports true, compares its name against known strings and applies a 90 degree glRotatef about -X or +X.
// @field RotatedNode +0xFC u32 current_index
// @field RotatedNode +0x08 u32 children_base

extern uint32_t mem_00A44BC0;
extern uint32_t mem_00A44BC4;
extern uint32_t mem_00A44BCC;
extern uint32_t mem_00A44BD0;
extern uint32_t mem_00924FC0;
extern uint32_t mem_009254CC;
extern float mem_0093F7B8; // -1f
extern float mem_00955A30; // 90f

typedef bool (__cdecl *StrEqFn)(const void*, const void*);
typedef void (__stdcall *RotatefFn)(float, float, float, float);
typedef bool (__thiscall *VFn)(void*);
typedef const void* (__thiscall *VFnPtr)(void*);

void __fastcall sub_00540C30(void* self, void* /*edx*/) {
    uint8_t* base = (uint8_t*)self;
    uint32_t idx = *(uint32_t*)(base + 0xFC);
    void* obj = *(void**)(base + 4 * (idx * 15) + 8);
    void** vtbl = *(void***)obj;
    if (!((VFn)vtbl[0x20 / 4])(obj)) return;

    idx = *(uint32_t*)(base + 0xFC);
    obj = *(void**)(base + 4 * (idx * 15) + 8);
    vtbl = *(void***)obj;
    const void* name = ((VFnPtr)vtbl[0x1c / 4])(obj);

    StrEqFn eq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC0));
    float x, y, z;
    if (eq(name, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A44BC0))) || eq(name, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A44BCC)))) {
        x = mem_0093F7B8; y = 0.0f; z = 0.0f;
    } else if (eq(name, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A44BC4))) || eq(name, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A44BD0)))) {
        x = 1.0f; y = 0.0f; z = 0.0f;
    } else {
        return;
    }
    reinterpret_cast<RotatefFn>(static_cast<uintptr_t>(mem_009254CC))(mem_00955A30, x, y, z);
}
} // namespace lift_00540C30

// [0x005465D0] sub_005465D0 (52 bytes)
namespace lift_005465D0 {
// Known callee 0x006943B0: Vec4::transformByMatrixCopy (Zeroes a 4-float output, copies a 4x4 float matrix (src) to a local temp, runs ext_00693D40 on the temp, then writes dest[r] = dot(temp row r, self[0..3]).)
extern void __thiscall ext_006943B0(void* self, float* dest, const float* src); // Vec4::transformByMatrixCopy

// @name Vec4::transformByMatrixInPlace
// @class Vec4
// @summary Transforms self by the 4x4 matrix src via ext_006943B0 into a local temp, then stores the 4 resulting floats back into self.
// @field Vec4 +0x00 float field_0x00
// @field Vec4 +0x04 float field_0x04
// @field Vec4 +0x08 float field_0x08
// @field Vec4 +0x0c float field_0x0c
void __thiscall fn_005465D0(void* self, const float* src) {
    float tmp[4];
    ext_006943B0(self, tmp, src);

    lift_field<float>(self, 0x00) = tmp[0];
    lift_field<float>(self, 0x04) = tmp[1];
    lift_field<float>(self, 0x08) = tmp[2];
    lift_field<float>(self, 0x0c) = tmp[3];
}
} // namespace lift_005465D0

// [0x00541B50] sub_00541B50 (208 bytes)
namespace lift_00541B50 {
// Known callee 0x00547AF0: Unknown::forwardOrStoreVec4_00547AF0 (If embedded object at +0xA0 exists, forward arg to it; otherwise optionally store a 4-float vector at +0x80 and notify via vtable slot 17, or pass it to vtable slot 18 when flag==1.)
extern void ext_00547AF0(void* self, const float* a, int flag); // OglRenderer::forwardOrStoreVec4_00547AF0
// Known callee 0x00547E80: Object::copyVec3IfFlagClearAndNotify (If field_0xa0 is zero, copies a 3-float vector from the argument into fields 0x68..0x70 and invokes vtable slot 17 on self.)
extern void ext_00547E80(void* self, const float* src); // Object::copyVec3IfFlagClearAndNotify
// Known callee 0x005480F0: Unknown_GetOrComputeVec4_005480F0 (Tail-calls ext_005CFF60 on the child object at +0xA0 if non-null, otherwise returns pointer to +0x80.)
extern void* ext_005480F0(void* self); // Unknown_GetOrComputeVec4_005480F0
extern void* ext_005491B0(void* self); // getPositionOrZero
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void* mem_00925134; // "P{b"

// @name OglRenderer::applyVec4ToNodeList
// @class OglRenderer
// @summary Stores a flag at +0x13D, computes two values from the element selected by index field_0xF8, then walks the list at +0x10C and forwards those values to each node's +0x28 object.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0xF8 uint32_t elementIndex
// @field Unknown +0x10C void* field_0x10C
// @field Unknown +0x110 void** field_0x110
// @field Unknown +0x13D uint8_t flag
// @field ListNode +0x04 void* field_0x04
// @field ListNode +0x28 void* ownerObject
void fn_00541B50(void* self, uint8_t flag) {
    struct TreeIter {
        void* cont;
        void* node;
    };

    lift_field<uint8_t>(self, 0x13D) = flag;

    // Element table: 15-dword (60-byte) entries starting at +0x08; entry N's first dword is the element pointer.
    uint32_t idx = lift_field<uint32_t>(self, 0xF8);
    void* elem = lift_field<void*>(self, static_cast<ptrdiff_t>(8u + 60u * idx));
    void* a = ext_005491B0(elem);

    idx = lift_field<uint32_t>(self, 0xF8);
    elem = lift_field<void*>(self, static_cast<ptrdiff_t>(8u + 60u * idx));
    void* b = ext_005480F0(elem);

    if (lift_field<uint8_t>(self, 0x13D) == 0) {
        return;
    }

    void* head = static_cast<char*>(self) + 0x10C;
    void* first_node = *reinterpret_cast<void**>(lift_field<void*>(self, 0x110));
    auto invalid_param = reinterpret_cast<void (*)()>(mem_00925134);

    TreeIter it = {head, first_node};
    for (;;) {
        if (it.cont == nullptr || it.cont != head) {
            invalid_param();
        }
        void* end_node = lift_field<void*>(head, 0x4);
        if (it.node == end_node) {
            break;
        }
        if (it.cont == nullptr) {
            invalid_param();
        }
        if (it.node == lift_field<void*>(it.cont, 0x4)) {
            invalid_param();
        }
        ext_00547AF0(lift_field<void*>(it.node, 0x28), static_cast<const float*>(b), 0);
        if (it.node == lift_field<void*>(it.cont, 0x4)) {
            invalid_param();
        }
        ext_00547E80(lift_field<void*>(it.node, 0x28), static_cast<const float*>(a));
        ext_00673C20(&it);
    }
}
} // namespace lift_00541B50

// [0x005426F0]
namespace lift_005426F0 {
// @name selectEntryByName
// @summary Looks up a string key in the tree map at +0x10C and, if found, passes the result to setValueAndNotifyExtent on the 60-byte entry at +8 + index*60.
// @field Unknown +0x08 uint8_t[60] entries
// @field Unknown +0xF8 int32_t activeIndex
// @field Unknown +0x10C TreeMap entryMap


extern uint32_t mem_00924FE0;
extern void* ext_005DF5C0(void* self, const void* key); // TreeMap::findValue
extern void ext_00540E10(void* self, int32_t value); // ViewportManager::setValueAndNotifyExtent

void fn_005426F0(void* self, const void* key) {
    (void)mem_00924FE0;
    auto* base = static_cast<uint8_t*>(self);
    void* found = ext_005DF5C0(base + 0x10C, key);
    if (found != nullptr) {
        int32_t index = lift_field<int32_t>(self, 0xF8);
        void* entry = base + 0x08 + index * 60;
        ext_00540E10(entry, static_cast<int32_t>(reinterpret_cast<uintptr_t>(found)));
    }
}
} // namespace lift_005426F0

// [0x00542740]
namespace lift_00542740 {
void __thiscall ext_00540E10(void* self, int32_t value);
void* __thiscall ext_00541580(void* self, const void* arg0);
void __thiscall ext_00541630(void* self, uint8_t key_buf[28]);
void* __thiscall ext_005DF5C0(void* self, uint8_t key[28]);

extern void (__thiscall* mem_00924FE0)(void* dst, const void* src);
extern void (__thiscall* mem_00924FE4)(void* dst, const char* src);
extern const char* mem_00A44BB8[4];

// @name removeAndReplaceEntry
// @summary Looks up an object's name in a map at +0x10C, updates matching slots at +0x8..+0xF8 with fallback entries, and erases the object's entry.
// @field Unknown +0x08 void*[4] slot_0x08 (stride 0x3C)
// @field Unknown +0x10C TreeMap entries
void __thiscall fn_00542740(void* self, void* obj) {
    if (!obj) {
        return;
    }

    using GetNameFn = const void* (__thiscall*)(void*);
    auto get_name = [&]() -> const void* {
        void** vtable = *reinterpret_cast<void***>(obj);
        return reinterpret_cast<GetNameFn>(vtable[7])(obj);
    };

    void* map = static_cast<uint8_t*>(self) + 0x10C;

    uint8_t key_buf[28];
    mem_00924FE0(key_buf, get_name());
    if (!ext_005DF5C0(map, key_buf)) {
        return;
    }

    uint8_t* slot = static_cast<uint8_t*>(self) + 0x8;
    for (int i = 0; i < 4; ++i) {
        if (*reinterpret_cast<void**>(slot) == obj) {
            uint8_t fallback_key[28];
            mem_00924FE4(fallback_key, mem_00A44BB8[i]);
            void* fallback_val = ext_00541580(map, fallback_key);
            ext_00540E10(slot, static_cast<int32_t>(reinterpret_cast<uintptr_t>(fallback_val)));
        }
        slot += 0x3C;
    }

    uint8_t erase_key[28];
    mem_00924FE0(erase_key, get_name());
    ext_00541630(map, erase_key);
}
} // namespace lift_00542740

// [0x00547D70]
namespace lift_00547D70 {
extern void __thiscall ext_005D03D0(void* self, float arg0); // rotateTransformAroundPivot

// @name CameraTool::setFloatOrDelegate
// @class CameraTool
// @summary Updates a float field or delegates to a child object depending on state
// @field Unknown +0x28 uint8_t* field_0x28
// @field Unknown +0x6c float field_0x6c
// @field Unknown +0xa0 void* field_0xa0
void __thiscall fn_00547D70(void* self, float arg0) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(base);

    using Vfn0x40 = int(__thiscall*)(void*);
    int state = reinterpret_cast<Vfn0x40>(vtable[0x40 / sizeof(uintptr_t)])(self);
    if (state == 1) {
        const uint8_t* flag_ptr = *reinterpret_cast<const uint8_t* const*>(base + 0x28);
        if (*flag_ptr != 0) {
            return;
        }
    }

    void* child = *reinterpret_cast<void**>(base + 0xa0);
    if (child != nullptr) {
        ext_005D03D0(child, arg0);
        return;
    }

    float& val = *reinterpret_cast<float*>(base + 0x6c);
    val -= arg0;

    vtable = *reinterpret_cast<uintptr_t**>(base);
    using Vfn0x44 = void(__thiscall*)(void*);
    reinterpret_cast<Vfn0x44>(vtable[0x44 / sizeof(uintptr_t)])(self);
}
} // namespace lift_00547D70

// [0x005427E0]
namespace lift_005427E0 {
extern bool __cdecl ext_00664B20(const void* a, const void* b); // StdStringContainsCStr
extern void __thiscall ext_005426F0(void* self, const void* key); // selectEntryByName
extern int mem_00924FF4;  // MSVCP80!std::string::~basic_string

struct MsvcString0x1C {
    uint32_t words[7];
};

using GetNameFn = const void* (__thiscall*)(void* obj);
using DtorFn = void (__thiscall*)(void* self);

// @name selectModeOrEntryByName
// @summary Matches a by-value std::string key against four sub-object names (at +0x44, +0x08, +0xBC, +0x80) to set mode at +0xF8 (1, 0, 3, 2), or falls back to selectEntryByName, then destroys the key.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x80 void* field_0x80
// @field Unknown +0xBC void* field_0xBC
// @field Unknown +0xF8 uint32_t field_0xF8
void __thiscall fn_005427E0(void* self, MsvcString0x1C key) {
    struct EntryMatch {
        uint32_t offset;
        uint32_t mode;
    };
    static constexpr EntryMatch kMatches[] = {
        {0x44, 1},
        {0x08, 0},
        {0xBC, 3},
        {0x80, 2},
    };

    bool matched = false;
    for (const auto& m : kMatches) {
        void* obj = lift_field<void*>(self, m.offset);
        void** vtable = *reinterpret_cast<void***>(obj);
        auto get_name = reinterpret_cast<GetNameFn>(vtable[0x1C / sizeof(void*)]);
        const void* name = get_name(obj);
        if (ext_00664B20(name, &key)) {
            lift_field<uint32_t>(self, 0xF8) = m.mode;
            matched = true;
            break;
        }
    }

    if (!matched) {
        ext_005426F0(self, &key);
    }

    reinterpret_cast<DtorFn>(*reinterpret_cast<uintptr_t*>(&mem_00924FF4))(&key);
}
} // namespace lift_005427E0

// [0x005430B0]
namespace lift_005430B0 {
// @name ctorWithArrayAndTreeMap
// @summary Constructs an object with vtable 0x00956064, initializes a 4-element array at +0x08, an empty tree map at +0x10c, and a float4 (1,0,0,1) at +0x118.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 uint8_t array_0x08
// @field Unknown +0xf8 uint32_t field_0xf8
// @field Unknown +0xfc uint32_t field_0xfc
// @field Unknown +0x100 uint32_t field_0x100
// @field Unknown +0x104 uint32_t field_0x104
// @field Unknown +0x108 uint32_t field_0x108
// @field Unknown +0x10c uint8_t treeMap
// @field Unknown +0x118 uint8_t float4_0x118
// @field Unknown +0x128 uint32_t field_0x128
// @field Unknown +0x12c uint32_t field_0x12c
// @field Unknown +0x130 uint32_t field_0x130
// @field Unknown +0x134 uint32_t field_0x134
// @field Unknown +0x138 uint32_t field_0x138
// @field Unknown +0x13c uint8_t field_0x13c
// @field Unknown +0x13d uint8_t field_0x13d
// @field Unknown +0x13e uint8_t field_0x13e


void __stdcall ext_006A6C99(void* ptr, uint32_t size, int count, uint32_t ctor, uint32_t dtor);
void* __thiscall ext_0059F5C0(void* self);
void __thiscall ext_0066A330(void* self, float a0, float a1, float a2, float a3);

extern uint32_t mem_00956064;
extern uint32_t mem_00540F80;
extern uint32_t mem_00532C70;

void* __thiscall sub_005430B0(void* self) {
    lift_field<uint32_t>(self, 0x00) = mem_00956064;
    lift_field<uint8_t>(self, 0x04) = 1;

    ext_006A6C99(static_cast<uint8_t*>(self) + 0x08, 0x3c, 4, mem_00540F80, mem_00532C70);

    lift_field<uint32_t>(self, 0xf8) = 0;
    lift_field<uint32_t>(self, 0xfc) = 0;
    lift_field<uint32_t>(self, 0x100) = 0;
    lift_field<uint32_t>(self, 0x104) = 0;
    lift_field<uint32_t>(self, 0x108) = 0;

    uint8_t* map = static_cast<uint8_t*>(self) + 0x10c;
    void* head = ext_0059F5C0(map);
    lift_field<void*>(map, 0x04) = head;
    lift_field<uint8_t>(head, 0x2d) = 1;
    lift_field<void*>(head, 0x04) = head;
    lift_field<void*>(head, 0x00) = head;
    lift_field<void*>(head, 0x08) = head;
    lift_field<uint32_t>(map, 0x08) = 0;

    ext_0066A330(static_cast<uint8_t*>(self) + 0x118, 1.0f, 0.0f, 0.0f, 1.0f);

    lift_field<uint32_t>(self, 0x128) = 0;
    lift_field<uint32_t>(self, 0x12c) = 0;
    lift_field<uint32_t>(self, 0x130) = 2;
    lift_field<uint32_t>(self, 0x134) = 0;
    lift_field<uint32_t>(self, 0x138) = 0;
    lift_field<uint8_t>(self, 0x13c) = 0;
    lift_field<uint8_t>(self, 0x13d) = 0;
    lift_field<uint8_t>(self, 0x13e) = 1;

    return self;
}
} // namespace lift_005430B0

// [0x00548280]
namespace lift_00548280 {
extern uint32_t mem_00924FE8;

// @name initNamedObject
// @summary Constructor initializing vtable, std::string member, float/double fields, and flags
// @field Obj +0x00 uint32_t vtable
// @field Obj +0x08 char[28] name_str
// @field Obj +0x24 uint32_t field_0x24
// @field Obj +0x28 uint32_t field_0x28
// @field Obj +0x2c uint8_t field_0x2c
// @field Obj +0x30 float[28] field_0x30
// @field Obj +0xa0 uint32_t field_0xa0
// @field Obj +0xa4 uint32_t field_0xa4
// @field Obj +0xa8 uint32_t field_0xa8
// @field Obj +0xac uint8_t field_0xac
// @field Obj +0xb0 double field_0xb0
// @field Obj +0xb8 double field_0xb8
// @field Obj +0xc0 double field_0xc0
// @field Obj +0xc8 double field_0xc8
// @field Obj +0xd0 double field_0xd0
// @field Obj +0xd8 float[8] field_0xd8
void* __thiscall sub_00548280(void* self, uint32_t arg1, uint32_t arg2) {
    uint8_t* p = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(p + 0x00) = 0x00956C2C;
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8)(p + 0x08);

    *reinterpret_cast<uint32_t*>(p + 0x24) = arg1;
    *reinterpret_cast<uint32_t*>(p + 0x28) = arg2;
    *reinterpret_cast<uint8_t*>(p + 0x2C) = 1;

    for (uint32_t off = 0x30; off <= 0x9C; off += 4) {
        *reinterpret_cast<float*>(p + off) = 0.0f;
    }

    *reinterpret_cast<uint32_t*>(p + 0xA0) = 0;
    *reinterpret_cast<uint32_t*>(p + 0xA4) = 0;
    *reinterpret_cast<uint32_t*>(p + 0xA8) = 0;
    *reinterpret_cast<uint8_t*>(p + 0xAC) = 1;

    *reinterpret_cast<double*>(p + 0xB0) = 1.0;
    *reinterpret_cast<double*>(p + 0xB8) = 1.0;
    *reinterpret_cast<double*>(p + 0xC0) = 1.0;
    *reinterpret_cast<double*>(p + 0xC8) = 0.0;
    *reinterpret_cast<double*>(p + 0xD0) = 0.0;

    for (uint32_t off = 0xD8; off <= 0xF4; off += 4) {
        *reinterpret_cast<float*>(p + off) = 0.0f;
    }

    return self;
}
} // namespace lift_00548280

// [0x0054ED50] sub_0054ED50 (268 bytes)
namespace lift_0054ED50 {
// Known callee 0x00405FB0: throwErrorFromLiteral
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x004802B0: allocate_64byte_elements
extern void* ext_004802B0(uint32_t count); // checkedAlloc64
// Known callee 0x00480DD0: copyBlocks64_00480DD0
extern void ext_00480DD0(const void* begin, const void* end, void* dst, void* self, uint32_t count, uint32_t flag); // copyBlocks64_00480DD0
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (operator delete)
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException
extern void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo); // thunk_MSVCR80__CxxThrowException
// IAT slot for MSVCR80!_invalid_parameter_noinfo
extern int mem_00925134; // "P{b"

namespace {
using InvalidParamFn = void(__cdecl*)(void);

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

// @name Block64Vector::reserve
// @class Block64Vector
// @summary Reserves capacity for at least newCap 64-byte elements, reallocating and moving existing elements if needed.
// @field Block64Vector +0x04 uint32_t begin
// @field Block64Vector +0x08 uint32_t end
// @field Block64Vector +0x0c uint32_t capacityEnd
void fn_0054ED50(void* self, uint32_t newCap) {
    if (newCap > 0x3FFFFFFu) {
        ext_00405FB0(nullptr);
    }

    uint32_t begin = lift_field<uint32_t>(self, 0x04);
    uint32_t cap = 0;
    if (begin != 0) {
        cap = static_cast<uint32_t>(
            static_cast<int32_t>(lift_field<uint32_t>(self, 0x0c) - begin) >> 6);
    }
    if (cap >= newCap) {
        return;
    }

    void* newBuf = ext_004802B0(newCap);
    try {
        uint32_t end = lift_field<uint32_t>(self, 0x08);
        if (lift_field<uint32_t>(self, 0x04) > end) {
            callInvalidParameter();
        }
        uint32_t curBegin = lift_field<uint32_t>(self, 0x04);
        if (curBegin > lift_field<uint32_t>(self, 0x08)) {
            callInvalidParameter();
        }
        ext_00480DD0(addrToPtr(curBegin), addrToPtr(end), newBuf, self, newCap, 0);
    } catch (...) {
        ext_006A5C5C(newBuf);
        ext_006A6DD2(nullptr, nullptr);
    }

    uint32_t oldBegin = lift_field<uint32_t>(self, 0x04);
    uint32_t oldSize = 0;
    if (oldBegin != 0) {
        oldSize = static_cast<uint32_t>(
            static_cast<int32_t>(lift_field<uint32_t>(self, 0x08) - oldBegin) >> 6);
    }
    if (oldBegin != 0) {
        ext_006A5C5C(addrToMutPtr(oldBegin));
    }

    uint32_t newBase = ptrToAddr(newBuf);
    lift_field<uint32_t>(self, 0x0c) = newBase + (newCap << 6);
    lift_field<uint32_t>(self, 0x08) = newBase + (oldSize << 6);
    lift_field<uint32_t>(self, 0x04) = newBase;
}
} // namespace lift_0054ED50

// [0x0054EE80] sub_0054EE80 (100 bytes)
namespace lift_0054EE80 {
// Known callee 0x0054ED50: Block64Vector::reserve (reserves capacity for newCap 64-byte elements)
// Known callee 0x00484E90: Vector::PushBack64Block_00484E90 (appends one 64-byte block)
extern void ext_0054ED50(void* self, uint32_t newCap); // Block64Vector::reserve
extern uint32_t ext_00480920(void); // getStaticMatrix4x4
extern void ext_00484E90(void* self, uint32_t value); // Vector::PushBack64Block_00484E90

// @name GlRenderer::ctorWithBlock64VectorAt04
// @class GlRenderer
// @summary Initializes the object: installs the vtable 0x00956FDC at +0x00, zeroes the three dwords at +0x04/+0x08/+0x0C, reserves 0x40 elements in the 64-byte block vector at +0x04, appends one block with the value returned by ext_00480920, and returns this. SEH frame setup/teardown omitted.
// @field Unknown +0x00 DWORD vtable0 (set to 0x00956FDC)
// @field Unknown +0x04 DWORD field_0x04 (zeroed; start of the block vector at this+0x04)
// @field Unknown +0x08 DWORD field_0x08 (zeroed)
// @field Unknown +0x0C DWORD field_0x0c (zeroed)
void* fn_0054EE80(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* vec = obj + 0x04;

    lift_field<DWORD>(obj, 0x00) = 0x00956FDC;
    lift_field<DWORD>(vec, 0x00) = 0;
    lift_field<DWORD>(vec, 0x04) = 0;
    lift_field<DWORD>(vec, 0x08) = 0;

    ext_0054ED50(vec, 0x40);

    uint32_t value = ext_00480920();
    ext_00484E90(vec, value);

    return self;
}
} // namespace lift_0054EE80

// [0x0054EF50] sub_0054EF50 (97 bytes)
namespace lift_0054EF50 {
// SEH frame setup/teardown omitted (not part of the portable body).

extern void* ext_0054EE80(void* self); // GlRenderer::ctorWithBlock64VectorAt04
extern uint32_t mem_00957000;   // vtable for this object
extern uint32_t mem_00956FB8;   // vtable for the sub-object at +0x20
extern uint32_t mem_00925474;   // IAT slot: OPENGL32!glGetIntegerv

using GlGetIntegervFn = void(__stdcall*)(uint32_t pname, int32_t* data);

// @name GlRenderer::ctorGlQuery_0054EF50
// @class GlRenderer
// @summary Installs the vtable at +0x00, zeroes +0x04, constructs the sub-object at +0x0c via ext_0054EE80, installs the second vtable at +0x20, queries GL state 0xD36 into +0x08 and subtracts 3 from it; returns this.
// @field Unknown +0x00 void* vptr
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0c void* field_0x0c
// @field Unknown +0x20 void* vptr_0x20
extern void* fn_0054EF50(void* self) {
    lift_field<void*>(self, 0x00) = &mem_00957000;
    lift_field<DWORD>(self, 0x04) = 0;
    ext_0054EE80(static_cast<uint8_t*>(self) + 0x0c);
    lift_field<void*>(self, 0x20) = &mem_00956FB8;
    (*reinterpret_cast<GlGetIntegervFn*>(&mem_00925474))(
        0x0D36u, &lift_field<int32_t>(self, 0x08));
    lift_field<int32_t>(self, 0x08) -= 3;
    return self;
}
} // namespace lift_0054EF50

// [0x00548FC0] sub_00548FC0 (286 bytes)
namespace lift_00548FC0 {
// Known callee 0x005480F0: Unknown_GetOrComputeVec4_005480F0 (Tail-calls ext_005CFF60 on the child object at +0xA0 if non-null, otherwise returns pointer to +0x80.)
extern void* ext_005480F0(void* self); // Unknown_GetOrComputeVec4_005480F0
// Known callee 0x005D0530: UnknownOwner::applyTranslationOffsetAndDispatch (Fetches a 4x4 matrix from sub-object vfunc 5, subtracts a vec4 offset from its translation row, and forwards it to sub-object vfunc 0.)
extern void ext_005D0530(void* self, const float* offset); // UnknownOwner::applyTranslationOffsetAndDispatch
// CRT float->int32 truncation helper (_ftol2_sse): takes st0, returns int32 in eax.
extern int32_t ext_006A6DE0(float value);

// @name CameraTool::applyOffsetAndDispatch
// @class CameraTool
// @summary Builds a translation matrix from the vec4 returned by ext_005480F0, calls vfunc 10 with truncated float args, then forwards to child +0xA0 or subtracts the resulting vec4 from the stored offset floats and calls vfunc 17.
// @field Unknown +0x24 uint8_t* flagPtr
// @field Unknown +0x80 float field_0x80
// @field Unknown +0x84 float field_0x84
// @field Unknown +0x88 float field_0x88
// @field Unknown +0xA0 void* field_0xA0
void __thiscall fn_00548FC0(void* self, float arg1, float arg2) {
    // Identity 4x4 (row-major); translation row (m[12..14]) is filled from ext_005480F0 result.
    float m[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f,
    };
    float v[4] = {0.0f, 0.0f, 0.0f, 0.0f};

    const float* src = static_cast<const float*>(ext_005480F0(self));
    m[12] = src[0];
    m[13] = src[1];
    m[14] = src[2];

    // vfunc slot 10 (vtable +0x28): (self, (int)arg1, (int)arg2, &matrix, &vec4 out)
    void** vtbl = *reinterpret_cast<void***>(self);
    using Slot10Fn = void(__thiscall*)(void* thisPtr, int32_t a, int32_t b, const float* mat, float* out);
    const int32_t truncArg2 = ext_006A6DE0(arg2);
    const int32_t truncArg1 = ext_006A6DE0(arg1);
    reinterpret_cast<Slot10Fn>(vtbl[10])(self, truncArg1, truncArg2, m, v);

    void* child = lift_field<void*>(self, 0xA0);
    if (child != nullptr) {
        ext_005D0530(child, v);
        return;
    }

    // Read the flag byte before any float store (matches original ordering).
    const uint8_t* flagPtr = lift_field<uint8_t*>(self, 0x24);
    const bool flagClear = (*flagPtr == 0);

    lift_field<float>(self, 0x80) = lift_field<float>(self, 0x80) - v[0];
    if (!flagClear) {
        lift_field<float>(self, 0x84) = lift_field<float>(self, 0x84) - v[1];
        lift_field<float>(self, 0x88) = lift_field<float>(self, 0x88) - v[2];
    } else {
        lift_field<float>(self, 0x84) = lift_field<float>(self, 0x84) - v[2];
        lift_field<float>(self, 0x88) = lift_field<float>(self, 0x88) + v[1];
    }

    // vfunc slot 17 (vtable +0x44): (self)
    void** vtbl2 = *reinterpret_cast<void***>(self);
    using Slot17Fn = void(__thiscall*)(void* thisPtr);
    reinterpret_cast<Slot17Fn>(vtbl2[17])(self);
}
} // namespace lift_00548FC0

// [0x005419F0] sub_005419F0 (191 bytes)
namespace lift_005419F0 {
// Known callee 0x00548FC0: Unknown::applyOffsetAndDispatch (thiscall, two float stack args, callee pops.)
extern void ext_00548FC0(void* self, float arg1, float arg2); // CameraTool::applyOffsetAndDispatch
// Known callee 0x00673C20: sub_00673C20 (auto-lifted clone of advanceCursorSkipFlagged; advances a {container,node} cursor.)
extern void ext_00673C20(void* self); // advanceCursorSkipFlagged
// IAT slot for MSVCR80!_invalid_parameter_noinfo (MSVC iterator debug checks; boilerplate, not ported).
extern int mem_00925134; // "P{b"

// @name CameraTool::forwardOffsetToItems_005419F0
// @class CameraTool
// @summary Forwards two float args to the target of each list node (node+0x28) when flag +0x13D is set, otherwise to the indexed slot selected by +0xF8; list walk stops when cursor reaches the sentinel at +0x110.
// @field Unknown +0x08 void* slotTable
// @field Unknown +0xF8 uint32_t slotIndex
// @field Unknown +0x10C void* cursorContainer
// @field Unknown +0x110 void* listSentinelPtr
// @field Unknown +0x13D uint8_t useListFlag
// @field ListNode +0x28 void* target
void fn_005419F0(void* self, float arg1, float arg2) {
    struct Cursor {
        uint8_t* container;
        uint8_t* node;
    };

    (void)&mem_00925134;  // metadata-only reference; invalid_parameter checks are not semantic

    auto* base = static_cast<uint8_t*>(self);

    if (base[0x13D] == 0) {
        uint32_t idx = *reinterpret_cast<uint32_t*>(base + 0xF8);
        uint32_t off = idx * 15u;  // (idx << 4) - idx
        void* target = *reinterpret_cast<void**>(base + 0x8 + 4u * off);
        ext_00548FC0(target, arg1, arg2);
        return;
    }

    Cursor cur{};
    cur.container = base + 0x10C;
    uint8_t* sentinel = *reinterpret_cast<uint8_t**>(base + 0x110);
    cur.node = *reinterpret_cast<uint8_t**>(sentinel);

    for (;;) {
        uint8_t* end = *reinterpret_cast<uint8_t**>(base + 0x110);
        if (cur.node == end) {
            break;
        }
        void* nodeTarget = *reinterpret_cast<void**>(cur.node + 0x28);
        ext_00548FC0(nodeTarget, arg1, arg2);
        ext_00673C20(&cur);
    }
}
} // namespace lift_005419F0

// [0x00549A30] sub_00549A30 (289 bytes)
namespace lift_00549A30 {
// Known callee 0x0063E018: thunk_GLU32_gluPartialDisk (IAT jump thunk forwarding to GLU32!gluPartialDisk.)
extern void __stdcall ext_0063E018(void* quad, double inner, double outer, int slices, int loops,
                                       double start, double sweep);
// OPENGL32 / GLU32 IAT slots (the stored value is the function pointer).
extern void* mem_00925490; // glBegin
extern void* mem_0092548C; // glVertex3f
extern void* mem_00925488; // glEnd
extern void* mem_00925414; // glPushMatrix
extern void* mem_00925404; // glPopMatrix
extern void* mem_009253D0; // glTranslatef
// RDATA double constants.
extern double mem_00956A88; // 0.7070000171661377
extern double mem_00956D28; // 45.0

// @name ToolGraphics::ResizeHandleGraphic::drawLineWithPartialDisks
// @class ToolGraphics::ResizeHandleGraphic
// @summary Draws a GL_LINES segment between two points derived from (a, b), then two translated GLU partial disks using the quadric at self+0x24.
// @field Unknown +0x24 void* field_0x24
void fn_00549A30(void* self, float a, float b) {
    using GlBeginFn = void(__stdcall*)(GLenum);
    using GlVertex3fFn = void(__stdcall*)(float, float, float);
    using GlNoArgFn = void(__stdcall*)();
    using GlTranslatefFn = void(__stdcall*)(float, float, float);

    // Load IAT slots as function pointers.
    auto glBegin = *reinterpret_cast<GlBeginFn*>(&mem_00925490);
    auto glVertex3f = *reinterpret_cast<GlVertex3fFn*>(&mem_0092548C);
    auto glEnd = *reinterpret_cast<GlNoArgFn*>(&mem_00925488);
    auto glPushMatrix = *reinterpret_cast<GlNoArgFn*>(&mem_00925414);
    auto glPopMatrix = *reinterpret_cast<GlNoArgFn*>(&mem_00925404);
    auto glTranslatef = *reinterpret_cast<GlTranslatefFn*>(&mem_009253D0);

    // Intermediate values; x87 arithmetic is done in double and rounded to float on store.
    const float c = static_cast<float>(static_cast<double>(b) * mem_00956A88);
    const float d = static_cast<float>(static_cast<double>(a) - static_cast<double>(c));
    const float e = static_cast<float>(static_cast<double>(d) - static_cast<double>(c));

    void* quad = lift_field<void*>(self, 0x24);
    const double radius = static_cast<double>(b);
    const double full_angle = mem_00956D28; // 45.0

    // Line segment between (c, d) and (d, c) in the z=0 plane.
    glBegin(1); // GL_LINES
    glVertex3f(c, d, 0.0f);
    glVertex3f(d, c, 0.0f);
    glEnd();

    // First disk, offset along Y by e.
    glPushMatrix();
    glTranslatef(0.0f, e, 0.0f);
    ext_0063E018(quad, radius, radius, 8, 1, 0.0, full_angle);
    glPopMatrix();

    // Second disk, offset along X by e, with start angle 45 degrees.
    glPushMatrix();
    glTranslatef(e, 0.0f, 0.0f);
    ext_0063E018(quad, radius, radius, 8, 1, full_angle, full_angle);
    glPopMatrix();
}
} // namespace lift_00549A30

// [0x00549F40] sub_00549F40 (290 bytes)
namespace lift_00549F40 {
// Known callee 0x0063E02A: thunk_GLU32_gluCylinder (IAT jump thunk forwarding to GLU32!gluCylinder.)
extern void ext_0063E02A(void* quad, double base, double top, double height, int32_t slices, int32_t stacks); // thunk_GLU32_gluCylinder
// Known callee 0x0063E024: thunk_GLU32_gluDisk (IAT jump thunk forwarding to GLU32!gluDisk.)
extern void ext_0063E024(void* quad, double inner, double outer, int32_t slices, int32_t loops); // thunk_GLU32_gluDisk
extern int mem_00925414;   // OPENGL32!glPushMatrix IAT slot
extern int mem_009254B0;   // OPENGL32!glScalef IAT slot
extern int mem_009253D0;   // OPENGL32!glTranslatef IAT slot
extern int mem_00955D10;   // float 180.0
extern int mem_009254CC;   // OPENGL32!glRotatef IAT slot
extern int mem_00925404;   // OPENGL32!glPopMatrix IAT slot

using GlVoidFn = void (*)();
using GlScale3Fn = void (*)(float, float, float);
using GlRotateFn = void (*)(float, float, float, float);

// @name ToolGraphics::ResizeHandleGraphic::drawScaledCappedCylinder
// @class ToolGraphics::ResizeHandleGraphic
// @summary Push matrix, apply reciprocal scale from self, draw a cylinder of radius a and length 2*b along Z, then draw two end caps (disks) with a 180-degree flip between them.
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x28 void* quadric
void fn_00549F40(void* self, float a, float b) {
    const float inv_x = 1.0f / lift_field<float>(self, 0x18);
    const float inv_y = 1.0f / lift_field<float>(self, 0x1C);
    const float inv_z = 1.0f / lift_field<float>(self, 0x20);
    void* quad = lift_field<void*>(self, 0x28);
    const float twice_b = b + b;
    const float angle_180 = *reinterpret_cast<float*>(&mem_00955D10);

    (*reinterpret_cast<GlVoidFn*>(&mem_00925414))();                       // glPushMatrix
    (*reinterpret_cast<GlScale3Fn*>(&mem_009254B0))(inv_x, inv_y, inv_z); // glScalef
    (*reinterpret_cast<GlScale3Fn*>(&mem_009253D0))(0.0f, 0.0f, -b);      // glTranslatef
    ext_0063E02A(quad, a, a, twice_b, 8, 1);                               // gluCylinder

    (*reinterpret_cast<GlVoidFn*>(&mem_00925414))();                       // glPushMatrix
    (*reinterpret_cast<GlRotateFn*>(&mem_009254CC))(angle_180, 0.0f, 1.0f, 0.0f); // glRotatef
    ext_0063E024(quad, 0.0, a, 8, 1);                                      // gluDisk
    (*reinterpret_cast<GlVoidFn*>(&mem_00925404))();                       // glPopMatrix

    (*reinterpret_cast<GlScale3Fn*>(&mem_009253D0))(0.0f, 0.0f, twice_b); // glTranslatef
    ext_0063E024(quad, 0.0, a, 8, 1);                                      // gluDisk
    (*reinterpret_cast<GlVoidFn*>(&mem_00925404))();                       // glPopMatrix
}
} // namespace lift_00549F40

// [0x00540890] sub_00540890 (293 bytes)
namespace lift_00540890 {
// Known callee 0x0063E03C: thunk_GLU32_gluOrtho2D (IAT jump thunk forwarding to GLU32!gluOrtho2D.)
// Stack arguments: left, right, bottom, top (all GLdouble).
extern void ext_0063E03C(double left, double right, double bottom, double top); // thunk_GLU32_gluOrtho2D
extern int mem_00925400;
extern int mem_009253D8; // "`sb"
extern int mem_00925414; // ":tb"
extern int mem_009253D4; // "Nsb"
extern int mem_00993858;
extern int mem_00925520;
extern int mem_0092551C;
extern int mem_0092540C; // "\"tb"
extern int mem_00925490;
extern int mem_009254E0; // ",wb"
extern int mem_00925488;
extern int mem_00925404;

// GL entry points (WINAPI / stdcall on Win32; the portable header makes __stdcall a no-op).
using GlVoidFn   = void (__stdcall*)();
using GlIntFn    = void (__stdcall*)(int);
using GlIntIntFn = void (__stdcall*)(int, int);
using GlFourInts = void (__stdcall*)(int, int, int, int);
using GlFloatFn  = void (__stdcall*)(float);
using GlPtrFn    = void (__stdcall*)(const void*);

// @name ViewportWindow::drawWireQuadOrtho_00540890
// @class ViewportWindow
// @summary Sets a 2D ortho projection sized (a,b), then draws a wireframe quad from a 60-byte record at +0x0C + 60*index, colored by the pointer at +0x12C.
// @field Unknown +0xf8 uint32_t field_0xf8
// @field Unknown +0x128 void* field_0x128
// @field Unknown +0x12c void* field_0x12c
// @field Unknown +0x134 int32_t field_0x134
// @field Unknown +0x138 int32_t field_0x138
// @field Unknown +0x13c uint8_t field_0x13c
void fn_00540890(void* self) {
    const int32_t a = lift_field<int32_t>(self, 0x134);
    const int32_t b = lift_field<int32_t>(self, 0x138);

    // Bail out unless (a || b) and the flag byte is set.
    if ((a == 0 && b == 0) || lift_field<uint8_t>(self, 0x13c) == 0) {
        return;
    }

    // glViewport(0, 0, a, b)
    (*reinterpret_cast<GlFourInts*>(&mem_00925400))(0, 0, a, b);

    // glMatrixMode(GL_PROJECTION); glPushMatrix(); glLoadIdentity();
    reinterpret_cast<GlIntFn>(static_cast<uintptr_t>(mem_009253D8))(0x1701);
    (*reinterpret_cast<GlVoidFn*>(&mem_00925414))();
    reinterpret_cast<GlVoidFn>(static_cast<uintptr_t>(mem_009253D4))();

    // gluOrtho2D(0, a, 0, b)
    ext_0063E03C(0.0, static_cast<double>(a), 0.0, static_cast<double>(b));

    // glMatrixMode(GL_MODELVIEW); glLoadIdentity();
    reinterpret_cast<GlIntFn>(static_cast<uintptr_t>(mem_009253D8))(0x1700);
    reinterpret_cast<GlVoidFn>(static_cast<uintptr_t>(mem_009253D4))();

    // glLineWidth(3.0f)
    (*reinterpret_cast<GlFloatFn*>(&mem_00925520))(std::bit_cast<float>(mem_00993858));

    // glPolygonMode(GL_FRONT, GL_LINE)
    (*reinterpret_cast<GlIntIntFn*>(&mem_0092551C))(0x404, 0x1B01);

    // glColor3fv(color). The flag byte was already verified non-zero above,
    // so the original alternate (+0x128) branch is unreachable and not kept.
    (*reinterpret_cast<GlPtrFn*>(&mem_0092540C))(lift_field<const void*>(self, 0x12c));

    // Select the 60-byte record: rec = self + 12 + 60*index (computed as 15*index*4 + 12).
    const uint32_t index = lift_field<uint32_t>(self, 0xf8);
    const uint32_t ecx = (index << 4) - index;
    uint8_t* rec = static_cast<uint8_t*>(self) + static_cast<uint32_t>(4u * ecx + 0xCu);

    // glBegin(GL_QUADS)
    (*reinterpret_cast<GlIntFn*>(&mem_00925490))(7);

    const int32_t v0 = lift_field<int32_t>(rec, 0x0);
    const int32_t v1 = lift_field<int32_t>(rec, 0x4);
    const int32_t v2 = lift_field<int32_t>(rec, 0x8);
    const int32_t v3 = lift_field<int32_t>(rec, 0xC);

    auto glVertex2i = reinterpret_cast<GlIntIntFn>(static_cast<uintptr_t>(mem_009254E0));
    glVertex2i(v0, v1);
    glVertex2i(v2, v1);
    glVertex2i(v2, v3);
    glVertex2i(v0, v3);

    // glEnd()
    (*reinterpret_cast<GlVoidFn*>(&mem_00925488))();

    // glMatrixMode(GL_PROJECTION); glPopMatrix(); glMatrixMode(GL_MODELVIEW);
    reinterpret_cast<GlIntFn>(static_cast<uintptr_t>(mem_009253D8))(0x1701);
    (*reinterpret_cast<GlVoidFn*>(&mem_00925404))();
    reinterpret_cast<GlIntFn>(static_cast<uintptr_t>(mem_009253D8))(0x1700);
}
} // namespace lift_00540890

// [0x005447E0]
namespace lift_005447E0 {
extern void ext_005436B0(void* thisObj, uint32_t a1, uint32_t a3); // initTransformPairObject
extern void* ext_0054B6D0(void* self); // ToolGraphics::ForceApplicatorHandleGraphic::ctor
extern void ext_00544240(void* self); // InitialVariableValues::ResetAndClampField_C4
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_00546FA0(void* self, int edx_unused, uint32_t a1, uint32_t a2); // RotateTool::RotateTool
extern void ext_005434E0(void* thisObj, void* arg); // setField88

// .rdata constants / vtable slots referenced by the original asm.
extern const uint8_t mem_0093C2E4[];
extern const uint8_t mem_00956364[]; // "@ @"
extern const uint8_t mem_00956264[];
extern const float mem_009563EC; // 50f
extern const float mem_00940694; // 0.2f
extern const double mem_0092C508; // 0.1000000015
extern const float mem_0093F8EC; // 0.1f

// @name constructRotateHelperPanel_005447E0
// @class ForceApplicationTool
// @summary Constructor: sets vtables and default float fields, builds the embedded handle graphic at +0xB0, allocates and constructs a 0xE8-byte RotateTool helper, swaps it into +0xA8 (releasing the old one), and clamps the value at +0xC4 into [0.1, 1.0].
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x98 void* field_0x98
// @field Unknown +0x9C uint32_t field_0x9c
// @field Unknown +0xA0 float field_0xa0
// @field Unknown +0xA4 float field_0xa4
// @field Unknown +0xA8 void* field_0xa8
// @field Unknown +0xAC uint32_t field_0xac
// @field Unknown +0xB0 uint8_t field_0xb0
// @field Unknown +0xC4 float field_0xc4
void* fn_005447E0(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    ext_005436B0(self, a1, a3);

    // Field/vtable initialisation (the +0x98 store of mem_0093C2E4 is overwritten below, kept for fidelity).
    lift_field<float>(self, 0xA0) = mem_009563EC;
    lift_field<const void*>(self, 0x98) = mem_0093C2E4;
    lift_field<float>(self, 0xA4) = mem_00940694;
    lift_field<const void*>(self, 0x00) = mem_00956364;
    lift_field<const void*>(self, 0x98) = mem_00956264;
    lift_field<uint32_t>(self, 0x9C) = 0;
    lift_field<uint32_t>(self, 0xA8) = 0;
    lift_field<uint32_t>(self, 0xAC) = a2;

    // Embedded handle graphic at +0xB0.
    void* embedded = static_cast<uint8_t*>(self) + 0xB0;
    ext_0054B6D0(embedded);
    ext_00544240(self);

    void* created = ext_006A5C62(0xE8);
    void* newObj = nullptr;
    if (created != nullptr) {
        newObj = ext_00546FA0(created, 0, a1, a3);
    }

    void* old = lift_field<void*>(self, 0xA8);
    if (newObj != old && old != nullptr) {
        using VFn1 = void(__thiscall*)(void* self, int flag);
        void** vtbl = *reinterpret_cast<void***>(old);
        reinterpret_cast<VFn1>(vtbl[1])(old, 1);
    }

    void* subobj98 = static_cast<uint8_t*>(self) + 0x98;
    lift_field<void*>(self, 0xA8) = newObj;
    ext_005434E0(newObj, subobj98);

    // Clamp float at +0xC4 into [0.1, 1.0] (value is 1.0 on entry).
    float v = 1.0f;
    lift_field<float>(self, 0xC4) = v;
    if (!(v >= mem_0092C508)) {
        lift_field<float>(self, 0xC4) = mem_0093F8EC;
    } else if (!(v >= lift_field<float>(self, 0xC4))) {
        lift_field<float>(self, 0xC4) = v;
    }

    return self;
}
} // namespace lift_005447E0

// [0x0054B030] sub_0054B030 (322 bytes)
namespace lift_0054B030 {
// OpenGL32 imports are reached through their IAT slots, as in the original asm.
extern void* mem_0092546C; // glPushAttrib
extern void* mem_00925414; // glPushMatrix
extern void* mem_009253D0; // glTranslatef
extern void* mem_009254B8; // glGetFloatv
extern void* mem_009254B4; // glLoadMatrixf
extern void* mem_00925490; // glBegin
extern void* mem_0092548C; // glVertex3f
extern void* mem_00925488; // glEnd
extern void* mem_00925404; // glPopMatrix
extern void* mem_0092552C; // glPopAttrib

// @name drawQuadWithIdentityRotation_0054B030
// @class ToolGraphics::ResizeHandleGraphic
// @summary Pushes GL state, translates by (a, a, a), resets the modelview rotation/scale block to identity while keeping translation, and draws a GL_QUADS square of half-size a in the XY plane.
void __stdcall fn_0054B030(float a) {
    using GlPushAttribFn = void(__stdcall*)(unsigned int);
    using GlNoArgFn = void(__stdcall*)();
    using GlTranslatefFn = void(__stdcall*)(float, float, float);
    using GlGetFloatvFn = void(__stdcall*)(unsigned int, float*);
    using GlLoadMatrixfFn = void(__stdcall*)(const float*);
    using GlBeginFn = void(__stdcall*)(unsigned int);
    using GlVertex3fFn = void(__stdcall*)(float, float, float);

    constexpr unsigned int kGL_POLYGON_BIT = 0x00000008;
    constexpr unsigned int kGL_QUADS = 0x00000007;
    constexpr unsigned int kGL_MODELVIEW_MATRIX = 0x00000BA6;

    (*reinterpret_cast<GlPushAttribFn*>(&mem_0092546C))(kGL_POLYGON_BIT);
    (*reinterpret_cast<GlNoArgFn*>(&mem_00925414))();
    (*reinterpret_cast<GlTranslatefFn*>(&mem_009253D0))(a, a, a);

    // Column-major 4x4 modelview matrix (m[0..15]).
    float m[16];
    (*reinterpret_cast<GlGetFloatvFn*>(&mem_009254B8))(kGL_MODELVIEW_MATRIX, m);

    // Reset the 3x3 rotation/scale block to identity; translation and
    // perspective terms are preserved from the current matrix.
    m[0] = 1.0f;
    m[1] = 0.0f;
    m[2] = 0.0f;
    m[4] = 0.0f;
    m[5] = 1.0f;
    m[6] = 0.0f;
    m[8] = 0.0f;
    m[9] = 0.0f;
    m[10] = 1.0f;
    (*reinterpret_cast<GlLoadMatrixfFn*>(&mem_009254B4))(m);

    (*reinterpret_cast<GlBeginFn*>(&mem_00925490))(kGL_QUADS);
    auto glVertex3f = *reinterpret_cast<GlVertex3fFn*>(&mem_0092548C);
    glVertex3f(-a, -a, 0.0f);
    glVertex3f(a, -a, 0.0f);
    glVertex3f(a, a, 0.0f);
    glVertex3f(-a, a, 0.0f);
    (*reinterpret_cast<GlNoArgFn*>(&mem_00925488))();

    (*reinterpret_cast<GlNoArgFn*>(&mem_00925404))();
    (*reinterpret_cast<GlNoArgFn*>(&mem_0092552C))();
}
} // namespace lift_0054B030

// [0x005405C0] sub_005405C0 (340 bytes)
namespace lift_005405C0 {
// Known callee 0x0068C530: Unknown::Construct_0068C530 (initializes vptr pair, clears +0x08, constructs +0x10 sub-object).
// Known callee 0x0068BC50: Unknown::seedMersenneStateFromField_0068BC50 (seeds embedded state from this+0x08).
// Known callee 0x0068BBF0: this-adjustor thunk to sub_00508680 (returns value in al; used as byte XOR key).
// Known callee 0x0068BB60: Unknown::~Unknown_0068BB60 (destructor).
// SEH frame (push 0x896BEB handler, fs:[0] link) is compiler boilerplate and is not lifted.
extern void ext_00896BEB();
extern void ext_0068C530(void* self); // Construct_0068C530
extern void ext_0068BC50(void* self); // seedMersenneStateFromField_0068BC50
extern uint32_t ext_0068BBF0(void* self); // thisAdjustor_0x10
extern void ext_0068BB60(void* self); // Randomizer::~Randomizer

// Win32/CRT imports: called through their IAT slots.
extern void* mem_009254F4; // OPENGL32!glGenTextures
extern void* mem_009254F0; // OPENGL32!glBindTexture
extern void* mem_009254EC; // OPENGL32!glTexImage2D
extern void* mem_009254E8; // OPENGL32!glTexParameteri
extern void* mem_009252B4; // MSVCR80!rand

extern uint32_t mem_00AF1430;            // GL texture name
extern unsigned char mem_00A450F0[0x40000]; // 256x256 RGBA8 noise buffer

// @name initRandomNoiseTexture_005405C0
// @summary Generates a 256x256 RGBA noise texture: XORs two Mersenne-seeded byte streams into a 256KB buffer, uploads it as GL_TEXTURE_2D with repeat wrap and nearest filtering, then XORs a second stream after upload.
// @field Unknown +0x08 uint32_t field_0x08
void fn_005405C0(void* self) {
    (void)self;
    (void)&ext_00896BEB;

    // Local Mersenne object (0x9E8 bytes frame object).
    alignas(8) unsigned char obj[0x9E8] = {};

    using GenTexturesFn   = void(__stdcall*)(int32_t, uint32_t*);
    using BindTextureFn   = void(__stdcall*)(uint32_t, uint32_t);
    using TexImage2DFn    = void(__stdcall*)(uint32_t, int32_t, int32_t, int32_t, int32_t, int32_t, uint32_t, uint32_t, const void*);
    using TexParameteriFn = void(__stdcall*)(uint32_t, uint32_t, int32_t);
    using RandFn          = int(__cdecl*)();

    (*reinterpret_cast<GenTexturesFn*>(&mem_009254F4))(1, &mem_00AF1430);

    ext_0068C530(obj);

    lift_field<uint32_t>(obj, 0x08) = 0x6F;
    ext_0068BC50(obj);

    for (uint32_t i = 0; i < 0x40000; ++i) {
        const uint8_t key = static_cast<uint8_t>(ext_0068BBF0(obj));
        mem_00A450F0[i] ^= key;
    }

    (*reinterpret_cast<BindTextureFn*>(&mem_009254F0))(0x0DE1, mem_00AF1430);

    (*reinterpret_cast<TexImage2DFn*>(&mem_009254EC))(
        0x0DE1, 0, 0x1908, 0x100, 0x100, 0, 0x1908, 0x1401, mem_00A450F0);

    auto texParameteri = *reinterpret_cast<TexParameteriFn*>(&mem_009254E8);
    texParameteri(0x0DE1, 0x2802, 0x2900); // GL_TEXTURE_WRAP_S = GL_REPEAT
    texParameteri(0x0DE1, 0x2803, 0x2900); // GL_TEXTURE_WRAP_T = GL_REPEAT
    texParameteri(0x0DE1, 0x2800, 0x2601); // GL_TEXTURE_MAG_FILTER = GL_LINEAR
    texParameteri(0x0DE1, 0x2801, 0x2600); // GL_TEXTURE_MIN_FILTER = GL_NEAREST

    const int r = (*reinterpret_cast<RandFn*>(&mem_009252B4))();
    lift_field<uint32_t>(obj, 0x08) = static_cast<uint32_t>(static_cast<uint8_t>(r));
    ext_0068BC50(obj);

    for (uint32_t i = 0; i < 0x40000; ++i) {
        const uint8_t key = static_cast<uint8_t>(ext_0068BBF0(obj));
        mem_00A450F0[i] ^= key;
    }

    ext_0068BB60(obj);
}
} // namespace lift_005405C0

// [0x00540720]
namespace lift_00540720 {
// @name drawNoiseQuad
// @summary Draws a 2D textured quad using the procedural noise texture at an x-offset derived from self[0]+0xC0.
// @field Self +0x00 void* field_0x00


extern void ext_005405C0(void* self); // initRandomNoiseTexture_005405C0

extern uint32_t mem_00AF1430;
extern void* mem_00925414; // ":tb"
extern void* mem_009253D4; // "Nsb"
extern void* mem_0092546C;
extern void* mem_00925418; // "Jtb"
extern void* mem_00925438;
extern void* mem_0092551C;
extern void* mem_009254F0; // "jwb"
extern void* mem_00925500;
extern void* mem_00925490;
extern void* mem_009254FC;
extern void* mem_009254F8;
extern void* mem_00925488;
extern void* mem_0092552C;
extern void* mem_00925404;

extern float mem_00956050; // 7681f
extern float mem_0095604C; // 0.015f
extern float mem_00956048; // 0.265f
extern double mem_00993CA0; // 0.25

void fn_00540720(void* self) {
    if (mem_00AF1430 == 0) {
        ext_005405C0(self);
    }

    using FnVoid = void(__stdcall*)();
    using FnPushAttrib = void(__stdcall*)(uint32_t);
    using FnEnableDisable = void(__stdcall*)(uint32_t);
    using FnPolygonMode = void(__stdcall*)(uint32_t, uint32_t);
    using FnBindTexture = void(__stdcall*)(uint32_t, uint32_t);
    using FnTexEnvf = void(__stdcall*)(uint32_t, uint32_t, float);
    using FnBegin = void(__stdcall*)(uint32_t);
    using FnVec2f = void(__stdcall*)(float, float);

    auto glPushMatrix = reinterpret_cast<FnVoid>(mem_00925414);
    auto glLoadIdentity = reinterpret_cast<FnVoid>(mem_009253D4);
    auto glPushAttrib = reinterpret_cast<FnPushAttrib>(mem_0092546C);
    auto glEnable = reinterpret_cast<FnEnableDisable>(mem_00925418);
    auto glDisable = reinterpret_cast<FnEnableDisable>(mem_00925438);
    auto glPolygonMode = reinterpret_cast<FnPolygonMode>(mem_0092551C);
    auto glBindTexture = reinterpret_cast<FnBindTexture>(mem_009254F0);
    auto glTexEnvf = reinterpret_cast<FnTexEnvf>(mem_00925500);
    auto glBegin = reinterpret_cast<FnBegin>(mem_00925490);
    auto glTexCoord2f = reinterpret_cast<FnVec2f>(mem_009254FC);
    auto glVertex2f = reinterpret_cast<FnVec2f>(mem_009254F8);
    auto glEnd = reinterpret_cast<FnVoid>(mem_00925488);
    auto glPopAttrib = reinterpret_cast<FnVoid>(mem_0092552C);
    auto glPopMatrix = reinterpret_cast<FnVoid>(mem_00925404);

    glPushMatrix();
    glLoadIdentity();
    glPushAttrib(0x8);
    glEnable(0xDE1);
    glEnable(0xBE2);
    glDisable(0xB71);
    glPolygonMode(0x404, 0x1B02);
    glBindTexture(0xDE1, mem_00AF1430);
    glTexEnvf(0x2300, 0x2200, mem_00956050);

    void* inner = *reinterpret_cast<void**>(self);
    float x_right = static_cast<float>(*reinterpret_cast<double*>(static_cast<char*>(inner) + 0xC0));
    float x_left = static_cast<float>(x_right - mem_00993CA0);

    glBegin(0x7);
    glTexCoord2f(0.0f, 0.0f);
    glVertex2f(x_left, mem_0095604C);
    glTexCoord2f(1.0f, 0.0f);
    glVertex2f(x_right, mem_0095604C);
    glTexCoord2f(1.0f, 1.0f);
    glVertex2f(x_right, mem_00956048);
    glTexCoord2f(0.0f, 1.0f);
    glVertex2f(x_left, mem_00956048);
    glEnd();

    glDisable(0xDE1);
    glDisable(0xBE2);
    glPopAttrib();
    glPopMatrix();
}
} // namespace lift_00540720

// [0x00541260]
namespace lift_00541260 {
// @name OglRenderer::exportRecord_00541260
// @class OglRenderer
// @summary Resets output record, copies header fields and four strings, then populates seven 0x54-byte records from a tree map.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x1C uint8_t field_0x1C
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x58 uint8_t field_0x58
// @field Unknown +0x80 void* field_0x80
// @field Unknown +0x94 uint8_t field_0x94
// @field Unknown +0xBC void* field_0xBC
// @field Unknown +0xD0 uint8_t field_0xD0
// @field Unknown +0xF8 uint32_t field_0xF8
// @field Unknown +0x100 uint32_t field_0x100
// @field Unknown +0x104 uint32_t field_0x104
// @field Unknown +0x108 uint32_t field_0x108
// @field Unknown +0x10C TreeMap field_0x10C
// @field Unknown +0x130 uint32_t field_0x130


struct MsvcString28 {
    uint8_t data[0x1C];
};

using StringAssignFn = void* (__thiscall*)(void* dst, const void* src);
using StringCtorCStrFn = void* (__thiscall*)(void* dst, const char* cstr);
using GetStringFn = const void* (__thiscall*)(void* self);

extern void ext_004D0050(void* self); // NMData::SceneData::resetStringTablesAndFloats_004D0050
extern void* ext_005DF5C0(void* self, MsvcString28 key); // TreeMap::findValue
extern const char* mem_00A44BB8;
extern const char* mem_00A44BD4;
extern StringAssignFn mem_00924FDC;
extern StringCtorCStrFn mem_00924FE4;

namespace {

inline const void* get_string_vcall(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<GetStringFn>(vtable[0x1C / 4]);
    return fn(obj);
}

} // namespace

void __thiscall fn_00541260(void* self_ptr, void* out_ptr) {
    auto* self = static_cast<uint8_t*>(self_ptr);
    auto* out = static_cast<uint8_t*>(out_ptr);

    ext_004D0050(out);

    lift_field<uint32_t>(out, 0x00) = lift_field<uint32_t>(self, 0x108);
    lift_field<uint32_t>(out, 0x04) = lift_field<uint32_t>(self, 0xF8);
    lift_field<uint8_t>(out, 0x0C) = lift_field<uint8_t>(self, 0x04);
    lift_field<uint32_t>(out, 0x08) = lift_field<uint32_t>(self, 0x130);
    lift_field<uint32_t>(out, 0x10) = lift_field<uint32_t>(self, 0x100);
    lift_field<uint32_t>(out, 0x14) = lift_field<uint32_t>(self, 0x104);

    mem_00924FDC(out + 0x18, get_string_vcall(lift_field<void*>(self, 0x08)));
    mem_00924FDC(out + 0x34, get_string_vcall(lift_field<void*>(self, 0x44)));
    mem_00924FDC(out + 0x50, get_string_vcall(lift_field<void*>(self, 0x80)));
    mem_00924FDC(out + 0x6C, get_string_vcall(lift_field<void*>(self, 0xBC)));

    lift_field<uint8_t>(out, 0x88) = lift_field<uint8_t>(self, 0x1C);
    lift_field<uint8_t>(out, 0x89) = lift_field<uint8_t>(self, 0x58);
    lift_field<uint8_t>(out, 0x8A) = lift_field<uint8_t>(self, 0x94);
    lift_field<uint8_t>(out, 0x8B) = lift_field<uint8_t>(self, 0xD0);

    void* tree_map = self + 0x10C;
    uint8_t* rec = out + 0xB4;

    for (const char* const* p = &mem_00A44BB8; p < &mem_00A44BD4; ++p) {
        MsvcString28 key{};
        mem_00924FE4(&key, *p);
        void* node = ext_005DF5C0(tree_map, key);
        if (node != nullptr) {
            auto* n = static_cast<uint8_t*>(node);
            mem_00924FDC(rec - 0x24, get_string_vcall(n));
            lift_field<float>(rec - 0x08, 0) = lift_field<float>(n, 0x68);
            lift_field<float>(rec - 0x04, 0) = lift_field<float>(n, 0x6C);
            lift_field<float>(rec, 0x00) = lift_field<float>(n, 0x70);
            lift_field<float>(rec, 0x04) = lift_field<float>(n, 0x80);
            lift_field<float>(rec, 0x08) = lift_field<float>(n, 0x84);
            lift_field<float>(rec, 0x0C) = lift_field<float>(n, 0x88);
            lift_field<float>(rec, 0x10) = lift_field<float>(n, 0x8C);
            lift_field<float>(rec, 0x14) = lift_field<float>(n, 0x90);
            lift_field<float>(rec, 0x18) = lift_field<float>(n, 0x94);
            lift_field<float>(rec, 0x1C) = lift_field<float>(n, 0x98);
            lift_field<float>(rec, 0x20) = lift_field<float>(n, 0x9C);
            lift_field<float>(rec, 0x24) = lift_field<float>(n, 0x74);
            lift_field<float>(rec, 0x28) = lift_field<float>(n, 0x78);
            lift_field<float>(rec, 0x2C) = lift_field<float>(n, 0x7C);
        }
        rec += 0x54;
    }

    lift_field<uint8_t>(out, 0x8D) = 1;
}
} // namespace lift_00541260

// [0x00544FD0]
namespace lift_00544FD0 {
// @name initAndRegisterSubobjects
// @summary Constructor: initializes base, sets vtables, constructs subobjects at +0x9C and +0x164, initializes fields at +0x250..+0x261, and registers +0x98 with both subobjects.
// @field Self +0x00 uint32_t vtable
// @field Self +0x98 uint32_t field_0x98
// @field Self +0x9C uint8_t subobject_0x9C
// @field Self +0x164 InitialVariableValues subobject_0x164
// @field Self +0x24C uint8_t field_0x24C
// @field Self +0x250 uint32_t field_0x250
// @field Self +0x254 uint32_t field_0x254
// @field Self +0x258 uint32_t field_0x258
// @field Self +0x25C uint8_t field_0x25C
// @field Self +0x260 uint8_t field_0x260
// @field Self +0x261 uint8_t field_0x261


extern void* ext_005436B0(void* self, uint32_t a1, uint32_t a2); // initTransformPairObject
extern void* ext_00547220(void* self, uint32_t a1, uint32_t a2); // ctor_00547220
extern void* ext_005371F0(); // InitOnceGuarded_005371F0
extern void* ext_0053FFC0(void* self, uint32_t a1, void* a2, void* a3, uint32_t a4); // InitialVariableValues::ctor
extern void ext_005434E0(void* self, void* a1); // setField88

void* fn_00544FD0(void* self, uint32_t a1, uint32_t a2) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* obj_98 = base + 0x98;
    void* obj_9c = base + 0x9C;
    void* obj_164 = base + 0x164;
    void* obj_24c = base + 0x24C;

    ext_005436B0(self, a1, a2);

    lift_field<uint32_t>(obj_98, 0x0) = 0x0093C2E4;
    lift_field<uint32_t>(self, 0x0) = 0x009566D4;
    lift_field<uint32_t>(obj_98, 0x0) = 0x009565D4;

    ext_00547220(obj_9c, a1, a2);

    void* init_obj = ext_005371F0();
    ext_0053FFC0(obj_164, a1, init_obj, obj_24c, a2);

    lift_field<uint32_t>(obj_24c, 0x4) = 0;
    lift_field<uint32_t>(obj_24c, 0x8) = 0;
    lift_field<uint32_t>(obj_24c, 0xC) = 0;
    lift_field<uint8_t>(obj_24c, 0x10) = 1;
    lift_field<uint8_t>(self, 0x260) = 0;
    lift_field<uint8_t>(self, 0x261) = 0;

    ext_005434E0(obj_9c, obj_98);
    ext_005434E0(obj_164, obj_98);

    return self;
}
} // namespace lift_00544FD0

// [0x00545680]
namespace lift_00545680 {
// @name initCompositeController
// @summary Constructor-style init: base-initializes self, sets vtables, constructs three subobjects at +0xa4, +0x16c, and +0x254, zeroes state at +0x340..+0x350, registers subobjects with +0x98, and initializes +0x168 to 0.05f.
// @field Self +0x00 uint32_t vtable
// @field Self +0x98 uint32_t subobj_98_vtable
// @field Self +0x9C uint32_t field_0x9C
// @field Self +0xA0 void* field_0xA0
// @field Self +0xA4 uint8_t subobj_A4
// @field Self +0x168 float field_0x168
// @field Self +0x16C uint8_t subobj_16C
// @field Self +0x254 uint8_t subobj_254
// @field Self +0x33C uint8_t subobj_33C
// @field Self +0x340 uint32_t field_0x340
// @field Self +0x344 uint32_t field_0x344
// @field Self +0x348 uint32_t field_0x348
// @field Self +0x34C uint8_t field_0x34C
// @field Self +0x350 uint32_t field_0x350


extern void* ext_005436B0(void* self, uint32_t a1, uint32_t a2); // initTransformPairObject
extern void* ext_00547220(void* self, uint32_t a1, uint32_t a2); // ctor_00547220
extern void* ext_00546FA0(void* self, uint32_t a1, uint32_t a2); // RotateTool::RotateTool
extern void* ext_005371F0(); // InitOnceGuarded_005371F0
extern void* ext_0053FFC0(void* self, uint32_t a1, void* a2, void* a3, uint32_t a4); // InitialVariableValues::ctor
extern void ext_005434E0(void* self, void* a1); // setField88

extern const float mem_009499C8; // 0.05f

void* fn_00545680(void* self, uint32_t a1, uint32_t a2) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* subobj_98 = base + 0x98;
    void* subobj_A4 = base + 0xA4;
    void* subobj_16C = base + 0x16C;
    void* subobj_254 = base + 0x254;
    void* subobj_33C = base + 0x33C;

    ext_005436B0(self, a1, a2);

    lift_field<uint32_t>(self, 0x00) = 0x0095688C;
    lift_field<uint32_t>(self, 0x98) = 0x0095678C;

    ext_00547220(subobj_A4, a1, a2);
    ext_00546FA0(subobj_16C, a1, a2);
    ext_0053FFC0(subobj_254, a1, ext_005371F0(), subobj_33C, a2);

    lift_field<uint32_t>(self, 0x340) = 0;
    lift_field<uint32_t>(self, 0x344) = 0;
    lift_field<uint32_t>(self, 0x348) = 0;
    lift_field<uint8_t>(self, 0x34C) = 1;
    lift_field<uint32_t>(self, 0x350) = 0;

    ext_005434E0(subobj_A4, subobj_98);
    ext_005434E0(subobj_16C, subobj_98);
    ext_005434E0(subobj_254, subobj_98);

    lift_field<float>(self, 0x168) = mem_009499C8;
    lift_field<void*>(self, 0xA0) = subobj_A4;
    lift_field<uint32_t>(self, 0x9C) = 0;

    return self;
}
} // namespace lift_00545680

// [0x00544B30]
namespace lift_00544B30 {
// @name constructCompositeWithSubobject
// @summary Constructor: initializes base, sets vtables, constructs subobject at +0x9C via sub_00544FD0, and registers +0x98 with it.
// @field Self +0x00 uint32_t vtable
// @field Self +0x98 uint32_t field_0x98
// @field Self +0x9C uint8_t subobject_0x9C


extern void* ext_005436B0(void* self, uint32_t a1, uint32_t a2); // initTransformPairObject
extern void* ext_00544FD0(void* self, uint32_t a1, uint32_t a2); // initAndRegisterSubobjects
extern void ext_005434E0(void* self, void* a1); // setField88

void* fn_00544B30(void* self, uint32_t a1, uint32_t a2) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* obj_98 = base + 0x98;
    void* obj_9c = base + 0x9C;

    ext_005436B0(self, a1, a2);

    lift_field<uint32_t>(obj_98, 0x0) = 0x0093C2E4;
    lift_field<uint32_t>(self, 0x0) = 0x0095651C;
    lift_field<uint32_t>(obj_98, 0x0) = 0x0095641C;

    ext_00544FD0(obj_9c, a1, a2);
    ext_005434E0(obj_9c, obj_98);

    return self;
}
} // namespace lift_00544B30

// [0x00541000]
namespace lift_00541000 {
extern void ext_00540DD0(void* self, const int32_t* src); // SetRectAndCallSize

static void set_normalized_rect(void* pane, int32_t x0, int32_t y0, int32_t x1, int32_t y1) {
    int32_t rect[4] = {
        std::min(x0, x1),
        std::min(y0, y1),
        std::max(x0, x1),
        std::max(y0, y1),
    };
    ext_00540DD0(pane, rect);
}

// @name LayoutViewports
// @class ViewportManager
// @summary Updates four viewport pane rects based on total dimensions and split-view flag
// @field ViewportContainer +0x08 uint8_t[0x3c] pane_0
// @field ViewportContainer +0x44 uint8_t[0x3c] pane_1
// @field ViewportContainer +0x80 uint8_t[0x3c] pane_2
// @field ViewportContainer +0xbc uint8_t[0x3c] pane_3
// @field ViewportContainer +0x100 int32_t half_width
// @field ViewportContainer +0x104 int32_t half_height
// @field ViewportContainer +0x108 int32_t split_enabled
// @field ViewportContainer +0x134 int32_t width
// @field ViewportContainer +0x138 int32_t height
extern void fn_00541000(void* self, int32_t width, int32_t height) {
    int32_t half_w = width / 2;
    int32_t half_h = height / 2;

    lift_field<int32_t>(self, 0x100) = half_w;
    lift_field<int32_t>(self, 0x104) = half_h;
    lift_field<int32_t>(self, 0x134) = width;
    lift_field<int32_t>(self, 0x138) = height;

    auto* base = static_cast<uint8_t*>(self);
    if (lift_field<int32_t>(self, 0x108) == 0) {
        set_normalized_rect(base + 0x08, 0, 0, width, height);
        set_normalized_rect(base + 0x44, 0, 0, width, height);
        set_normalized_rect(base + 0x80, 0, 0, width, height);
        set_normalized_rect(base + 0xbc, 0, 0, width, height);
    } else {
        set_normalized_rect(base + 0x08, half_w, half_h, width, height);
        set_normalized_rect(base + 0x44, 0, half_h, half_w, height);
        set_normalized_rect(base + 0x80, half_w, 0, width, half_h);
        set_normalized_rect(base + 0xbc, 0, 0, half_w, half_h);
    }
}
} // namespace lift_00541000

// [0x00541220] sub_00541220 (50 bytes)
namespace lift_00541220 {
extern void __thiscall ext_00541000(void* self, int32_t width, int32_t height); // LayoutViewports

// @name ViewportManager::setSplitViewAndRelayout
// @class ViewportManager
// @summary Sets the split-view flag at +0x108, updates viewport pane rects via ext_00541000 using dimensions at +0x134/+0x138, and copies +0xf8 to +0xfc.
// @field ViewportManager +0xf8 DWORD field_0xf8
// @field ViewportManager +0xfc DWORD field_0xfc
// @field ViewportManager +0x108 DWORD field_0x108
// @field ViewportManager +0x134 int32_t width
// @field ViewportManager +0x138 int32_t height

void __thiscall fn_00541220(void* self, DWORD arg1) {
    lift_field<DWORD>(self, 0x108) = arg1;
    int32_t width = lift_field<int32_t>(self, 0x134);
    int32_t height = lift_field<int32_t>(self, 0x138);
    ext_00541000(self, width, height);
    lift_field<DWORD>(self, 0xfc) = lift_field<DWORD>(self, 0xf8);
}
} // namespace lift_00541220

// [0x00547DC0]
namespace lift_00547DC0 {
extern void __thiscall ext_005D0460(void* self, float arg0); // Unknown_UpdateTransform_005D0460
extern const double mem_00956CA8; // -1.570000052
extern const float mem_00956CA0; // -1.57f
extern const double mem_00956C98; // 1.570000052
extern const float mem_00956C90; // 1.57f

// @name CameraTool::call_Unknown_UpdateTransform
// @class CameraTool
// @summary Updates and clamps a float field to [-1.57, 1.57] or delegates to a child object depending on state
// @field Unknown +0x28 uint8_t* field_0x28
// @field Unknown +0x68 float field_0x68
// @field Unknown +0xa0 void* field_0xa0
void __thiscall fn_00547DC0(void* self, float arg0) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(base);

    using Vfn0x40 = int(__thiscall*)(void*);
    int state = reinterpret_cast<Vfn0x40>(vtable[0x40 / sizeof(uintptr_t)])(self);
    if (state == 1) {
        const uint8_t* flag_ptr = *reinterpret_cast<const uint8_t* const*>(base + 0x28);
        if (*flag_ptr != 0) {
            return;
        }
    }

    void* child = *reinterpret_cast<void**>(base + 0xa0);
    if (child != nullptr) {
        ext_005D0460(child, arg0);
        return;
    }

    float& val = *reinterpret_cast<float*>(base + 0x68);
    val -= arg0;

    if (!(static_cast<double>(val) >= mem_00956CA8)) {
        val = mem_00956CA0;
    } else if (static_cast<double>(val) > mem_00956C98) {
        val = mem_00956C90;
    }

    vtable = *reinterpret_cast<uintptr_t**>(base);
    using Vfn0x44 = void(__thiscall*)(void*);
    reinterpret_cast<Vfn0x44>(vtable[0x44 / sizeof(uintptr_t)])(self);
}
} // namespace lift_00547DC0

// [0x00547BA0]
namespace lift_00547BA0 {
extern void* __thiscall ext_005CFBE0(void* self); // getInvertedTransform
extern void ext_0063E042(void); // thunk_GLU32_gluLookAt
extern void* mem_009253C8; // ".sb"

// @name applyCameraViewTransform
// @class SceneRenderer
// @summary Applies the camera view transform via glMultMatrixf on an inverted subobject transform or gluLookAt using camera eye, center, and up vectors.
// @field Camera +0x80 float centerX
// @field Camera +0x84 float centerY
// @field Camera +0x88 float centerZ
// @field Camera +0x90 float upX
// @field Camera +0x94 float upY
// @field Camera +0x98 float upZ
// @field Camera +0xA0 void* field_0xA0
// @field Camera +0xE8 float eyeX
// @field Camera +0xEC float eyeY
// @field Camera +0xF0 float eyeZ
void __thiscall fn_00547BA0(void* self) {
    void* obj = lift_field<void*>(self, 0xA0);
    if (obj != nullptr) {
        void* mat = ext_005CFBE0(obj);
        reinterpret_cast<void(__stdcall*)(const float*)>(mem_009253C8)(
            reinterpret_cast<const float*>(mat));
        return;
    }

    double eyeX = static_cast<double>(lift_field<float>(self, 0xE8));
    double eyeY = static_cast<double>(lift_field<float>(self, 0xEC));
    double eyeZ = static_cast<double>(lift_field<float>(self, 0xF0));
    double centerX = static_cast<double>(lift_field<float>(self, 0x80));
    double centerY = static_cast<double>(lift_field<float>(self, 0x84));
    double centerZ = static_cast<double>(lift_field<float>(self, 0x88));
    double upX = static_cast<double>(lift_field<float>(self, 0x90));
    double upY = static_cast<double>(lift_field<float>(self, 0x94));
    double upZ = static_cast<double>(lift_field<float>(self, 0x98));

    reinterpret_cast<void(__stdcall*)(double, double, double, double, double, double, double, double, double)>(
        ext_0063E042)(eyeX, eyeY, eyeZ, centerX, centerY, centerZ, upX, upY, upZ);
}
} // namespace lift_00547BA0

// [0x00548150]
namespace lift_00548150 {
// @name getCameraViewMatrix
// @summary Pushes the OpenGL matrix stack, applies the camera view transform and X rotation, reads back GL_MODELVIEW_MATRIX, and pops the matrix stack.


extern void (__stdcall *mem_00925414)(void); // ":tb"
extern void (__stdcall *mem_009253D4)(void); // "Nsb"
extern void (__stdcall *mem_009254B8)(uint32_t pname, void* params);
extern void (__stdcall *mem_00925404)(void);

extern void __thiscall ext_00547BA0(void* self); // applyCameraViewTransform
extern void __thiscall ext_00547B70(void* self); // SceneRenderer::applyXRotation_00547B70

extern void __thiscall fn_00548150(void* self, void* outMatrix) {
    mem_00925414();
    mem_009253D4();
    ext_00547BA0(self);
    ext_00547B70(self);
    mem_009254B8(0xba6u, outMatrix);
    mem_00925404();
}
} // namespace lift_00548150

// [0x00549280]
namespace lift_00549280 {
// @name Camera::transformVec4ByViewMatrix
// @class Camera
// @summary Transforms a 4D vector in-place by the camera's view matrix.

extern void __thiscall ext_00548150(void* self, void* outMatrix); // getCameraViewMatrix
extern float* __thiscall ext_006943B0(void* self, float* dest, const float* src); // Vec4::transformByMatrixCopy

void __thiscall fn_00549280(void* self, float* vec) {
    float matrix[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };
    ext_00548150(self, matrix);

    float temp[4];
    float* result = ext_006943B0(vec, temp, matrix);
    vec[0] = result[0];
    vec[1] = result[1];
    vec[2] = result[2];
    vec[3] = result[3];
}
} // namespace lift_00549280

// [0x005491F0]
namespace lift_005491F0 {
// @name Camera::transformVec4ByInverseViewMatrix
// @class Camera
// @summary Transforms a 4D vector in-place by the inverse of the camera's view matrix.


extern void __thiscall ext_00548150(void* self, void* outMatrix); // getCameraViewMatrix
extern void __thiscall ext_0067E880(void* self); // RigidTransform::invert
extern float* __thiscall ext_006943B0(void* self, float* dest, const float* src); // Vec4::transformByMatrixCopy

void __thiscall fn_005491F0(void* self, float* vec) {
    float matrix[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };
    ext_00548150(self, matrix);
    ext_0067E880(matrix);

    float temp[4];
    float* result = ext_006943B0(vec, temp, matrix);
    vec[0] = result[0];
    vec[1] = result[1];
    vec[2] = result[2];
    vec[3] = result[3];
}
} // namespace lift_005491F0

// [0x00540E40]
namespace lift_00540E40 {
// @name renderViewportGizmo
// @summary Pushes OpenGL matrix and attribute state, applies camera view matrix with offset, sets line width to 2.0, invokes subobject vtable+0x58(1), and restores state.
// @field Self +0x00 void* camera
// @field Self +0x18 void* field_0x18


extern void __thiscall ext_00548150(void* self, void* outMatrix); // getCameraViewMatrix

extern void (__stdcall* const mem_00925414)(); // glPushMatrix
extern void (__stdcall* const mem_009253D4)(); // glLoadIdentity
extern void (__stdcall* const mem_009253C8)(const float* m); // glMultMatrixf
extern void (__stdcall* const mem_0092546C)(uint32_t mask); // glPushAttrib
extern void (__stdcall* const mem_00925520)(float width); // glLineWidth
extern void (__stdcall* const mem_0092552C)(); // glPopAttrib
extern void (__stdcall* const mem_00925404)(); // glPopMatrix

extern const float mem_00956054; // 0.07f
extern const float mem_00955998; // 2.0f

void __thiscall fn_00540E40(void* self) {
    mem_00925414();
    mem_009253D4();

    float mat[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };

    void* camera = lift_field<void*>(self, 0x00);
    ext_00548150(camera, mat);

    float offset = mem_00956054;
    mat[12] = offset;
    mat[13] = offset;
    mat[14] = offset;
    mem_009253C8(mat);

    mem_0092546C(0x4);
    mem_00925520(mem_00955998);

    void* subobj = static_cast<uint8_t*>(self) + 0x18;
    void** vtable = lift_field<void**>(subobj, 0x00);
    using Vfn = void(__thiscall*)(void*, int32_t);
    reinterpret_cast<Vfn>(vtable[0x58 / sizeof(void*)])(subobj, 1);

    mem_0092552C();
    mem_00925404();
}
} // namespace lift_00540E40

// [0x00541410]
namespace lift_00541410 {
extern void* __thiscall ext_004D01C0(void* self); // InitTwoInlineArrays
extern void* __thiscall ext_00541260(void* self, void* outRecord); // OglRenderer::exportRecord_00541260
extern void* __thiscall ext_004D0530(void* self, void* arg1); // NMData::SceneData::serialize_004D0530
extern bool __thiscall ext_00540D20(void* self, const void* str); // matchesKnownName
extern void* __thiscall ext_006404E0(void* self, const char* name); // createChild_006404E0
extern void* __thiscall ext_00547900(void* self, void* a1); // initChildrenFromArg_00547900
extern void* __thiscall ext_005479D0(void* self, void* a1); // initChildrenFromArg
extern void __thiscall ext_00673C20(void* self); // advanceCursorSkipFlagged
extern void __stdcall ext_006A6D5C(void* arr, uint32_t elemSize, uint32_t count, void* dtor);

extern int mem_00925134; // "P{b"
extern int mem_00A9ED7C;
extern int mem_00924FF4;

// @name exportAndInitChildren_00541410
// @summary Exports a record to a temporary buffer, serializes it into arg0, and initializes matching children from the list at +0x10C.
// @field Unknown +0x10C void* listContainer
// @field ListNode +0x28 void* targetObj
extern void* __thiscall fn_00541410(void* self, void* arg0, uint8_t arg1) {
    using VFn = const void* (__thiscall*)(void*);

    auto invalid_parameter_noinfo = []() {
        (*reinterpret_cast<void (**)()>(&mem_00925134))();
    };

    alignas(16) uint8_t localObj[0x2DC];
    ext_004D01C0(localObj);
    ext_00541260(self, localObj);
    ext_004D0530(localObj, arg0);

    uint8_t* listContainer = static_cast<uint8_t*>(self) + 0x10C;
    struct Cursor {
        void* cont;
        void* node;
    };
    Cursor cur{
        listContainer,
        lift_field<void*>(lift_field<void*>(listContainer, 0x4), 0x0)
    };

    for (;;) {
        void* head = lift_field<void*>(listContainer, 0x4);
        if (cur.cont == nullptr || cur.cont != listContainer) {
            invalid_parameter_noinfo();
        }
        if (cur.node == head) {
            break;
        }
        if (cur.cont == nullptr) {
            invalid_parameter_noinfo();
        }
        if (cur.node == lift_field<void*>(cur.cont, 0x4)) {
            invalid_parameter_noinfo();
        }

        void* targetObj = lift_field<void*>(cur.node, 0x28);
        void** vtable = *reinterpret_cast<void***>(targetObj);
        const void* namePtr = reinterpret_cast<VFn>(vtable[0x1C / sizeof(void*)])(targetObj);

        if (ext_00540D20(self, namePtr)) {
            const char* childName = *reinterpret_cast<const char**>(&mem_00A9ED7C);
            void* child = ext_006404E0(arg0, childName);
            if (arg1 != 0) {
                ext_00547900(targetObj, child);
            } else {
                ext_005479D0(targetObj, child);
            }
        }

        ext_00673C20(&cur);
    }

    ext_006A6D5C(localObj + 0x90, 0x54, 7, reinterpret_cast<void*>(0x00504A70));
    ext_006A6D5C(localObj + 0x18, 0x1C, 4, *reinterpret_cast<void**>(&mem_00924FF4));

    return arg0;
}
} // namespace lift_00541410

// [0x0054FE50] sub_0054FE50 (618 bytes)
namespace lift_0054FE50 {
extern void* mem_009254D4;
extern void* mem_00925490;
extern void* mem_0092549C; // "*vb"
extern void* mem_00925498;
extern void* mem_00925488;

// @name drawIndexedPrimitivesWithNormalsAndTexCoords
// @summary Immediate-mode OpenGL draw of index-referenced primitives (tri, quad, or polygon) with per-vertex texture coordinates and normals.
// @field Unknown +0x0c int primitiveCount
// @field Unknown +0x10 void** vertexTable
// @field Unknown +0x14 int** primitives
// @field Unknown +0x18 void** normalTable
// @field Unknown +0x1c int** normalIndices
// @field Unknown +0x20 void** texCoordTable
// @field Unknown +0x24 int** texCoordIndices
void fn_0054FE50(void* self) {
    using BeginFn = void(__stdcall*)(unsigned int);
    using VecFn = void(__stdcall*)(const void*);
    using EndFn = void(__stdcall*)();

    auto* base = reinterpret_cast<unsigned char*>(self);
    const int count = *reinterpret_cast<int*>(base + 0x0c);
    if (count <= 0) {
        return;
    }

    auto glTexCoord2fv = *reinterpret_cast<VecFn*>(&mem_009254D4);
    auto glBegin = *reinterpret_cast<BeginFn*>(&mem_00925490);
    auto glNormal3fv = *reinterpret_cast<VecFn*>(&mem_0092549C);
    auto glVertex3fv = *reinterpret_cast<VecFn*>(&mem_00925498);
    auto glEnd = *reinterpret_cast<EndFn*>(&mem_00925488);

    void** vertexTable = *reinterpret_cast<void***>(base + 0x10);
    int** primitives = *reinterpret_cast<int***>(base + 0x14);
    void** normalTable = *reinterpret_cast<void***>(base + 0x18);
    int** normalIndices = *reinterpret_cast<int***>(base + 0x1c);
    void** texCoordTable = *reinterpret_cast<void***>(base + 0x20);
    int** texCoordIndices = *reinterpret_cast<int***>(base + 0x24);

    for (int i = 0; i < count; ++i) {
        int* prim = primitives[i];
        const int type = prim[0];

        unsigned int mode = 0;
        if (type == 3) {
            mode = 4; // GL_TRIANGLES
        } else if (type == 4) {
            mode = 7; // GL_QUADS
        } else if (type > 4) {
            mode = 9; // GL_POLYGON
        } else {
            continue;
        }

        glBegin(mode);
        int* texIdx = texCoordIndices[i];
        int* normIdx = normalIndices[i];
        for (int k = 0; k < type; ++k) {
            glTexCoord2fv(texCoordTable[texIdx[k]]);
            glNormal3fv(normalTable[normIdx[k]]);
            glVertex3fv(vertexTable[prim[k + 1]]);
        }
        glEnd();
    }
}
} // namespace lift_0054FE50

// [0x005409C0]
namespace lift_005409C0 {
// @name ViewportLayout::drawCrosshairAndActiveQuad
// @class ViewportLayout
// @summary Draws 2D OpenGL viewport divider lines and highlights the active quadrant.
// @field ViewportLayout +0x0c int32_t field_0x0c
// @field ViewportLayout +0x10 int32_t field_0x10
// @field ViewportLayout +0x14 int32_t field_0x14
// @field ViewportLayout +0x18 int32_t field_0x18
// @field ViewportLayout +0xf8 int32_t field_0xf8
// @field ViewportLayout +0x100 int32_t field_0x100
// @field ViewportLayout +0x104 int32_t field_0x104
// @field ViewportLayout +0x108 int32_t field_0x108
// @field ViewportLayout +0x118 float[3] field_0x118
// @field ViewportLayout +0x128 float* field_0x128
// @field ViewportLayout +0x12c float* field_0x12c
// @field ViewportLayout +0x134 int32_t field_0x134
// @field ViewportLayout +0x138 int32_t field_0x138
// @field ViewportLayout +0x13c uint8_t field_0x13c


void __stdcall ext_0063E03C(double left, double right, double bottom, double top);

extern void(__stdcall* mem_009253D4)(void); // "Nsb"
extern void(__stdcall* mem_009253D8)(uint32_t mode); // "`sb"
extern void(__stdcall* mem_00925400)(int32_t x, int32_t y, int32_t width, int32_t height);
extern void(__stdcall* mem_00925404)(void);
extern void(__stdcall* mem_0092540C)(const float* v); // 9.041539e-39f
extern void(__stdcall* mem_00925414)(void); // ":tb"
extern void(__stdcall* mem_00925488)(void);
extern void(__stdcall* mem_00925490)(uint32_t mode);
extern void(__stdcall* mem_00925504)(double x, double y); // 8.218445571e-307
extern void(__stdcall* mem_0092551C)(uint32_t face, uint32_t mode);
extern void(__stdcall* mem_00925520)(float width); // 9.041113e-39f

void __thiscall fn_005409C0(void* self) {
    if (lift_field<int32_t>(self, 0x108) == 0) {
        return;
    }

    int32_t width = lift_field<int32_t>(self, 0x134);
    int32_t height = lift_field<int32_t>(self, 0x138);

    mem_00925400(0, 0, width, height);
    mem_009253D8(0x1701);
    mem_00925414();
    mem_009253D4();
    ext_0063E03C(0.0, static_cast<double>(width), 0.0, static_cast<double>(height));

    mem_009253D8(0x1700);
    mem_009253D4();

    mem_0092540C(&lift_field<float>(self, 0x118));
    mem_00925520(1.0f);
    mem_0092551C(0x404, 0x1B01);

    int32_t split_x = lift_field<int32_t>(self, 0x100);
    int32_t split_y = lift_field<int32_t>(self, 0x104);

    mem_00925490(1);
    mem_00925504(static_cast<double>(split_x - 1), 0.0);
    mem_00925504(static_cast<double>(split_x - 1), static_cast<double>(height));
    mem_00925504(0.0, static_cast<double>(split_y));
    mem_00925504(static_cast<double>(width), static_cast<double>(split_y));
    mem_00925488();

    int32_t count = (lift_field<int32_t>(self, 0x108) != 0) ? 4 : 1;
    int32_t active_idx = lift_field<int32_t>(self, 0xF8);

    for (int32_t i = 0; i < count; ++i) {
        if (i == active_idx) {
            const float* color = (lift_field<uint8_t>(self, 0x13C) != 0)
                ? lift_field<const float*>(self, 0x12C)
                : lift_field<const float*>(self, 0x128);
            mem_0092540C(color);

            int32_t dx_offset = (i == 1 || i == 3) ? 0 : -1;
            int32_t dy_offset = (i == 0 || i == 1) ? -1 : 0;

            uint8_t* rect = static_cast<uint8_t*>(self) + 0x14 + i * 0x3C;
            int32_t x0 = lift_field<int32_t>(rect, -0x08);
            int32_t y0 = lift_field<int32_t>(rect, -0x04);
            int32_t x1 = lift_field<int32_t>(rect, 0x00);
            int32_t y1 = lift_field<int32_t>(rect, 0x04);

            mem_00925490(7);
            mem_00925504(static_cast<double>(x0 + dx_offset), static_cast<double>(y0));
            mem_00925504(static_cast<double>(x1 - 1), static_cast<double>(y0));
            mem_00925504(static_cast<double>(x1 - 1), static_cast<double>(y1 + dy_offset));
            mem_00925504(static_cast<double>(x0 + dx_offset), static_cast<double>(y1 + dy_offset));
            mem_00925488();
        }
    }

    mem_009253D8(0x1701);
    mem_00925404();
    mem_009253D8(0x1700);
}
} // namespace lift_005409C0

// [0x0054FBB0] sub_0054FBB0 (254 bytes)
namespace lift_0054FBB0 {
extern void __thiscall ext_0066A720(void* self, uint32_t count); // AllocCountedBuffer
extern void* ext_00662A50(void* out); // Temp::getTempPathString_00662A50
extern void* ext_006690D0(); // getStaticObject_00B59548
extern void* __thiscall ext_00669180(void* self, void* out, void* key); // copyIndexed3EntryString_00669180

extern uint32_t mem_00924FE8; // std::string::basic_string()
extern uint32_t mem_00924FDC; // std::string::operator=(const std::string&)
extern uint32_t mem_00924FF4; // std::string::~basic_string()
extern uint32_t mem_00924FEC; // std::string::empty()
extern uint32_t mem_00924FE4; // std::string::basic_string(const char*)
extern uint32_t mem_00924ED0; // std::string::operator+=(const char*)
extern uint32_t mem_00987B44;
extern uint32_t mem_009570A4;
extern const char mem_00957098[]; // "temp"
extern const char mem_00957080[]; // "temp_obj_file_name.obj"

// @name Primitives::File::initTempPath_0054FBB0
// @class Primitives::File
// @summary Initializes vtable, string at +0x804 with temp path (falling back to static manager lookup), buffer at +0x820, and appends suffix.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x804 std::string field_0x804
// @field Unknown +0x820 void* field_0x820
void* __thiscall fn_0054FBB0(void* self) {
    (void)&mem_00924FE8;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;
    (void)&mem_00924FEC;
    (void)&mem_00924FE4;
    (void)&mem_00924ED0;

    lift_field<void*>(self, 0x00) = &mem_009570A4;

    auto* path = reinterpret_cast<std::string*>(static_cast<uint8_t*>(self) + 0x804);
    new (path) std::string();

    ext_0066A720(static_cast<uint8_t*>(self) + 0x820, mem_00987B44);

    std::string tmp_path;
    ext_00662A50(&tmp_path);
    *path = tmp_path;

    if (path->empty()) {
        std::string key(mem_00957098);
        std::string result;
        void* mgr = ext_006690D0();
        ext_00669180(mgr, &result, &key);
        *path = result;
    }

    *path += mem_00957080;

    return self;
}
} // namespace lift_0054FBB0

// [0x0054E7F0] sub_0054E7F0 (151 bytes)
namespace lift_0054E7F0 {
// Constructor-style init: installs vtable, initialises three vec4 subobjects and
// zeroes a block of float fields, runs default-float init, then calls
// Light::vfunc_1 on the single stack argument. Returns this.
extern void __fastcall ext_0066A310(void* self, int edx_unused); // identityVec4Init
extern void __fastcall ext_0054E3D0(void* self, int edx_unused); // initDefaultFloats
extern uint32_t ext_0054E420(uint32_t val); // Light::vfunc_1
// Vtable (0x9548FC)
extern uint8_t mem_009548FC[]; // "@FS"

// @name ctorFromXmlNode
// @class LightList
// @summary Installs vtable, initialises three vec4 subobjects at +0x08/+0x18/+0x28, zeroes float fields at +0x38..+0x64, runs default-float init, and loads Light data from the XML node argument.
// @field ctorFromXmlNode +0x00 void* vtable
// @field ctorFromXmlNode +0x08 float[4] field_0x08
// @field ctorFromXmlNode +0x18 float[4] field_0x18
// @field ctorFromXmlNode +0x28 float[4] field_0x28
// @field ctorFromXmlNode +0x38 float field_0x38
// @field ctorFromXmlNode +0x3C float field_0x3C
// @field ctorFromXmlNode +0x40 float field_0x40
// @field ctorFromXmlNode +0x44 float field_0x44
// @field ctorFromXmlNode +0x50 float field_0x50
// @field ctorFromXmlNode +0x54 float field_0x54
// @field ctorFromXmlNode +0x58 float field_0x58
// @field ctorFromXmlNode +0x5C float field_0x5C
// @field ctorFromXmlNode +0x60 float field_0x60
// @field ctorFromXmlNode +0x64 float field_0x64
extern void* __fastcall fn_0054E7F0(void* self, int edx_unused, uint32_t a1) {
    (void)edx_unused;
    lift_field<void*>(self, 0x00) = static_cast<void*>(mem_009548FC);
    ext_0066A310(static_cast<uint8_t*>(self) + 0x08, 0);
    ext_0066A310(static_cast<uint8_t*>(self) + 0x18, 0);
    ext_0066A310(static_cast<uint8_t*>(self) + 0x28, 0);
    lift_field<float>(self, 0x44) = 0.0f;
    lift_field<float>(self, 0x40) = 0.0f;
    lift_field<float>(self, 0x3C) = 0.0f;
    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<float>(self, 0x58) = 0.0f;
    lift_field<float>(self, 0x54) = 0.0f;
    lift_field<float>(self, 0x50) = 0.0f;
    lift_field<float>(self, 0x64) = 0.0f;
    lift_field<float>(self, 0x60) = 0.0f;
    lift_field<float>(self, 0x5C) = 0.0f;
    ext_0054E3D0(self, 0);
    ext_0054E420(a1);
    return self;
}
} // namespace lift_0054E7F0

// [0x00548790] sub_00548790 (643 bytes)
namespace lift_00548790 {
// Known callee 0x0063F530: Unknown::findNamedEntryValue_0063F530 (thiscall: self in ecx, 3 stack args, callee-cleaned)
extern uint32_t ext_0063F530(void* self, uint32_t a, uint32_t b, uint32_t c); // findNamedEntryValue_0063F530
// Known callee 0x0067B930: loadThreeNamedFloats (thiscall: self in ecx, container on stack, callee-cleaned)
extern void ext_0067B930(void* self, void* container); // loadThreeNamedFloats
// Known callee 0x00540D60: Vec3::normalize (fastcall: self in ecx, returns self)
extern void* ext_00540D60(void* self); // Vec3::normalize
extern int mem_00A9F1B0;
extern int mem_00A9F3B8;
extern int mem_00A9F054;
extern int mem_00A9F37C;
extern int mem_00A9EE44;

// Maps the finder's failure sentinels onto the canonical 0x00B53B30 value.
static uint32_t canonicalizeFinderResult(uint32_t v) {
    switch (v) {
        case 0x00B53A34u:
        case 0x00B53B30u:
        case 0x00B53AB0u:
        case 0x00B53A70u:
        case 0x00B53AF0u:
            return 0x00B53B30u;
        default:
            return v;
    }
}

static void* asPtr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Runs the named-entry finder with count=0/step=1 on obj and canonicalizes the result.
static uint32_t findNamedValue(void* obj, uint32_t key) {
    return canonicalizeFinderResult(ext_0063F530(obj, key, 0u, 1u));
}

// @name ViewportManager::loadNamedFloatBlocks_00548790
// @class ViewportManager
// @summary Resolves several named entries via the finder, loads float triples into this+0x68/0x74/0x80..0x8C and this+0x90..0x9C (normalized), then invokes vtable slot 0x44.
// @field Unknown +0x80 float field_0x80
// @field Unknown +0x84 float field_0x84
// @field Unknown +0x88 float field_0x88
// @field Unknown +0x8c float field_0x8c
// @field Unknown +0x90 float field_0x90
// @field Unknown +0x94 float field_0x94
// @field Unknown +0x98 float field_0x98
// @field Unknown +0x9c float field_0x9c
void fn_00548790(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);

    // Initial virtual call: this->vtbl[1](arg)
    {
        void** vtbl = *reinterpret_cast<void***>(self);
        auto slot1 = reinterpret_cast<void (*)(void*, void*)>(
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x04));
        slot1(self, arg);
    }

    // Block 1: r1 = find(arg, K1); r2 = find(r1, K2); load(this+0x68, r2)
    uint32_t r1 = findNamedValue(arg, static_cast<uint32_t>(mem_00A9F1B0));
    uint32_t r2 = findNamedValue(asPtr(r1), static_cast<uint32_t>(mem_00A9F3B8));
    ext_0067B930(base + 0x68, asPtr(r2));

    // Block 2: r3 = find(arg, K3); r4 = find(r3, K2); tmp = {0,0,0}; load(tmp, r4)
    uint32_t r3 = findNamedValue(arg, static_cast<uint32_t>(mem_00A9F054));
    uint32_t r4 = findNamedValue(asPtr(r3), static_cast<uint32_t>(mem_00A9F3B8));
    float tmp[3] = {0.0f, 0.0f, 0.0f};
    ext_0067B930(tmp, asPtr(r4));
    *reinterpret_cast<float*>(base + 0x80) = tmp[0];
    *reinterpret_cast<float*>(base + 0x84) = tmp[1];
    *reinterpret_cast<float*>(base + 0x88) = tmp[2];
    *reinterpret_cast<float*>(base + 0x8c) = 1.0f;

    // Block 3: r5 = find(arg, K5); r6 = find(r5, K2); tmp2 = {0,0,0}; load(tmp2, r6)
    uint32_t r5 = findNamedValue(arg, static_cast<uint32_t>(mem_00A9F37C));
    uint32_t r6 = findNamedValue(asPtr(r5), static_cast<uint32_t>(mem_00A9F3B8));
    float tmp2[3] = {0.0f, 0.0f, 0.0f};
    ext_0067B930(tmp2, asPtr(r6));
    *reinterpret_cast<float*>(base + 0x90) = tmp2[0];
    *reinterpret_cast<float*>(base + 0x94) = tmp2[1];
    *reinterpret_cast<float*>(base + 0x98) = tmp2[2];
    *reinterpret_cast<float*>(base + 0x9c) = 0.0f;
    ext_00540D60(base + 0x90);

    // Block 4: r7 = find(arg, K4); r8 = find(r7, K2); load(this+0x74, r8)
    uint32_t r7 = findNamedValue(arg, static_cast<uint32_t>(mem_00A9EE44));
    uint32_t r8 = findNamedValue(asPtr(r7), static_cast<uint32_t>(mem_00A9F3B8));
    ext_0067B930(base + 0x74, asPtr(r8));

    // Final virtual call: this->vtbl[0x44](this)
    {
        void** vtbl = *reinterpret_cast<void***>(self);
        auto slot = reinterpret_cast<void (*)(void*)>(
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x44));
        slot(self);
    }
}
} // namespace lift_00548790

// [0x005484E0] sub_005484E0 (684 bytes)
namespace lift_005484E0 {
// Known callee 0x005404B0: copyFloat14 (thiscall: self in ecx, src on stack, callee-cleaned)
extern void* ext_005404B0(void* self, const void* src); // copyFloats14
// Known callee 0x0063F530: Unknown::findNamedEntryValue_0063F530 (thiscall: self in ecx, 3 stack args, callee-cleaned)
extern uint32_t ext_0063F530(void* self, uint32_t a, uint32_t b, uint32_t c); // findNamedEntryValue_0063F530
// Known callee 0x0067B930: loadThreeNamedFloats (thiscall: self in ecx, container on stack, callee-cleaned)
extern void ext_0067B930(void* self, void* container); // loadThreeNamedFloats
// Known callee 0x00540D60: Vec3::normalize (fastcall: self in ecx, returns self)
extern void* ext_00540D60(void* self); // Vec3::normalize

extern uint32_t mem_00A9F1B0;
extern uint32_t mem_00A9F3B8;
extern uint32_t mem_00A9F054;
extern uint32_t mem_00A9F37C;
extern uint32_t mem_00A9EE44;
extern float mem_0093F7B8; // -1f

// Maps the finder's failure sentinels onto the canonical 0x00B53B30 value.
static uint32_t canonicalizeFinderResult(uint32_t v) {
    switch (v) {
        case 0x00B53A34u:
        case 0x00B53B30u:
        case 0x00B53AB0u:
        case 0x00B53A70u:
        case 0x00B53AF0u:
            return 0x00B53B30u;
        default:
            return v;
    }
}

static void* asPtr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Runs the named-entry finder with count=0/step=1 on obj and canonicalizes the result.
static uint32_t findNamedValue(void* obj, uint32_t key) {
    return canonicalizeFinderResult(ext_0063F530(obj, key, 0u, 1u));
}

// @name ViewportManager::loadNamedFloatBlocks_005484E0
// @class ViewportManager
// @summary Resolves several named entries via the finder, loads float triples into this+0x30/0x48..0x54/0x58..0x64 (normalized)/0x3C (or -1 at +0x44), copies 14 floats to this+0x68, then invokes vtable slot 0x44.
// @field Unknown +0x30 float[3] field_0x30
// @field Unknown +0x3c float[3] field_0x3c
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
// @field Unknown +0x4c float field_0x4c
// @field Unknown +0x50 float field_0x50
// @field Unknown +0x54 float field_0x54
// @field Unknown +0x58 float field_0x58
// @field Unknown +0x5c float field_0x5c
// @field Unknown +0x60 float field_0x60
// @field Unknown +0x64 float field_0x64
// @field Unknown +0x68 float[14] field_0x68
void fn_005484E0(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);

    // Initial virtual call: this->vtbl[1](arg)
    {
        void** vtbl = *reinterpret_cast<void***>(self);
        auto slot1 = reinterpret_cast<void (*)(void*, void*)>(
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x04));
        slot1(self, arg);
    }

    // Block 1: load into this+0x30
    {
        uint32_t r1 = findNamedValue(arg, mem_00A9F1B0);
        uint32_t r2 = findNamedValue(asPtr(r1), mem_00A9F3B8);
        ext_0067B930(base + 0x30, asPtr(r2));
    }

    // Block 2: load into this+0x48..0x50, with +0x54 = 1.0f
    {
        uint32_t r1 = findNamedValue(arg, mem_00A9F054);
        float tmp[3] = {0.0f, 0.0f, 0.0f};
        uint32_t r2 = findNamedValue(asPtr(r1), mem_00A9F3B8);
        ext_0067B930(tmp, asPtr(r2));
        lift_field<float>(self, 0x48) = tmp[0];
        lift_field<float>(self, 0x4c) = tmp[1];
        lift_field<float>(self, 0x50) = tmp[2];
        lift_field<float>(self, 0x54) = 1.0f;
    }

    // Block 3: load into this+0x58..0x60, with +0x64 = 0.0f, then normalize
    {
        uint32_t r1 = findNamedValue(arg, mem_00A9F37C);
        float tmp[3] = {0.0f, 0.0f, 0.0f};
        uint32_t r2 = findNamedValue(asPtr(r1), mem_00A9F3B8);
        ext_0067B930(tmp, asPtr(r2));
        lift_field<float>(self, 0x58) = tmp[0];
        lift_field<float>(self, 0x5c) = tmp[1];
        lift_field<float>(self, 0x60) = tmp[2];
        lift_field<float>(self, 0x64) = 0.0f;
        ext_00540D60(base + 0x58);
    }

    // Block 4: if missing, set +0x44 = -1.0f; otherwise load into this+0x3C
    {
        uint32_t r1 = findNamedValue(arg, mem_00A9EE44);
        if (r1 == 0x00B53B30u) {
            lift_field<float>(self, 0x44) = mem_0093F7B8;
        } else {
            uint32_t r2 = findNamedValue(asPtr(r1), mem_00A9F3B8);
            ext_0067B930(base + 0x3c, asPtr(r2));
        }
    }

    // Copy 14 floats from this+0x30 to this+0x68
    ext_005404B0(base + 0x68, base + 0x30);

    // Final virtual call: this->vtbl[0x44 / 4]()
    {
        void** vtbl = *reinterpret_cast<void***>(self);
        auto slot11 = reinterpret_cast<void (*)(void*)>(
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x44));
        slot11(self);
    }
}
} // namespace lift_005484E0

// [0x0054F420] sub_0054F420 (717 bytes)
namespace lift_0054F420 {
void* __thiscall ext_00534590(void* self, const void* src);
void __thiscall ext_00405FB0(void* self);
std::int32_t __thiscall ext_00504990(void* self);
void* __cdecl ext_00486EA0(std::uint32_t count, std::uint32_t zero);
std::uint8_t* __cdecl ext_0054F170(std::uint8_t* srcBegin, std::uint8_t* srcEnd,
                                   std::uint8_t* dst, void* self,
                                   std::uint8_t* newBuf, std::uint32_t zero);
std::uint8_t* __thiscall ext_0054F2C0(void* self, std::uint8_t* dst,
                                      std::uint32_t count, const void* value);
void __thiscall ext_00536290(void* self, std::uint8_t* first, std::uint8_t* last);
void __cdecl ext_006A5C5C(void* p);
void __stdcall ext_006A6DD2(void* exc, void* throwInfo);
std::uint8_t* __thiscall ext_0054F370(void* self, std::uint8_t* first,
                                      std::uint8_t* last, std::uint8_t* out);
void __cdecl ext_0054F1B0(std::uint8_t* begin, std::uint8_t* end, const void* value);
std::uint32_t __cdecl ext_0054F290(std::uint8_t* begin, std::uint8_t* end, std::uint8_t* dst);
void __fastcall ext_0054E360(void* self);

// @name std_vector_104B::insertCopiesOfRecord104
// @class std_vector_104B
// @summary Inserts `count` copies of the 0x68-byte record at *value before pos in a begin/end/cap vector, reallocating with geometric growth when capacity is short; throws if the result would exceed max size.
// @field Unknown +0x04 std::uint8_t* begin
// @field Unknown +0x08 std::uint8_t* end
// @field Unknown +0x0C std::uint8_t* capEnd
void __thiscall fn_0054F420(void* self, [[maybe_unused]] std::uint32_t hiddenArg0,
                            std::uint8_t* pos, std::uint32_t count, const void* value) {
    constexpr std::uint32_t kMaxRecords = 0x02762762u;
    constexpr std::size_t kRecordSize = 0x68u;
    auto recordCount = [](const std::uint8_t* from, const std::uint8_t* to) -> std::uint32_t {
        return static_cast<std::uint32_t>((to - from) / static_cast<std::ptrdiff_t>(kRecordSize));
    };

    alignas(4) std::uint8_t tmp[0x68];
    ext_00534590(tmp, value);
    struct TempGuard {
        std::uint8_t* p;
        ~TempGuard() { ext_0054E360(p); }
    } guard{tmp};

    std::uint8_t* const oldBegin = lift_field<std::uint8_t*>(self, 0x04);
    std::uint8_t* const oldEnd   = lift_field<std::uint8_t*>(self, 0x08);
    std::uint8_t* const oldCap   = lift_field<std::uint8_t*>(self, 0x0C);

    std::uint32_t capCount = oldBegin ? recordCount(oldBegin, oldCap) : 0u;
    const std::uint32_t size = oldBegin ? recordCount(oldBegin, oldEnd) : 0u;

    if (count == 0) {
        return;
    }
    if (kMaxRecords - size < count) {
        ext_00405FB0(nullptr);
    }

    const std::uint32_t newSize = size + count;
    if (capCount < newSize) {
        const std::uint32_t halfCap = capCount >> 1;
        if (kMaxRecords - halfCap < capCount) {
            capCount = 0u;
        } else {
            capCount += halfCap;
        }
        if (capCount < newSize) {
            capCount = static_cast<std::uint32_t>(ext_00504990(self)) + count;
        }

        std::uint8_t* const newBuf = static_cast<std::uint8_t*>(ext_00486EA0(capCount, 0u));
        std::uint8_t* midEnd = newBuf;
        try {
            midEnd = ext_0054F170(oldBegin, pos, newBuf, self, newBuf, 0u);
            midEnd = ext_0054F2C0(self, midEnd, count, tmp);
            ext_0054F170(pos, oldEnd, midEnd, self, midEnd, 0u);
        } catch (...) {
            ext_00536290(self, newBuf, midEnd);
            ext_006A5C5C(newBuf);
            ext_006A6DD2(nullptr, nullptr);
        }

        if (oldBegin != nullptr) {
            ext_00536290(self, oldBegin, oldEnd);
            ext_006A5C5C(oldBegin);
        }

        lift_field<std::uint8_t*>(self, 0x0C) = newBuf + capCount * kRecordSize;
        lift_field<std::uint8_t*>(self, 0x08) = newBuf + newSize * kRecordSize;
        lift_field<std::uint8_t*>(self, 0x04) = newBuf;
        return;
    }

    const std::uint32_t tailCount = recordCount(pos, oldEnd);
    if (tailCount < count) {
        const std::size_t shiftBytes = count * kRecordSize;
        ext_0054F370(self, pos, oldEnd, pos + shiftBytes);
        try {
            ext_0054F2C0(self, oldEnd, count - tailCount, tmp);
        } catch (...) {
            ext_00536290(self, pos + shiftBytes, oldEnd + shiftBytes);
            ext_006A6DD2(nullptr, nullptr);
        }
        lift_field<std::uint8_t*>(self, 0x08) = oldEnd + shiftBytes;
        ext_0054F1B0(pos, lift_field<std::uint8_t*>(self, 0x08) - shiftBytes, tmp);
        return;
    }

    const std::size_t shiftBytes = count * kRecordSize;
    std::uint8_t* const splitPoint = oldEnd - shiftBytes;
    std::uint8_t* const newEnd = ext_0054F370(self, splitPoint, oldEnd, oldEnd);
    lift_field<std::uint8_t*>(self, 0x08) = newEnd;
    ext_0054F290(pos, splitPoint, oldEnd);
    ext_0054F1B0(pos, pos + shiftBytes, tmp);
}
} // namespace lift_0054F420

// [0x00541C20] sub_00541C20 (780 bytes)
namespace lift_00541C20 {
// 28-byte MSVC std::string (by-value argument layout).
struct MsvcString28 {
    uint8_t raw[28];
};

extern void __thiscall ext_00541220(void* self, uint32_t arg1); // ViewportManager::setSplitViewAndRelayout
extern void* __thiscall ext_005DF5C0(void* self, MsvcString28 key); // TreeMap::findValue
extern void* __thiscall ext_00541580(void* self, MsvcString28 key); // ViewportManager::ResolveOrThrowMissing
extern void __thiscall ext_00540E10(void* self, uint32_t value); // ViewportManager::setValueAndNotifyExtent

// IAT slots (MSVCP80 std::string copy-ctor and const char* ctor).
extern void* (__thiscall* mem_00924FE0)(void* str, const void* other);
extern void* (__thiscall* mem_00924FE4)(void* str, const char* s);

// Data words holding const char* literal pointers.
extern uint32_t mem_00A44BB8;
extern uint32_t mem_00A44BBC;
extern uint32_t mem_00A44BC0;
extern uint32_t mem_00A44BC4;

// @name ViewportManager::applyViewportSettings
// @class ViewportManager
// @summary Applies a viewport settings record: when its enable byte at +0x8d is set, copies scalars into self, dispatches setSplitView, looks up 7 keyed entries (copying 14 floats and calling a virtual on each hit), then pushes four named values into self sub-objects and syncs four flag bytes.
// @field ViewportManager +0x04 uint8_t field_0x04
// @field ViewportManager +0x08 uint8_t field_0x08
// @field ViewportManager +0x1c uint8_t field_0x1c
// @field ViewportManager +0x44 uint8_t field_0x44
// @field ViewportManager +0x58 uint8_t field_0x58
// @field ViewportManager +0x80 uint8_t field_0x80
// @field ViewportManager +0x94 uint8_t field_0x94
// @field ViewportManager +0xbc uint8_t field_0xbc
// @field ViewportManager +0xd0 uint8_t field_0xd0
// @field ViewportManager +0xf8 uint32_t field_0xf8
// @field ViewportManager +0x100 uint32_t field_0x100
// @field ViewportManager +0x104 uint32_t field_0x104
// @field ViewportManager +0x10c void* keyedMap
// @field ViewportManager +0x130 uint32_t field_0x130
void fn_00541C20(void* self, const void* src) {
    uint8_t* const b = static_cast<uint8_t*>(self);
    const uint8_t* const s = static_cast<const uint8_t*>(src);

    if (lift_field<uint8_t>(s, 0x8d) == 0) {
        return;
    }

    lift_field<uint32_t>(self, 0xf8) = lift_field<uint32_t>(s, 0x04);
    ext_00541220(self, lift_field<uint32_t>(s, 0x00));
    lift_field<uint8_t>(self, 0x04) = lift_field<uint8_t>(s, 0x0c);
    lift_field<uint32_t>(self, 0x130) = lift_field<uint32_t>(s, 0x08);
    lift_field<uint32_t>(self, 0x100) = lift_field<uint32_t>(s, 0x10);
    lift_field<uint32_t>(self, 0x104) = lift_field<uint32_t>(s, 0x14);

    // Seven keyed entries at src+0x90 with stride 0x54: a 28-byte key followed
    // by 14 floats (copied into the looked-up object at +0x68..+0x9c).
    for (int32_t k = 0; k < 7; ++k) {
        const uint8_t* const entry = s + 0x90 + 0x54 * k;
        MsvcString28 key;
        mem_00924FE0(&key, entry);
        void* const p = ext_005DF5C0(b + 0x10c, key);
        if (p != nullptr) {
            std::memcpy(static_cast<uint8_t*>(p) + 0x68, entry + 0x1c, 14 * sizeof(float));
            void** const vtbl = *reinterpret_cast<void***>(p);
            reinterpret_cast<void (*)(void*)>(vtbl[0x44 / 4])(p);
        }
    }

    // Helper: build a std::string from a literal pointer word and look it up via ext_00541580.
    auto resolve = [&](uint32_t lit) -> void* {
        MsvcString28 k;
        mem_00924FE4(&k, reinterpret_cast<const char*>(static_cast<uintptr_t>(lit)));
        return ext_00541580(b + 0x10c, k);
    };
    auto to_u32 = [](void* v) -> uint32_t {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v));
    };

    // Four keyed lookups (src+0x18, +0x34, +0x50, +0x6c).
    MsvcString28 key;
    mem_00924FE0(&key, s + 0x18);
    void* const a = ext_005DF5C0(b + 0x10c, key);
    mem_00924FE0(&key, s + 0x34);
    void* const bb = ext_005DF5C0(b + 0x10c, key);
    mem_00924FE0(&key, s + 0x50);
    void* const c = ext_005DF5C0(b + 0x10c, key);
    mem_00924FE0(&key, s + 0x6c);
    void* const d = ext_005DF5C0(b + 0x10c, key);

    ext_00540E10(b + 0x08, to_u32(a != nullptr ? a : resolve(mem_00A44BB8)));
    ext_00540E10(b + 0x44, to_u32(bb != nullptr ? bb : resolve(mem_00A44BBC)));
    ext_00540E10(b + 0x80, to_u32(c != nullptr ? c : resolve(mem_00A44BC0)));
    ext_00540E10(b + 0xbc, to_u32(d != nullptr ? d : resolve(mem_00A44BC4)));

    // Sync flag bytes: when they differ from the record, flip self's byte to (old == 0).
    if (lift_field<uint8_t>(self, 0x1c) != lift_field<uint8_t>(s, 0x88)) {
        lift_field<uint8_t>(self, 0x1c) = (lift_field<uint8_t>(self, 0x1c) == 0) ? 1 : 0;
    }
    if (lift_field<uint8_t>(self, 0x58) != lift_field<uint8_t>(s, 0x89)) {
        lift_field<uint8_t>(self, 0x58) = (lift_field<uint8_t>(self, 0x58) == 0) ? 1 : 0;
    }
    if (lift_field<uint8_t>(self, 0x94) != lift_field<uint8_t>(s, 0x8a)) {
        lift_field<uint8_t>(self, 0x94) = (lift_field<uint8_t>(self, 0x94) == 0) ? 1 : 0;
    }
    if (lift_field<uint8_t>(self, 0xd0) != lift_field<uint8_t>(s, 0x8b)) {
        lift_field<uint8_t>(self, 0xd0) = (lift_field<uint8_t>(self, 0xd0) == 0) ? 1 : 0;
    }
}
} // namespace lift_00541C20

// [0x0054C940] sub_0054C940 (795 bytes)
namespace lift_0054C940 {
// Known callee 0x006404E0: Unknown::createChild_006404E0 (Allocates and constructs a 0x64-byte child object with the given name, registers it via sub_00640240, and returns it (or 0x00B53B30 for sentinel receivers).)
extern void* __thiscall ext_006404E0(void* self, uint32_t name); // createChild_006404E0
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (Looks up an element by name via ext_0063F620; if that result (or the receiver) is a sentinel, allocates a 0x3c-byte child built from the name, appends the result to self+0x3c, and returns it (null on allocation failure). Sentinel receivers return 0x00B53A34.)
extern void* __thiscall ext_00640110(void* self, uint32_t key); // findOrCreateChild_00640110
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
extern void __thiscall ext_00427550(void* self, const char* name); // ResetChildAndAssignName
// Known callee 0x00640390: Unknown::lookupOrCreateNamedEntry_00640390 (Returns the sentinel-free named lookup result; if the lookup yields a sentinel, allocates a 0x64-byte entry built from the name, registers it via ext_00640240, and retries until the lookup succeeds.)
extern void* __thiscall ext_00640390(void* self, uint32_t key, uint32_t flag); // lookupOrCreateNamedEntry_00640390
// Known callee 0x00640AA0: ResetChildFromFormattedId (Formats the integer argument with the rdata format string into a 16-byte buffer and passes it to ResetChildAndAssignName on the address of the first argument.)
extern void __cdecl ext_00640AA0(void* node, uint32_t value); // ResetChildFromFormattedId
// Known callee 0x00640A80: ResetChildNameFromBool (Resets the child object's name to "true" or "false" depending on the boolean argument.)
extern void __cdecl ext_00640A80(void* node, uint8_t flag); // ResetChildNameFromBool
// Known callee 0x00640BC0: Unknown::setFloatValue (Formats a float to string, strips trailing fractional zeros, clears owned objects, and assigns or creates a child with the string.)
extern void __cdecl ext_00640BC0(void* node, float value); // setFloatValue

// .data globals read by value (pointer-sized constants / child keys).
extern uint32_t mem_00A9F1D0;
extern uint32_t mem_00A9EF58;
extern uint32_t mem_00A9FA6C;
extern uint32_t mem_00A9F28C;
extern uint32_t mem_00A9F2B0;
extern uint32_t mem_00A9ED88;
extern uint32_t mem_00A9ED40;
// IAT slot for MSVCP80 std::string::c_str (thiscall); called through the slot value.
extern uint32_t mem_00924FF0;
extern uint32_t mem_00A9EF9C;
extern uint32_t mem_00A9F278;
extern uint32_t mem_00A9F268;
extern uint32_t mem_00A9F988;
extern uint32_t mem_00A9F990;
extern uint32_t mem_00A9F340;
extern uint32_t mem_00A9F76C;
extern uint32_t mem_00A9F944;
extern uint32_t mem_00A9F6D0;

// Reinterprets a .rdata address (literal or pointer value) as a C string.
static inline const char* rdata_str(uint32_t va) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(va));
}

// Calls std::string::c_str through the IAT slot value (thiscall, this in ecx).
using CStrFn = const char* (__thiscall*)(void* self);
static inline const char* call_string_c_str(void* str) {
    auto fn = reinterpret_cast<CStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    return fn(str);
}

// @name SerializeNodeProperties_0054C940
// @class RenderProperties
// @summary Builds a tree of named child nodes under arg1 and under the node created from self's named keys, writing the int, bool, float and string properties stored at self+0x80..0xCC into them.
// @field SerializeNodeProperties_0054C940 +0x80 uint32_t field_0x80
// @field SerializeNodeProperties_0054C940 +0x84 uint32_t field_0x84
// @field SerializeNodeProperties_0054C940 +0x88 uint32_t field_0x88
// @field SerializeNodeProperties_0054C940 +0x8C uint32_t field_0x8c
// @field SerializeNodeProperties_0054C940 +0x90 uint32_t field_0x90
// @field SerializeNodeProperties_0054C940 +0x94 uint32_t field_0x94
// @field SerializeNodeProperties_0054C940 +0x98 uint8_t field_0x98
// @field SerializeNodeProperties_0054C940 +0x9C std::string field_0x9c
// @field SerializeNodeProperties_0054C940 +0xB8 float field_0xb8
// @field SerializeNodeProperties_0054C940 +0xBC float field_0xbc
// @field SerializeNodeProperties_0054C940 +0xC0 float field_0xc0
// @field SerializeNodeProperties_0054C940 +0xC4 float field_0xc4
// @field SerializeNodeProperties_0054C940 +0xC8 float field_0xc8
// @field SerializeNodeProperties_0054C940 +0xCC float field_0xcc
void __thiscall fn_0054C940(void* self, void* arg1) {
    void* n1 = ext_006404E0(arg1, mem_00A9F1D0);
    void* n2 = ext_006404E0(n1, mem_00A9EF58);
    {
        void* child = ext_00640110(n2, mem_00A9FA6C);
        ext_00427550(&child, rdata_str(0x00956E78u));
    }
    void* r2 = ext_00640390(n2, mem_00A9F28C, 0);
    ext_00640AA0(r2, lift_field<uint32_t>(self, 0x80));
    void* r3 = ext_00640390(n2, mem_00A9F2B0, 0);
    ext_00640AA0(r3, lift_field<uint32_t>(self, 0x84));

    void* n3 = ext_006404E0(n1, mem_00A9EF58);
    {
        void* child = ext_00640110(n3, mem_00A9FA6C);
        ext_00427550(&child, rdata_str(0x00956E6Cu));
    }
    void* r5 = ext_00640390(n3, mem_00A9F28C, 0);
    ext_00640AA0(r5, lift_field<uint32_t>(self, 0x88));
    void* r6 = ext_00640390(n3, mem_00A9F2B0, 0);
    ext_00640AA0(r6, lift_field<uint32_t>(self, 0x8C));
    void* r7 = ext_00640390(n3, mem_00A9ED88, 0);
    ext_00640A80(r7, lift_field<uint8_t>(self, 0x98));
    void* r8 = ext_00640390(n3, mem_00A9ED40, 0);
    {
        void* slot = r8;
        const char* s1 = call_string_c_str(static_cast<char*>(self) + 0x9C);
        ext_00427550(&slot, s1);
    }

    void* n4 = ext_006404E0(n1, mem_00A9EF58);
    {
        void* slot = ext_00640110(n4, mem_00A9FA6C);
        ext_00427550(&slot, rdata_str(mem_00A9EF9C));
    }
    void* r10 = ext_00640390(n4, mem_00A9F278, 0);
    ext_00640BC0(r10, lift_field<float>(self, 0xB8));

    void* n5 = ext_006404E0(n1, mem_00A9EF58);
    {
        void* slot = ext_00640110(n5, mem_00A9FA6C);
        ext_00427550(&slot, rdata_str(mem_00A9F268));
    }
    void* r12 = ext_00640390(n5, mem_00A9F278, 0);
    ext_00640BC0(r12, lift_field<float>(self, 0xBC));

    void* n6 = ext_006404E0(n1, mem_00A9EF58);
    {
        void* child = ext_00640110(n6, mem_00A9FA6C);
        ext_00427550(&child, rdata_str(0x00956E60u));
    }
    void* r14 = ext_00640110(n6, mem_00A9F988);
    ext_00640BC0(r14, lift_field<float>(self, 0xC0));
    void* r15 = ext_00640110(n6, mem_00A9F990);
    ext_00640AA0(r15, lift_field<uint32_t>(self, 0x90));

    void* n7 = ext_006404E0(n1, mem_00A9EF58);
    {
        void* child = ext_00640110(n7, mem_00A9FA6C);
        ext_00427550(&child, rdata_str(0x00956E54u));
    }
    void* r17 = ext_00640110(n7, mem_00A9F990);
    ext_00640AA0(r17, lift_field<uint32_t>(self, 0x94));

    void* n8 = ext_006404E0(arg1, mem_00A9F340);
    void* r18 = ext_00640110(n8, mem_00A9F76C);
    ext_00640BC0(r18, lift_field<float>(self, 0xC4));
    void* r19 = ext_00640110(n8, mem_00A9F944);
    ext_00640BC0(r19, lift_field<float>(self, 0xC8));
    void* r20 = ext_00640110(n8, mem_00A9F6D0);
    ext_00640BC0(r20, lift_field<float>(self, 0xCC));
}
} // namespace lift_0054C940

// [0x00549B60]
namespace lift_00549B60 {
// @name drawScaledBox
// @class ToolGraphics::ResizeHandleGraphic
// @summary Scales by the inverse of fields at +0x18..+0x20 and draws an axis-aligned box with OpenGL quads.
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1c float field_0x1c
// @field Unknown +0x20 float field_0x20


extern void (__stdcall *mem_00925414)();                                // glPushMatrix
extern void (__stdcall *mem_009254B0)(float x, float y, float z);       // glScalef
extern void (__stdcall *mem_00925490)(unsigned int mode);               // glBegin
extern void (__stdcall *mem_009254AC)(float nx, float ny, float nz);    // glNormal3f
extern void (__stdcall *mem_0092548C)(float x, float y, float z);       // glVertex3f
extern void (__stdcall *mem_00925488)();                                // glEnd
extern void (__stdcall *mem_00925404)();                                // glPopMatrix
extern float mem_0093F7B8;                                              // -1.0f

void __thiscall sub_00549B60(void* self, float hx, float hy, float hz) {
    float inv_sx = 1.0f / lift_field<float>(self, 0x18);
    float inv_sy = 1.0f / lift_field<float>(self, 0x1c);
    float inv_sz = 1.0f / lift_field<float>(self, 0x20);

    mem_00925414();
    mem_009254B0(inv_sx, inv_sy, inv_sz);

    auto glBegin = mem_00925490;
    auto glNormal3f = mem_009254AC;
    auto glVertex3f = mem_0092548C;
    auto glEnd = mem_00925488;
    const float neg_one = mem_0093F7B8;

    const float neg_x = -hx;
    const float neg_y = -hy;
    const float neg_z = -hz;

    // +Z face
    glBegin(7);
    glNormal3f(0.0f, 0.0f, 1.0f);
    glVertex3f(neg_x, neg_y, hz);
    glVertex3f(hx, neg_y, hz);
    glVertex3f(hx, hy, hz);
    glVertex3f(neg_x, hy, hz);
    glEnd();

    // +Y face
    glBegin(7);
    glNormal3f(0.0f, 1.0f, 0.0f);
    glVertex3f(neg_x, hy, hz);
    glVertex3f(hx, hy, hz);
    glVertex3f(hx, hy, neg_z);
    glVertex3f(neg_x, hy, neg_z);
    glEnd();

    // -Z face
    glBegin(7);
    glNormal3f(0.0f, 0.0f, neg_one);
    glVertex3f(neg_x, hy, neg_z);
    glVertex3f(hx, hy, neg_z);
    glVertex3f(hx, neg_y, neg_z);
    glVertex3f(neg_x, neg_y, neg_z);
    glEnd();

    // -Y face
    glBegin(7);
    glNormal3f(0.0f, neg_one, 0.0f);
    glVertex3f(neg_x, neg_y, neg_z);
    glVertex3f(hx, neg_y, neg_z);
    glVertex3f(hx, neg_y, hz);
    glVertex3f(neg_x, neg_y, hz);
    glEnd();

    // +X face
    glBegin(7);
    glNormal3f(1.0f, 0.0f, 0.0f);
    glVertex3f(hx, neg_y, hz);
    glVertex3f(hx, neg_y, neg_z);
    glVertex3f(hx, hy, neg_z);
    glVertex3f(hx, hy, hz);
    glEnd();

    // -X face
    glBegin(7);
    glNormal3f(neg_one, 0.0f, 0.0f);
    glVertex3f(neg_x, neg_y, neg_z);
    glVertex3f(neg_x, neg_y, hz);
    glVertex3f(neg_x, hy, hz);
    glVertex3f(neg_x, hy, neg_z);
    glEnd();

    mem_00925404();
}
} // namespace lift_00549B60

// [0x0054B780]
namespace lift_0054B780 {
extern uint32_t mem_00AF6108;
extern uint32_t mem_0092546C;   // glPushAttrib
extern uint32_t mem_00925520;   // glLineWidth
extern uint32_t mem_009253CC;   // glPushName
extern uint32_t mem_009254D0;   // glColor4f
extern uint32_t mem_00925414;   // glPushMatrix
extern uint32_t mem_009253D0;   // glTranslatef
extern uint32_t mem_00925404;   // glPopMatrix
extern uint32_t mem_0092551C;   // glPolygonMode
extern uint32_t mem_00925490;   // glBegin
extern uint32_t mem_0092548C;   // glVertex3f
extern uint32_t mem_00925488;   // glEnd
extern uint32_t mem_00925524;   // glPopName
extern uint32_t mem_0092552C;   // glPopAttrib

void __thiscall ext_0054A070(void* self, float radius);
void __thiscall ext_00549F40(void* self, float a, float b);
void __thiscall ext_00549B60(void* self, float hx, float hy, float hz);
void __stdcall ext_0054B030(float a);

// @name ToolGraphics::ResizeHandleGraphic::drawMarkerCross_0054B780
// @class ToolGraphics::ResizeHandleGraphic
// @summary Draws a colored marker at the object's scaled position (sphere/cylinder/box variants chosen by a flag) plus three axis line segments and a quad, with optional GL_LINE/GL_FILL polygon mode and name push.
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0c float field_0x0c
// @field Unknown +0x10 int32_t field_0x10
// @field Unknown +0x14 int32_t field_0x14

void __thiscall fn_0054B780(void* self, int32_t mode, int32_t arg2, uint8_t flag) {
    (void)arg2;

    void* g = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00AF6108));
    float gc8 = lift_field<float>(g, 0xC8);
    float gc4 = lift_field<float>(g, 0xC4);

    float f04 = lift_field<float>(self, 0x04);
    float f08 = lift_field<float>(self, 0x08);
    float fc = lift_field<float>(self, 0x0C);
    int32_t i10 = lift_field<int32_t>(self, 0x10);
    int32_t i14 = lift_field<int32_t>(self, 0x14);

    float t = gc8 * f08 * f04;
    float a = static_cast<float>(0.15000000596046448 * static_cast<double>(t));
    float b = static_cast<float>(0.10000000149011612 * static_cast<double>(t));
    float c = t + b;

    auto glPushAttrib = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_0092546C);
    auto glLineWidth = reinterpret_cast<void(__stdcall*)(float)>(mem_00925520);
    auto glPushName = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_009253CC);
    auto glColor4f = reinterpret_cast<void(__stdcall*)(float, float, float, float)>(mem_009254D0);
    auto glPushMatrix = reinterpret_cast<void(__stdcall*)()>(mem_00925414);
    auto glTranslatef = reinterpret_cast<void(__stdcall*)(float, float, float)>(mem_009253D0);
    auto glPopMatrix = reinterpret_cast<void(__stdcall*)()>(mem_00925404);
    auto glPolygonMode = reinterpret_cast<void(__stdcall*)(uint32_t, uint32_t)>(mem_0092551C);
    auto glBegin = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_00925490);
    auto glVertex3f = reinterpret_cast<void(__stdcall*)(float, float, float)>(mem_0092548C);
    auto glEnd = reinterpret_cast<void(__stdcall*)()>(mem_00925488);
    auto glPopName = reinterpret_cast<void(__stdcall*)()>(mem_00925524);
    auto glPopAttrib = reinterpret_cast<void(__stdcall*)()>(mem_0092552C);

    glPushAttrib(0x4);
    glLineWidth(gc4);
    if (mode == 0x1C02) {
        glPushName(6);
    }

    // Block 1: color, then sphere at (c,0,0)-translated.
    if (i14 == 0) {
        glColor4f(0.5f, 0.5f, 0.5f, 0.4f);
    } else if (i10 == 6) {
        glColor4f(1.0f, 1.0f, 0.0f, 0.4f);
    } else {
        glColor4f(fc, 0.0f, 0.0f, 0.4f);
    }
    glPushMatrix();
    glTranslatef(c, 0.0f, 0.0f);
    ext_0054A070(self, b);
    glPopMatrix();

    // Block 2: color, then sphere/cylinder/box at (0,c,0)-translated.
    if (i14 == 0) {
        glColor4f(0.5f, 0.5f, 0.5f, 0.4f);
    } else if (i10 == 6) {
        glColor4f(1.0f, 1.0f, 0.0f, 0.4f);
    } else {
        glColor4f(0.0f, fc, 0.0f, 0.4f);
    }
    glPushMatrix();
    glTranslatef(0.0f, c, 0.0f);
    if (flag != 0) {
        ext_00549F40(self, b, b);
    } else {
        ext_0054A070(self, b);
    }
    glPopMatrix();

    // Block 3: color, then sphere/box at (0,0,c)-translated.
    if (i14 == 0) {
        glColor4f(0.5f, 0.5f, 0.5f, 0.4f);
    } else if (i10 == 6) {
        glColor4f(1.0f, 1.0f, 0.0f, 0.4f);
    } else {
        glColor4f(0.0f, 0.0f, fc, 0.4f);
    }
    glPushMatrix();
    glTranslatef(0.0f, 0.0f, c);
    if (flag != 0) {
        ext_00549B60(self, b, b, b);
    } else {
        ext_0054A070(self, b);
    }
    glPopMatrix();

    glLineWidth(0.5f);

    uint32_t polyMode;
    if (mode == 0x1C02) {
        polyMode = 0x1B02;
    } else {
        if (i14 == 0) {
            glColor4f(0.5f, 0.5f, 0.5f, 0.4f);
        } else if (i10 == 6) {
            glColor4f(1.0f, 1.0f, 0.0f, 0.4f);
        } else {
            glColor4f(fc, 0.0f, fc, 0.4f);
        }
        polyMode = 0x1B01;
    }
    glPolygonMode(0x404, polyMode);

    // Three axis line segments.
    glBegin(1);
    glVertex3f(a, 0.0f, 0.0f);
    glVertex3f(t, 0.0f, 0.0f);
    glEnd();

    glBegin(1);
    glVertex3f(0.0f, a, 0.0f);
    glVertex3f(0.0f, t, 0.0f);
    glEnd();

    glBegin(1);
    glVertex3f(0.0f, 0.0f, a);
    glVertex3f(0.0f, 0.0f, t);
    glEnd();

    ext_0054B030(a + a);

    if (mode == 0x1C02) {
        glPopName();
    }
    glPopAttrib();
}
} // namespace lift_0054B780

// [0x0054BB30]
namespace lift_0054BB30 {
extern uint32_t mem_00AF6108;
extern uint32_t mem_0092546C;   // glPushAttrib
extern uint32_t mem_00925520;   // glLineWidth
extern uint32_t mem_009253CC;   // glPushName
extern uint32_t mem_009254D0;   // glColor4f
extern uint32_t mem_00925414;   // glPushMatrix
extern uint32_t mem_009253D0;   // glTranslatef
extern uint32_t mem_00925404;   // glPopMatrix
extern uint32_t mem_0092551C;   // glPolygonMode
extern uint32_t mem_00925490;   // glBegin
extern uint32_t mem_0092548C;   // glVertex3f
extern uint32_t mem_00925488;   // glEnd
extern uint32_t mem_00925524;   // glPopName
extern uint32_t mem_0092552C;   // glPopAttrib

void __thiscall ext_00549F40(void* self, float a, float b);
void __thiscall ext_00549A30(void* self, float a, float b);
void __stdcall ext_0054B030(float a);

// @name ToolGraphics::ResizeHandleGraphic::drawSelectableMarker_0054BB30
// @class ToolGraphics::ResizeHandleGraphic
// @summary Draws a scaled marker (two GL line segments, a scaled cylinder and line pairs, then a quad) with per-piece colors, GL_LINE/GL_FILL polygon mode, and GL_SELECT name push/pop around each piece.
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0c float field_0x0c
// @field Unknown +0x10 int32_t field_0x10

void __thiscall fn_0054BB30(void* self, int32_t mode, int32_t arg2) {
    (void)arg2;

    auto glPushAttrib = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_0092546C);
    auto glLineWidth = reinterpret_cast<void(__stdcall*)(float)>(mem_00925520);
    auto glPushName = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_009253CC);
    auto glColor4f = reinterpret_cast<void(__stdcall*)(float, float, float, float)>(mem_009254D0);
    auto glPushMatrix = reinterpret_cast<void(__stdcall*)()>(mem_00925414);
    auto glTranslatef = reinterpret_cast<void(__stdcall*)(float, float, float)>(mem_009253D0);
    auto glPopMatrix = reinterpret_cast<void(__stdcall*)()>(mem_00925404);
    auto glPolygonMode = reinterpret_cast<void(__stdcall*)(uint32_t, uint32_t)>(mem_0092551C);
    auto glBegin = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_00925490);
    auto glVertex3f = reinterpret_cast<void(__stdcall*)(float, float, float)>(mem_0092548C);
    auto glEnd = reinterpret_cast<void(__stdcall*)()>(mem_00925488);
    auto glPopName = reinterpret_cast<void(__stdcall*)()>(mem_00925524);
    auto glPopAttrib = reinterpret_cast<void(__stdcall*)()>(mem_0092552C);

    void* g = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00AF6108));
    const float gc8 = lift_field<float>(g, 0xC8);
    const float gc4 = lift_field<float>(g, 0xC4);
    const float f04 = lift_field<float>(self, 0x04);
    const float f08 = lift_field<float>(self, 0x08);
    const float fc = lift_field<float>(self, 0x0C);
    const int32_t i10 = lift_field<int32_t>(self, 0x10);

    const bool selectMode = (mode == 0x1C02);  // GL_SELECT

    // t: base scale; a = 0.15*t (end-point offset); b = 0.075*t (radius); c = t + b (translation)
    const float t = static_cast<float>(static_cast<double>(gc8) * f08 * f04);
    const float a = static_cast<float>(0.15000000596046448 * static_cast<double>(t));
    const float b = static_cast<float>(0.07500000298023224 * static_cast<double>(t));
    const float c = t + b;

    glPushAttrib(0x4);  // GL_LINE_BIT
    glLineWidth(gc4);

    if (selectMode) {
        glPushName(2);
    } else if (i10 == 2 || i10 == 6) {
        glColor4f(1.0f, 1.0f, 0.0f, 0.4f);
    } else {
        glColor4f(0.0f, 0.0f, fc, 0.2f);
    }

    // Line along Z between (0,0,a) and (0,0,t)
    glBegin(1);  // GL_LINES
    glVertex3f(0.0f, 0.0f, a);
    glVertex3f(0.0f, 0.0f, t);
    glEnd();

    // Cylinder along Z at translation (0,0,c)
    glPushMatrix();
    glTranslatef(0.0f, 0.0f, c);
    ext_00549F40(self, b, b);
    glPopMatrix();

    if (selectMode) {
        glPopName();
        glPushName(5);
    }

    if (i10 == 6 || i10 == 5) {
        glColor4f(1.0f, 1.0f, 0.0f, 0.4f);
    } else {
        glColor4f(fc, 0.0f, 0.0f, 0.4f);
    }

    // Cylinder along X at translation (c,0,0)
    glPushMatrix();
    glTranslatef(c, 0.0f, 0.0f);
    ext_00549F40(self, b, b);
    glPopMatrix();

    if (i10 == 6 || i10 == 5) {
        glColor4f(1.0f, 1.0f, 0.0f, 0.4f);
    } else {
        glColor4f(0.0f, fc, 0.0f, 0.4f);
    }

    // Cylinder along Y at translation (0,c,0)
    glPushMatrix();
    glTranslatef(0.0f, c, 0.0f);
    ext_00549F40(self, b, b);
    glPopMatrix();

    if (i10 == 6 || i10 == 5) {
        glColor4f(1.0f, 1.0f, 0.0f, 0.4f);
    } else {
        glColor4f(0.0f, fc, fc, 0.4f);
    }

    // Line pairs along X and Y
    glBegin(1);  // GL_LINES
    glVertex3f(a, 0.0f, 0.0f);
    glVertex3f(t, 0.0f, 0.0f);
    glEnd();

    glBegin(1);  // GL_LINES
    glVertex3f(0.0f, a, 0.0f);
    glVertex3f(0.0f, t, 0.0f);
    glEnd();

    glLineWidth(0.5f);

    if (i10 == 5) {
        glColor4f(1.0f, 1.0f, 0.0f, 0.4f);
    } else {
        glColor4f(0.0f, fc, fc, 0.4f);
    }

    ext_00549A30(self, t, a);

    if (selectMode) {
        glPopName();
        glPushName(6);
    } else if (i10 == 6) {
        glColor4f(1.0f, 1.0f, 0.0f, 0.4f);
    } else {
        glColor4f(fc, 0.0f, fc, 0.4f);
    }

    const uint32_t polyMode = selectMode ? 0x1B02u : 0x1B01u;  // GL_FILL : GL_LINE
    glPolygonMode(0x0404u, polyMode);                          // GL_FRONT

    ext_0054B030(a);

    if (selectMode) {
        glPopName();
    }
    glPopAttrib();
}
} // namespace lift_0054BB30

// [0x005401A0]
namespace lift_005401A0 {
int32_t __thiscall ext_005362C0(void* self, void* selectBufferVec, void* pickRect);
    uint8_t __stdcall ext_0053FF80(int32_t index);
    void __thiscall ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last);
    bool __thiscall ext_0053FC70(void* self, uint32_t count, const int32_t* records, void* a3);
    int32_t __thiscall ext_0053F960(void* self);

    extern uint32_t mem_00AF141C;
    extern int32_t* mem_00AF1420;
    extern int32_t* mem_00AF1424;
    extern void* mem_00925134; // "P{b"

// @name SelectionManager::pickAndUpdate
// @class SelectionManager
// @summary Performs OpenGL selection picking, updates the selection buffer from hit records, notifies the listener if present, and returns whether any items are selected.
// @field SelectionManager +0x88 void* listener
// @field SelectionManager +0xB4 void* sceneRenderer
// @field SelectionManager +0xB8 void* selectionVector
// @field SelectionManager +0xE5 uint8_t field_0xE5
int32_t __thiscall fn_005401A0(void* self, void* pickRect, uint32_t arg2, uint8_t forceRebuild) {
    (void)arg2;
    int32_t hitCount;
    do {
        hitCount = ext_005362C0(lift_field<void*>(self, 0xB4), &mem_00AF141C, pickRect);
    } while (ext_0053FF80(hitCount) == 0);

    void* vec = lift_field<void*>(self, 0xB8);
    int32_t* endPtr = lift_field<int32_t*>(vec, 0x8);
    if (lift_field<int32_t*>(vec, 0x4) > endPtr) {
        ((void(*)())mem_00925134)();
    }

    int32_t* beginPtr = lift_field<int32_t*>(vec, 0x4);
    uint32_t localFlag = (uint32_t)(uintptr_t)beginPtr;
    if (beginPtr > lift_field<int32_t*>(vec, 0x8)) {
        ((void(*)())mem_00925134)();
    }

    void* outPair[2];
    ext_00596660(vec, outPair, vec, beginPtr, vec, endPtr);

    if (hitCount > 0 || forceRebuild != 0) {
        int32_t* records = mem_00AF1420;
        if (records > mem_00AF1424) {
            ((void(*)())mem_00925134)();
        }
        if (records >= mem_00AF1424) {
            ((void(*)())mem_00925134)();
        }

        ext_0053FC70(self, (uint32_t)hitCount, records, (void*)(uintptr_t)1);

        void* listener = lift_field<void*>(self, 0x88);
        if (listener != nullptr) {
            if (lift_field<uint8_t>(self, 0xE5) != 0 || (uint8_t)ext_0053F960(self) != 0) {
                localFlag += 1;
            }
            typedef void (__thiscall *VFn48)(void*, void*, uint32_t);
            void** vtable = *(void***)listener;
            ((VFn48)vtable[0x48 / 4])(listener, lift_field<void*>(self, 0xB8), localFlag);
        }
    }

    void* finalVec = lift_field<void*>(self, 0xB8);
    int32_t* first = lift_field<int32_t*>(finalVec, 0x4);
    if (first == nullptr) {
        return 0;
    }
    int32_t* last = lift_field<int32_t*>(finalVec, 0x8);
    int32_t count = (int32_t)((uintptr_t)last - (uintptr_t)first) >> 2;
    return (count > 0) ? 1 : 0;
}
} // namespace lift_005401A0

// [0x00548AB0]
namespace lift_00548AB0 {
// @name renderTexturedOverlayQuad
// @summary Renders an OpenGL textured overlay quad and optional dashed/blended viewport frame
// @field Viewport +0xA0 void* field_0xA0
// @field Viewport +0xA4 void* field_0xA4
// @field Viewport +0xA8 uint32_t field_0xA8
// @field Viewport +0xAC uint8_t field_0xAC
// @field Viewport +0xC0 double field_0xC0


extern uint8_t __fastcall ext_005481E0(void* self); // hasNonZeroField208
extern void __fastcall ext_00548FBB(void* self); // epiloguePopEsiAddEsp30
extern uint32_t __fastcall ext_00548260(void* self); // <ClassName> (unknown; receiver type not yet identified)::GetPointerChainDword10
extern float __fastcall ext_00548200(void* self); // SubObject::GetScaleOrForward
extern float __fastcall ext_00548220(void* self); // ReadSubobjectFloatOrOne
extern float __fastcall ext_00548240(void* self); // call_ReadFloatArrayElement
extern void __fastcall ext_00547C20(void* self); // initParityBlendTexture
extern uint8_t __fastcall ext_005D0AF0(void* self); // hasNonzeroField44_04
extern void* __fastcall ext_005DC960(void* self); // forwardMember_0x44

extern const double mem_00993828; // 0.5
extern const float mem_00956050; // 7681f
extern const float mem_00956CB4; // -1.999999f
extern const float mem_0092C8CC; // 1.5f
extern const float mem_009324A4; // 0.5f

extern void (__stdcall *mem_00925414)(); // glPushMatrix
extern void (__stdcall *mem_009253D4)(); // glLoadIdentity
extern void (__stdcall *mem_0092546C)(uint32_t mask); // glPushAttrib
extern void (__stdcall *mem_00925490)(uint32_t mode); // glBegin
extern void (__stdcall *mem_00925418)(uint32_t cap); // glEnable
extern void (__stdcall *mem_0092551C)(uint32_t face, uint32_t mode); // glPolygonMode
extern void (__stdcall *mem_00925500)(uint32_t target, uint32_t pname, float param); // glTexEnvf
extern void (__stdcall *mem_009254F0)(uint32_t target, uint32_t texture); // glBindTexture
extern void (__stdcall *mem_00925508)(uint32_t target, int32_t level, int32_t xoffset, int32_t yoffset, int32_t width, int32_t height, uint32_t format, uint32_t type, const void* pixels); // glTexSubImage2D
extern void (__stdcall *mem_009254FC)(float s, float t); // glTexCoord2f
extern void (__stdcall *mem_0092548C)(float x, float y, float z); // glVertex3f
extern void (__stdcall *mem_00925488)(); // glEnd
extern void (__stdcall *mem_00925438)(uint32_t cap); // glDisable
extern void (__stdcall *mem_0092542C)(uint32_t func); // glDepthFunc
extern void (__stdcall *mem_0092552C)(); // glPopAttrib
extern void (__stdcall *mem_009254A4)(float r, float g, float b); // glColor3f
extern void (__stdcall *mem_00925520)(float width); // glLineWidth
extern void (__stdcall *mem_00925494)(int32_t factor, uint16_t pattern); // glLineStipple
extern void (__stdcall *mem_009254F8)(float x, float y); // glVertex2f
extern void (__stdcall *mem_009254D0)(float r, float g, float b, float a); // glColor4f
extern void (__stdcall *mem_00925404)(); // glPopMatrix

extern void __fastcall fn_00548AB0(void* self) {
    if (!ext_005481E0(self) && lift_field<uint32_t>(self, 0xA4) == 0) {
        ext_00548FBB(self);
        return;
    }

    uint32_t mode = ext_00548260(self);
    float f20 = ext_00548200(self);
    float f14 = static_cast<float>(lift_field<double>(self, 0xC0));
    float f28 = ext_00548220(self);

    double d28 = static_cast<double>(f28 * f20);
    double d20 = static_cast<double>(f14) / (static_cast<double>(f28) * d28);
    float f0c = f28 * static_cast<float>(d20);

    float r240 = ext_00548240(self);
    float f28_b = static_cast<float>(d28);
    float f28_c = static_cast<float>(static_cast<double>(f28_b) * d20);
    float f10 = r240 * f28_c;

    if (f0c > 1.0f) {
        f10 = f10 / f0c;
        f0c = 1.0f;
    }

    float half_x = static_cast<float>((1.0f - f0c) * mem_00993828);
    float half_y = static_cast<float>((f14 - f10) * mem_00993828);

    mem_00925414(); // glPushMatrix
    mem_009253D4(); // glLoadIdentity
    mem_0092546C(0x8); // glPushAttrib(GL_ENABLE_BIT)

    void* objA4 = lift_field<void*>(self, 0xA4);
    if (objA4 != nullptr) {
        if (lift_field<uint8_t>(self, 0xAC) != 0) {
            ext_00547C20(self);
        }
        mem_00925418(0xDE1); // GL_TEXTURE_2D
        mem_00925418(0xB71); // GL_DEPTH_TEST
        mem_0092551C(0x404, 0x1B02); // GL_FRONT, GL_FILL
        mem_00925500(0x2300, 0x2200, mem_00956050); // GL_TEXTURE_ENV, GL_TEXTURE_ENV_MODE
        mem_009254F0(0xDE1, lift_field<uint32_t>(self, 0xA8));

        if (ext_005D0AF0(objA4) != 0) {
            void* pixels = ext_005DC960(objA4);
            mem_00925508(0xDE1, 0, 0, 0, 0x100, 0x100, 0x80E0, 0x1401, pixels);
        }

        float s34 = lift_field<float>(objA4, 0x34);
        float s38 = lift_field<float>(objA4, 0x38);
        float s3c = lift_field<float>(objA4, 0x3C);
        float s40 = lift_field<float>(objA4, 0x40);

        float quad_w = f0c * s34;
        float quad_x = static_cast<float>((1.0f - quad_w) * mem_00993828) - half_x + s3c;
        float quad_h = f10 * s38;
        float quad_y = (f14 - quad_h) * static_cast<float>(mem_00993828) - half_y + s40;

        mem_00925490(0x7); // GL_QUADS
        mem_009254FC(0.0f, 0.0f);
        mem_0092548C(quad_x, quad_y, mem_00956CB4);

        mem_009254FC(1.0f, 0.0f);
        mem_0092548C(quad_x + quad_w, quad_y, mem_00956CB4);

        mem_009254FC(1.0f, 1.0f);
        mem_0092548C(quad_x + quad_w, quad_y + quad_h, mem_00956CB4);

        mem_009254FC(0.0f, 1.0f);
        mem_0092548C(quad_x, quad_y + quad_h, mem_00956CB4);

        mem_00925488(); // glEnd
        mem_00925438(0xDE1); // GL_TEXTURE_2D
        mem_0092542C(0x201); // GL_LESS
        mem_00925438(0xB71); // GL_DEPTH_TEST
    }

    if (ext_005481E0(self) != 0) {
        if (mode == 1) {
            mem_009254A4(1.0f, 1.0f, 1.0f);
            mem_0092546C(0x4); // GL_LINE_BIT
            mem_00925520(mem_0092C8CC);
            mem_00925494(2, 0xAAAA);
            mem_00925418(0xB24); // GL_LINE_STIPPLE
            mem_0092551C(0x404, 0x1B01); // GL_FRONT, GL_LINE
            mem_00925490(0x7); // GL_QUADS
            mem_009254F8(half_x, half_y);
            mem_009254F8(half_x + f0c, half_y);
            mem_009254F8(half_x + f0c, half_y + f10);
            mem_009254F8(half_x, half_y + f10);
            mem_00925488(); // glEnd
            mem_0092552C(); // glPopAttrib
        } else {
            mem_0092551C(0x404, 0x1B02); // GL_FRONT, GL_FILL
            mem_009254D0(mem_009324A4, mem_009324A4, mem_009324A4, mem_009324A4);
            mem_0092546C(0x2000); // GL_COLOR_BUFFER_BIT
            if (mode == 2) {
                mem_00925418(0xBE2); // GL_BLEND
            }
            mem_00925490(0x8); // GL_QUAD_STRIP
            mem_009254F8(0.0f, 0.0f);
            mem_009254F8(half_x, half_y);
            mem_009254F8(0.0f, 1.0f);
            mem_009254F8(half_x, half_y + f10);
            mem_009254F8(f14, 1.0f);
            mem_009254F8(half_x + f0c, half_y + f10);
            mem_009254F8(f14, 0.0f);
            mem_009254F8(half_x + f0c, half_y);
            mem_009254F8(0.0f, 0.0f);
            mem_009254F8(half_x, half_y);
            mem_00925488(); // glEnd
            mem_0092552C(); // glPopAttrib
        }
    }

    mem_0092552C(); // glPopAttrib
    mem_00925404(); // glPopMatrix
}
} // namespace lift_00548AB0

// [0x0054B180]
namespace lift_0054B180 {
extern uint32_t mem_00AF6108;
extern uint32_t mem_0092546C;   // glPushAttrib
extern uint32_t mem_00925520;   // glLineWidth
extern uint32_t mem_009253CC;   // glPushName
extern uint32_t mem_009254D0;   // glColor4f
extern uint32_t mem_00925490;   // glBegin
extern uint32_t mem_0092548C;   // glVertex3f
extern uint32_t mem_00925488;   // glEnd
extern uint32_t mem_00925414;   // glPushMatrix
extern uint32_t mem_009253D0;   // glTranslatef
extern uint32_t mem_00925404;   // glPopMatrix
extern uint32_t mem_00925524;   // glPopName
extern uint32_t mem_009254CC;   // glRotatef
extern uint32_t mem_0092551C;   // glPolygonMode
extern uint32_t mem_0092552C;   // glPopAttrib

extern double mem_00932468;     // 0.15000000596046448
extern double mem_00955080;     // 0.07999999821186066
extern float mem_00932478;      // 0.4f
extern float mem_009324A4;      // 0.5f
extern float mem_00955D14;      // -90.0f
extern float mem_00955A30;      // 90.0f

void __thiscall ext_00549B60(void* self, float hx, float hy, float hz);
void __thiscall ext_00549A30(void* self, float a, float b);
void __stdcall ext_0054B030(float a);

// @name ToolGraphics::ResizeHandleGraphic::drawSelectableTranslationGizmo_0054B180
// @class ToolGraphics::ResizeHandleGraphic
// @summary Draws a 3-axis translation gizmo (axis lines with scaled end boxes, three partial-disk arcs, and a center quad) with per-piece highlight colors and GL_SELECT name push/pop.
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0c float field_0x0c
// @field Unknown +0x10 int32_t field_0x10

void __thiscall fn_0054B180(void* self, int32_t mode, int32_t arg2) {
    (void)arg2;

    auto glPushAttrib = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_0092546C);
    auto glLineWidth = reinterpret_cast<void(__stdcall*)(float)>(mem_00925520);
    auto glPushName = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_009253CC);
    auto glColor4f = reinterpret_cast<void(__stdcall*)(float, float, float, float)>(mem_009254D0);
    auto glBegin = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_00925490);
    auto glVertex3f = reinterpret_cast<void(__stdcall*)(float, float, float)>(mem_0092548C);
    auto glEnd = reinterpret_cast<void(__stdcall*)()>(mem_00925488);
    auto glPushMatrix = reinterpret_cast<void(__stdcall*)()>(mem_00925414);
    auto glTranslatef = reinterpret_cast<void(__stdcall*)(float, float, float)>(mem_009253D0);
    auto glPopMatrix = reinterpret_cast<void(__stdcall*)()>(mem_00925404);
    auto glPopName = reinterpret_cast<void(__stdcall*)()>(mem_00925524);
    auto glRotatef = reinterpret_cast<void(__stdcall*)(float, float, float, float)>(mem_009254CC);
    auto glPolygonMode = reinterpret_cast<void(__stdcall*)(uint32_t, uint32_t)>(mem_0092551C);
    auto glPopAttrib = reinterpret_cast<void(__stdcall*)()>(mem_0092552C);

    void* g = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00AF6108));
    const float gc8 = lift_field<float>(g, 0xC8);
    const float gc4 = lift_field<float>(g, 0xC4);
    const float f04 = lift_field<float>(self, 0x04);
    const float f08 = lift_field<float>(self, 0x08);
    const float fc = lift_field<float>(self, 0x0C);
    const int32_t i10 = lift_field<int32_t>(self, 0x10);

    const float t = static_cast<float>(static_cast<double>(gc8) * f08 * f04);
    const float a = static_cast<float>(mem_00932468 * static_cast<double>(t));
    const float b = static_cast<float>(mem_00955080 * static_cast<double>(t));
    const float c = t + b;
    const float alpha = mem_00932478;

    const bool selectMode = (mode == 0x1C02);

    glPushAttrib(4);
    glLineWidth(gc4);

    // Piece 0: X axis line + box
    if (selectMode) {
        glPushName(0);
    } else if (i10 == 0 || i10 == 5 || i10 == 4 || i10 == 6) {
        glColor4f(1.0f, 1.0f, 0.0f, alpha);
    } else {
        glColor4f(fc, 0.0f, 0.0f, alpha);
    }
    glBegin(1);
    glVertex3f(c, 0.0f, 0.0f);
    glVertex3f(t, 0.0f, 0.0f);
    glEnd();
    glPushMatrix();
    glTranslatef(c, 0.0f, 0.0f);
    ext_00549B60(self, b, b, b);
    glPopMatrix();

    // Piece 1: Y axis line + box
    if (selectMode) {
        glPopName();
        glPushName(1);
    } else if (i10 == 1 || i10 == 5 || i10 == 3 || i10 == 6) {
        glColor4f(1.0f, 1.0f, 0.0f, alpha);
    } else {
        glColor4f(0.0f, fc, 0.0f, alpha);
    }
    glBegin(1);
    glVertex3f(0.0f, c, 0.0f);
    glVertex3f(0.0f, t, 0.0f);
    glEnd();
    glPushMatrix();
    glTranslatef(0.0f, c, 0.0f);
    ext_00549B60(self, b, b, b);
    glPopMatrix();

    // Piece 2: Z axis line + box
    if (selectMode) {
        glPopName();
        glPushName(2);
    } else if (i10 == 2 || i10 == 3 || i10 == 4 || i10 == 6) {
        glColor4f(1.0f, 1.0f, 0.0f, alpha);
    } else {
        glColor4f(0.0f, 0.0f, fc, alpha);
    }
    glBegin(1);
    glVertex3f(0.0f, 0.0f, c);
    glVertex3f(0.0f, 0.0f, t);
    glEnd();
    glPushMatrix();
    glTranslatef(0.0f, 0.0f, c);
    ext_00549B60(self, b, b, b);
    glPopMatrix();

    if (selectMode) {
        glPopName();
    }
    glLineWidth(mem_009324A4);

    // Piece 3: YZ plane arc
    if (selectMode) {
        glPushName(3);
    } else if (i10 == 3) {
        glColor4f(1.0f, 1.0f, 0.0f, alpha);
    } else {
        glColor4f(0.0f, fc, fc, alpha);
    }
    glPushMatrix();
    glRotatef(mem_00955D14, 0.0f, 1.0f, 0.0f);
    ext_00549A30(self, a, t);
    glPopMatrix();

    // Piece 4: XZ plane arc
    if (selectMode) {
        glPopName();
        glPushName(4);
    } else if (i10 == 4) {
        glColor4f(1.0f, 1.0f, 0.0f, alpha);
    } else {
        glColor4f(fc, 0.0f, fc, alpha);
    }
    glPushMatrix();
    glRotatef(mem_00955A30, 1.0f, 0.0f, 0.0f);
    ext_00549A30(self, a, t);
    glPopMatrix();

    // Piece 5: XY plane arc
    if (selectMode) {
        glPopName();
        glPushName(5);
    } else if (i10 == 5) {
        glColor4f(1.0f, 1.0f, 0.0f, alpha);
    } else {
        glColor4f(fc, fc, 0.0f, alpha);
    }
    ext_00549A30(self, a, t);

    // Piece 6: center quad
    if (selectMode) {
        glPopName();
        glPushName(6);
        glPolygonMode(0x0404, 0x1B02);
    } else {
        if (i10 == 6) {
            glColor4f(1.0f, 1.0f, 0.0f, alpha);
        } else {
            glColor4f(fc, 0.0f, fc, alpha);
        }
        glPolygonMode(0x0404, 0x1B01);
    }
    ext_0054B030(a);

    if (selectMode) {
        glPopName();
    }
    glPopAttrib();
}
} // namespace lift_0054B180

// [0x0054D420]
namespace lift_0054D420 {
// @name RenderProperties::deserializeFromXml
// @class RenderProperties
// @summary Deserializes properties and 3D float parameters from an XML node and its child list
// @field Unknown +0x80 int32_t field_0x80
// @field Unknown +0x84 int32_t field_0x84
// @field Unknown +0x88 int32_t field_0x88
// @field Unknown +0x8C int32_t field_0x8c
// @field Unknown +0x90 int32_t field_0x90
// @field Unknown +0x94 int32_t field_0x94
// @field Unknown +0x98 uint8_t field_0x98
// @field Unknown +0x9C std::string field_0x9c
// @field Unknown +0xB8 float field_0xb8
// @field Unknown +0xBC float field_0xbc
// @field Unknown +0xC0 float field_0xc0
// @field Unknown +0xC4 float field_0xc4
// @field Unknown +0xC8 float field_0xc8
// @field Unknown +0xCC float field_0xcc


extern std::string* __thiscall ext_004275C0(void* self, std::string* out); // getDefaultConstantPtr
extern void __cdecl ext_004275E0(void* dst, void* obj); // assignVirtualString
extern void __cdecl ext_00427640(void* out, void* obj); // checkStringEqualsConst
extern void* __thiscall ext_004276D0(void* self); // derefCheckedIterator
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch
extern void __cdecl ext_0046C0A0(float* out, void* obj); // parseFloatFromString
extern void __cdecl ext_0053F5F0(int32_t* out, void* obj); // parseIntFromStringProp
extern void* __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
extern void* __thiscall ext_0063F530(void* self, const char* name, uint32_t a, uint32_t b); // findNamedEntryValue_0063F530

extern const char* mem_00A9F1D0;
extern const char* mem_00A9EF58;
extern const char* mem_00A9FA6C;
extern const char* mem_00A9F28C;
extern const char* mem_00A9F2B0;
extern const char* mem_00A9ED88;
extern const char* mem_00A9ED40;
extern const char* mem_00A9EF9C;
extern const char* mem_00A9F278;
extern const char* mem_00A9F268;
extern const char* mem_00A9F988;
extern const char* mem_00A9F990;
extern const char* mem_00A9F340;
extern const char* mem_00A9F76C;
extern const char* mem_00A9F944;
extern const char* mem_00A9F6D0;
extern void* mem_00924FC0;
extern void* mem_00924FDC;
extern void* mem_00924FE8;
extern void* mem_00924FF0;
extern void* mem_00924FF4;
extern void* mem_00925134; // "P{b"
extern void* mem_009251F0; // "b|b"

namespace {

bool is_xml_sentinel(void* p) {
    uintptr_t addr = reinterpret_cast<uintptr_t>(p);
    return addr == 0x00B53A34 || addr == 0x00B53B30 ||
           addr == 0x00B53AB0 || addr == 0x00B53A70 ||
           addr == 0x00B53AF0;
}

void* find_xml_child(void* node, const char* name) {
    void* res = ext_0063F530(node, name, 0, 1);
    if (is_xml_sentinel(res)) {
        res = reinterpret_cast<void*>(0x00B53B30);
    }
    return res;
}

struct CheckedVecIter {
    void* container;
    void* proxy;
    void** ptr;
};

using GetStrFn = std::string* (__thiscall*)(void* self, std::string* out);

float parse_attr_float(void* node, const char* attrName) {
    void* attr = ext_0063EFE0(node, attrName);
    std::string tmp;
    ext_004275C0(&attr, &tmp);
    return static_cast<float>(std::atof(tmp.c_str()));
}

} // namespace

void __thiscall fn_0054D420(void* self, void* xmlNode) {
    (void)mem_00924FC0;
    (void)mem_00924FDC;
    (void)mem_00924FE8;
    (void)mem_00924FF0;
    (void)mem_00924FF4;
    (void)mem_00925134;
    (void)mem_009251F0;
    uint8_t* base = static_cast<uint8_t*>(self);

    void* listNode = find_xml_child(xmlNode, mem_00A9F1D0);
    uint8_t* vec = static_cast<uint8_t*>(listNode) + 0x24;
    void** beginPtr = *reinterpret_cast<void***>(vec + 0x4);
    void** endPtr = *reinterpret_cast<void***>(vec + 0x8);

    CheckedVecIter it{vec, vec, beginPtr};
    ext_00427A60(&it);

    CheckedVecIter endIt{vec, vec, endPtr};
    ext_00427A60(&endIt);

    while (it.ptr < endIt.ptr) {
        void* item = *it.ptr;
        const std::string& itemName = *reinterpret_cast<const std::string*>(
            static_cast<uint8_t*>(item) + 0x04);

        if (itemName == mem_00A9EF58) {
            void* prop = ext_0063EFE0(item, mem_00A9FA6C);
            void** vtable = *reinterpret_cast<void***>(prop);
            GetStrFn getStr = reinterpret_cast<GetStrFn>(vtable[2]);
            std::string tmp;
            std::string propVal = *getStr(prop, &tmp);

            if (propVal == "Sphere") {
                void* n1 = find_xml_child(item, mem_00A9F28C);
                ext_0053F5F0(reinterpret_cast<int32_t*>(base + 0x80), &n1);
                void* n2 = find_xml_child(item, mem_00A9F2B0);
                ext_0053F5F0(reinterpret_cast<int32_t*>(base + 0x84), &n2);
            } else if (propVal == "Cylinder") {
                void* n1 = find_xml_child(item, mem_00A9F28C);
                ext_0053F5F0(reinterpret_cast<int32_t*>(base + 0x88), &n1);
                void* n2 = find_xml_child(item, mem_00A9F2B0);
                ext_0053F5F0(reinterpret_cast<int32_t*>(base + 0x8C), &n2);
                void* n3 = find_xml_child(item, mem_00A9ED88);
                ext_00427640(base + 0x98, &n3);
                void* n4 = find_xml_child(item, mem_00A9ED40);
                ext_004275E0(base + 0x9C, n4);
            } else if (propVal == mem_00A9EF9C) {
                void* n1 = find_xml_child(item, mem_00A9F278);
                ext_0046C0A0(reinterpret_cast<float*>(base + 0xB8), &n1);
            } else if (propVal == mem_00A9F268) {
                void* attr = ext_0063EFE0(item, mem_00A9F988);
                ext_0046C0A0(reinterpret_cast<float*>(base + 0xBC), &attr);
            } else if (propVal == "ForceArrow") {
                void* elem1 = ext_004276D0(&it);
                void* attr1 = ext_0063EFE0(elem1, mem_00A9F988);
                ext_0046C0A0(reinterpret_cast<float*>(base + 0xC0), &attr1);
                void* elem2 = ext_004276D0(&it);
                void* attr2 = ext_0063EFE0(elem2, mem_00A9F990);
                ext_0053F5F0(reinterpret_cast<int32_t*>(base + 0x90), &attr2);
            } else if (propVal == "SwingLimit") {
                void* elem = ext_004276D0(&it);
                void* attr = ext_0063EFE0(elem, mem_00A9F990);
                ext_0053F5F0(reinterpret_cast<int32_t*>(base + 0x94), &attr);
            }
        }

        it.ptr += 1;
        ext_00427A60(&it);
    }

    void* finalNode = find_xml_child(xmlNode, mem_00A9F340);
    *reinterpret_cast<float*>(base + 0xC4) = parse_attr_float(finalNode, mem_00A9F76C);
    *reinterpret_cast<float*>(base + 0xC8) = parse_attr_float(finalNode, mem_00A9F944);
    *reinterpret_cast<float*>(base + 0xCC) = parse_attr_float(finalNode, mem_00A9F6D0);
}
} // namespace lift_0054D420

// [0x005428E0]
namespace lift_005428E0 {
// @name ViewportManager::initDefaultCameras
// @class ViewportManager
// @summary Clears the camera map, creates default perspective and orthogonal cameras, and assigns them to the four viewport panes.
// @field ViewportManager +0x04 uint8_t field_0x04
// @field ViewportManager +0x08 uint8_t pane0
// @field ViewportManager +0x1c uint8_t pane0Flag
// @field ViewportManager +0x44 uint8_t pane1
// @field ViewportManager +0x58 uint8_t pane1Flag
// @field ViewportManager +0x80 uint8_t pane2
// @field ViewportManager +0x94 uint8_t pane2Flag
// @field ViewportManager +0xbc uint8_t pane3
// @field ViewportManager +0xd0 uint8_t pane3Flag
// @field ViewportManager +0xf8 uint32_t field_0xf8
// @field ViewportManager +0x100 uint32_t width
// @field ViewportManager +0x104 uint32_t height
// @field ViewportManager +0x108 uint32_t field_0x108
// @field ViewportManager +0x10c uint8_t cameraMap
// @field ViewportManager +0x130 uint32_t field_0x130
// @field ViewportManager +0x13e uint8_t field_0x13e


struct MsvcString {
    uint32_t data[7];
};

static inline void* ptr_add(void* p, uintptr_t off) {
    return static_cast<uint8_t*>(p) + off;
}

void* ext_005A0910(void* self, void* out, void* first, void* tree, void* last_cont);
void ext_005AE480(void* self, void* node);
void* ext_006A5C62(uint32_t size);
void* ext_00552720(void* self, uint32_t arg1, uint32_t arg2);
void* ext_005404B0(void* self, const void* src);
void* ext_005319E0(void* self, void* out, MsvcString arg_str);
void* ext_00552020(void* self, uint32_t arg1, uint32_t arg2);
void* ext_00540D60(void* self);
void* ext_00541580(void* self, MsvcString arg_str);
void ext_00540E10(void* self, int32_t value);

extern const char* mem_00A44BB8;
extern const char* mem_00A44BBC;
extern const char* mem_00A44BC0;
extern const char* mem_00A44BC4;
extern const char* mem_00A44BC8;
extern const char* mem_00A44BCC;
extern const char* mem_00A44BD0;
extern void* mem_00924FD4;
extern void* mem_00924FE4;

static MsvcString make_msvc_string(const char* s) {
    MsvcString str{};
    using CtorFn = void (*)(void*, const char*);
    if (mem_00924FE4) {
        reinterpret_cast<CtorFn>(mem_00924FE4)(&str, s);
    }
    return str;
}

static void assign_msvc_string(void* dst, const char* s) {
    using AssignFn = void* (*)(void*, const char*);
    if (mem_00924FD4) {
        reinterpret_cast<AssignFn>(mem_00924FD4)(dst, s);
    }
}

static void init_ortho_camera(
    void* self,
    void* camera_map,
    const char* name,
    float nx, float ny, float nz, float nw,
    const float m[9],
    const float pos[3]
) {
    void* mem = ext_006A5C62(0x118);
    void* cam = nullptr;
    if (mem) {
        cam = ext_00552020(
            mem,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ptr_add(self, 0x4))),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ptr_add(self, 0x13e)))
        );
    }
    lift_field<float>(cam, 0x58) = nx;
    lift_field<float>(cam, 0x5c) = ny;
    lift_field<float>(cam, 0x60) = nz;
    lift_field<float>(cam, 0x64) = nw;
    ext_00540D60(ptr_add(cam, 0x58));

    lift_field<float>(cam, 0x3c) = m[0];
    lift_field<float>(cam, 0x40) = m[1];
    lift_field<float>(cam, 0x44) = m[2];
    lift_field<float>(cam, 0x48) = m[3];
    lift_field<float>(cam, 0x4c) = m[4];
    lift_field<float>(cam, 0x50) = m[5];
    lift_field<float>(cam, 0x54) = m[6];
    lift_field<float>(cam, 0x30) = pos[0];
    lift_field<float>(cam, 0x34) = pos[1];
    lift_field<float>(cam, 0x38) = pos[2];

    assign_msvc_string(ptr_add(cam, 0x8), name);
    ext_005404B0(ptr_add(cam, 0x68), ptr_add(cam, 0x30));

    using VFunc17 = void (*)(void*);
    void** vtable = *reinterpret_cast<void***>(cam);
    reinterpret_cast<VFunc17>(vtable[0x44 / sizeof(void*)])(cam);

    ext_005319E0(camera_map, cam, make_msvc_string(name));
}

void fn_005428E0(void* self) {
    void* camera_map = ptr_add(self, 0x10c);
    lift_field<uint32_t>(self, 0x108) = 0;
    lift_field<uint32_t>(self, 0xf8) = 0;
    lift_field<uint8_t>(self, 0x4) = 1;
    lift_field<uint32_t>(self, 0x130) = 1;
    lift_field<uint32_t>(self, 0x100) = 0x140;
    lift_field<uint32_t>(self, 0x104) = 0xf0;

    void* head = lift_field<void*>(camera_map, 0x4);
    void* first = *reinterpret_cast<void**>(head);
    void* erase_out = nullptr;
    ext_005A0910(camera_map, &erase_out, first, camera_map, head);

    head = lift_field<void*>(camera_map, 0x4);
    ext_005AE480(camera_map, lift_field<void*>(head, 0x4));

    head = lift_field<void*>(camera_map, 0x4);
    lift_field<void*>(head, 0x4) = head;
    lift_field<uint32_t>(camera_map, 0x8) = 0;
    *reinterpret_cast<void**>(head) = head;
    head = lift_field<void*>(camera_map, 0x4);
    lift_field<void*>(head, 0x8) = head;

    void* persp_mem = ext_006A5C62(0x100);
    void* persp = nullptr;
    if (persp_mem) {
        persp = ext_00552720(
            persp_mem,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ptr_add(self, 0x4))),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ptr_add(self, 0x13e)))
        );
    }

    lift_field<float>(persp, 0x58) = 0.0f;
    lift_field<float>(persp, 0x5c) = 1.0f;
    lift_field<float>(persp, 0x60) = 1.0f;
    lift_field<float>(persp, 0x64) = 1.0f;
    lift_field<float>(persp, 0x3c) = -0.8f;
    lift_field<float>(persp, 0x40) = 0.15f;
    lift_field<float>(persp, 0x44) = 0.0f;
    lift_field<float>(persp, 0x48) = 0.0f;
    lift_field<float>(persp, 0x4c) = 0.8f;
    lift_field<float>(persp, 0x50) = 0.0f;
    lift_field<float>(persp, 0x54) = 0.0f;
    lift_field<float>(persp, 0x30) = -0.5f;
    lift_field<float>(persp, 0x34) = 1.0f;
    lift_field<float>(persp, 0x38) = 3.25f;
    lift_field<double>(persp, 0xd0) = 0.10000000149011612;
    lift_field<double>(persp, 0xc8) = 100.0;

    assign_msvc_string(ptr_add(persp, 0x8), mem_00A44BB8);
    ext_005404B0(ptr_add(persp, 0x68), ptr_add(persp, 0x30));

    using VFunc17 = void (*)(void*);
    void** persp_vt = *reinterpret_cast<void***>(persp);
    reinterpret_cast<VFunc17>(persp_vt[0x44 / sizeof(void*)])(persp);
    ext_005319E0(camera_map, persp, make_msvc_string(mem_00A44BB8));

    const float m1[9] = {0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f};
    const float p1[3] = {1.0f, 1.0f, 3.0f};
    init_ortho_camera(self, camera_map, mem_00A44BBC, 0.0f, 0.0f, -1.0f, 0.0f, m1, p1);

    const float m2[9] = {-1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f};
    const float p2[3] = {1.0f, 1.0f, 3.0f};
    init_ortho_camera(self, camera_map, mem_00A44BC0, 0.0f, 1.0f, 1.0f, 1.0f, m2, p2);

    const float m3[9] = {0.0f, 0.0f, -1.0f, 0.0f, 1.0f, 0.0f, 0.0f};
    const float p3[3] = {1.0f, 1.0f, 3.0f};
    init_ortho_camera(self, camera_map, mem_00A44BC4, 0.0f, 4.0f, 4.0f, 4.0f, m3, p3);

    const float m4[9] = {0.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f};
    const float p4[3] = {0.0f, 0.0f, 3.0f};
    init_ortho_camera(self, camera_map, mem_00A44BC8, 0.0f, 0.0f, 1.0f, 1.0f, m4, p4);

    const float m5[9] = {1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f};
    const float p5[3] = {0.0f, 0.0f, 3.0f};
    init_ortho_camera(self, camera_map, mem_00A44BCC, 0.0f, 1.0f, 1.0f, 1.0f, m5, p5);

    const float m6[9] = {0.0f, 0.0f, 1.0f, 1.0f, 0.0f, 0.0f, 0.0f};
    const float p6[3] = {0.0f, 0.0f, 3.0f};
    init_ortho_camera(self, camera_map, mem_00A44BD0, 0.0f, 1.0f, 1.0f, 1.0f, m6, p6);

    const uint32_t pane_offsets[4] = {0x8, 0x44, 0x80, 0xbc};
    const char* pane_names[4] = {mem_00A44BB8, mem_00A44BBC, mem_00A44BC0, mem_00A44BC4};
    for (int i = 0; i < 4; ++i) {
        void* resolved = ext_00541580(camera_map, make_msvc_string(pane_names[i]));
        ext_00540E10(ptr_add(self, pane_offsets[i]), static_cast<int32_t>(reinterpret_cast<uintptr_t>(resolved)));
    }

    const uint32_t flag_offsets[4] = {0x1c, 0x58, 0x94, 0xd0};
    for (int i = 0; i < 4; ++i) {
        if (lift_field<uint8_t>(self, flag_offsets[i]) != 0) {
            lift_field<uint8_t>(self, flag_offsets[i]) = 0;
        }
    }
}
} // namespace lift_005428E0

// [0x0054D0D0] sub_0054D0D0 (336 bytes)
namespace lift_0054D0D0 {
// Known callee 0x005428E0: ViewportManager::initDefaultCameras (Clears the camera map, creates default perspective and orthogonal cameras, and assigns them to the four viewport panes.)
extern void ext_005428E0(void* self); // ViewportManager::initDefaultCameras
// Known callee 0x005320B0: Unknown::initSceneDefaults (Initializes global vector/color defaults, sets camera/viewport parameters on this+0x64, and selects index 1 on container at this+0x38.)
extern void ext_005320B0(void* self); // OglRenderer::initSceneDefaults
// MSVCP80 std::string::operator=(const char*) import slot (called through the slot value)
extern void* mem_00924FD4;
extern double mem_00956EE8; // 33.33333206
extern float mem_00956EE0; // 20f
extern float mem_00993858; // 3f
// Pointer-valued global: const char* passed to string assign
extern const char* mem_00A9FAF4;
extern float mem_0093F8EC; // 0.1f
extern float mem_0092C8CC; // 1.5f
extern float mem_0094CBDC; // 0.15f
extern float mem_00940690; // 0.3f

// @name initViewAndCameraDefaults
// @class OglRenderer
// @summary Initializes viewport/camera-related defaults on this, assigns three std::string members, then calls ViewportManager::initDefaultCameras and Unknown::initSceneDefaults on the sub-objects at +0xd0/+0xd4.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 std::string field_0x18
// @field Unknown +0x34 int32_t field_0x34
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x39 uint8_t field_0x39
// @field Unknown +0x3a uint8_t field_0x3a
// @field Unknown +0x3b uint8_t field_0x3b
// @field Unknown +0x3c uint8_t field_0x3c
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 int32_t field_0x48
// @field Unknown +0x4c int32_t field_0x4c
// @field Unknown +0x50 float field_0x50
// @field Unknown +0x54 float field_0x54
// @field Unknown +0x58 int32_t field_0x58
// @field Unknown +0x5c int32_t field_0x5c
// @field Unknown +0x60 std::string field_0x60
// @field Unknown +0x7c int32_t field_0x7c
// @field Unknown +0x80 int32_t field_0x80
// @field Unknown +0x84 int32_t field_0x84
// @field Unknown +0x88 int32_t field_0x88
// @field Unknown +0x8c int32_t field_0x8c
// @field Unknown +0x90 int32_t field_0x90
// @field Unknown +0x94 int32_t field_0x94
// @field Unknown +0x98 uint8_t field_0x98
// @field Unknown +0x9c std::string field_0x9c
// @field Unknown +0xb8 float field_0xb8
// @field Unknown +0xbc float field_0xbc
// @field Unknown +0xc0 float field_0xc0
// @field Unknown +0xc4 float field_0xc4
// @field Unknown +0xc8 float field_0xc8
// @field Unknown +0xcc float field_0xcc
// @field Unknown +0xd0 uint32_t field_0xd0
// @field Unknown +0xd4 uint32_t field_0xd4
void fn_0054D0D0(void* self) {
    using str_assign_fn = void (*)(void* str, const char* s);
    const auto str_assign = reinterpret_cast<str_assign_fn>(mem_00924FD4);

    // .rdata string literal addresses (contents not recovered)
    const char* const lit_939B2C = reinterpret_cast<const char*>(uintptr_t{0x939b2c});
    const char* const lit_939F88 = reinterpret_cast<const char*>(uintptr_t{0x939f88});

    auto* const base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(self, 0x04) = 0x280;
    lift_field<uint32_t>(self, 0x08) = 0x1e0;
    lift_field<uint32_t>(self, 0x0c) = 0x400;
    lift_field<uint32_t>(self, 0x10) = 0x300;
    lift_field<uint32_t>(self, 0x14) = 0x10;
    str_assign(base + 0x18, lit_939B2C);

    lift_field<int32_t>(self, 0x34) = static_cast<int32_t>(std::nearbyint(mem_00956EE8));
    lift_field<float>(self, 0x40) = mem_00956EE0;
    lift_field<float>(self, 0x44) = mem_00956EE0;
    lift_field<uint8_t>(self, 0x38) = 0;
    lift_field<uint8_t>(self, 0x39) = 0;
    lift_field<float>(self, 0x50) = mem_00993858;
    lift_field<float>(self, 0x54) = mem_00993858;

    lift_field<uint8_t>(self, 0x3c) = 1;
    lift_field<int32_t>(self, 0x48) = 20;
    lift_field<int32_t>(self, 0x4c) = 5;
    lift_field<int32_t>(self, 0x58) = 6;
    lift_field<int32_t>(self, 0x5c) = 5;
    str_assign(base + 0x60, lit_939F88);

    lift_field<int32_t>(self, 0x7c) = 9;
    lift_field<int32_t>(self, 0x80) = 16;
    lift_field<int32_t>(self, 0x84) = 10;
    lift_field<int32_t>(self, 0x88) = 16;
    lift_field<int32_t>(self, 0x8c) = 1;
    lift_field<int32_t>(self, 0x90) = 16;
    lift_field<int32_t>(self, 0x94) = 32;
    lift_field<uint8_t>(self, 0x98) = 1;
    str_assign(base + 0x9c, mem_00A9FAF4);

    lift_field<float>(self, 0xb8) = mem_0093F8EC;
    lift_field<uint8_t>(self, 0x3a) = 1;
    lift_field<float>(self, 0xbc) = 0.0f;
    lift_field<uint8_t>(self, 0x3b) = 1;
    lift_field<float>(self, 0xc0) = 1.0f;
    lift_field<float>(self, 0xc4) = mem_0092C8CC;
    lift_field<float>(self, 0xc8) = mem_0094CBDC;
    lift_field<float>(self, 0xcc) = mem_00940690;

    // 32-bit sub-object pointers stored in the struct
    void* const viewport_mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0xd0)));
    ext_005428E0(viewport_mgr);

    void* const scene = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0xd4)));
    ext_005320B0(scene);
}
} // namespace lift_0054D0D0

// [0x0054D2A0] sub_0054D2A0 (369 bytes)
namespace lift_0054D2A0 {
// @name OglRenderer::initViewportOnce_0054D2A0
// @class OglRenderer
// @summary One-time guarded init that builds two std::string args, calls forwardTo on the static object, fires virtual slot 8 with the result, relayouts the view at +0xd0, and optionally sets +0x3a from a display-device check; on exception shows a MessageBox and reinitializes view defaults.
// @field Unknown +0x00 void* vtbl
// @field Unknown +0x3A uint8_t field_0x3a
// @field Unknown +0x3B uint8_t field_0x3b
// @field Unknown +0xD0 void* field_0xd0
// @field Unknown +0xD8 uint8_t field_0xd8

// Known callee 0x006690D0: getStaticObject_00B59548
extern void* ext_006690D0(void); // getStaticObject_00B59548
// Known callee 0x00669AD0: Unknown::forwardTo_00669140 (returns arg1)
extern void* ext_00669AD0(void* self, void* arg1, void* arg2, void* arg3); // forwardTo_00669140
// Known callee 0x00541220: ViewportManager::setSplitViewAndRelayout
extern void ext_00541220(void* self, uint32_t arg1); // ViewportManager::setSplitViewAndRelayout
// Known callee 0x0054CC60: anyDisplayDeviceStringMatches_0054CC60 (thiscall; self passed in ecx)
extern bool ext_0054CC60(void* self); // anyDisplayDeviceStringMatches_0054CC60
// Known callee 0x0054D0D0: initViewAndCameraDefaults
extern void ext_0054D0D0(void* self); // initViewAndCameraDefaults

// Win32 / MSVCP imports are called through their IAT slots.
extern uint32_t mem_00924FE4; // MSVCP80 std::string::basic_string(const char*)
extern uint32_t mem_00924FF0; // MSVCP80 std::string::c_str
extern uint32_t mem_00924FF4; // MSVCP80 std::string::~basic_string
extern uint32_t mem_00924FD8; // MSVCP80 std::string::operator+=(const std::string&)
extern uint32_t mem_00924ED0; // MSVCP80 std::string::operator+=(const char*)
extern uint32_t mem_009255E0; // USER32!MessageBoxA
extern uint32_t mem_00A9F208; // data slot holding a const char* (0x00986620)

// String literals used by the body and the catch handler.
extern char mem_009547E4; // first std::string init literal
extern char mem_009547CC; // MessageBox caption literal
extern char mem_00956F14; // error message prefix
extern char mem_00956EF0; // error message suffix
extern char mem_0093F198; // error message separator

using StrCtor_t = void*(__thiscall*)(void* self, const char* s);
using StrCStr_t = const char*(__thiscall*)(void* self);
using StrDtor_t = void(__thiscall*)(void* self);
using StrAppendCStr_t = void*(__thiscall*)(void* self, const char* s);
using StrAppendStr_t = void*(__thiscall*)(void* self, const void* s);
using ObjVirt_t = void(__thiscall*)(void* self, const char* s, int32_t flag);
using MessageBoxA_t = int32_t(__stdcall*)(void* hwnd, const char* text, const char* caption, uint32_t type);

// Caught exception object; its std::string message lives at +0x0C.
struct LiftException {
    uint8_t raw[0x10];
};

void fn_0054D2A0(void* self) {
    if (lift_field<uint8_t>(self, 0xD8) != 0) {
        return;
    }

    auto str_ctor = reinterpret_cast<StrCtor_t>(static_cast<uintptr_t>(mem_00924FE4));
    auto str_dtor = reinterpret_cast<StrDtor_t>(static_cast<uintptr_t>(mem_00924FF4));
    auto str_cstr = reinterpret_cast<StrCStr_t>(static_cast<uintptr_t>(mem_00924FF0));

    try {
        alignas(8) uint8_t str_a[0x1C]; // ebp-0x6c (arg3)
        alignas(8) uint8_t str_b[0x1C]; // ebp-0x50 (arg2)
        alignas(8) uint8_t tmp[0x1C];   // ebp-0x88 (arg1 retbuf)

        str_ctor(str_a, &mem_009547E4);
        str_ctor(str_b, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F208)));

        void* obj = ext_006690D0();
        void* result = ext_00669AD0(obj, tmp, str_b, str_a);
        const char* text = str_cstr(result);

        void* vtbl = lift_field<void*>(self, 0x00);
        auto virt = reinterpret_cast<ObjVirt_t>(lift_field<void*>(vtbl, 0x20));
        virt(self, text, 0);

        str_dtor(tmp);
        str_dtor(str_b);
        str_dtor(str_a);

        ext_00541220(lift_field<void*>(self, 0xD0), 0);

        if (lift_field<uint8_t>(self, 0x3B) != 0) {
            const bool matched = ext_0054CC60(self);
            lift_field<uint8_t>(self, 0x3A) = matched ? 1 : 0;
        }
    } catch (const LiftException& ex) {
        alignas(8) uint8_t msg[0x1C]; // ebp-0x34
        auto append_str = reinterpret_cast<StrAppendStr_t>(static_cast<uintptr_t>(mem_00924FD8));
        auto append_cstr = reinterpret_cast<StrAppendCStr_t>(static_cast<uintptr_t>(mem_00924ED0));
        auto message_box = reinterpret_cast<MessageBoxA_t>(static_cast<uintptr_t>(mem_009255E0));

        str_ctor(msg, &mem_00956F14);
        const void* exc_msg = reinterpret_cast<const uint8_t*>(&ex) + 0x0C;
        append_str(msg, exc_msg);
        append_cstr(msg, &mem_0093F198);
        append_cstr(msg, &mem_00956EF0);

        const char* text = str_cstr(msg);
        (void)message_box(nullptr, text, &mem_009547CC, 0x30);

        ext_0054D0D0(self);
        str_dtor(msg);
    }

    lift_field<uint8_t>(self, 0xD8) = 1;
}
} // namespace lift_0054D2A0

// [0x005404B0] sub_005404B0 (91 bytes)
namespace lift_005404B0 {
// @name copyFloats14
// @summary Copies 14 consecutive 32-bit floats (56 bytes) from src to dst and returns dst.
float* fn_005404B0(float* dst, const float* src) {
    for (int i = 0; i < 14; ++i) {
        dst[i] = src[i];
    }
    return dst;
}
} // namespace lift_005404B0
