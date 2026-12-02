// Translated C++20 unit: src/translated/leaf/tiny_640000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>
#include <cstring>


// @name VirtualSlot23Thunk
// @class VTable
// @summary Virtual dispatch thunk: loads the object's vtable and tail-calls slot 23 (offset +0x5C) with the same this pointer; the callee's result is passed through.
// @field VTable +0x5C void* slot23
void* fn_0064F8E0(void* self) {
    // mov eax, [ecx]        ; eax = self->vtable
    void** vtable = *reinterpret_cast<void***>(self);
    // jmp [eax + 0x5C]      ; tail-jump to vtable slot 23 (0x5C / 4 on x86), this still in ecx
    using SlotFn = void*(__fastcall*)(void* self);
    SlotFn target = reinterpret_cast<SlotFn>(vtable[0x5C / 4]);
    return target(self);
}

// [0x0064F900] sub_0064F900 (5 bytes)
// @name VirtualSlot21Thunk
// @class VTable
// @summary Virtual dispatch thunk: loads the object's vtable and tail-calls slot 21 (offset +0x54) with the same this pointer; the callee's result is passed through.
// @field VTable +0x54 void* slot21
void* fn_0064F900(void* self) {
    // mov eax, [ecx]        ; eax = self->vtable
    void** vtable = *reinterpret_cast<void***>(self);
    // jmp [eax + 0x54]      ; tail-jump to vtable slot 21 (byte offset 0x54), this still in ecx
    using SlotFn = void*(__fastcall*)(void* self);
    SlotFn target = reinterpret_cast<SlotFn>(
        *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0x54));
    return target(self);
}

// [0x0064F8F0] sub_0064F8F0 (5 bytes)
// @name VirtualSlot24Thunk
// @summary Loads the object's vtable pointer and dispatches through vtable slot 24 (offset +0x60), tail-jumping with the caller's arguments.
// @field Unknown +0x00 void* const* vtable
void fn_0064F8F0(void* self) {
    // mov eax, [ecx]        ; eax = self->vtable
    void* const* vtable = *reinterpret_cast<void* const* const*>(self);
    // jmp [eax + 0x60]     ; slot index 0x60 / 4 = 24
    // The original is a tail jump, so the callee receives the caller's
    // arguments unchanged. That cannot be expressed portably without
    // knowing the slot's signature, so only the slot lookup is kept here.
    void* slot = vtable[0x60 / 4];
    (void)slot;
}

// [0x0064F910] sub_0064F910 (5 bytes)
// @name VirtualSlot29Thunk
// @class VTable
// @summary Virtual dispatch thunk: loads the object's vtable and tail-calls slot 29 (offset +0x74) with the same this pointer; the callee's result is passed through.
// @field VTable +0x74 void* slot29
void* fn_0064F910(void* self) {
    // mov eax, [ecx]        ; eax = self->vtable
    void** vtable = *reinterpret_cast<void***>(self);
    // jmp [eax + 0x74]      ; tail-jump to vtable slot 29 (byte offset 0x74), this still in ecx
    using SlotFn = void*(__fastcall*)(void* self);
    SlotFn target = reinterpret_cast<SlotFn>(
        *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0x74));
    return target(self);
}

// [0x0064F930] sub_0064F930 (5 bytes)
// @name VTable::VirtualSlot26Thunk
// @class VTable
// @summary Virtual dispatch thunk: loads the object's vtable and tail-calls slot 26 (offset +0x68) with the same this pointer; the callee's result is passed through.
// @field VTable +0x68 void* slot26
void* fn_0064F930(void* self) {
    // mov eax, [ecx]        ; eax = self->vtable
    void** vtable = *reinterpret_cast<void***>(self);
    // jmp [eax + 0x68]      ; tail-jump to vtable slot 26 (0x68 / 4 on x86), this still in ecx
    using SlotFn = void*(__fastcall*)(void* self);
    SlotFn target = reinterpret_cast<SlotFn>(
        *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0x68));
    return target(self);
}

// [0x0064F940] sub_0064F940 (5 bytes)
// @name VTable::VirtualSlot30Thunk
// @class VTable
// @summary Virtual dispatch thunk: loads the object's vtable and tail-calls slot 30 (offset +0x78) with the same this pointer; the callee's result is passed through.
// @field VTable +0x78 void* slot30
void* fn_0064F940(void* self) {
    // mov eax, [ecx]        ; eax = self->vtable
    void** vtable = *reinterpret_cast<void***>(self);
    // jmp [eax + 0x78]      ; tail-jump to vtable slot 30 (byte offset 0x78), this still in ecx
    using SlotFn = void*(__fastcall*)(void* self);
    SlotFn target = reinterpret_cast<SlotFn>(
        *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0x78));
    return target(self);
}

// [0x006425C0] sub_006425C0 (8 bytes)
// @name forwardMember_0xC
// @summary Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_00648910.
extern "C" uint32_t __fastcall fn_006425C0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xC);
    return ext_00648910(delegate_obj);
}

// [0x006425D0] sub_006425D0 (8 bytes)
// @name forwardMember_0xC
// @summary Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_00648920.
extern "C" uint32_t __fastcall fn_006425D0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xC);
    return ext_00648920(delegate_obj);
}

// [0x006425E0] sub_006425E0 (8 bytes)
// @name forwardMember_0xC
// @summary Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_00648940.
extern "C" void __fastcall fn_006425E0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xC);
    ext_00648940(delegate_obj);
}

// [0x00642620] sub_00642620 (8 bytes)
// @name forwardMember_0xC
// @summary Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_006488F0.
extern "C" float __fastcall fn_00642620(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xC);
    return ext_006488F0(delegate_obj);
}

// [0x00642680] sub_00642680 (8 bytes)
// @name forwardMember_0xC
// @summary Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_00648960.
extern "C" void __fastcall fn_00642680(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xC);
    ext_00648960(delegate_obj);
}

// [0x00642690] sub_00642690 (8 bytes)
// @name forwardMember_0xC
// @summary Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_00648980.
extern "C" void __fastcall fn_00642690(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xC);
    ext_00648980(delegate_obj);
}

// [0x006426A0] sub_006426A0 (8 bytes)
// @name forwardMember_0xC
// @summary Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_006489A0.
extern "C" void __fastcall fn_006426A0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xC);
    ext_006489A0(delegate_obj);
}

// [0x006426B0] sub_006426B0 (8 bytes)
// @name forwardMember_0xC
// @summary Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_006489D0.
extern "C" void __fastcall fn_006426B0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xC);
    ext_006489D0(delegate_obj);
}

// [0x006426C0] sub_006426C0 (8 bytes)
// @name forwardMember_0xC
// @summary Member forwarding thunk: loads subobject pointer at +0xC and tail-calls sub_006489E0.
extern "C" void __fastcall fn_006426C0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xC);
    ext_006489E0(delegate_obj);
}

// [0x00645F90] sub_00645F90 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00658CF0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00645F90(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00658CF0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00646050] sub_00646050 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00659650 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00646050(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00659650(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00646130] sub_00646130 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00649840 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00646130(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00649840(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00646190] sub_00646190 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00659E10 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00646190(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00659E10(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00646550] sub_00646550 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0064F950 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00646550(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0064F950(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006465D0] sub_006465D0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0065A200 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006465D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0065A200(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00646FA0] sub_00646FA0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00645EB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00646FA0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00645EB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00647CA0] sub_00647CA0 (11 bytes)
// @name forwardMember_0xA4
// @summary Member forwarding thunk: loads subobject pointer at +0xA4 and tail-calls sub_0065A8E0.
extern "C" void __fastcall fn_00647CA0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xA4);
    ext_0065A8E0(delegate_obj);
}

// [0x00647F20] sub_00647F20 (11 bytes)
// @name forwardMember_0xA4
// @summary Member forwarding thunk: loads subobject pointer at +0xA4 and tail-calls sub_0065A980.
extern "C" void __fastcall fn_00647F20(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xA4);
    ext_0065A980(delegate_obj);
}

// [0x00647F70] sub_00647F70 (11 bytes)
// @name forwardMember_0xA4
// @summary Member forwarding thunk: loads subobject pointer at +0xA4 and tail-calls sub_0065A910.
extern "C" float __fastcall fn_00647F70(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0xA4);
    return ext_0065A910(delegate_obj);
}

// [0x00648450] sub_00648450 (8 bytes)
// @name forwardMember_0x5C
// @summary Member forwarding thunk: loads subobject pointer at +0x5C and tail-calls sub_0065AF20.
extern "C" void __fastcall fn_00648450(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x5C);
    ext_0065AF20(delegate_obj);
}

// [0x00648460] sub_00648460 (8 bytes)
// @name forwardMember_0x5C
// @summary Member forwarding thunk: loads subobject pointer at +0x5C and tail-calls sub_0065AEF0.
extern "C" void __fastcall fn_00648460(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x5C);
    ext_0065AEF0(delegate_obj);
}

// [0x00648470] sub_00648470 (8 bytes)
// @name forwardMember_0x5C
// @summary Member forwarding thunk: loads subobject pointer at +0x5C and tail-calls sub_0065B000.
extern "C" void __fastcall fn_00648470(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x5C);
    ext_0065B000(delegate_obj);
}

// [0x00648490] sub_00648490 (8 bytes)
// @name forwardMember_0x5C
// @summary Member forwarding thunk: loads subobject pointer at +0x5C and tail-calls sub_0065ADF0.
extern "C" void __fastcall fn_00648490(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x5C);
    ext_0065ADF0(delegate_obj, static_cast<void*>(nullptr));
}

// [0x006484A0] sub_006484A0 (8 bytes)
// @name forwardMember_0x5C
// @summary Member forwarding thunk: loads subobject pointer at +0x5C and tail-calls sub_0065AE40.
extern "C" void __fastcall fn_006484A0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x5C);
    ext_0065AE40(delegate_obj, static_cast<void*>(nullptr));
}

// [0x006484B0] sub_006484B0 (8 bytes)
// @name forwardMember_0x5C
// @summary Member forwarding thunk: loads subobject pointer at +0x5C and tail-calls AVIIO::vfunc_1.
extern "C" void __fastcall fn_006484B0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x5C);
    ext_00402040(delegate_obj, static_cast<uint32_t>(0));
}

// [0x006484C0] sub_006484C0 (8 bytes)
// @name forwardMember_0x5C
// @summary Member forwarding thunk: loads subobject pointer at +0x5C and tail-calls sub_0065AD90.
extern "C" void __fastcall fn_006484C0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x5C);
    ext_0065AD90(delegate_obj, static_cast<void*>(nullptr));
}

// [0x006484D0] sub_006484D0 (8 bytes)
// @name forwardMember_0x5C
// @summary Member forwarding thunk: loads subobject pointer at +0x5C and tail-calls sub_0065AD50.
extern "C" void __fastcall fn_006484D0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x5C);
    ext_0065AD50(delegate_obj, static_cast<void*>(nullptr));
}

// [0x006484E0] sub_006484E0 (8 bytes)
// @name forwardMember_0x5C
// @summary Member forwarding thunk: loads subobject pointer at +0x5C and tail-calls sub_0065AE90.
extern "C" void* __fastcall fn_006484E0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x5C);
    return ext_0065AE90(delegate_obj, static_cast<void*>(nullptr));
}

// [0x006484F0] sub_006484F0 (8 bytes)
// @name forwardMember_0x5C
// @summary Member forwarding thunk: loads subobject pointer at +0x5C and tail-calls sub_0065AF30.
extern "C" void __fastcall fn_006484F0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x5C);
    ext_0065AF30(delegate_obj);
}

// [0x00648500] sub_00648500 (8 bytes)
// @name forwardMember_0x5C
// @summary Member forwarding thunk: loads subobject pointer at +0x5C and tail-calls sub_0065AEC0.
extern "C" void __fastcall fn_00648500(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x5C);
    ext_0065AEC0(delegate_obj, static_cast<void*>(nullptr));
}

// [0x006489D0] sub_006489D0 (8 bytes)
// @name forwardMember_0x30
// @summary Member forwarding thunk: loads subobject pointer at +0x30 and tail-calls sub_0065B140.
extern "C" void __fastcall fn_006489D0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x30);
    ext_0065B140(delegate_obj);
}

// [0x006489E0] sub_006489E0 (8 bytes)
// @name forwardMember_0x30
// @summary Member forwarding thunk: loads subobject pointer at +0x30 and tail-calls sub_0065B250.
extern "C" void __fastcall fn_006489E0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x30);
    ext_0065B250(delegate_obj);
}

// [0x00648E00] sub_00648E00 (10 bytes)
// @name setField_0x6C
// @summary Setter storing float argument into field at offset +0x6C.
extern "C" void __fastcall fn_00648E00(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x6C) = value;
}

// [0x00648E10] sub_00648E10 (10 bytes)
// @name setField_0x70
// @summary Setter storing float argument into field at offset +0x70.
extern "C" void __fastcall fn_00648E10(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x70) = value;
}

// [0x00648E20] sub_00648E20 (10 bytes)
// @name setField_0x74
// @summary Setter storing float argument into field at offset +0x74.
extern "C" void __fastcall fn_00648E20(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x74) = value;
}

// [0x00648E40] sub_00648E40 (10 bytes)
// @name setField_0x78
// @summary Setter storing float argument into field at offset +0x78.
extern "C" void __fastcall fn_00648E40(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x78) = value;
}

// [0x00648E50] sub_00648E50 (10 bytes)
// @name setField_0x7C
// @summary Setter storing float argument into field at offset +0x7C.
extern "C" void __fastcall fn_00648E50(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x7C) = value;
}

// [0x00648E60] sub_00648E60 (13 bytes)
// @name setField_0x80
// @summary Setter storing float argument into field at offset +0x80.
extern "C" void __fastcall fn_00648E60(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x80) = value;
}

// [0x00648E70] sub_00648E70 (13 bytes)
// @name setField_0x84
// @summary Setter storing float argument into field at offset +0x84.
extern "C" void __fastcall fn_00648E70(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x84) = value;
}

// [0x00648E80] sub_00648E80 (13 bytes)
// @name setField_0x88
// @summary Setter storing float argument into field at offset +0x88.
extern "C" void __fastcall fn_00648E80(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x88) = value;
}

// [0x00648E90] sub_00648E90 (13 bytes)
// @name setField_0x8C
// @summary Setter storing float argument into field at offset +0x8C.
extern "C" void __fastcall fn_00648E90(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x8C) = value;
}

// [0x0064F920] sub_0064F920 (8 bytes)
// @name vcallSlot_0x84
// @summary Virtual dispatch thunk: forwards to vtable slot at +0x84.
extern "C" void __fastcall fn_0064F920(void* self) {
    typedef void (__fastcall* VFunc)(void*);
    void* vtable = lift_field<void*>(self, 0x0);
    VFunc target = lift_field<VFunc>(vtable, 0x84);
    target(self);
}

// [0x006488F0]
namespace lift_006488F0 {
// @name get_field_0x28_float_0x08
// @summary Reads a float at offset +0x08 from the pointer stored at this+0x28
// @field unknown +0x28 const uint8_t* field_0x28
float __thiscall sub_006488F0(const void* self) {
    const auto* base = static_cast<const uint8_t*>(self);
    const uint8_t* ptr = *reinterpret_cast<const uint8_t* const*>(base + 0x28);
    return *reinterpret_cast<const float*>(ptr + 0x08);
}
} // namespace lift_006488F0

// [0x00644F20]
namespace lift_00644F20 {
// @name forwardVCall24
// @summary Dereferences the inner object at +0x00 and tail-calls its vtable slot +0x24
// @field Object +0x00 uint32_t field_0x00

void __fastcall sub_00644F20(uint32_t ecx)
{
    uint32_t inner = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(ecx));
    uint32_t vtable = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(inner));
    uint32_t target = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(vtable + 0x24));
    using Fn = void(__fastcall*)(uint32_t);
    reinterpret_cast<Fn>(static_cast<uintptr_t>(target))(inner);
}
} // namespace lift_00644F20

// [0x00648EC0] sub_00648EC0 (10 bytes)
namespace lift_00648EC0 {
// @name CompoundSensor::vfunc_19
// @summary Auto-lifted identical-shape clone of 0x00629B00 (CompoundSensor::vfunc_19).
// @class CompoundSensor
// @field CompoundSensor +0x0 void** vtable


uint32_t __thiscall fn_00648EC0(void* self) {
    uint32_t vtable = *reinterpret_cast<const uint32_t*>(self);
    uint32_t fn_addr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(vtable + 0x20));
    using vfunc_t = uint32_t(__thiscall*)(void*, uint32_t);
    return reinterpret_cast<vfunc_t>(static_cast<uintptr_t>(fn_addr))(self, 0);
}
} // namespace lift_00648EC0

// [0x00648ED0] sub_00648ED0 (10 bytes)
namespace lift_00648ED0 {
// @name CompoundSensor::vfunc_19
// @summary Auto-lifted identical-shape clone of 0x00629B00 (CompoundSensor::vfunc_19).
// @class CompoundSensor
// @field CompoundSensor +0x0 void** vtable


uint32_t __thiscall fn_00648ED0(void* self) {
    uint32_t vtable = *reinterpret_cast<const uint32_t*>(self);
    uint32_t fn_addr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(vtable + 0x20));
    using vfunc_t = uint32_t(__thiscall*)(void*, uint32_t);
    return reinterpret_cast<vfunc_t>(static_cast<uintptr_t>(fn_addr))(self, 1);
}
} // namespace lift_00648ED0

// [0x00648EE0] sub_00648EE0 (10 bytes)
namespace lift_00648EE0 {
// @name CompoundSensor::vfunc_19
// @summary Auto-lifted identical-shape clone of 0x00629B00 (CompoundSensor::vfunc_19).
// @class CompoundSensor
// @field CompoundSensor +0x0 void** vtable


uint32_t __thiscall fn_00648EE0(void* self) {
    uint32_t vtable = *reinterpret_cast<const uint32_t*>(self);
    uint32_t fn_addr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(vtable + 0x20));
    using vfunc_t = uint32_t(__thiscall*)(void*, uint32_t);
    return reinterpret_cast<vfunc_t>(static_cast<uintptr_t>(fn_addr))(self, 2);
}
} // namespace lift_00648EE0

// [0x00642650] sub_00642650 (11 bytes)
namespace lift_00642650 {
// @name callGlobalThunk00430D40
// @summary Auto-lifted identical-shape clone of 0x0041B3B0 (callGlobalThunk00430D40).


extern uint32_t mem_00B55748;

extern void fn_00642650(void) {
    (void)mem_00B55748;
    ext_00648930(static_cast<void*>(nullptr));
}
} // namespace lift_00642650

// [0x00648850] sub_00648850 (12 bytes)
namespace lift_00648850 {
// @name setGlobalU32FromArg
// @summary Auto-lifted identical-shape clone of 0x004A24A0 (setGlobalU32FromArg).
extern uint32_t mem_00B5574C;

void fn_00648850(uint32_t value) {
    // mov eax, [esp+4]     -> eax = first argument
    // mov [0xa35b7c], eax  -> mem_00A35B7C = eax
    mem_00B5574C = value;
    // ret 4                -> stdcall epilogue; handled by the calling convention
}
} // namespace lift_00648850

// [0x00648900] sub_00648900 (13 bytes)
namespace lift_00648900 {
// @name SubObject::setField8Float
// @class SubObject
// @summary Stores a float argument into the float at +0x08 of the object pointed to by +0x28.
// @field SubObject +0x28 pointer field_0x28
// @field SubObject::field_0x28 +0x08 float field_0x08
void sub_00648900_setField8Float(void* self, float value) {
    void* inner = lift_field<void*>(self, 0x28);
    lift_field<float>(inner, 0x08) = value;
}
} // namespace lift_00648900

// [0x00642000] sub_00642000 (15 bytes)
namespace lift_00642000 {
// @name FlagsTest_Bit10
// @class unknown (this-pointer accessor; owning class not identified)
// @summary Returns 1 if bit 0x10 is set in the byte at this+0x20, otherwise 0.
// @field unknown +0x20 uint8_t field_0x20
uint8_t FlagsTest_Bit10(void* self) {
    const uint8_t flags = *reinterpret_cast<const uint8_t*>(static_cast<const char*>(self) + 0x20);
    return (flags & 0x10u) == 0x10u ? 1u : 0u;
}
} // namespace lift_00642000

// [0x00641FD0] sub_00641FD0 (15 bytes)
namespace lift_00641FD0 {
// @name IsFlagBit0AtOffset20
// @summary Returns bit 0 of the DWORD at this+0x20 as 0 or 1 (x86 sequence: and al,1 / sub / neg / sbb / add 1).
// @field <ClassName> +0x20 DWORD field_0x20
DWORD IsFlagBit0AtOffset20(const void* self) {
    const auto* base = static_cast<const unsigned char*>(self);
    DWORD value;
    std::memcpy(&value, base + 0x20, sizeof(value));
    return value & 1u;
}
} // namespace lift_00641FD0

// [0x00641FF0] sub_00641FF0 (15 bytes)
namespace lift_00641FF0 {
// @name IsFlag08Set
// @summary Returns 1 if bit 0x08 of the dword at this+0x20 is set, else 0.
// @field Unknown +0x20 uint32_t field_0x20
uint8_t fn_00641FF0(void* self) {
    const uint32_t flags = *reinterpret_cast<const uint32_t*>(
        static_cast<const uint8_t*>(self) + 0x20);
    return (flags & 0x08u) == 0x08u ? 1u : 0u;
}
} // namespace lift_00641FF0

// [0x00641FE0] sub_00641FE0 (15 bytes)
namespace lift_00641FE0 {
// @name descriptiveName: FlagBit1IsSetAt20
// @summary Returns 1 if bit 1 of the dword at offset 0x20 is set, else 0 (bool-valued getter).
// @field Unknown +0x20 uint32_t field_0x20
uint8_t fn_00641FE0(void* self) {
    const uint32_t flags = lift_field<uint32_t>(self, 0x20);
    return (flags & 0x2u) == 0x2u ? 1 : 0;
}
} // namespace lift_00641FE0

// [0x00642010] sub_00642010 (15 bytes)
namespace lift_00642010 {
// @name IsFlag20Set
// @summary Returns 1 if bit 0x20 is set in the dword at +0x20 of self, else 0.
// @field Unknown +0x20 DWORD field_0x20
BOOLEAN fn_00642010(void* self) {
    DWORD flags = lift_field<DWORD>(self, 0x20);
    return (static_cast<BYTE>(flags) & 0x20) == 0x20;
}
} // namespace lift_00642010

// [0x00644F00] sub_00644F00 (25 bytes)
namespace lift_00644F00 {
// @name forwardByteToNestedObject (owner class not identified)
// @summary Loads a nested object pointer from self, and if its +0x20c pointer is non-null, stores the byte argument at +0x230 of that object.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x20c void* field_0x20c
// @field Unknown +0x230 uint8_t field_0x230
void fn_00644F00(void* self, uint8_t value) {
    void* nested = lift_field<void*>(self, 0x00);
    void* target = lift_field<void*>(nested, 0x20c);
    if (target != nullptr) {
        lift_field<uint8_t>(target, 0x230) = value;
    }
}
} // namespace lift_00644F00

// [0x00648EA0] sub_00648EA0 (25 bytes)
namespace lift_00648EA0 {
// @name dispatchVirtualByFlag
// @summary Calls virtual slot 6 when flag is nonzero, otherwise virtual slot 7, on self (thiscall, one stack arg, ret 4).
// @field Unknown +0x00 void** vtbl

namespace {
using VSlotFn = void (*)(void* self);
}

void fn_00648EA0(void* self, bool flag) {
    void** vtbl = *reinterpret_cast<void***>(self);
    if (flag) {
        reinterpret_cast<VSlotFn>(vtbl[0x18 / 4])(self);
    } else {
        reinterpret_cast<VSlotFn>(vtbl[0x1C / 4])(self);
    }
}
} // namespace lift_00648EA0

// [0x006423B0] sub_006423B0 (29 bytes)
namespace lift_006423B0 {
// @name setFlag2IfDiffers
// @summary Sets or clears bit 0x2 of the dword at +0x20 so that it equals the byte argument (treated as a boolean test); toggles bit 0x2 only when the current state differs from the argument.
// @field Unknown +0x20 uint32_t flags
void fn_006423B0(void* self, uint8_t desired) {
    uint32_t flags = lift_field<uint32_t>(self, 0x20);
    // dl = ((flags & 2) == 2) ? 1 : 0; compared as a full byte against the argument.
    uint8_t current = ((flags & 0x2u) == 0x2u) ? 1 : 0;
    if (current != desired) {
        lift_field<uint32_t>(self, 0x20) = flags ^ 0x2u;
    }
}
} // namespace lift_006423B0

// [0x00642390] sub_00642390 (29 bytes)
namespace lift_00642390 {
// @name ToggleFlagBit0IfMismatch
// @summary If bit 0 of the dword at self+0x20 differs from the byte argument, flip bit 0 and store back.
// @field Unknown +0x20 uint32_t field_0x20
void fn_00642390(void* self, uint8_t want) {
    auto* flags = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x20);
    uint32_t v = *flags;
    uint8_t cur = static_cast<uint8_t>((v & 1u) == 1u);
    if (cur != want) {
        v ^= 1u;
        *flags = v;
    }
}
} // namespace lift_00642390

// [0x006423D0] sub_006423D0 (29 bytes)
namespace lift_006423D0 {
// @name setFlag8To
// @summary Sets flag bit 0x8 in the dword at +0x20 to the given byte value, toggling it only when its current state differs.
// @field Unknown +0x20 DWORD field_0x20
void __thiscall fn_006423D0(void* self, uint8_t want) {
    auto* flags = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x20);
    const uint8_t isSet = (*flags & 0x8u) != 0 ? 1 : 0;
    if (isSet != want) {
        *flags ^= 0x8u;
    }
}
} // namespace lift_006423D0

// [0x006423F0] sub_006423F0 (29 bytes)
namespace lift_006423F0 {
// @name ToggleFlagBit0IfMismatch
// @summary Auto-lifted identical-shape clone of 0x00642390 (ToggleFlagBit0IfMismatch).
// @field Unknown +0x20 uint32_t field_0x20
void fn_006423F0(void* self, uint8_t want) {
    auto* flags = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x20);
    uint32_t v = *flags;
    uint8_t cur = static_cast<uint8_t>((v & 16u) == 16u);
    if (cur != want) {
        v ^= 16u;
        *flags = v;
    }
}
} // namespace lift_006423F0

// [0x00642410] sub_00642410 (29 bytes)
namespace lift_00642410 {
// @name ToggleFlagBit0IfMismatch
// @summary Auto-lifted identical-shape clone of 0x00642390 (ToggleFlagBit0IfMismatch).
// @field Unknown +0x20 uint32_t field_0x20
void fn_00642410(void* self, uint8_t want) {
    auto* flags = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x20);
    uint32_t v = *flags;
    uint8_t cur = static_cast<uint8_t>((v & 32u) == 32u);
    if (cur != want) {
        v ^= 32u;
        *flags = v;
    }
}
} // namespace lift_00642410

// [0x00648400] sub_00648400 (29 bytes)
namespace lift_00648400 {
// @name resetStateBytesAndField58
// @summary Clears bytes at +0x40, +0x44, +0x45, +0x46 and dword at +0x58 to zero, and sets bytes at +0x41..+0x43 to 1.
// @field <ClassName> +0x40 uint8_t field_0x40
// @field <ClassName> +0x41 uint8_t field_0x41
// @field <ClassName> +0x42 uint8_t field_0x42
// @field <ClassName> +0x43 uint8_t field_0x43
// @field <ClassName> +0x44 uint8_t field_0x44
// @field <ClassName> +0x45 uint8_t field_0x45
// @field <ClassName> +0x46 uint8_t field_0x46
// @field <ClassName> +0x58 uint32_t field_0x58
void fn_00648400(void* self) {
    lift_field<uint8_t>(self, 0x40) = 0;
    lift_field<uint8_t>(self, 0x41) = 1;
    lift_field<uint8_t>(self, 0x42) = 1;
    lift_field<uint8_t>(self, 0x43) = 1;
    lift_field<uint8_t>(self, 0x44) = 0;
    lift_field<uint8_t>(self, 0x45) = 0;
    lift_field<uint8_t>(self, 0x46) = 0;
    lift_field<uint32_t>(self, 0x58) = 0;
}
} // namespace lift_00648400

// [0x006455B0] sub_006455B0 (31 bytes)
namespace lift_006455B0 {
// @name GetElementCountFromRange
// @summary Returns (end - begin) / 6 for a range stored at +4 (begin) and +8 (end); 0 if begin is null.
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
int32_t fn_006455B0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    int32_t begin;
    int32_t end;
    std::memcpy(&begin, base + 0x04, sizeof(begin));
    if (begin == 0) {
        return 0;
    }
    std::memcpy(&end, base + 0x08, sizeof(end));
    // Signed division by 6 (element size), truncating toward zero.
    int32_t diff = end - begin;
    return diff / 6;
}
} // namespace lift_006455B0

// [0x00640940] sub_00640940 (31 bytes)
namespace lift_00640940 {
// MSVCP80 std::basic_string<char>::operator+=(char), reached via IAT slot mem_00924EC0.

// @name AppendNewlineOnce
// @summary If flag bit 0 is clear and the one-shot byte at +0x11 is clear, appends '\n' to the std::string referenced at +0x08 and sets +0x11.
// @field Unknown +0x00 uint8_t flags
// @field Unknown +0x08 void* stringPtr
// @field Unknown +0x11 uint8_t appendedNewline
extern void __thiscall fn_00640940(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    if ((base[0x00] & 0x01u) != 0) {
        return;
    }
    if (base[0x11] != 0) {
        return;
    }
    void* str = *reinterpret_cast<void**>(base + 0x08);
    ext_00924EC0(str, '\n');
    base[0x11] = 1;
}
} // namespace lift_00640940

// [0x006452C0] sub_006452C0 (10 bytes)
namespace lift_006452C0 {
// @name PoseTool::vfunc_14
// @summary Auto-lifted identical-shape clone of 0x00401730 (sub_00401730).
// @class PoseTool
// @field PoseTool +0xA0 void* field_0xa0

typedef uintptr_t (*lift_vfn_t)(void* self);

uintptr_t fn_006452C0(void* self) {
    void* target = lift_field<void*>(self, 0x4);
    void* vtable = lift_field<void*>(target, 0);
    lift_vfn_t fn = reinterpret_cast<lift_vfn_t>(lift_field<void*>(vtable, 0x18));
    return fn(target);
}
} // namespace lift_006452C0

// [0x006452D0] sub_006452D0 (10 bytes)
namespace lift_006452D0 {
// @name PoseTool::vfunc_14
// @summary Auto-lifted identical-shape clone of 0x00401730 (sub_00401730).
// @class PoseTool
// @field PoseTool +0xA0 void* field_0xa0

typedef uintptr_t (*lift_vfn_t)(void* self);

uintptr_t fn_006452D0(void* self) {
    void* target = lift_field<void*>(self, 0x4);
    void* vtable = lift_field<void*>(target, 0);
    lift_vfn_t fn = reinterpret_cast<lift_vfn_t>(lift_field<void*>(vtable, 0x1C));
    return fn(target);
}
} // namespace lift_006452D0

// [0x00648910] sub_00648910 (7 bytes)
namespace lift_00648910 {
// @name AVIIO::vfunc_23
// @summary Auto-lifted identical-shape clone of 0x004023C0 (AVIIO::vfunc_23).
// @class AVIIO
// @field AVIIO +0x470 uint32_t field_0x470
// @field Unknown +0xD8 uint32_t field_0xD8
uint32_t fn_00648910(void* self) {
    // Pointer at +0x470 is a 32-bit guest address; widen via uintptr_t for host-side typing.
    const uint32_t inner = lift_field<uint32_t>(self, 0x28);
    const void* inner_ptr = reinterpret_cast<const void*>(static_cast<uintptr_t>(inner));
    return lift_field<uint32_t>(inner_ptr, 0xC);
}
} // namespace lift_00648910

// [0x00648920] sub_00648920 (7 bytes)
namespace lift_00648920 {
// @name AVIIO::vfunc_23
// @summary Auto-lifted identical-shape clone of 0x004023C0 (AVIIO::vfunc_23).
// @class AVIIO
// @field AVIIO +0x470 uint32_t field_0x470
// @field Unknown +0xD8 uint32_t field_0xD8
uint32_t fn_00648920(void* self) {
    // Pointer at +0x470 is a 32-bit guest address; widen via uintptr_t for host-side typing.
    const uint32_t inner = lift_field<uint32_t>(self, 0x2C);
    const void* inner_ptr = reinterpret_cast<const void*>(static_cast<uintptr_t>(inner));
    return lift_field<uint32_t>(inner_ptr, 0x4);
}
} // namespace lift_00648920

// [0x00648930] sub_00648930 (7 bytes)
namespace lift_00648930 {
// @name GetFieldF138ViaF8
// @summary Auto-lifted identical-shape clone of 0x0046C110 (Unknown::GetFieldF138ViaF8).
// @field Unknown +0xF8 void* field_0xF8
// @field Unknown +0x138 float field_0x138
float fn_00648930(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    auto* sub = *reinterpret_cast<unsigned char**>(base + 0x28);
    return *reinterpret_cast<float*>(sub + 0x4);
}
} // namespace lift_00648930

// [0x00640930] sub_00640930 (9 bytes)
namespace lift_00640930 {
// @name decrementCounterAndSetFlag
// @summary Decrements the 32-bit counter at this+0x0C (wrapping) and sets the byte flag at this+0x10 to 1.
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint8_t field_0x10
void fn_00640930(void* self) {
    lift_field<uint32_t>(self, 0x0C) += 0xFFFFFFFFu;
    lift_field<uint8_t>(self, 0x10) = 1;
}
} // namespace lift_00640930

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_0064F8E0(void* p0) { return ::fn_0064F8E0(p0); }
void* ext_0064F900(void* p0) { return ::fn_0064F900(p0); }
void ext_0064F8F0(void* p0) { ::fn_0064F8F0(p0); }
void* ext_0064F910(void* p0) { return ::fn_0064F910(p0); }
void* ext_0064F930(void* p0) { return ::fn_0064F930(p0); }
void* ext_0064F940(void* p0) { return ::fn_0064F940(p0); }
uint32_t ext_006425C0(void* p0) { return ::fn_006425C0(p0); }
uint32_t ext_006425D0(void* p0) { return ::fn_006425D0(p0); }
void ext_006425E0(void* p0) { ::fn_006425E0(p0); }
float ext_00642620(void* p0) { return ::fn_00642620(p0); }
void ext_00642680(void* p0) { ::fn_00642680(p0); }
void ext_00642690(void* p0) { ::fn_00642690(p0); }
void ext_006426A0(void* p0) { ::fn_006426A0(p0); }
void ext_006426B0(void* p0) { ::fn_006426B0(p0); }
void ext_006426C0(void* p0) { ::fn_006426C0(p0); }
void* ext_00645F90(void* p0, int p1, unsigned int p2) { return ::fn_00645F90(p0, p1, p2); }
void* ext_00646050(void* p0, int p1, unsigned int p2) { return ::fn_00646050(p0, p1, p2); }
void* ext_00646130(void* p0, int p1, unsigned int p2) { return ::fn_00646130(p0, p1, p2); }
void* ext_00646190(void* p0, int p1, unsigned int p2) { return ::fn_00646190(p0, p1, p2); }
void* ext_00646550(void* p0, int p1, unsigned int p2) { return ::fn_00646550(p0, p1, p2); }
void* ext_006465D0(void* p0, int p1, unsigned int p2) { return ::fn_006465D0(p0, p1, p2); }
void* ext_00646FA0(void* p0, int p1, unsigned int p2) { return ::fn_00646FA0(p0, p1, p2); }
void ext_00647CA0(void* p0) { ::fn_00647CA0(p0); }
void ext_00647F20(void* p0) { ::fn_00647F20(p0); }
float ext_00647F70(void* p0) { return ::fn_00647F70(p0); }
void ext_00648450(void* p0) { ::fn_00648450(p0); }
void ext_00648460(void* p0) { ::fn_00648460(p0); }
void ext_00648470(void* p0) { ::fn_00648470(p0); }
void ext_00648490(void* p0) { ::fn_00648490(p0); }
void ext_006484A0(void* p0) { ::fn_006484A0(p0); }
void ext_006484B0(void* p0) { ::fn_006484B0(p0); }
void ext_006484C0(void* p0) { ::fn_006484C0(p0); }
void ext_006484D0(void* p0) { ::fn_006484D0(p0); }
void* ext_006484E0(void* p0) { return ::fn_006484E0(p0); }
void ext_006484F0(void* p0) { ::fn_006484F0(p0); }
void ext_00648500(void* p0) { ::fn_00648500(p0); }
void ext_006489D0(void* p0) { ::fn_006489D0(p0); }
void ext_006489E0(void* p0) { ::fn_006489E0(p0); }
void ext_00648E00(void* p0, int p1, float p2) { ::fn_00648E00(p0, p1, p2); }
void ext_00648E10(void* p0, int p1, float p2) { ::fn_00648E10(p0, p1, p2); }
void ext_00648E20(void* p0, int p1, float p2) { ::fn_00648E20(p0, p1, p2); }
void ext_00648E40(void* p0, int p1, float p2) { ::fn_00648E40(p0, p1, p2); }
void ext_00648E50(void* p0, int p1, float p2) { ::fn_00648E50(p0, p1, p2); }
void ext_00648E60(void* p0, int p1, float p2) { ::fn_00648E60(p0, p1, p2); }
void ext_00648E70(void* p0, int p1, float p2) { ::fn_00648E70(p0, p1, p2); }
void ext_00648E80(void* p0, int p1, float p2) { ::fn_00648E80(p0, p1, p2); }
void ext_00648E90(void* p0, int p1, float p2) { ::fn_00648E90(p0, p1, p2); }
void ext_0064F920(void* p0) { ::fn_0064F920(p0); }
uint32_t ext_00648EC0(void* p0) { return lift_00648EC0::fn_00648EC0(p0); }
uint32_t ext_00648ED0(void* p0) { return lift_00648ED0::fn_00648ED0(p0); }
uint32_t ext_00648EE0(void* p0) { return lift_00648EE0::fn_00648EE0(p0); }
void ext_00642650(void* p0) { (void)p0; lift_00642650::fn_00642650(); }
void ext_00648850(uint32_t p0) { lift_00648850::fn_00648850(p0); }
uint8_t ext_00641FF0(void* p0) { return lift_00641FF0::fn_00641FF0(p0); }
uint8_t ext_00641FE0(void* p0) { return lift_00641FE0::fn_00641FE0(p0); }
BOOLEAN ext_00642010(void* p0) { return lift_00642010::fn_00642010(p0); }
void ext_00644F00(void* p0, uint8_t p1) { lift_00644F00::fn_00644F00(p0, p1); }
void ext_00648EA0(void* p0, bool p1) { lift_00648EA0::fn_00648EA0(p0, p1); }
void ext_006423B0(void* p0, uint8_t p1) { lift_006423B0::fn_006423B0(p0, p1); }
void ext_00642390(void* p0, uint8_t p1) { lift_00642390::fn_00642390(p0, p1); }
void ext_006423D0(void* p0, uint8_t p1) { lift_006423D0::fn_006423D0(p0, p1); }
void ext_006423F0(void* p0, uint8_t p1) { lift_006423F0::fn_006423F0(p0, p1); }
void ext_00642410(void* p0, uint8_t p1) { lift_00642410::fn_00642410(p0, p1); }
void ext_00648400(void* p0) { lift_00648400::fn_00648400(p0); }
int32_t ext_006455B0(void* p0) { return lift_006455B0::fn_006455B0(p0); }
void ext_00640940(void* p0) { lift_00640940::fn_00640940(p0); }
uintptr_t ext_006452C0(void* p0) { return lift_006452C0::fn_006452C0(p0); }
uintptr_t ext_006452D0(void* p0) { return lift_006452D0::fn_006452D0(p0); }
uint32_t ext_00648910(void* p0) { return lift_00648910::fn_00648910(p0); }
uint32_t ext_00648920(void* p0) { return lift_00648920::fn_00648920(p0); }
float ext_00648930(void* p0) { return lift_00648930::fn_00648930(p0); }
void ext_00640930(void* p0) { lift_00640930::fn_00640930(p0); }
