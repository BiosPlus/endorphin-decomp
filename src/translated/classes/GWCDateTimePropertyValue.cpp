// Translated C++20 unit: src/translated/classes/GWCDateTimePropertyValue.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCDateTimePropertyValue.h"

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

    uint32_t kind = lift_field<uint32_t>(self, lifted_layout::GWCDateTimePropertyValue_Fields::kOffset_field_0x04);
    if (kind == 0xC8 || kind == 0xD2) {
        void* dt_ptr = lift_field<void*>(self, lifted_layout::GWCDateTimePropertyValue_Fields::kOffset_field_0x40);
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
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; allocator, returns pointer or 0.)
// Known callee 0x006B42B0: convertTime64ThenDecimalRoundTrip (thiscall; fills the 8-byte double at this, sets this+0x08 status, returns this.)
// MSVCR80!_time64 import slot (call dword ptr [0x925310]).
extern char mem_00925310[];

// @name GWCDateTimePropertyValue::vfunc_5
// @class GWCDateTimePropertyValue
// @summary Stores a flag at +0x34 and, for type codes 0xC8/0xD2, either stores the value at +0x40 directly or allocates a 12-byte {u32, double} record from _time64 and copies it into it.
// @field GWCDateTimePropertyValue +0x04 uint32_t field_0x04
// @field GWCDateTimePropertyValue +0x34 uint8_t field_0x34
// @field GWCDateTimePropertyValue +0x40 void* field_0x40
void fn_006B4310(void* self, void* arg1, uint8_t arg2) {
    if (lift_field<uint8_t>(self, lifted_layout::GWCDateTimePropertyValue_Fields::kOffset_field_0x34) == 1) {
        uint32_t t = lift_field<uint32_t>(self, lifted_layout::GWCDateTimePropertyValue_Fields::kOffset_field_0x04);
        if (t == 0xC8 || t == 0xD2) {
            ext_006A5C5C(lift_field<void*>(self, lifted_layout::GWCDateTimePropertyValue_Fields::kOffset_field_0x40));
        }
    }

    lift_field<uint8_t>(self, lifted_layout::GWCDateTimePropertyValue_Fields::kOffset_field_0x34) = arg2;

    if (arg2 == 0) {
        uint32_t t = lift_field<uint32_t>(self, lifted_layout::GWCDateTimePropertyValue_Fields::kOffset_field_0x04);
        if (t == 0xC8 || t == 0xD2) {
            lift_field<void*>(self, lifted_layout::GWCDateTimePropertyValue_Fields::kOffset_field_0x40) = arg1;
        }
        return;
    }

    uint32_t t = lift_field<uint32_t>(self, lifted_layout::GWCDateTimePropertyValue_Fields::kOffset_field_0x04);
    if (t != 0xC8 && t != 0xD2) {
        return;
    }

    void* p = ext_006A5C62(12);
    if (p != nullptr) {
        lift_field<double>(p, 0) = 0.0;
        lift_field<uint32_t>(p, 8) = 0;
    }
    lift_field<void*>(self, lifted_layout::GWCDateTimePropertyValue_Fields::kOffset_field_0x40) = p;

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

    void* obj = lift_field<void*>(self, lifted_layout::GWCDateTimePropertyValue_Fields::kOffset_field_0x40);
    lift_field<uint32_t>(obj, 0) = frame[1];
    lift_field<uint32_t>(obj, 4) = frame[2];
    lift_field<uint32_t>(obj, 8) = frame[3];
}
} // namespace lift_006B4310

// [0x006AE700]
namespace lift_006AE700 {
// @name GWCDateTimePropertyValue::vfunc_3
// @class GWCDateTimePropertyValue
// @summary Parses a string representation into the typed property value pointed to by field_0x08
// @field GWCDateTimePropertyValue +0x04 uint32_t field_0x04
// @field GWCDateTimePropertyValue +0x08 void* field_0x08
// @field GWCDateTimePropertyValue +0x0c uint8_t field_0x0c



    extern uint32_t mem_009244D4;
    extern uint32_t mem_00924558;
    extern uint32_t mem_00924FD4;
    extern uint32_t mem_00924300;
    extern uint32_t mem_0092449C;
    extern uint32_t mem_009242F4;
    extern uint32_t mem_0092521C;
    extern uint32_t mem_00924FE4;
    extern uint32_t mem_00924FF4;

typedef void (__thiscall *mfc_cstr_assign_t)(void* self, void* other);
typedef const char* (__thiscall *mfc_cstr_getbuffer_t)(void* self, int min_buf_len);
typedef void* (__thiscall *std_str_assign_t)(void* self, const char* s);
typedef const char* (__thiscall *mfc_cstr_cstr_t)(void* self);
typedef int (__thiscall *mfc_cstr_cmp_t)(void* self, const char* s);
typedef void (__thiscall *mfc_cstr_dtor_t)(void* self);
typedef int (__cdecl *sscanf_t)(const char* str, const char* fmt, ...);
typedef void* (__thiscall *std_str_ctor_t)(void* self, const char* s);
typedef void (__thiscall *std_str_dtor_t)(void* self);
typedef void* (__thiscall *entry_vfunc2_t)(void* self, void* out_cstr);

void __thiscall fn_006AE700(void* self, void* arg1) {
    uint32_t type_id = lift_field<uint32_t>(self, lifted_layout::GWCDateTimePropertyValue_Fields::kOffset_field_0x04);
    void* target = lift_field<void*>(self, lifted_layout::GWCDateTimePropertyValue_Fields::kOffset_field_0x08);
    void* arg_cstr = &arg1;

    auto mfc_cstr_cstr = reinterpret_cast<mfc_cstr_cstr_t>(mem_00924300);
    auto mfc_cstr_cmp = reinterpret_cast<mfc_cstr_cmp_t>(mem_0092449C);
    auto mfc_cstr_dtor = reinterpret_cast<mfc_cstr_dtor_t>(mem_009242F4);
    auto sscanf_fn = reinterpret_cast<sscanf_t>(mem_0092521C);

    switch (type_id) {
        case 1: {
            auto assign_fn = reinterpret_cast<mfc_cstr_assign_t>(mem_009244D4);
            assign_fn(target, arg_cstr);
            break;
        }
        case 2: {
            auto get_buf = reinterpret_cast<mfc_cstr_getbuffer_t>(mem_00924558);
            const char* buf = get_buf(arg_cstr, 0);
            auto std_assign = reinterpret_cast<std_str_assign_t>(mem_00924FD4);
            std_assign(target, buf);
            break;
        }
        case 3: {
            int32_t count = static_cast<int32_t>(reinterpret_cast<uintptr_t>(ext_0049AA40(self)));
            for (int32_t i = 0; i < count; ++i) {
                void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006ADE30(self, i)));
                auto vfunc2 = reinterpret_cast<entry_vfunc2_t>((*reinterpret_cast<void***>(entry))[2]);
                uint32_t tmp_cstr = 0;
                void* res = vfunc2(entry, &tmp_cstr);
                const char* s = mfc_cstr_cstr(arg_cstr);
                bool eq = (mfc_cstr_cmp(res, s) == 0);
                mfc_cstr_dtor(&tmp_cstr);
                if (eq) {
                    void* matched = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006ADE30(self, i)));
                    uint32_t val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006AD940(matched)));
                    *reinterpret_cast<uint8_t*>(target) = (val == 1) ? 1 : 0;
                    break;
                }
            }
            break;
        }
        case 4:
        case 5: {
            int32_t count = static_cast<int32_t>(reinterpret_cast<uintptr_t>(ext_0049AA40(self)));
            if (count == 0) {
                if (mfc_cstr_cmp(arg_cstr, reinterpret_cast<const char*>(0x928b5d)) == 0) {
                    *reinterpret_cast<uint32_t*>(target) = 0;
                } else {
                    const char* fmt = reinterpret_cast<const char*>(type_id == 4 ? 0x929f48 : 0x9720e8);
                    sscanf_fn(mfc_cstr_cstr(arg_cstr), fmt, target);
                }
            } else if (count > 0) {
                for (int32_t i = 0; i < count; ++i) {
                    void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006ADE30(self, i)));
                    auto vfunc2 = reinterpret_cast<entry_vfunc2_t>((*reinterpret_cast<void***>(entry))[2]);
                    uint32_t tmp_cstr = 0;
                    void* res = vfunc2(entry, &tmp_cstr);
                    const char* s = mfc_cstr_cstr(arg_cstr);
                    bool eq = (mfc_cstr_cmp(res, s) == 0);
                    mfc_cstr_dtor(&tmp_cstr);
                    if (eq) {
                        void* matched = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006ADE30(self, i)));
                        *reinterpret_cast<uint32_t*>(target) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006AD940(matched)));
                        break;
                    }
                }
            }
            break;
        }
        case 6: {
            if (mfc_cstr_cmp(arg_cstr, reinterpret_cast<const char*>(0x928b5d)) != 0) {
                sscanf_fn(mfc_cstr_cstr(arg_cstr), reinterpret_cast<const char*>(0x93c670), target);
            } else {
                *reinterpret_cast<double*>(target) = 0.0;
            }
            break;
        }
        case 7: {
            if (mfc_cstr_cmp(arg_cstr, reinterpret_cast<const char*>(0x928b5d)) != 0) {
                sscanf_fn(mfc_cstr_cstr(arg_cstr), reinterpret_cast<const char*>(0x9910e0), target);
            } else {
                *reinterpret_cast<float*>(target) = 0.0f;
            }
            break;
        }
        case 8: {
            if (mfc_cstr_cmp(arg_cstr, reinterpret_cast<const char*>(0x928b5d)) != 0) {
                sscanf_fn(mfc_cstr_cstr(arg_cstr), reinterpret_cast<const char*>(0x9910dc), target);
            } else {
                *reinterpret_cast<uint16_t*>(target) = 0;
            }
            break;
        }
        case 9: {
            if (mfc_cstr_cmp(arg_cstr, reinterpret_cast<const char*>(0x928b5d)) != 0) {
                sscanf_fn(mfc_cstr_cstr(arg_cstr), reinterpret_cast<const char*>(0x9910d8), target);
            } else {
                *reinterpret_cast<uint16_t*>(target) = 0;
            }
            break;
        }
        case 10: {
            if (mfc_cstr_cmp(arg_cstr, reinterpret_cast<const char*>(0x928b5d)) != 0) {
                sscanf_fn(mfc_cstr_cstr(arg_cstr), reinterpret_cast<const char*>(0x9910d4), target);
            } else {
                *reinterpret_cast<uint8_t*>(target) = 0;
            }
            break;
        }
        case 11: {
            int32_t count = static_cast<int32_t>(reinterpret_cast<uintptr_t>(ext_0049AA40(self)));
            for (int32_t i = 0; i < count; ++i) {
                void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006ADE30(self, i)));
                auto vfunc2 = reinterpret_cast<entry_vfunc2_t>((*reinterpret_cast<void***>(entry))[2]);
                uint32_t tmp_cstr = 0;
                void* res = vfunc2(entry, &tmp_cstr);
                int match = ext_00412CA0(res, arg_cstr);
                mfc_cstr_dtor(&tmp_cstr);
                if (static_cast<uint8_t>(match) != 0) {
                    void* matched = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006ADE30(self, i)));
                    *reinterpret_cast<uint32_t*>(target) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006AD940(matched)));
                    break;
                }
            }
            uint8_t std_str[32];
            auto str_ctor = reinterpret_cast<std_str_ctor_t>(mem_00924FE4);
            auto str_dtor = reinterpret_cast<std_str_dtor_t>(mem_00924FF4);
            str_ctor(std_str, mfc_cstr_cstr(arg_cstr));
            uint32_t iter[2];
            void* map_ptr = reinterpret_cast<uint8_t*>(self) + 0x0c;
            ext_005A07A0(map_ptr, iter, std_str);
            str_dtor(std_str);
            uint32_t end_iter[2];
            end_iter[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(map_ptr));
            end_iter[1] = lift_field<uint32_t>(map_ptr, 0x04);
            if (ext_0049AD40(iter, end_iter) != 0) {
                void* node = ext_00673DD0(iter);
                *reinterpret_cast<uint32_t*>(target) = lift_field<uint32_t>(node, 0x1c);
            }
            break;
        }
        default:
            break;
    }

    mfc_cstr_dtor(arg_cstr);
}
} // namespace lift_006AE700

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006B3D40(void* p0, void* p1, int32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7) { lift_006B3D40::fn_006B3D40(p0, p1, p2, p3, p4, p5, p6, p7); }
void* ext_006B4140(void* p0, void* p1) { return lift_006B4140::fn_006B4140(p0, p1); }
uint8_t* ext_006B41F0(void* p0, uint8_t* p1, void* p2, uint32_t p3, const uint8_t* p4) { return lift_006B41F0::fn_006B41F0(p0, p1, p2, p3, p4); }
void ext_006B4310(void* p0, void* p1, uint8_t p2) { lift_006B4310::fn_006B4310(p0, p1, p2); }
void ext_006AE700(void* p0, void* p1) { lift_006AE700::fn_006AE700(p0, p1); }
