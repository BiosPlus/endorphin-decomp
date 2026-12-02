// Translated C++20 unit: src/translated/UtilityGraphics/CrossLocator.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "UtilityGraphics_CrossLocator.h"

// [0x00538780]
namespace lift_00538780 {
extern double mem_00993828; // 0.5
extern void (__stdcall *mem_00925490)(uint32_t mode);
extern void (__stdcall *mem_009254A4)(float red, float green, float blue); // 9.04231e-39f
extern void (__stdcall *mem_0092548C)(float x, float y, float z); // 9.042192e-39f
extern void (__stdcall *mem_00925488)();

// @name UtilityGraphics::CrossLocator::vfunc_22
// @class UtilityGraphics::CrossLocator
// @summary Renders a 3D cross locator centered at the origin with optional RGB axis coloring
// @field UtilityGraphics::CrossLocator +0x14 float field_0x14
// @field UtilityGraphics::CrossLocator +0x18 uint8_t field_0x18
void __thiscall fn_00538780(void* self, uint32_t /*param_1*/) {
    float half = static_cast<float>(lift_field<float>(self, lifted_layout::UtilityGraphics_CrossLocator_Fields::kOffset_field_0x14) * mem_00993828);
    float neg_half = -half;
    bool colored = lift_field<uint8_t>(self, lifted_layout::UtilityGraphics_CrossLocator_Fields::kOffset_field_0x18) != 0;

    mem_00925490(1);

    if (colored) {
        mem_009254A4(1.0f, 0.0f, 0.0f);
    }
    mem_0092548C(neg_half, 0.0f, 0.0f);
    mem_0092548C(half, 0.0f, 0.0f);

    if (colored) {
        mem_009254A4(0.0f, 1.0f, 0.0f);
    }
    mem_0092548C(0.0f, neg_half, 0.0f);
    mem_0092548C(0.0f, half, 0.0f);

    if (colored) {
        mem_009254A4(0.0f, 0.0f, 1.0f);
    }
    mem_0092548C(0.0f, 0.0f, neg_half);
    mem_0092548C(0.0f, 0.0f, half);

    mem_00925488();
}
} // namespace lift_00538780

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00538780(void* p0, uint32_t p1) { lift_00538780::fn_00538780(p0, p1); }
