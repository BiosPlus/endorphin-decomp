// Translated C++20 unit: src/translated/classes/MeWorld.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "MeWorld.h"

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

    uint32_t prop = ext_0063EFE0(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA28)));
    ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<float*>(self + 0x08))), reinterpret_cast<float*>(&prop));

    uint32_t fps_prop = ext_0063EFE0(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F980)));
    if (!is_sentinel(fps_prop)) {
        int fps = 0;
        (static_cast<void>(&fps_prop), ext_0053F5F0(&fps));
        lift_field<float>(self, lifted_layout::MeWorld_Fields::kOffset_field_0x08) = 1.0f / static_cast<float>(fps);
    }

    uint32_t prop_2c = ext_0063EFE0(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA80)));
    if (!is_sentinel(prop_2c)) {
        ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<float*>(self + 0x2C))), reinterpret_cast<float*>(&prop_2c));
    }

    uint32_t prop_30 = ext_0063EFE0(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FA84)));
    if (!is_sentinel(prop_30)) {
        ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<float*>(self + 0x30))), reinterpret_cast<float*>(&prop_30));
    }

    uint32_t prop_0c = ext_0063EFE0(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F7D8)));
    (static_cast<void>(&prop_0c), ext_0053F5F0(reinterpret_cast<int*>(self + 0x0C)));

    uint32_t prop_10 = ext_0063EFE0(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F7E4)));
    (static_cast<void>(&prop_10), ext_0053F5F0(reinterpret_cast<int*>(self + 0x10)));

    lift_field<float>(self, lifted_layout::MeWorld_Fields::kOffset_field_0x14) = mem_0093F7B8;
    lift_field<float>(self, lifted_layout::MeWorld_Fields::kOffset_field_0x18) = mem_0093F7B8;

    uint32_t grav_node = ext_0063F530(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), mem_00A9EF7C, 0, 1);
    if (is_sentinel(grav_node)) {
        grav_node = 0x00B53B30;
    }
    if (is_sentinel(grav_node)) {
        lift_field<float>(self, lifted_layout::MeWorld_Fields::kOffset_field_0x24) = mem_00944240;
        return;
    }

    uint32_t grav_vec = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_0045DFB0(reinterpret_cast<void*>(static_cast<uintptr_t>(grav_node)), mem_00A9F3B8)));
    if (is_sentinel(grav_vec)) {
        ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<float*>(self + 0x24))), reinterpret_cast<float*>(&grav_node));
        return;
    }

    ext_0067B930(self + 0x20, reinterpret_cast<void*>(static_cast<uintptr_t>(grav_vec)));
}
} // namespace lift_0065BFC0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0065BFC0(uint8_t* p0, uint32_t p1) { lift_0065BFC0::fn_0065BFC0(p0, p1); }
