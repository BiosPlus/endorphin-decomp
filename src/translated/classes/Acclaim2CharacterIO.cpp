// Translated C++20 unit: src/translated/classes/Acclaim2CharacterIO.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Acclaim2CharacterIO.h"
#include <cstdint>
#include <string>

// [0x0056B8C0] Acclaim2CharacterIO::vfunc_48
namespace lift_0056B8C0 {
// IAT slot 0x00924FC0: MSVCP80 std::operator==(const basic_string<char>&, const char*)
extern bool (*mem_00924FC0)(const void* lhs, const char* rhs);
// .rdata float constant 2.0f at 0x00955998
extern const float mem_00955998; // 2f
// .rdata C string literal at 0x009590C0 (compared against the std::string at +0xAC)
extern const char mem_009590C0[]; // "all"

// @name Acclaim2CharacterIO::vfunc_48
// @class Acclaim2CharacterIO
// @summary Returns 1 when the float at +0x46C is >= 2.0 (ordered) and the string at +0xAC equals the literal at 0x009590C0; otherwise 0.
// @field Acclaim2CharacterIO +0xAC std::string field_0xac
// @field Acclaim2CharacterIO +0x46C float field_0x46c
int fn_0056B8C0(void* self) {
    const float threshold = mem_00955998;
    const float value = lift_field<float>(self, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_findItemByName);
    // NaN compares false here, matching the original jp (unordered) branch.
    if (!(threshold <= value)) {
        return 0;
    }
    const void* name = &lift_field<uint8_t>(self, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0xac);
    return mem_00924FC0(name, mem_009590C0) ? 1 : 0;
}
} // namespace lift_0056B8C0

// [0x0056B770] Acclaim2CharacterIO::vfunc_3 (131 bytes)
namespace lift_0056B770 {
// Known callee 0x00553720: NMFileIO::vfunc_3 (Forwards the single argument to sub_00552B00 on two embedded sub-objects (+0x5C and +0x16C) and returns it.)
extern uint32_t mem_00A9ECE8;

// @name Acclaim2CharacterIO::vfunc_3
// @class Acclaim2CharacterIO
// @summary Queries ext_0063F530 with the global mem_00A9ECE8; if the result is one of five status codes it is normalized to 0xB53B30 and, when matched, ext_00640390 result is forwarded to NMFileIO::vfunc_3 on this. Returns the argument.
// @field Acclaim2CharacterIO +0x00 void* vtable (no direct field access; self is only passed through to ext_00553720)
void* fn_0056B770(void* self, void* arg) {
    const uint32_t value = mem_00A9ECE8;
    uint32_t status = ext_0063F530(arg, value, 0, 1);

    // Normalize a set of known status codes to 0xB53B30.
    if (status == 0xB53A34u || status == 0xB53B30u || status == 0xB53AB0u ||
        status == 0xB53A70u || status == 0xB53AF0u) {
        status = 0xB53B30u;
    }

    // Forward the converted result only for the recognized status codes.
    if (status == 0xB53A34u || status == 0xB53B30u || status == 0xB53AB0u ||
        status == 0xB53A70u || status == 0xB53AF0u) {
        void* result = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(arg, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9ECE8)), 0)));
        ext_00553720(self, result);
    }

    return arg;
}
} // namespace lift_0056B770

// [0x0056BD50]
namespace lift_0056BD50 {

extern void* (__thiscall* mem_00924FE4)(void* self, const char* str);
extern void (__thiscall* mem_00924FF4)(void* self);
extern void (__cdecl* mem_00925134)(); // "P{b"
extern float mem_00955998; // 2f

// @name Acclaim2CharacterIO::vfunc_14
// @class Acclaim2CharacterIO
// @summary Loads Acclaim2 character data, processes skeleton/nodes based on version, and copies transform/bounds fields.
// @field Acclaim2CharacterIO +0x78 float field_0x78
// @field Acclaim2CharacterIO +0x7c float field_0x7c
// @field Acclaim2CharacterIO +0x80 float field_0x80
// @field Acclaim2CharacterIO +0x84 uint32_t field_0x84
// @field Acclaim2CharacterIO +0x88 uint32_t field_0x88
// @field Acclaim2CharacterIO +0x8c uint32_t field_0x8c
// @field Acclaim2CharacterIO +0x27c uint8_t field_0x27c
// @field Acclaim2CharacterIO +0x46c float field_0x46c
// @field Acclaim2CharacterIO +0x484 void** field_0x484
// @field Acclaim2CharacterIO +0x488 void** field_0x488
// @field Acclaim2CharacterIO +0x490 float field_0x490
// @field Acclaim2CharacterIO +0x494 float field_0x494
// @field Acclaim2CharacterIO +0x498 float field_0x498
// @field Acclaim2CharacterIO +0x49c uint32_t field_0x49c
// @field Acclaim2CharacterIO +0x4a0 uint32_t field_0x4a0
// @field Acclaim2CharacterIO +0x4a4 uint32_t field_0x4a4
int __thiscall fn_0056BD50(void* self, void* arg0) {
    uint8_t* s = static_cast<uint8_t*>(self);
    float* version_ptr = reinterpret_cast<float*>(s + 0x46c);
    ext_0056B360(version_ptr);

    uint8_t local_obj[0x28];
    ext_0057BB20(local_obj, static_cast<DWORD>(reinterpret_cast<uintptr_t>(version_ptr)));
    ext_0056B3F0(local_obj, reinterpret_cast<const std::string*>(arg0));

    void* sub = s + 0x27c;
    using Vfn0 = void (__thiscall*)(void*);
    using Vfn1 = void (__thiscall*)(void*, void*);

    void** sub_vt = *reinterpret_cast<void***>(sub);
    reinterpret_cast<Vfn0>(sub_vt[0x84 / 4])(sub);

    uint8_t tmp_str[0x1c];
    mem_00924FE4(tmp_str, "all");
    sub_vt = *reinterpret_cast<void***>(sub);
    reinterpret_cast<Vfn1>(sub_vt[0x5c / 4])(sub, tmp_str);
    mem_00924FF4(tmp_str);

    if (mem_00955998 > *version_ptr) {
        void** vec_begin = *reinterpret_cast<void***>(s + 0x484);
        void** vec_end = *reinterpret_cast<void***>(s + 0x488);
        if (!vec_begin || (vec_end - vec_begin) == 0) {
            mem_00925134();
        }
        uint8_t* first_elem = static_cast<uint8_t*>(*vec_begin);
        sub_vt = *reinterpret_cast<void***>(sub);
        reinterpret_cast<Vfn1>(sub_vt[0x5c / 4])(sub, first_elem + 8);

        void** inner_begin = *reinterpret_cast<void***>(first_elem + 0x28);
        void** inner_end = *reinterpret_cast<void***>(first_elem + 0x2c);
        for (void** it = inner_begin; it != inner_end; ++it) {
            ext_0056BC30(self, sub, *it);
        }
    } else {
        mem_00924FE4(tmp_str, "all");
        sub_vt = *reinterpret_cast<void***>(sub);
        reinterpret_cast<Vfn1>(sub_vt[0x5c / 4])(sub, tmp_str);
        mem_00924FF4(tmp_str);

        void** vec_begin = *reinterpret_cast<void***>(s + 0x484);
        void** vec_end = *reinterpret_cast<void***>(s + 0x488);
        for (void** it = vec_begin; it != vec_end; ++it) {
            ext_0056BC30(self, sub, *it);
        }
    }

    *reinterpret_cast<float*>(s + 0x78) = *reinterpret_cast<float*>(s + 0x490);
    *reinterpret_cast<float*>(s + 0x7c) = *reinterpret_cast<float*>(s + 0x494);
    *reinterpret_cast<float*>(s + 0x80) = *reinterpret_cast<float*>(s + 0x498);
    *reinterpret_cast<uint32_t*>(s + 0x84) = *reinterpret_cast<uint32_t*>(s + 0x49c);
    *reinterpret_cast<uint32_t*>(s + 0x88) = *reinterpret_cast<uint32_t*>(s + 0x4a0);
    *reinterpret_cast<uint32_t*>(s + 0x8c) = *reinterpret_cast<uint32_t*>(s + 0x4a4);

    ext_00421C00(local_obj);
    return 0;
}
} // namespace lift_0056BD50

// [0x0056D620]
namespace lift_0056D620 {

extern uintptr_t mem_00924FC0;
extern uintptr_t mem_00924FDC;
extern uintptr_t mem_00925134; // "P{b"
extern float mem_00955998; // 2f

// @name Acclaim2CharacterIO::vfunc_13
// @class Acclaim2CharacterIO
// @summary Exports/serializes an Acclaim2 character from the scene/character data into the target file/path.
// @field Acclaim2CharacterIO +0x8 uint8_t field_0x8
// @field Acclaim2CharacterIO +0x188 float field_0x188
// @field Acclaim2CharacterIO +0x18C float field_0x18c
// @field Acclaim2CharacterIO +0x190 float field_0x190
// @field Acclaim2CharacterIO +0x194 uint32_t field_0x194
// @field Acclaim2CharacterIO +0x198 uint32_t field_0x198
// @field Acclaim2CharacterIO +0x19C uint32_t field_0x19c
// @field Acclaim2CharacterIO +0x414 void* field_0x414
// @field Acclaim2CharacterIO +0x420 void* field_0x420
// @field Acclaim2CharacterIO +0x46C float field_0x46c
// @field Acclaim2CharacterIO +0x490 float field_0x490
// @field Acclaim2CharacterIO +0x494 float field_0x494
// @field Acclaim2CharacterIO +0x498 float field_0x498
// @field Acclaim2CharacterIO +0x49C uint32_t field_0x49c
// @field Acclaim2CharacterIO +0x4A0 uint32_t field_0x4a0
// @field Acclaim2CharacterIO +0x4A4 uint32_t field_0x4a4
// @field Acclaim2CharacterIO +0x4A8 uint8_t field_0x4a8
// @field Acclaim2CharacterIO +0x4C4 uint8_t field_0x4c4
// @field Acclaim2CharacterIO +0x4F0 uint8_t field_0x4f0
// @field Acclaim2CharacterIO +0x4F4 uint32_t field_0x4f4
void __thiscall fn_0056D620(void* self, void* arg1) {
    (void)mem_00924FC0;
    uint8_t* base = static_cast<uint8_t*>(self);
    auto str_assign = reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FDC);
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    ext_00662120(lift_field<void*>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x420));

    float* field_46c = reinterpret_cast<float*>(base + 0x46C);
    ext_0056B360(field_46c);

    if (lift_field<uint32_t>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x4f4) == 1) {
        *field_46c = mem_00955998;
    }

    uint8_t* obj_414 = lift_field<uint8_t*>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x414);
    void* name_str = ext_00584A10(obj_414 + 4);
    str_assign(base + 0x4C4, name_str);

    lift_field<float>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x498) = lift_field<float>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x190);
    lift_field<uint32_t>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x4a0) = lift_field<uint32_t>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x198);
    lift_field<uint32_t>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x4a4) = lift_field<uint32_t>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x19c);
    lift_field<float>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x490) = lift_field<float>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x188);
    lift_field<uint32_t>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x49c) = lift_field<uint32_t>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x194);
    lift_field<float>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x494) = lift_field<float>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x18c);

    str_assign(base + 0x4A8, base + 0x8);

    ext_0056D3B0(self, lift_field<uint8_t*>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x414) + 0x160);

    if (*field_46c >= mem_00955998) {
        uint8_t* list_container = lift_field<uint8_t*>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x414) + 0x58C;
        struct ListIter {
            uint8_t* container;
            uint8_t* node;
        } iter;
        uint8_t* head = lift_field<uint8_t*>(list_container, 0x4);
        iter.container = list_container;
        iter.node = lift_field<uint8_t*>(head, 0x0);

        while (true) {
            uint8_t* end_node = lift_field<uint8_t*>(list_container, 0x4);
            if (!iter.container || iter.container != list_container) {
                invalid_param();
            }
            if (iter.node == end_node) {
                break;
            }
            if (!iter.container) {
                invalid_param();
            }
            if (iter.node == lift_field<uint8_t*>(iter.container, 0x4)) {
                invalid_param();
            }

            void* item = lift_field<void*>(iter.node, 0x28);
            auto vfunc_1c = reinterpret_cast<bool(__thiscall*)(void*)>(
                (*reinterpret_cast<void***>(item))[0x70 / 4]);
            if (vfunc_1c(item)) {
                if (iter.node == lift_field<uint8_t*>(iter.container, 0x4)) {
                    invalid_param();
                }
                ext_0056D3B0(self, lift_field<void*>(iter.node, 0x28));
            }
            ext_00673C20(&iter);
        }
    }

    lift_field<uint8_t>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x4f0) = 1;
    (static_cast<void>(lift_field<void*>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x414)), ext_005A3610());

    uint32_t local_writer[4] = {};
    ext_00566FE0(local_writer, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(field_46c)));
    ext_005679D0(field_46c);
    ext_00567910(field_46c);
    ext_00568460(local_writer, reinterpret_cast<const std::string*>(arg1));

    str_assign(lift_field<uint8_t*>(base, lifted_layout::Acclaim2CharacterIO_Fields::kOffset_field_0x414) + 0x4AC, arg1);
    ext_00493D90(local_writer);
}
} // namespace lift_0056D620

// [0x0056C9C0]
namespace lift_0056C9C0 {
// @name Acclaim2CharacterIO::vfunc_10
// @class Acclaim2CharacterIO
// @summary Loads and initializes character data, joints, and properties from an Acclaim2 source.
// @field Acclaim2CharacterIO +0x78 float field_0x78
// @field Acclaim2CharacterIO +0x7C float field_0x7c
// @field Acclaim2CharacterIO +0x80 float field_0x80
// @field Acclaim2CharacterIO +0x84 uint32_t field_0x84
// @field Acclaim2CharacterIO +0x88 uint32_t field_0x88
// @field Acclaim2CharacterIO +0x8C uint32_t field_0x8c
// @field Acclaim2CharacterIO +0x414 void* field_0x414
// @field Acclaim2CharacterIO +0x46C float field_0x46c
// @field Acclaim2CharacterIO +0x484 void** field_0x484
// @field Acclaim2CharacterIO +0x488 void** field_0x488
// @field Acclaim2CharacterIO +0x490 float field_0x490
// @field Acclaim2CharacterIO +0x494 float field_0x494
// @field Acclaim2CharacterIO +0x498 float field_0x498
// @field Acclaim2CharacterIO +0x49C uint32_t field_0x49c
// @field Acclaim2CharacterIO +0x4A0 uint32_t field_0x4a0
// @field Acclaim2CharacterIO +0x4A4 uint32_t field_0x4a4
// @field Acclaim2CharacterIO +0x4C4 uint8_t field_0x4c4
// @field Acclaim2CharacterIO +0x4F0 uint8_t field_0x4f0



extern uint32_t mem_00B37F40;
extern float mem_00955998; // 2f
extern void (__thiscall *mem_00924FE0)(void* self, const void* rhs);
extern void* (__thiscall *mem_00924FDC)(void* self, const void* rhs);
extern void (__thiscall *mem_00924FF4)(void* self);
extern void (__cdecl *mem_00925134)(); // "P{b"

struct AcclaimIter {
    void* container;
    void* node;
};

void __thiscall fn_0056C9C0(void* self, void* arg0) {
    char* s = reinterpret_cast<char*>(self);
    void* target = *reinterpret_cast<void**>(s + 0x414);
    void* target_sub = reinterpret_cast<char*>(target) + 0x4;
    auto vtable_sub = *reinterpret_cast<uintptr_t**>(target_sub);
    reinterpret_cast<void(__thiscall*)(void*)>(vtable_sub[0x84 / 4])(target_sub);

    if (*reinterpret_cast<uint8_t*>(s + 0x4F0) == 0) {
        uint8_t local_buf[0x24];
        ext_0057BB20(local_buf, static_cast<DWORD>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s + 0x46C))));
        ext_0056B3F0(local_buf, reinterpret_cast<const std::string*>(arg0));
        ext_00421C00(local_buf);
    }

    *reinterpret_cast<uint32_t*>(s + 0x84) = *reinterpret_cast<uint32_t*>(s + 0x49C);
    *reinterpret_cast<float*>(s + 0x7C) = *reinterpret_cast<float*>(s + 0x494);
    *reinterpret_cast<uint32_t*>(s + 0x88) = *reinterpret_cast<uint32_t*>(s + 0x4A0);
    *reinterpret_cast<float*>(s + 0x80) = *reinterpret_cast<float*>(s + 0x498);
    *reinterpret_cast<uint32_t*>(s + 0x8C) = *reinterpret_cast<uint32_t*>(s + 0x4A4);
    *reinterpret_cast<float*>(s + 0x78) = *reinterpret_cast<float*>(s + 0x490);

    uint8_t str1[0x1C];
    uint8_t str2[0x1C];
    mem_00924FE0(str1, reinterpret_cast<const void*>(0x00B3AB44));
    mem_00924FE0(str2, s + 0x4C4);

    target = *reinterpret_cast<void**>(s + 0x414);
    target_sub = reinterpret_cast<char*>(target) + 0x4;
    vtable_sub = *reinterpret_cast<uintptr_t**>(target_sub);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable_sub[0x5C / 4])(target_sub, str1);

    target = *reinterpret_cast<void**>(s + 0x414);
    target_sub = reinterpret_cast<char*>(target) + 0x4;
    vtable_sub = *reinterpret_cast<uintptr_t**>(target_sub);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable_sub[0x60 / 4])(target_sub, str2);

    mem_00B37F40 += 1;

    void* root_obj = reinterpret_cast<char*>(*reinterpret_cast<void**>(s + 0x414)) + 0x160;
    void** vec_begin = *reinterpret_cast<void***>(s + 0x484);
    void** vec_end = *reinterpret_cast<void***>(s + 0x488);
    if (!vec_begin || vec_end == vec_begin) {
        mem_00925134();
    }
    ext_0056C5B0(self, root_obj, *vec_begin);

    if (*reinterpret_cast<float*>(s + 0x46C) >= mem_00955998) {
        for (void** it = vec_begin + 1; it != vec_end; ++it) {
            void* raw = ext_006A5C62(0x2F8);
            void* obj = raw ? ext_005EF640(raw) : nullptr;
            *reinterpret_cast<void**>(reinterpret_cast<char*>(obj) + 0x18C) = *reinterpret_cast<void**>(s + 0x414);
            ext_0056C5B0(self, obj, *it);
            ext_005A3580(*reinterpret_cast<void**>(s + 0x414), obj);
        }
    }

    ext_0056BA90(self, root_obj);

    char* list1 = reinterpret_cast<char*>(*reinterpret_cast<void**>(s + 0x414)) + 0x58C;
    void* list1_head = *reinterpret_cast<void**>(list1 + 0x4);
    AcclaimIter it1{list1, *reinterpret_cast<void**>(list1_head)};
    while (it1.node != list1_head) {
        ext_0056BA90(self, *reinterpret_cast<void**>(reinterpret_cast<char*>(it1.node) + 0x28));
        ext_00673C20(&it1);
    }

    char* list2 = reinterpret_cast<char*>(*reinterpret_cast<void**>(s + 0x414)) + 0x5A4;
    void* list2_head = *reinterpret_cast<void**>(list2 + 0x4);
    AcclaimIter it2{list2, *reinterpret_cast<void**>(list2_head)};
    while (it2.node != list2_head) {
        ext_0056BA90(self, *reinterpret_cast<void**>(reinterpret_cast<char*>(it2.node) + 0x28));
        ext_00673C20(&it2);
    }

    AcclaimIter it3{list2, *reinterpret_cast<void**>(list2_head)};
    while (it3.node != list2_head) {
        char* item = reinterpret_cast<char*>(*reinterpret_cast<void**>(reinterpret_cast<char*>(it3.node) + 0x28));
        auto item_vt = *reinterpret_cast<uintptr_t**>(item);
        if (!reinterpret_cast<uint8_t(__thiscall*)(void*)>(item_vt[0x70 / 4])(item)) {
            char* sub = *reinterpret_cast<char**>(*reinterpret_cast<char**>(item + 0x190) + 0x22C);
            *reinterpret_cast<void**>(item + 0x228) = sub;
            auto sub_vt = *reinterpret_cast<uintptr_t**>(sub);
            const void* str_ret = reinterpret_cast<const void*(__thiscall*)(void*)>(sub_vt[0x24 / 4])(sub);
            mem_00924FDC(item + 0x198, str_ret);
        }
        ext_00673C20(&it3);
    }

    mem_00924FDC(reinterpret_cast<char*>(*reinterpret_cast<void**>(s + 0x414)) + 0x4AC, arg0);
    mem_00924FF4(str2);
    mem_00924FF4(str1);
}
} // namespace lift_0056C9C0

// === Linkable C++20 entrypoints (Milestone 2) ===
int ext_0056B8C0(void* p0) { return lift_0056B8C0::fn_0056B8C0(p0); }
void* ext_0056B770(void* p0, void* p1) { return lift_0056B770::fn_0056B770(p0, p1); }
int ext_0056BD50(void* p0, void* p1) { return lift_0056BD50::fn_0056BD50(p0, p1); }
void ext_0056D620(void* p0, void* p1) { lift_0056D620::fn_0056D620(p0, p1); }
void ext_0056C9C0(void* p0, void* p1) { lift_0056C9C0::fn_0056C9C0(p0, p1); }
