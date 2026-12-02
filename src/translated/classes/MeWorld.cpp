// Translated C++20 unit: src/translated/classes/MeWorld.cpp
#include "lift_compat.h"

// [0x0065BFC0]
namespace lift_0065BFC0 {
// @name MeWorld::vfunc_1
// @class MeWorld
// @summary Loads MeWorld configuration properties (time step, iterations, gravity, etc.) from an XML node.
// @field MeWorld +0x08 float field_0x08
// @field MeWorld +0x0C int field_0x0C
// @field MeWorld +0x10 int field_0x10
// @field MeWorld +0x14 float field_0x14
// @field MeWorld +0x18 float field_0x18
// @field MeWorld +0x20 float[3] field_0x20
// @field MeWorld +0x24 float field_0x24
// @field MeWorld +0x2C float field_0x2C
// @field MeWorld +0x30 float field_0x30


extern uint32_t __thiscall ext_0063EFE0(uint32_t self, uint32_t name); // findItemByName
extern void ext_0046C0A0(float* out_val, uint32_t* in_prop); // parseFloatFromString
extern void ext_0053F5F0(int* out_val, uint32_t* in_prop); // parseIntFromStringProp
extern uint32_t __thiscall ext_0063F530(uint32_t self, uint32_t name, uint32_t arg2, uint32_t count); // findNamedEntryValue_0063F530
extern uint32_t __thiscall ext_0045DFB0(uint32_t self, uint32_t name); // resolveNormalizedEntryValue
extern void __thiscall ext_0067B930(void* self, uint32_t container); // loadThreeNamedFloats

extern uint32_t mem_00A9FA28;
extern uint32_t mem_00A9F980;
extern uint32_t mem_00A9FA80;
extern uint32_t mem_00A9FA84;
extern uint32_t mem_00A9F7D8;
extern uint32_t mem_00A9F7E4;
extern float mem_0093F7B8; // -1f
extern uint32_t mem_00A9EF7C;
extern float mem_00944240; // -9.8f
extern uint32_t mem_00A9F3B8;

static inline bool is_sentinel(uint32_t v) {
    return v == 0x00B53A34 || v == 0x00B53B30 || v == 0x00B53AB0 || v == 0x00B53A70 || v == 0x00B53AF0;
}

extern void __thiscall fn_0065BFC0(uint8_t* self, uint32_t node) {
    if (is_sentinel(node)) {
        return;
    }

    uint32_t prop = ext_0063EFE0(node, mem_00A9FA28);
    ext_0046C0A0(reinterpret_cast<float*>(self + 0x08), &prop);

    uint32_t fps_prop = ext_0063EFE0(node, mem_00A9F980);
    if (!is_sentinel(fps_prop)) {
        int fps = 0;
        ext_0053F5F0(&fps, &fps_prop);
        lift_field<float>(self, 0x08) = 1.0f / static_cast<float>(fps);
    }

    uint32_t prop_2c = ext_0063EFE0(node, mem_00A9FA80);
    if (!is_sentinel(prop_2c)) {
        ext_0046C0A0(reinterpret_cast<float*>(self + 0x2C), &prop_2c);
    }

    uint32_t prop_30 = ext_0063EFE0(node, mem_00A9FA84);
    if (!is_sentinel(prop_30)) {
        ext_0046C0A0(reinterpret_cast<float*>(self + 0x30), &prop_30);
    }

    uint32_t prop_0c = ext_0063EFE0(node, mem_00A9F7D8);
    ext_0053F5F0(reinterpret_cast<int*>(self + 0x0C), &prop_0c);

    uint32_t prop_10 = ext_0063EFE0(node, mem_00A9F7E4);
    ext_0053F5F0(reinterpret_cast<int*>(self + 0x10), &prop_10);

    lift_field<float>(self, 0x14) = mem_0093F7B8;
    lift_field<float>(self, 0x18) = mem_0093F7B8;

    uint32_t grav_node = ext_0063F530(node, mem_00A9EF7C, 0, 1);
    if (is_sentinel(grav_node)) {
        grav_node = 0x00B53B30;
    }
    if (is_sentinel(grav_node)) {
        lift_field<float>(self, 0x24) = mem_00944240;
        return;
    }

    uint32_t grav_vec = ext_0045DFB0(grav_node, mem_00A9F3B8);
    if (is_sentinel(grav_vec)) {
        ext_0046C0A0(reinterpret_cast<float*>(self + 0x24), &grav_node);
        return;
    }

    ext_0067B930(self + 0x20, grav_vec);
}
} // namespace lift_0065BFC0
