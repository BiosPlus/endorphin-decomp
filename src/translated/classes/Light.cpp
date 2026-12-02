// Translated C++20 unit: src/translated/classes/Light.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Light.h"

// [0x0054E420]
namespace lift_0054E420 {
// @name Light::vfunc_1
// @class Light
// @summary Loads Light properties, attributes, and child elements from an XML node.
// @field Light +0x08 uint8_t[16] field_0x08
// @field Light +0x18 uint8_t[16] field_0x18
// @field Light +0x28 uint8_t[16] field_0x28
// @field Light +0x38 float field_0x38
// @field Light +0x3c float field_0x3c
// @field Light +0x40 float field_0x40
// @field Light +0x48 float field_0x48
// @field Light +0x4c float field_0x4c
// @field Light +0x50 float[3] field_0x50
// @field Light +0x5c float[3] field_0x5c

extern uint32_t mem_00A9EE48;
extern uint32_t mem_00A9F604;
extern uint32_t mem_00A9F9A4;
extern uint32_t mem_00A9F9A0;
extern uint32_t mem_00A9ED04;
extern uint32_t mem_00A9EE40;
extern uint32_t mem_00A9F2A4;
extern uint32_t mem_00A9EE44;
extern uint32_t mem_00A9F3B8;
extern uint32_t mem_00A9ED38;
extern uint32_t mem_00A9F1B0;
extern uint32_t mem_0092F10C; // "true"

extern void (__thiscall *ext_0054E400)(void* self, uint8_t flag);
extern void* (__thiscall *ext_004275C0)(void* self, void* out_str);
extern void (__cdecl *ext_0046C0A0)(void* out_float, void* attr_ptr);
extern void (__thiscall *ext_00427A60)(void* self);
extern void (__thiscall *ext_0066A550)(void* self, void* node);
extern uint8_t (__thiscall *ext_0054E340)(const void* self);
extern uint32_t (__thiscall *ext_0063F530)(void* self, uint32_t name, uint32_t arg1, uint32_t arg2);
extern void (__thiscall *ext_0067B930)(void* self, uint32_t container);

extern uint8_t (__cdecl *ext_00924FC0)(void* str, uint32_t cstr);
extern void (__thiscall *ext_00924FF4)(void* self);
extern void (__cdecl *ext_00925134)();

struct CheckedVecIter {
    void* container;
    void* parent;
    uint8_t* ptr;
};

static uint32_t normalize_light_color_container(uint32_t val) {
    if (val == 0x00B53A34 || val == 0x00B53B30 || val == 0x00B53AB0 ||
        val == 0x00B53A70 || val == 0x00B53AF0) {
        return 0x00B53B30;
    }
    return val;
}

void __thiscall fn_0054E420(uint8_t* self, uint8_t* xml_node) {
    uint8_t temp_str[0x1C];

    uint8_t is_dir = ext_00924FC0(xml_node + 0x04, mem_00A9EE48);
    ext_0054E400(self, is_dir);

    uint8_t* attr_vec = xml_node + 0x3C;
    uint8_t* attr_begin = *reinterpret_cast<uint8_t**>(attr_vec + 0x04);
    uint8_t* attr_end = *reinterpret_cast<uint8_t**>(attr_vec + 0x08);
    if (attr_begin > attr_end) {
        ext_00925134();
    }

    for (uint8_t* it = attr_begin; it < attr_end; it += 4) {
        if (it >= *reinterpret_cast<uint8_t**>(attr_vec + 0x08)) {
            ext_00925134();
        }
        uint8_t* attr = *reinterpret_cast<uint8_t**>(it);
        uint8_t* attr_name = attr + 0x04;

        if (ext_00924FC0(attr_name, mem_00A9F604)) {
            void* s = ext_004275C0(attr, temp_str);
            uint8_t eq = ext_00924FC0(s, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092F10C)));
            *reinterpret_cast<uint8_t*>(attr + 0x04) = eq;
            ext_00924FF4(temp_str);
        } else if (ext_00924FC0(attr_name, mem_00A9F9A4)) {
            ext_0046C0A0(self + 0x48, &attr);
        } else if (ext_00924FC0(attr_name, mem_00A9F9A0)) {
            ext_0046C0A0(self + 0x4C, &attr);
        }
    }

    uint8_t* children_vec = xml_node + 0x24;
    uint8_t* children_begin = *reinterpret_cast<uint8_t**>(children_vec + 0x04);
    uint8_t* children_end = *reinterpret_cast<uint8_t**>(children_vec + 0x08);
    if (children_begin > children_end) {
        ext_00925134();
    }

    CheckedVecIter it = { children_vec, children_vec, children_begin };
    ext_00427A60(&it);

    CheckedVecIter end_it = { children_vec, children_vec, children_end };
    ext_00427A60(&end_it);

    while (it.ptr < end_it.ptr) {
        if (it.ptr >= *reinterpret_cast<uint8_t**>(children_vec + 0x08)) {
            ext_00925134();
        }
        uint8_t* child = *reinterpret_cast<uint8_t**>(it.ptr);
        uint8_t* child_name = child + 0x04;
        uint8_t flag = 0;

        if (ext_00924FC0(child_name, mem_00A9ED04)) {
            ext_0066A550(self + 0x28, child);
        } else if (ext_00924FC0(child_name, mem_00A9EE40)) {
            ext_0066A550(self + 0x08, child);
        } else if (ext_00924FC0(child_name, mem_00A9F2A4)) {
            ext_0066A550(self + 0x18, child);
        } else if (ext_00924FC0(child_name, mem_00A9EE44)) {
            if (!ext_0054E340(self)) {
                uint32_t v = normalize_light_color_container(ext_0063F530(child, mem_00A9F3B8, 0, 1));
                ext_0067B930(self + 0x50, v);
            } else {
                flag = 1;
            }
        } else if (ext_00924FC0(child_name, mem_00A9ED38)) {
            uint32_t v = normalize_light_color_container(ext_0063F530(child, mem_00A9F3B8, 0, 1));
            ext_0067B930(self + 0x5C, v);
        }

        if (ext_00924FC0(child_name, mem_00A9F1B0) || flag != 0) {
            uint32_t v = normalize_light_color_container(ext_0063F530(child, mem_00A9F3B8, 0, 1));
            float tmp[3];
            ext_0067B930(tmp, v);
            lift_field<float>(self, lifted_layout::Light_Fields::kOffset_field_0x38) = tmp[0];
            lift_field<float>(self, lifted_layout::Light_Fields::kOffset_field_0x3c) = tmp[1];
            lift_field<float>(self, lifted_layout::Light_Fields::kOffset_field_0x40) = tmp[2];
        }

        if (it.ptr >= *reinterpret_cast<uint8_t**>(children_vec + 0x08)) {
            ext_00925134();
        }
        it.ptr += 4;
        ext_00427A60(&it);
    }
}
} // namespace lift_0054E420

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0054E420(uint8_t* p0, uint8_t* p1) { lift_0054E420::fn_0054E420(p0, p1); }
