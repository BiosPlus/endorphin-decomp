// Translated C++20 unit: src/translated/classes/HelperGraphic.cpp
#include "lift_compat.h"

// [0x005F5220] HelperGraphic::vfunc_14 (30 bytes)
namespace lift_005F5220 {
// Known callee 0x0046F7D0: sub_00467320 (Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).)
extern void ext_0046F7D0(uint32_t, uint32_t); // initAndReturnObject

// @name HelperGraphic::vfunc_14
// @class HelperGraphic
// @summary Calls ext_0046F7D0(arg1, 0) and returns its first argument unchanged.
uint32_t __stdcall fn_005F5220(uint32_t self, uint32_t arg2) {
    (void)arg2;
    ext_0046F7D0(self, 0);
    return self;
}
} // namespace lift_005F5220

// [0x0058F670] HelperGraphic::vfunc_15_off_4 (58 bytes)
namespace lift_0058F670 {
// Known callee 0x00661A70: sub_00661A70 (Member forwarding thunk: loads subobject pointer at +0x4 and tail-calls sub_0065DD60.)
// Convention: first value goes in ECX, second is pushed on the stack, result returned in EAX.
extern uint32_t ext_00661A70(uint32_t ecx_arg, uintptr_t stack_arg); // forwardMember_0x4

// @name HelperGraphic::vfunc_15_off_4
// @class HelperGraphic
// @summary Calls ext_00661A70 with arg and either (self + 0x14C) or 0 (when self - 4 is zero), then stores the result at +0xE4.
// @field HelperGraphic +0xe4 uint32_t field_0xE4
// @field HelperGraphic +0x14c uint8_t field_0x14C
void fn_0058F670(void* self, uint32_t arg) {
    const uintptr_t adjusted = reinterpret_cast<uintptr_t>(self) - 4;
    uintptr_t stack_arg = 0;
    if (adjusted != 0) {
        stack_arg = reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x14C);
    }
    const uint32_t result = ext_00661A70(arg, stack_arg);
    lift_field<uint32_t>(self, 0xE4) = result;
}
} // namespace lift_0058F670

// [0x005F57B0] HelperGraphic::vfunc_0_off_158 (34 bytes)
namespace lift_005F57B0 {
// Known callee 0x005F5410: CopyThisFloatTripletToGlobals (On first call, zeroes three float globals and sets init flag bit 0 in mem_00B46878; then copies this->+0x170/+0x174/+0x178 into mem_00B4686C/mem_00B46870/mem_00B46874. thiscall, this in ecx.)
extern void ext_005F5410(void* self); // CopyThisFloatTripletToGlobals

// Globals filled by the callee; the original caller reads them through eax,
// which points at mem_00B4686C (the three floats are contiguous).
extern float mem_00B4686C;
extern float mem_00B46870;
extern float mem_00B46874;

// @name HelperGraphic::vfunc_0_off_158
// @class HelperGraphic
// @summary Rebases the secondary-subobject this (+0x158) to the HelperGraphic, refreshes the cached float triple via CopyThisFloatTripletToGlobals, and copies the three floats to the caller's out buffer.
// @field HelperGraphic +0x170 float field_0x170
// @field HelperGraphic +0x174 float field_0x174
// @field HelperGraphic +0x178 float field_0x178
void fn_005F57B0(void* self, float* out) {
    // self points at the HasBufferedVector subobject (+0x158) of HelperGraphic.
    char* obj = static_cast<char*>(self) - 0x158;
    ext_005F5410(obj);

    out[0] = mem_00B4686C;
    out[1] = mem_00B46870;
    out[2] = mem_00B46874;
}
} // namespace lift_005F57B0

// [0x005FB420]
namespace lift_005FB420 {
extern void* mem_00B40640;

uint8_t __thiscall ext_00661B10(void* self);
uint8_t __thiscall ext_00661F10(void* self);
void __thiscall ext_00466F00(void* self, void* src);
void __thiscall ext_00466910(void* self);

using VSlot2Fn = void* (__thiscall*)(void* self, void* ctx);

// @name HelperGraphic::vfunc_0_off_150
// @class HelperGraphic
// @summary Gated copy of a 64-byte transform matrix: when global mem_00B40640 is set and ext_00661B10 reports it is not at the first element, builds a guarded temporary copy of it, advances via ext_00661F10, fetches a matrix pointer through the TransformInterface slot 2, and copies 64 bytes of it to the caller's buffer.
// @field HelperGraphic +0x004 void* vptr_TransformInterface
void __thiscall fn_005FB420(void* self, void* out) {
    void* g = mem_00B40640;
    if (g == nullptr) {
        return;
    }
    if (ext_00661B10(g) != 0) {
        return;
    }

    // Guarded temporary: ptr at +0x00 receives g; embedded object at +0x04 is copy-constructed from g.
    // Embedded size inferred from the 0x64-byte stack frame.
    struct {
        void* ptr;
        uint8_t embedded[0x60];
    } local_obj;
    local_obj.ptr = g;
    ext_00466F00(local_obj.embedded, g);

    ext_00661F10(g);

    // self is the HasBufferedTM subobject at HelperGraphic+0x150; self-0x14C is the TransformInterface at +0x04.
    void* ti = static_cast<uint8_t*>(self) - 0x14C;
    void** ti_vt = *reinterpret_cast<void***>(ti);
    void* src = reinterpret_cast<lift_005FB420::VSlot2Fn>(ti_vt[2])(ti, g);

    std::memcpy(out, src, 16 * sizeof(uint32_t));

    ext_00466910(&local_obj);
}
} // namespace lift_005FB420

// [0x005F5770] HelperGraphic::vfunc_0_off_15C (56 bytes)
namespace lift_005F5770 {
// Known callee 0x00661B10: sub_00661B10 (Checks if a checked iterator points to the first element of its container)
extern uint8_t ext_00661B10(void* self); // isIteratorAtBegin
// Known callee 0x00661D30: Unknown::invokeIndexedElement_00661D30 (Validates an index against one of two tables selected by this+0x0C; returns the address of the indexed element)
extern void* ext_00661D30(void* self, uint32_t index); // HelperGraphic::invokeIndexedElement_00661D30
// Known callee 0x005F53E0: sub_005F53E0 (44B), called on the FrameBufferPlaybackEventListener subobject (this-0x15C)
extern void ext_005F53E0(void* self, void* arg); // setVec3AndMarkDirty

// @name HelperGraphic::vfunc_0_off_15C
// @class HelperGraphic
// @summary If the stored index at +0x44 is not the 0x7FFFFFFF sentinel and arg fails the iterator-begin check, forwards the indexed element to the listener subobject at this-0x15C.
// @field HelperGraphic +0x44 uint32_t field_0x44
void fn_005F5770(void* self, void* arg) {
    uint32_t index = lift_field<uint32_t>(self, 0x44);
    if (index == 0x7FFFFFFFu) {
        return;
    }
    if (ext_00661B10(arg)) {
        return;
    }
    void* element = ext_00661D30(arg, index);
    ext_005F53E0(static_cast<uint8_t*>(self) - 0x15C, element);
}
} // namespace lift_005F5770

// [0x005F52A0]
namespace lift_005F52A0 {
// @name HelperGraphic::vfunc_22
// @class HelperGraphic
// @summary Forwards to CollisionModelDataBase::vfunc_22, sets name/momentum child values from the object's fields, and saves the name/color/flag block to XML; returns arg.
// @field HelperGraphic +0x160 float field_0x160
// @field HelperGraphic +0x168 uint8_t field_0x168
// @field HelperGraphic +0x1A4 uint8_t field_0x1a4
// @field HelperGraphic +0x210 uint32_t field_0x210

extern uint32_t mem_00A9F944;
extern uint32_t mem_00A9F06C;
extern uint8_t mem_00B46F80[];
extern const char mem_0096CCE0[]; // "graphicType"
extern const char mem_0096CCD4[]; // "lineAxis"

extern void* (__thiscall* const mem_00924FF0)(void* str); // std::string::c_str

extern void __thiscall ext_0058F650(void* self, void* arg); // NMData::CollisionModelDataBase::vfunc_22
extern void* __thiscall ext_00640110(void* self, const void* key); // findOrCreateChild_00640110
extern void __thiscall ext_00427550(void* self, const char* name); // ResetChildAndAssignName
extern void __cdecl ext_00640BC0(void* node, float value); // setFloatValue
extern void* __thiscall ext_00640390(void* self, uint32_t key, uint32_t flag); // lookupOrCreateNamedEntry_00640390
extern void* __thiscall ext_005329A0(void* self, void* xmlNode); // saveNameColorAndFlagToXML_005329A0

void* __thiscall fn_005F52A0(void* self, void* arg) {
    ext_0058F650(self, arg);

    void* node = ext_00640110(arg, mem_0096CCE0);
    const char* name = static_cast<const char*>(
        mem_00924FF0(static_cast<uint8_t*>(self) + 0x1A4));
    ext_00427550(&node, name);

    void* momentum_node = ext_00640110(
        arg, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00A9F944)));
    float momentum_scale = lift_field<float>(self, 0x160);
    ext_00640BC0(momentum_node, momentum_scale);

    void* node2 = ext_00640110(arg, mem_0096CCD4);
    uint32_t idx = lift_field<uint32_t>(self, 0x210);
    void* str_ptr = mem_00B46F80 + idx * 28;
    const char* name2 = static_cast<const char*>(mem_00924FF0(str_ptr));
    ext_00427550(&node2, name2);

    void* entry = ext_00640390(arg, static_cast<uint32_t>(mem_00A9F06C), 0);
    ext_005329A0(static_cast<uint8_t*>(self) + 0x168, entry);

    return arg;
}
} // namespace lift_005F52A0

// [0x005FB240]
namespace lift_005FB240 {
// @name HelperGraphic::vfunc_10
// @class HelperGraphic
// @summary Dynamically casts the source object to HelperGraphic and copies its graphic, mode, and node state, then marks the parent/dirty flag at +0x10->+0x4.
// @field HelperGraphic +0x10 void* field_0x10
// @field HelperGraphic +0x160 float field_0x160
// @field HelperGraphic +0x168 uint8_t field_0x168
// @field HelperGraphic +0x1A4 uint8_t field_0x1a4
// @field HelperGraphic +0x20D uint8_t field_0x20D


extern uint8_t mem_00A2E2F8[];
extern uint8_t mem_00A36F20[];

extern void* __cdecl ext_006A6E9E(void* ptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern void* __thiscall ext_005F5350(void* self, const void* src); // HelperGraphic::CopyFromSource_005F5350
extern void __thiscall ext_005F53A0(void* self, float val); // setFloatValueAndMarkDirty
extern void __thiscall ext_005F54A0(void* self, const void* name_str); // setModeByName
extern uint32_t __thiscall ext_005F5280(void* self); // IndexedTableAddress
extern uint32_t __thiscall ext_005F5BA0(void* self, const void* name); // FindStringIndexAndInvoke
extern void* __thiscall ext_005B6610(void* self, const void* src); // Node::assignFromFull_005B6610

void __thiscall fn_005FB240(void* self, void* src) {
    uint8_t* edi = static_cast<uint8_t*>(
        ext_006A6E9E(src, 0, mem_00A2E2F8, mem_00A36F20, 0));
    if (!edi) {
        return;
    }

    uint8_t* esi = static_cast<uint8_t*>(self);
    ext_005F5350(esi + 0x168, edi + 0x168);
    ext_005F53A0(esi, *reinterpret_cast<const float*>(edi + 0x160));
    ext_005F54A0(esi, edi + 0x1A4);

    uintptr_t idx = static_cast<uintptr_t>(ext_005F5280(edi));
    ext_005F5BA0(esi, reinterpret_cast<const void*>(idx));

    esi[0x20D] = edi[0x20D];
    ext_005B6610(esi, edi);

    uint8_t* dirty_obj = *reinterpret_cast<uint8_t**>(esi + 0x10);
    if (dirty_obj) {
        dirty_obj[0x4] = 1;
    }
}
} // namespace lift_005FB240

// [0x005F5A80] HelperGraphic::vfunc_21 (274 bytes)
namespace lift_005F5A80 {
extern void __thiscall ext_0058F630(void* self, void* arg); // NMData::CollisionModelDataBase::vfunc_21
extern uint32_t __thiscall ext_0063EFE0(void* self, const char* name); // findItemByName
extern void __cdecl ext_004275E0(void* dst, uint32_t obj); // assignVirtualString
extern void __cdecl ext_0046C0A0(void* dst, void* src); // parseFloatFromString
extern uint32_t __thiscall ext_005F5240(void* self, const void* name); // FindStringTableIndex
extern uint32_t __thiscall ext_0063F530(void* self, uint32_t a, uint32_t b, uint32_t c); // findNamedEntryValue_0063F530
extern void __thiscall ext_00532A10(void* self, uint32_t a, uint32_t b); // HelperGraphic::initFromEntries_00532A10

extern int mem_00A9F944;
extern int mem_00924FE8;
extern int mem_00A9F06C;
extern int mem_00924FF4;

static uint32_t normalize_sentinel(uint32_t r) {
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

// @name HelperGraphic::vfunc_21
// @class HelperGraphic
// @summary Loads HelperGraphic properties from an XML element node into member fields.
// @field HelperGraphic +0x160 float field_0x160
// @field HelperGraphic +0x168 uint8_t field_0x168
// @field HelperGraphic +0x1A4 uint8_t field_0x1a4
// @field HelperGraphic +0x210 uint32_t field_0x210
extern void __thiscall fn_005F5A80(void* self, void* arg) {
    char* const obj = static_cast<char*>(self);
    alignas(4) uint8_t tmp[0x1C] = {};

    ext_0058F630(self, arg);

    uint32_t item1 = ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0096CCE0u));
    ext_004275E0(obj + 0x1A4, item1);

    const char* name2 = reinterpret_cast<const char*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00A9F944)));
    uint32_t item2 = ext_0063EFE0(arg, name2);
    ext_0046C0A0(obj + 0x160, &item2);

    auto ctor = reinterpret_cast<void(__thiscall*)(void*)>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE8)));
    auto dtor = reinterpret_cast<void(__thiscall*)(void*)>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    ctor(tmp);

    uint32_t item3 = ext_0063EFE0(arg, reinterpret_cast<const char*>(0x0096CCD4u));
    ext_004275E0(tmp, item3);

    uint32_t idx = ext_005F5240(self, tmp);
    *reinterpret_cast<uint32_t*>(obj + 0x210) = idx;

    uint32_t r = normalize_sentinel(
        ext_0063F530(arg, static_cast<uint32_t>(mem_00A9F06C), 0, 1));
    ext_00532A10(obj + 0x168, r, 0);

    dtor(tmp);
}
} // namespace lift_005F5A80

// [0x00592860]
namespace lift_00592860 {
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0058F2F0(void* self, const void* other); // AnimatableTransform::AnimatableTransform
extern void __thiscall ext_00586D00(void* self); // markSubtreeFlag

// @name HelperGraphic::vfunc_17_off_C
// @class HelperGraphic
// @summary Clones a 0x154-byte AnimatableTransform-derived object from (this - 0xC), installs its vtables, marks its subtree flag, and returns it.
void* __thiscall fn_00592860(void* this_ptr) {
    void* obj = ext_006A5C62(0x154);
    if (obj != nullptr) {
        const void* src = static_cast<const uint8_t*>(this_ptr) - 0xC;
        ext_0058F2F0(obj, src);
        lift_field<uint32_t>(obj, 0x150) = 0x00928EACu;
        lift_field<uint32_t>(obj, 0x00) = 0x0092912Cu;
        lift_field<uint32_t>(obj, 0x04) = 0x009290E4u;
        lift_field<uint32_t>(obj, 0x08) = 0x009290A4u;
        lift_field<uint32_t>(obj, 0x0C) = 0x00929054u;
        lift_field<uint32_t>(obj, 0x150) = 0x00929040u;
    } else {
        obj = nullptr;
    }

    ext_00586D00(obj);
    return obj;
}
} // namespace lift_00592860
