// Translated C++20 unit: src/translated/classes/Input.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Input.h"
#include <cstdlib>

// [0x00530400]
namespace lift_00530400 {

// @name Input::vfunc_0_off_4
// @class Input
// @summary Acquires critical section lock, updates Input state from arg0, and releases lock.
// @field Input +0x0c void* field_0x0c
// @field Input +0x6c uint32_t field_0x6c
// @field Input +0x70 uint32_t field_0x70
void __thiscall fn_00530400(void* self, void* arg0) {
    void* obj = lift_field<void*>(self, lifted_layout::Input_Fields::kOffset_vptr_c);
    using VfnGetLock = void* (__thiscall*)(void*);
    void* lock = lift_field<VfnGetLock>(lift_field<void*>(obj, 0), 0x1d8)(obj);

    ext_0065C640(lock);

    lift_field<uint32_t>(self, lifted_layout::Input_Fields::kOffset_field_0x6c) = 1;

    using VfnGetU32 = uint32_t (__thiscall*)(void*);
    lift_field<uint32_t>(self, lifted_layout::Input_Fields::kOffset_field_0x70) = lift_field<VfnGetU32>(lift_field<void*>(arg0, 0), 0xa4)(arg0);

    using VfnGetU8 = uint8_t (__thiscall*)(void*);
    uint8_t flag = lift_field<VfnGetU8>(lift_field<void*>(arg0, 0), 0x210)(arg0);
    void* obj2 = lift_field<void*>(self, lifted_layout::Input_Fields::kOffset_vptr_c);
    lift_field<uint8_t>(obj2, 0x9c + 0x13c) = flag;

    ext_0065C650(lock);
}
} // namespace lift_00530400

// [0x005307A0] Input::vfunc_3 (122 bytes)
namespace lift_005307A0 {
// Known callee 0x006404E0: Unknown::createChild_006404E0 (Allocates and constructs a 0x64-byte child object with the given name, registers it via sub_00640240, and returns it (or 0x00B53B30 for sentinel receivers).)

// .data globals holding name pointers passed to createChild.
extern const char* mem_00A9F25C;
extern const char* mem_00A9ED80;
extern const char* mem_00A9EF34;
// MSVCR80 import slot holding the address of _invalid_parameter_noinfo.
extern void* mem_00925134; // "P{b"

// Calls vtable slot 3 (+0x0C) on obj with one stack argument (thiscall).
inline void call_vfunc3(void* obj, void* arg) {
    void** vtbl = lift_field<void**>(obj, 0);
    using VFn = void(__thiscall*)(void* self, void* a);
    reinterpret_cast<VFn>(vtbl[3])(obj, arg);
}

// @name Input::vfunc_3
// @class Input
// @summary Creates three named children via createChild (names from mem_00A9F25C/ED80/EF34); forwards the first two to this+0x68 and this+0x64 vfunc_3, the third to element 7 of the vector at this+0x40 (invalid-parameter abort if empty or fewer than 8 elements); returns arg.
// @field Input +0x40 void* field_0x40
// @field Input +0x44 void* field_0x44
// @field Input +0x64 void* field_0x64
// @field Input +0x68 void* field_0x68
void* fn_005307A0(void* self, void* arg) {
    using lift_005307A0::call_vfunc3;

    void* child_a = ext_006404E0(arg, mem_00A9F25C);
    call_vfunc3(lift_field<void*>(self, lifted_layout::Input_Fields::kOffset_field_0x68), child_a);

    void* child_b = ext_006404E0(arg, mem_00A9ED80);
    call_vfunc3(lift_field<void*>(self, lifted_layout::Input_Fields::kOffset_field_0x64), child_b);

    void* child_c = ext_006404E0(arg, mem_00A9EF34);

    // Range check on the vector at this+0x40 (begin) / this+0x44 (end): element count
    // is (end - begin) >> 2 (signed shift), and must be > 7 when treated as unsigned.
    uintptr_t begin = reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::Input_Fields::kOffset_field_0x40));
    uintptr_t end = reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::Input_Fields::kOffset_field_0x44));
    int32_t count = static_cast<int32_t>(end - begin) >> 2;
    if (begin == 0 || static_cast<uint32_t>(count) <= 7) {
        using InvalidFn = void(*)();
        reinterpret_cast<InvalidFn>(mem_00925134)();
        std::abort(); // _invalid_parameter_noinfo does not return
    }

    void* elem7 = lift_field<void*>(reinterpret_cast<void*>(begin), 0x1c);
    call_vfunc3(elem7, child_c);

    return arg;
}
} // namespace lift_005307A0

// [0x005304B0]
namespace lift_005304B0 {

// @name Input::vfunc_1_off_8
// @class Input
// @summary Updates field_0x64 via ext_005442D0 and dispatches vtable+0x154 on field_0x08 when field_0x64 is non-null and field_0x30 == 7.
// @field Input +0x08 void* field_0x08
// @field Input +0x30 uint32_t field_0x30
// @field Input +0x64 void* field_0x64
void __thiscall fn_005304B0(void* self) {
    void* obj64 = lift_field<void*>(self, lifted_layout::Input_Fields::kOffset_field_0x64);
    if (obj64 != nullptr && lift_field<uint32_t>(self, lifted_layout::Input_Fields::kOffset_field_0x30) == 7) {
        ext_005442D0(obj64);
        void* obj08 = lift_field<void*>(self, lifted_layout::Input_Fields::kOffset_vptr_8);
        void** vtable = *reinterpret_cast<void***>(obj08);
        using vfunc_t = void(__thiscall*)(void*);
        reinterpret_cast<vfunc_t>(vtable[0x154 / 4])(obj08);
    }
}
} // namespace lift_005304B0

// [0x005315F0]
namespace lift_005315F0 {
// @name Input::vfunc_1
// @class Input
// @summary Loads Input XML child elements, dispatching to sub-objects and initializing viewport/color state.
// @field Input +0x38 uint8_t field_0x38
// @field Input +0x4C void* field_0x4c
// @field Input +0x64 void* field_0x64
// @field Input +0x68 void* field_0x68


extern void* mem_00925134; // "P{b"
extern void* mem_00A9F25C;
extern void* mem_00924FC0;
extern float mem_00AF140C;
extern float mem_00AF1410;
extern float mem_00AF1414;
extern float mem_00AF1418;
extern void* mem_00A9ED80;
extern void* mem_00A9EF34;

struct CheckedVecIter {
    void* container;
    void* container_ref;
    void** ptr;
};

static bool is_known_type_tag(uint32_t val) {
    return val == 0x00B53A34u || val == 0x00B53B30u || val == 0x00B53AB0u ||
           val == 0x00B53A70u || val == 0x00B53AF0u;
}

void __thiscall fn_005315F0(void* self, void* xml_node) {
    using invalid_param_fn = void(__cdecl*)();
    using str_eq_fn = bool(__cdecl*)(void*, void*);
    using vfunc_2_fn = void(__thiscall*)(void*, void*);

    auto invalid_param = reinterpret_cast<invalid_param_fn>(mem_00925134);
    auto str_eq = reinterpret_cast<str_eq_fn>(mem_00924FC0);

    uint8_t* vec = static_cast<uint8_t*>(xml_node) + 0x24;
    void** begin_ptr = lift_field<void**>(vec, 0x04);
    void** end_ptr = lift_field<void**>(vec, 0x08);

    if (begin_ptr > end_ptr) {
        invalid_param();
    }

    CheckedVecIter it{vec, vec, begin_ptr};
    ext_00427A60(&it);

    end_ptr = lift_field<void**>(vec, 0x08);
    if (lift_field<void**>(vec, 0x04) > end_ptr) {
        invalid_param();
    }

    CheckedVecIter end_it{vec, vec, end_ptr};
    ext_00427A60(&end_it);

    while (true) {
        void* cont = it.container_ref;
        if (!cont || cont != end_it.container_ref) {
            invalid_param();
        }
        if (it.ptr >= end_it.ptr) {
            break;
        }
        if (!cont) {
            invalid_param();
        }
        if (it.ptr >= lift_field<void**>(cont, 0x08)) {
            invalid_param();
        }

        void* elem = *it.ptr;
        void* name_str = static_cast<uint8_t*>(elem) + 0x04;

        if (str_eq(name_str, mem_00A9F25C)) {
            void* obj = lift_field<void*>(self, lifted_layout::Input_Fields::kOffset_field_0x68);
            void** vtable = *static_cast<void***>(obj);
            reinterpret_cast<vfunc_2_fn>(vtable[2])(obj, elem);

            uint32_t tag = ext_0063F530(elem, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(0x009542F0u))), 0, 1);
            if (is_known_type_tag(tag)) {
                float vec4[4];
                ext_0066A330(vec4, 1.0f, 1.0f, 1.0f, 1.0f);
                mem_00AF140C = vec4[0];
                mem_00AF1410 = vec4[1];
                mem_00AF1414 = vec4[2];
                mem_00AF1418 = vec4[3];
                ext_00493D90(vec4);
            }
        } else if (str_eq(name_str, mem_00A9ED80)) {
            void* obj = lift_field<void*>(self, lifted_layout::Input_Fields::kOffset_field_0x64);
            void** vtable = *static_cast<void***>(obj);
            reinterpret_cast<vfunc_2_fn>(vtable[2])(obj, elem);
        } else if (str_eq(name_str, mem_00A9EF34)) {
            ext_00543220(static_cast<uint8_t*>(self) + 0x38, static_cast<int>(7), static_cast<uint8_t>(0));
            void* obj = lift_field<void*>(self, lifted_layout::Input_Fields::kOffset_field_0x4c);
            void** vtable = *static_cast<void***>(obj);
            reinterpret_cast<vfunc_2_fn>(vtable[2])(obj, elem);
        }

        void* cur_cont = it.container_ref;
        if (it.ptr >= lift_field<void**>(cur_cont, 0x08)) {
            invalid_param();
        }
        ++it.ptr;
        ext_00427A60(&it);
    }

    ext_00543220(static_cast<uint8_t*>(self) + 0x38, static_cast<int>(1), static_cast<uint8_t>(0));
}
} // namespace lift_005315F0

// [0x005314D0]
namespace lift_005314D0 {
// @name Input::vfunc_0_off_C
// @class Input
// @summary SelectionListener::vfunc_0 for Input: updates cached selection state/type from single-item selection and notifies sub-objects.
// @field Input +0x7e uint8_t field_0x7e
// @field Input +0x7f uint8_t field_0x7f
// @field Input +0x88 uint32_t field_0x88
// @field Input +0x8c uint32_t field_0x8c
// @field Input +0x90 uint32_t field_0x90
// @field Input +0x94 uint8_t field_0x94


extern void (*mem_00925134)(); // "P{b"

void __thiscall fn_005314D0(void* self, void* selection) {
    uint8_t* s = reinterpret_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(s + 0x80) = *reinterpret_cast<uint32_t*>(s + 0x7c);

    void** sel_vtbl = *reinterpret_cast<void***>(selection);
    void* vec_b = reinterpret_cast<void*(__thiscall*)(void*)>(sel_vtbl[0x2c / 4])(selection);

    sel_vtbl = *reinterpret_cast<void***>(selection);
    void* vec_a = reinterpret_cast<void*(__thiscall*)(void*)>(sel_vtbl[0x0c / 4])(selection);

    uintptr_t a_begin = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(vec_a) + 0x04);
    uintptr_t a_end = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(vec_a) + 0x08);
    uintptr_t b_begin = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(vec_b) + 0x04);
    uintptr_t b_end = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(vec_b) + 0x08);

    if (a_begin != 0 && (static_cast<int32_t>(a_end - a_begin) >> 2) == 1 &&
        b_begin != 0 && (static_cast<int32_t>(b_end - b_begin) >> 2) == 1) {
        if (b_begin > b_end) {
            mem_00925134();
        }
        if (b_begin >= *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(vec_b) + 0x08)) {
            mem_00925134();
        }
        void* item = *reinterpret_cast<void**>(b_begin);
        void** item_vtbl = *reinterpret_cast<void***>(item);
        uint32_t val = reinterpret_cast<uint32_t(__thiscall*)(void*)>(item_vtbl[0xf8 / 4])(item);
        *reinterpret_cast<uint32_t*>(s + 0x7c) = val;

        b_begin = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(vec_b) + 0x04);
        if (b_begin > *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(vec_b) + 0x08)) {
            mem_00925134();
        }
        if (b_begin >= *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(vec_b) + 0x08)) {
            mem_00925134();
        }
        uint32_t prev = *reinterpret_cast<uint32_t*>(s + 0x84);
        uint32_t cur = *reinterpret_cast<uint32_t*>(b_begin);
        *reinterpret_cast<uint8_t*>(s + 0x88) = (prev == cur) ? 1 : 0;

        b_begin = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(vec_b) + 0x04);
        if (b_begin > *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(vec_b) + 0x08)) {
            mem_00925134();
        }
        if (b_begin >= *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(vec_b) + 0x08)) {
            mem_00925134();
        }
        *reinterpret_cast<uint32_t*>(s + 0x84) = *reinterpret_cast<uint32_t*>(b_begin);
    } else {
        *reinterpret_cast<uint32_t*>(s + 0x7c) = 0x0a;
        *reinterpret_cast<uint8_t*>(s + 0x88) = 0;
        *reinterpret_cast<uint32_t*>(s + 0x84) = 0;
    }

    if (*reinterpret_cast<uint8_t*>(s + 0x73) != 0) {
        *reinterpret_cast<uint8_t*>(s + 0x72) = 1;
        (static_cast<void>(selection), ext_00543210(s + 0x2c));
    } else {
        ext_005311E0(s - 0x0c);
        (static_cast<void>(selection), ext_00543210(s + 0x2c));
    }
}
} // namespace lift_005314D0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00530400(void* p0, void* p1) { lift_00530400::fn_00530400(p0, p1); }
void* ext_005307A0(void* p0, void* p1) { return lift_005307A0::fn_005307A0(p0, p1); }
void ext_005304B0(void* p0) { lift_005304B0::fn_005304B0(p0); }
void ext_005315F0(void* p0, void* p1) { lift_005315F0::fn_005315F0(p0, p1); }
void ext_005314D0(void* p0, void* p1) { lift_005314D0::fn_005314D0(p0, p1); }
