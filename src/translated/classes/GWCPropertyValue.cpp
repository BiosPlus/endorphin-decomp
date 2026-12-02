// Translated C++20 unit: src/translated/classes/GWCPropertyValue.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCPropertyValue.h"

// [0x006AD980]
namespace lift_006AD980 {

extern void (__thiscall *mem_009242F4)(void*);
extern void (__thiscall *mem_00924FF4)(void*);
extern void (__thiscall *mem_009242FC)(void*);
extern void (__thiscall *mem_00924FE8)(void*);

// @name GWCPropertyValue::vfunc_5
// @class GWCPropertyValue
// @summary Releases any owned property value and either binds an external pointer or allocates and default-initializes a new owned value.
// @field GWCPropertyValue +0x04 uint32_t field_0x04
// @field GWCPropertyValue +0x08 void* field_0x08
// @field GWCPropertyValue +0x34 uint8_t field_0x34
void __thiscall fn_006AD980(void* self, void* value_ptr, uint8_t own_value) {
    if (lift_field<uint8_t>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x34) == 1) {
        uint32_t type = lift_field<uint32_t>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x04);
        if (type == 1) {
            void* p = lift_field<void*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x08);
            if (p != nullptr) {
                mem_009242F4(p);
                ext_006A5C5C(p);
            }
        } else if (type == 2) {
            void* p = lift_field<void*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x08);
            if (p != nullptr) {
                mem_00924FF4(p);
                ext_006A5C5C(p);
            }
        } else if (type >= 3 && type <= 11) {
            ext_006A5C5C(lift_field<void*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x08));
        }
    }

    lift_field<uint8_t>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x34) = own_value;
    uint32_t type = lift_field<uint32_t>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x04);

    if (own_value == 0) {
        if (type >= 1 && type <= 11) {
            lift_field<void*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x08) = value_ptr;
        }
        return;
    }

    switch (type) {
        case 1: {
            void* p = ext_006A5C62(4);
            if (p != nullptr) {
                mem_009242FC(p);
            }
            lift_field<void*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x08) = p;
            break;
        }
        case 2: {
            void* p = ext_006A5C62(0x1c);
            if (p != nullptr) {
                mem_00924FE8(p);
            }
            lift_field<void*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x08) = p;
            break;
        }
        case 3:
        case 10: {
            void* p = ext_006A5C62(1);
            lift_field<void*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x08) = p;
            *reinterpret_cast<uint8_t*>(p) = 0;
            break;
        }
        case 4:
        case 5: {
            void* p = ext_006A5C62(4);
            lift_field<void*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x08) = p;
            *reinterpret_cast<uint32_t*>(p) = 0;
            break;
        }
        case 6: {
            void* p = ext_006A5C62(8);
            lift_field<void*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x08) = p;
            *reinterpret_cast<double*>(p) = 0.0;
            break;
        }
        case 7: {
            void* p = ext_006A5C62(4);
            lift_field<void*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x08) = p;
            *reinterpret_cast<float*>(p) = 0.0f;
            break;
        }
        case 8:
        case 9: {
            void* p = ext_006A5C62(2);
            lift_field<void*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x08) = p;
            *reinterpret_cast<uint16_t*>(p) = 0;
            break;
        }
        case 11: {
            void* p = ext_006A5C62(4);
            lift_field<void*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x08) = p;
            break;
        }
        default:
            break;
    }
}
} // namespace lift_006AD980

// [0x006AE360]
namespace lift_006AE360 {
// @name GWCPropertyValue::vfunc_2
// @class GWCPropertyValue
// @summary Formats the property value into a CString based on its type tag (field_0x04).
// @field GWCPropertyValue +0x04 uint32_t field_0x04
// @field GWCPropertyValue +0x08 void* field_0x08
// @field GWCPropertyValue +0x0c uint32_t field_0x0c
// @field GWCPropertyValue +0x10 uint32_t* field_0x10



extern uint32_t mem_00924494;
extern uint32_t mem_009242FC;
extern uint32_t mem_00924410;
extern uint32_t mem_009242F4;
extern uint32_t mem_009242F0;

using CStringCtorDefault = void(__thiscall*)(void* self);
using CStringCtorCopy = void(__thiscall*)(void* self, const void* other);
using CStringCtorCStr = void(__thiscall*)(void* self, const char* str);
using CStringDtor = void(__thiscall*)(void* self);
using CStringFormat = void(__cdecl*)(void* self, const char* fmt, ...);
using EntryToStringFn = void*(__thiscall*)(void* self, void* out_cstr);

void* __thiscall fn_006AE360(void* self, void* out_cstr) {
    uint32_t type_tag = lift_field<uint32_t>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x04);
    void* val_ptr = lift_field<void*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x08);

    auto ctor_default = reinterpret_cast<CStringCtorDefault>(mem_009242FC);
    auto ctor_copy = reinterpret_cast<CStringCtorCopy>(mem_00924494);
    auto ctor_cstr = reinterpret_cast<CStringCtorCStr>(mem_009242F0);
    auto dtor = reinterpret_cast<CStringDtor>(mem_009242F4);
    auto format_fn = reinterpret_cast<CStringFormat>(mem_00924410);

    switch (type_tag) {
    case 1: {
        ctor_copy(out_cstr, val_ptr);
        return out_cstr;
    }
    case 2: {
        uint32_t cap = lift_field<uint32_t>(val_ptr, 0x18);
        const char* s = (cap >= 0x10)
            ? lift_field<const char*>(val_ptr, 0x04)
            : reinterpret_cast<const char*>(reinterpret_cast<uint8_t*>(val_ptr) + 0x04);
        ctor_cstr(out_cstr, s);
        return out_cstr;
    }
    case 3: {
        uint32_t tmp_cstr = 0;
        uint32_t tmp_entry_cstr = 0;
        ctor_default(&tmp_cstr);
        int32_t idx = (*reinterpret_cast<uint8_t*>(val_ptr) != 0) ? 1 : 0;
        void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006ADE30(self, idx)));
        void** vtbl = *reinterpret_cast<void***>(entry);
        auto to_str = reinterpret_cast<EntryToStringFn>(vtbl[2]);
        void* ret = to_str(entry, &tmp_entry_cstr);
        format_fn(&tmp_cstr, "%s", *reinterpret_cast<const char**>(ret));
        dtor(&tmp_entry_cstr);
        ctor_copy(out_cstr, &tmp_cstr);
        dtor(&tmp_cstr);
        return out_cstr;
    }
    case 4: {
        uint32_t tmp_cstr = 0;
        ctor_default(&tmp_cstr);
        uint32_t val = *reinterpret_cast<uint32_t*>(val_ptr);
        if (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_0049AA40(self))) == 0) {
            format_fn(&tmp_cstr, "%d", val);
        } else {
            uint32_t tmp_entry_cstr = 0;
            void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006ADE30(self, static_cast<int32_t>(val))));
            void** vtbl = *reinterpret_cast<void***>(entry);
            auto to_str = reinterpret_cast<EntryToStringFn>(vtbl[2]);
            void* ret = to_str(entry, &tmp_entry_cstr);
            format_fn(&tmp_cstr, "%s", *reinterpret_cast<const char**>(ret));
            dtor(&tmp_entry_cstr);
        }
        ctor_copy(out_cstr, &tmp_cstr);
        dtor(&tmp_cstr);
        return out_cstr;
    }
    case 5: {
        uint32_t tmp_cstr = 0;
        ctor_default(&tmp_cstr);
        uint32_t val = *reinterpret_cast<uint32_t*>(val_ptr);
        if (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_0049AA40(self))) == 0) {
            format_fn(&tmp_cstr, "%u", val);
        } else {
            uint32_t tmp_entry_cstr = 0;
            void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006ADE30(self, static_cast<int32_t>(val))));
            void** vtbl = *reinterpret_cast<void***>(entry);
            auto to_str = reinterpret_cast<EntryToStringFn>(vtbl[2]);
            void* ret = to_str(entry, &tmp_entry_cstr);
            format_fn(&tmp_cstr, "%s", *reinterpret_cast<const char**>(ret));
            dtor(&tmp_entry_cstr);
        }
        ctor_copy(out_cstr, &tmp_cstr);
        dtor(&tmp_cstr);
        return out_cstr;
    }
    case 6: {
        uint32_t tmp_cstr = 0;
        ctor_default(&tmp_cstr);
        double val = *reinterpret_cast<double*>(val_ptr);
        format_fn(&tmp_cstr, "%lf", val);
        ctor_copy(out_cstr, &tmp_cstr);
        dtor(&tmp_cstr);
        return out_cstr;
    }
    case 7: {
        uint32_t tmp_cstr = 0;
        ctor_default(&tmp_cstr);
        double val = static_cast<double>(*reinterpret_cast<float*>(val_ptr));
        format_fn(&tmp_cstr, "%f", val);
        ctor_copy(out_cstr, &tmp_cstr);
        dtor(&tmp_cstr);
        return out_cstr;
    }
    case 8: {
        uint32_t tmp_cstr = 0;
        ctor_default(&tmp_cstr);
        int32_t val = static_cast<int32_t>(*reinterpret_cast<int16_t*>(val_ptr));
        format_fn(&tmp_cstr, "%hd", val);
        ctor_copy(out_cstr, &tmp_cstr);
        dtor(&tmp_cstr);
        return out_cstr;
    }
    case 9: {
        uint32_t tmp_cstr = 0;
        ctor_default(&tmp_cstr);
        uint32_t val = static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(val_ptr));
        format_fn(&tmp_cstr, "%hu", val);
        ctor_copy(out_cstr, &tmp_cstr);
        dtor(&tmp_cstr);
        return out_cstr;
    }
    case 10: {
        uint32_t tmp_cstr = 0;
        ctor_default(&tmp_cstr);
        uint32_t val = static_cast<uint32_t>(*reinterpret_cast<uint8_t*>(val_ptr));
        format_fn(&tmp_cstr, "%c", val);
        ctor_copy(out_cstr, &tmp_cstr);
        dtor(&tmp_cstr);
        return out_cstr;
    }
    case 11: {
        uint32_t* head_ptr = lift_field<uint32_t*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x10);
        uint32_t end_node = *head_ptr;
        uint8_t* list_base = reinterpret_cast<uint8_t*>(self) + 0x0C;
        uint32_t it_end[2] = { static_cast<uint32_t>(reinterpret_cast<uintptr_t>(list_base)), end_node };
        uint32_t it_cur[2] = { static_cast<uint32_t>(reinterpret_cast<uintptr_t>(list_base)), lift_field<uint32_t>(list_base, 0x04) };
        while (ext_0049AD40(it_end, it_cur) != 0) {
            void* node = ext_00673DD0(it_cur);
            if (lift_field<uint32_t>(node, 0x1C) == *reinterpret_cast<uint32_t*>(val_ptr)) {
                void* s_node = ext_00673DD0(it_cur);
                uint32_t cap = lift_field<uint32_t>(s_node, 0x18);
                const char* s = (cap >= 0x10)
                    ? lift_field<const char*>(s_node, 0x04)
                    : reinterpret_cast<const char*>(reinterpret_cast<uint8_t*>(s_node) + 0x04);
                uint32_t tmp_cstr = 0;
                ctor_cstr(&tmp_cstr, s);
                ctor_copy(out_cstr, &tmp_cstr);
                dtor(&tmp_cstr);
                return out_cstr;
            }
            ext_00673C20(it_cur);
        }
        break;
    }
    default:
        break;
    }

    ctor_cstr(out_cstr, "");
    return out_cstr;
}
} // namespace lift_006AE360

// [0x006ADE80]
namespace lift_006ADE80 {
// @name GWCPropertyValue::vfunc_1
// @class GWCPropertyValue
// @summary Formats and dispatches a property value to a target view/serializer based on its type tag
// @field GWCPropertyValue +0x04 uint32_t field_0x04
// @field GWCPropertyValue +0x08 void* field_0x08
// @field GWCPropertyValue +0x0c uint32_t field_0x0c
// @field GWCPropertyValue +0x10 uint32_t* field_0x10



extern uint32_t mem_009242F0;
extern uint32_t mem_009242F4;
extern uint32_t mem_009242FC;
extern uint32_t mem_00924410;

typedef void (__thiscall *mfc_ctor_cstr_t)(void* self, const char* s);
typedef void (__thiscall *mfc_ctor_def_t)(void* self);
typedef void (__thiscall *mfc_dtor_t)(void* self);
typedef void (__cdecl *mfc_format_t)(void* cstr, const char* fmt, ...);

void __thiscall fn_006ADE80(
    void* self,
    uint32_t arg0,
    uint32_t arg1,
    uint32_t arg2,
    uint32_t arg3,
    uint32_t arg4,
    uint32_t arg5,
    uint32_t arg6)
{
    (void)arg2;
    (void)arg4;
    (void)arg5;
    (void)arg6;

    void* target = reinterpret_cast<void*>(arg0);
    uint32_t local_out = 0;
    uint32_t local_arg3 = arg3;
    uint32_t arg3_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&local_arg3));

    void** vtable = *reinterpret_cast<void***>(self);
    typedef void (__thiscall *vfunc4_t)(void*, uint32_t*, void*, uint32_t, uint32_t*);
    reinterpret_cast<vfunc4_t>(vtable[4])(self, &local_out, target, 0, &arg1);

    uint32_t kind = lift_field<uint32_t>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x04);
    void* val_ptr = lift_field<void*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x08);

    auto cstr_ctor_def = reinterpret_cast<mfc_ctor_def_t>(mem_009242FC);
    auto cstr_ctor_cstr = reinterpret_cast<mfc_ctor_cstr_t>(mem_009242F0);
    auto cstr_dtor = reinterpret_cast<mfc_dtor_t>(mem_009242F4);
    auto cstr_format = reinterpret_cast<mfc_format_t>(mem_00924410);

    switch (kind) {
    case 1: {
        ext_004142A0(target, val_ptr, arg3_ptr, 0x8024);
        break;
    }
    case 2: {
        uint32_t cap = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(val_ptr) + 0x18);
        const char* s = (cap >= 0x10)
            ? *reinterpret_cast<const char**>(static_cast<uint8_t*>(val_ptr) + 0x04)
            : reinterpret_cast<const char*>(static_cast<uint8_t*>(val_ptr) + 0x04);
        uint32_t tmp_str[4] = {};
        cstr_ctor_cstr(tmp_str, s);
        ext_004142A0(target, tmp_str, arg3_ptr, 0x8024);
        cstr_dtor(tmp_str);
        break;
    }
    case 3: {
        cstr_ctor_def(&arg1);
        int32_t idx = (*static_cast<uint8_t*>(val_ptr) != 0) ? 1 : 0;
        void* entry = reinterpret_cast<void*>(ext_006ADE30(self, idx));
        void** entry_vt = *reinterpret_cast<void***>(entry);
        uint32_t tmp_str[4] = {};
        typedef void* (__thiscall *get_str_t)(void*, uint32_t*);
        void* s_holder = reinterpret_cast<get_str_t>(entry_vt[2])(entry, tmp_str);
        cstr_format(&arg1, "%s", *reinterpret_cast<const char**>(s_holder));
        cstr_dtor(tmp_str);
        ext_004142A0(target, &arg1, arg3_ptr, 0x8024);
        cstr_dtor(&arg1);
        break;
    }
    case 4: {
        cstr_ctor_def(&arg1);
        if (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_0049AA40(self))) == 0) {
            cstr_format(&arg1, "%d", *static_cast<int32_t*>(val_ptr));
        } else {
            void* entry = reinterpret_cast<void*>(ext_006ADE30(self, *static_cast<int32_t*>(val_ptr)));
            void** entry_vt = *reinterpret_cast<void***>(entry);
            uint32_t tmp_str[4] = {};
            typedef void* (__thiscall *get_str_t)(void*, uint32_t*);
            void* s_holder = reinterpret_cast<get_str_t>(entry_vt[2])(entry, tmp_str);
            cstr_format(&arg1, "%s", *reinterpret_cast<const char**>(s_holder));
            cstr_dtor(tmp_str);
        }
        ext_004142A0(target, &arg1, arg3_ptr, 0x8024);
        cstr_dtor(&arg1);
        break;
    }
    case 5: {
        cstr_ctor_def(&arg1);
        if (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_0049AA40(self))) == 0) {
            cstr_format(&arg1, "%u", *static_cast<uint32_t*>(val_ptr));
        } else {
            void* entry = reinterpret_cast<void*>(ext_006ADE30(self, *static_cast<int32_t*>(val_ptr)));
            void** entry_vt = *reinterpret_cast<void***>(entry);
            uint32_t tmp_str[4] = {};
            typedef void* (__thiscall *get_str_t)(void*, uint32_t*);
            void* s_holder = reinterpret_cast<get_str_t>(entry_vt[2])(entry, tmp_str);
            cstr_format(&arg1, "%s", *reinterpret_cast<const char**>(s_holder));
            cstr_dtor(tmp_str);
        }
        ext_004142A0(target, &arg1, arg3_ptr, 0x8024);
        cstr_dtor(&arg1);
        break;
    }
    case 6: {
        cstr_ctor_def(&arg1);
        cstr_format(&arg1, "%lf", *static_cast<double*>(val_ptr));
        ext_004142A0(target, &arg1, arg3_ptr, 0x8024);
        cstr_dtor(&arg1);
        break;
    }
    case 7: {
        cstr_ctor_def(&arg1);
        cstr_format(&arg1, "%f", static_cast<double>(*static_cast<float*>(val_ptr)));
        ext_004142A0(target, &arg1, arg3_ptr, 0x8024);
        cstr_dtor(&arg1);
        break;
    }
    case 8: {
        cstr_ctor_def(&arg1);
        cstr_format(&arg1, "%hd", static_cast<int32_t>(*static_cast<int16_t*>(val_ptr)));
        ext_004142A0(target, &arg1, arg3_ptr, 0x8024);
        cstr_dtor(&arg1);
        break;
    }
    case 9: {
        cstr_ctor_def(&arg1);
        cstr_format(&arg1, "%hu", static_cast<uint32_t>(*static_cast<uint16_t*>(val_ptr)));
        ext_004142A0(target, &arg1, arg3_ptr, 0x8024);
        cstr_dtor(&arg1);
        break;
    }
    case 10: {
        cstr_ctor_def(&arg1);
        cstr_format(&arg1, "%c", static_cast<uint32_t>(*static_cast<uint8_t*>(val_ptr)));
        ext_004142A0(target, &arg1, arg3_ptr, 0x8024);
        cstr_dtor(&arg1);
        break;
    }
    case 11: {
        uint32_t* p10 = lift_field<uint32_t*>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x10);
        uint32_t* p0c = &lift_field<uint32_t>(self, lifted_layout::GWCPropertyValue_Fields::kOffset_field_0x0c);
        (void)p10;
        (void)p0c;
        break;
    }
    default:
        ext_006AE316();
        break;
    }
}
} // namespace lift_006ADE80

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006AD980(void* p0, void* p1, uint8_t p2) { lift_006AD980::fn_006AD980(p0, p1, p2); }
void* ext_006AE360(void* p0, void* p1) { return lift_006AE360::fn_006AE360(p0, p1); }
void ext_006ADE80(void* p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7) { lift_006ADE80::fn_006ADE80(p0, p1, p2, p3, p4, p5, p6, p7); }
