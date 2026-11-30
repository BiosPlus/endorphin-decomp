// Lifted C++ translation unit: lifted/classes/GWCDateTimePropertyValue.cpp
#include "lift_compat.h"

// [0x006B3D40] GWCDateTimePropertyValue::vfunc_1 (123 bytes)
namespace lift_006B3D40 {
extern int mem_0092431C;
extern int mem_00924300;
extern int mem_009242F4;

namespace {

// Resolve an MFC80 import slot (IAT entry) into its callable address.
inline void* import_slot(const int& slot) {
    return *reinterpret_cast<void* const*>(&slot);
}

// vtable[2](out): returns an object pointer in eax.
using VCall2 = void* (*)(void* self, void* out);
// vtable[28](arg): result discarded.
using VCall28 = void (*)(void* self, void* arg);
// MFC80!ord_2902: thiscall, stack args (int32_t* p, uint32_t id).
using Ord2902 = void* (*)(void* self, int32_t* p, uint32_t id);
// MFC80!ord_876: thiscall, one stack arg.
using Ord876 = void* (*)(void* self, void* arg);
// MFC80!ord_578: thiscall destructor-style cleanup of the temporary.
using Ord578 = void (*)(void* self);

}  // namespace

// @name GWCDateTimePropertyValue::vfunc_1
// @class GWCDateTimePropertyValue
// @summary Builds a formatted string via self's vtable[2] and MFC80 helpers, then passes it to obj's vtable[28].
// (No data fields accessed on self; only vtable slots are read, so no @field lines.)
void fn_006B3D40(void* self, void* obj, int32_t arg2, uint32_t a3, uint32_t a4,
                 uint32_t a5, uint32_t a6, uint32_t a7) {
    // Stack args a3..a7 are part of the ret 0x1c calling convention and are unused.
    [[maybe_unused]] uint32_t unused_args[5] = {a3, a4, a5, a6, a7};

    // Original increments the second stack argument before any call.
    arg2 += 2;

    void* tmp = nullptr;

    // self->vtable[2](&tmp) -> object used as `this` for the MFC calls.
    void** self_vt = *reinterpret_cast<void***>(self);
    void* str = reinterpret_cast<VCall2>(self_vt[2])(self, &tmp);

    // Snapshot obj's vtable before any MFC calls (matches original load order).
    void** obj_vt = *reinterpret_cast<void***>(obj);

    // Original sets the SEH try-state here; C++ has no equivalent, so it is omitted.
    void* r1 = reinterpret_cast<Ord2902>(import_slot(mem_0092431C))(str, &arg2, 0x8024u);
    void* r2 = reinterpret_cast<Ord876>(import_slot(mem_00924300))(str, r1);

    // obj->vtable[28](r2): 0x70 / 4 == slot 28.
    reinterpret_cast<VCall28>(obj_vt[28])(obj, r2);

    reinterpret_cast<Ord578>(import_slot(mem_009242F4))(&tmp);
}
} // namespace lift_006B3D40

// [0x006B4140]
namespace lift_006B4140 {
// @name GWCDateTimePropertyValue::vfunc_2
// @class GWCDateTimePropertyValue
// @summary Formats the stored COleDateTime value as a locale time or short date string into a CString.
// @field GWCDateTimePropertyValue +0x04 uint32_t field_0x04
// @field GWCDateTimePropertyValue +0x40 void* field_0x40


int32_t ext_006B4090(void* self);
extern uint32_t mem_009253BC;
extern uint32_t mem_00924160;
extern uint32_t mem_0092415C;
extern uint32_t mem_009242F0;

struct GWCDateTimePropertyValue_SystemTime {
    uint16_t wYear;
    uint16_t wMonth;
    uint16_t wDayOfWeek;
    uint16_t wDay;
    uint16_t wHour;
    uint16_t wMinute;
    uint16_t wSecond;
    uint16_t wMilliseconds;
};

using FnVariantTimeToSystemTime = int32_t(__stdcall*)(double, GWCDateTimePropertyValue_SystemTime*);
using FnGetTimeFormatA = int32_t(__stdcall*)(uint32_t, uint32_t, const GWCDateTimePropertyValue_SystemTime*, const char*, char*, int32_t);
using FnGetDateFormatA = int32_t(__stdcall*)(uint32_t, uint32_t, const GWCDateTimePropertyValue_SystemTime*, const char*, char*, int32_t);
using FnCStringCtor = void*(__thiscall*)(void*, const char*);

void* __thiscall fn_006B4140(void* self, void* out_str) {
    GWCDateTimePropertyValue_SystemTime st{};
    char buf[256];

    uint32_t kind = lift_field<uint32_t>(self, 0x04);
    if (kind == 0xC8 || kind == 0xD2) {
        void* dt_ptr = lift_field<void*>(self, 0x40);
        if (lift_field<int32_t>(dt_ptr, 0x08) == 0) {
            double vtime = lift_field<double>(dt_ptr, 0x00);
            reinterpret_cast<FnVariantTimeToSystemTime>(mem_009253BC)(vtime, &st);
        }
    }

    if (static_cast<uint8_t>(ext_006B4090(self)) != 0) {
        reinterpret_cast<FnGetTimeFormatA>(mem_00924160)(0x400, 0, &st, nullptr, buf, 0x100);
    } else {
        reinterpret_cast<FnGetDateFormatA>(mem_0092415C)(0x400, 1, &st, nullptr, buf, 0x100);
    }

    reinterpret_cast<FnCStringCtor>(mem_009242F0)(out_str, buf);
    return out_str;
}
} // namespace lift_006B4140

// [0x006B41F0] GWCDateTimePropertyValue::vfunc_4 (190 bytes)
namespace lift_006B41F0 {
// MFC80 / GDI32 IAT slots (indirect calls through the import table).
extern int mem_00924080;   // GDI32!GetTextExtentPoint32A
extern int mem_0092431C;   // MFC80!ord_2902
extern int mem_00924300;   // MFC80!ord_876
extern int mem_009242F4;   // MFC80!ord_578

// @name GWCDateTimePropertyValue::vfunc_4
// @class GWCDateTimePropertyValue
// @summary Copies a 16-byte record into the sret buffer, measures text through the object's HDC, and stores sret+0 + 2 + measured value into sret+8.
// Note: SEH frame setup/teardown and the MSVC state-tracking writes are not modelled.
uint8_t* fn_006B41F0(void* self, uint8_t* sret, void* obj, uint32_t arg3, const uint8_t* src) {
    uint32_t e[3] = {};  // 12-byte local scratch (MFC object at e, second slot at &e[1])

    // self->vslot[2](&e); return value unused.
    void* selfVt = lift_field<void*>(self, 0);
    reinterpret_cast<uint32_t (*)(void*, void*)>(lift_field<void*>(selfVt, 0x8))(self, e);

    // Copy 16 bytes from src into the sret buffer.
    std::memcpy(sret, src, 16);

    // r1 = obj->vslot[0x30](arg3)
    void* objVt = lift_field<void*>(obj, 0);
    uint32_t r1 = reinterpret_cast<uint32_t (*)(void*, uint32_t)>(lift_field<void*>(objVt, 0x30))(obj, arg3);

    // MFC80!ord_2902(e, &e[1]) then MFC80!ord_876(&e[1], result)
    uint32_t t1 = (*reinterpret_cast<uint32_t (*)(void*, void*)>(&mem_0092431C))(e, &e[1]);
    uint32_t t2 = (*reinterpret_cast<uint32_t (*)(void*, uint32_t)>(&mem_00924300))(&e[1], t1);

    // GDI32!GetTextExtentPoint32A(obj->+0x8, t2)  -- asm pushes only two arguments here.
    (*reinterpret_cast<int (*)(void*, uint32_t)>(&mem_00924080))(lift_field<void*>(obj, 0x8), t2);

    // obj->vslot[0x30](r1)
    reinterpret_cast<uint32_t (*)(void*, uint32_t)>(lift_field<void*>(objVt, 0x30))(obj, r1);

    // sret+0 += 2; sret+8 = sret+0 + e[1]
    lift_field<uint32_t>(sret, 0x0) += 2;
    lift_field<uint32_t>(sret, 0x8) = lift_field<uint32_t>(sret, 0x0) + e[1];

    // MFC80!ord_578(e) -- release the scratch object.
    (*reinterpret_cast<void (*)(void*)>(&mem_009242F4))(e);

    return sret;
}
} // namespace lift_006B41F0

// [0x006B4310] GWCDateTimePropertyValue::vfunc_5 (210 bytes)
namespace lift_006B4310 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; allocator, returns pointer or 0.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x006B42B0: convertTime64ThenDecimalRoundTrip (thiscall; fills the 8-byte double at this, sets this+0x08 status, returns this.)
extern void* ext_006B42B0(void* self, const void* time64);
// MSVCR80!_time64 import slot (call dword ptr [0x925310]).
extern char mem_00925310[];

// @name GWCDateTimePropertyValue::vfunc_5
// @class GWCDateTimePropertyValue
// @summary Stores a flag at +0x34 and, for type codes 0xC8/0xD2, either stores the value at +0x40 directly or allocates a 12-byte {u32, double} record from _time64 and copies it into it.
// @field GWCDateTimePropertyValue +0x04 uint32_t field_0x04
// @field GWCDateTimePropertyValue +0x34 uint8_t field_0x34
// @field GWCDateTimePropertyValue +0x40 void* field_0x40
void fn_006B4310(void* self, void* arg1, uint8_t arg2) {
    if (lift_field<uint8_t>(self, 0x34) == 1) {
        uint32_t t = lift_field<uint32_t>(self, 0x04);
        if (t == 0xC8 || t == 0xD2) {
            ext_006A5C5C(lift_field<void*>(self, 0x40));
        }
    }

    lift_field<uint8_t>(self, 0x34) = arg2;

    if (arg2 == 0) {
        uint32_t t = lift_field<uint32_t>(self, 0x04);
        if (t == 0xC8 || t == 0xD2) {
            lift_field<void*>(self, 0x40) = arg1;
        }
        return;
    }

    uint32_t t = lift_field<uint32_t>(self, 0x04);
    if (t != 0xC8 && t != 0xD2) {
        return;
    }

    void* p = ext_006A5C62(12);
    if (p != nullptr) {
        lift_field<double>(p, 0) = 0.0;
        lift_field<uint32_t>(p, 8) = 0;
    }
    lift_field<void*>(self, 0x40) = p;

    // Frame words: [0]=time64 low, [1]=time64 high, [2..3]=double value, [4]=status.
    uint32_t frame[5];
    using Time64Fn = int64_t (*)(int64_t*);
    auto time64 = reinterpret_cast<Time64Fn>(*reinterpret_cast<void**>(mem_00925310));
    int64_t now = time64(nullptr);
    frame[0] = static_cast<uint32_t>(static_cast<uint64_t>(now));
    frame[1] = static_cast<uint32_t>(static_cast<uint64_t>(now) >> 32);
    frame[2] = 0;
    frame[3] = 0;
    frame[4] = 0;
    ext_006B42B0(&frame[2], &frame[0]);

    void* obj = lift_field<void*>(self, 0x40);
    lift_field<uint32_t>(obj, 0) = frame[1];
    lift_field<uint32_t>(obj, 4) = frame[2];
    lift_field<uint32_t>(obj, 8) = frame[3];
}
} // namespace lift_006B4310
