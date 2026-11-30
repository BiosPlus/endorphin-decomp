// Lifted C++ translation unit: lifted/classes/GWCFontPropertyValue.cpp
#include "lift_compat.h"

// [0x006B4480] GWCFontPropertyValue::vfunc_5 (126 bytes)
namespace lift_006B4480 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size);
extern int mem_0092A5D4;

// @name GWCFontPropertyValue::vfunc_5
// @class GWCFontPropertyValue
// @summary Sets the flag at +0x34 and, for type 'n'/'x' at +0x04, swaps the object at +0x40 (releasing the old one via vtable slot 1 and allocating a new 8-byte node when the flag is set).
// @field GWCFontPropertyValue +0x04 uint32_t field_0x04
// @field GWCFontPropertyValue +0x34 uint8_t field_0x34
// @field GWCFontPropertyValue +0x40 void* field_0x40
void fn_006B4480(void* self, void* value, uint8_t flag) {
    using VFn = void(__thiscall*)(void*, int);

    if (lift_field<uint8_t>(self, 0x34) == 1) {
        uint32_t type = lift_field<uint32_t>(self, 0x04);
        if (type == 0x6E || type == 0x78) {
            void* obj = lift_field<void*>(self, 0x40);
            if (obj) {
                void** vtbl = lift_field<void**>(obj, 0);
                reinterpret_cast<VFn>(vtbl[1])(obj, 1);
            }
        }
    }

    lift_field<uint8_t>(self, 0x34) = flag;
    uint32_t type = lift_field<uint32_t>(self, 0x04);
    bool typeMatches = (type == 0x6E || type == 0x78);

    if (flag != 0) {
        if (!typeMatches) return;
        void* node = ext_006A5C62(8);
        if (node) {
            lift_field<uint32_t>(node, 4) = 0;
            lift_field<uint32_t>(node, 0) =
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092A5D4));
            lift_field<void*>(self, 0x40) = node;
        } else {
            lift_field<void*>(self, 0x40) = nullptr;
        }
    } else {
        if (typeMatches) lift_field<void*>(self, 0x40) = value;
    }
}
} // namespace lift_006B4480

// [0x006B4760] GWCFontPropertyValue::vfunc_4 (211 bytes)
namespace lift_006B4760 {
using ThiscallPtr1 = void* (__thiscall*)(void*, void*);
using ThiscallPtr5 = void* (__thiscall*)(void*, void*, void*, void*, void*);

// Win32/MFC imports read through their IAT slots.
extern void* mem_0092431C; // MFC80!ord_2902 (no-arg thiscall, returns text length)
extern void* mem_00924300; // MFC80!ord_876  (no-arg thiscall, returns text buffer)
extern void* mem_00924080; // GDI32!GetTextExtentPoint32A
extern void* mem_009242F4; // MFC80!ord_578  (no-arg thiscall, temporary cleanup)

// @name GWCFontPropertyValue::vfunc_4
// @class GWCFontPropertyValue
// @summary Forwards to the sub-object at +0x30 if set; otherwise measures arg2's text with GDI and writes {left, top, right, bottom} into arg1 from arg4, returning arg1.
// @field GWCFontPropertyValue +0x30 void* field_0x30
void* fn_006B4760(void* self, void* arg1, void* arg2, void* arg3, void* arg4) {
    void* sub = lift_field<void*>(self, 0x30);
    if (sub != nullptr) {
        void** subVt = *reinterpret_cast<void***>(sub);
        reinterpret_cast<ThiscallPtr5>(subVt[2])(sub, arg1, arg2, arg3, arg4);
        return arg1;
    }

    void** selfVt = *reinterpret_cast<void***>(self);

    // If arg3 is non-null, arg2->vfunc[12](arg3) supplies the value saved in ebp.
    void* ebp = arg3;
    if (arg3 != nullptr) {
        void** argVt = *reinterpret_cast<void***>(arg2);
        ebp = reinterpret_cast<ThiscallPtr1>(argVt[12])(arg2, arg3);
    }

    // self->vfunc[2] fills a temporary object (the arg3 stack slot) and returns the text object.
    void* slot = arg3;
    void* textObj = reinterpret_cast<ThiscallPtr1>(selfVt[2])(self, &slot);

    int32_t size[2] = {0, 0}; // SIZE written by GetTextExtentPoint32A
    int32_t cch = (*reinterpret_cast<int32_t(__thiscall**)(void*)>(&mem_0092431C))(textObj);
    void* lpStr = (*reinterpret_cast<void*(__thiscall**)(void*)>(&mem_00924300))(textObj);
    void* hdc = lift_field<void*>(arg2, 8);
    (*reinterpret_cast<int(__stdcall**)(void*, void*, int32_t, int32_t*)>(&mem_00924080))(hdc, lpStr, cch, size);
    (*reinterpret_cast<void(__thiscall**)(void*)>(&mem_009242F4))(&slot);

    if (arg3 != nullptr) {
        void** argVt = *reinterpret_cast<void***>(arg2);
        reinterpret_cast<ThiscallPtr1>(argVt[12])(arg2, ebp);
    }

    // Build the output rect from arg4, reading all source fields before writing.
    auto* out = static_cast<int32_t*>(arg1);
    const auto* src = static_cast<const int32_t*>(arg4);
    int32_t s0 = src[0];
    int32_t s1 = src[1];
    int32_t s3 = src[3];
    int32_t left = s0 + 2;
    out[0] = left;
    out[1] = s1;
    out[2] = size[0] + left;
    out[3] = s3;
    return arg1;
}
} // namespace lift_006B4760
