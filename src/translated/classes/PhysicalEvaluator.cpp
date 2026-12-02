// Translated C++20 unit: src/translated/classes/PhysicalEvaluator.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "PhysicalEvaluator.h"

// [0x00517DF0] PhysicalEvaluator::vfunc_1 (26 bytes)
namespace lift_00517DF0 {
// Known callee 0x0046F7F0: sub_0046F7F0 (Returns global int32 value from mem_00AD89B8.)
// Known callee 0x00472350: Object::ReleaseAndStopTimer (thiscall on self)

// @name PhysicalEvaluator::vfunc_1
// @class PhysicalEvaluator
// @summary Stores a float argument as a double at +0x28, sets the flag byte at +0x20 to 1, then calls ext_0046F7F0 and passes its int32 result as the pointer argument to ReleaseAndStopTimer.
// @field PhysicalEvaluator +0x20 uint8_t field_0x20
// @field PhysicalEvaluator +0x28 double field_0x28
void fn_00517DF0(void* self, float value) {
    lift_field<double>(self, lifted_layout::PhysicalEvaluator_Fields::kOffset_field_0x28) = static_cast<double>(value);
    lift_field<uint8_t>(self, lifted_layout::PhysicalEvaluator_Fields::kOffset_field_0x20) = 1;
    const int32_t handle = ext_0046F7F0();
    ext_00472350(reinterpret_cast<void*>(static_cast<intptr_t>(handle)));
}
} // namespace lift_00517DF0

// [0x00517E10]
namespace lift_00517E10 {
// @name PhysicalEvaluator::vfunc_2
// @class PhysicalEvaluator
// @summary Evaluates physical simulation steps up to a limit or until completion, with exception handling.
// @field PhysicalEvaluator +0x8 void* field_0x8
// @field PhysicalEvaluator +0x20 uint8_t field_0x20
// @field PhysicalEvaluator +0x28 double field_0x28
// @field PhysicalEvaluator +0x30 int32_t field_0x30


    extern float mem_0093E990; // 1000f
    extern uint8_t mem_00AEB918;
    extern void* mem_00924FA0;
    extern void* mem_00924E5C;
    extern void* mem_00924E90;
    extern void* mem_00924E98;
    extern void* mem_00924E94;

double __thiscall fn_00517E10(void* self, int32_t arg1, double arg2) {
    lift_field<double>(self, lifted_layout::PhysicalEvaluator_Fields::kOffset_field_0x28) = arg2;

    void* sim = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0046F7F0()));
    void* config = lift_field<void*>(self, lifted_layout::PhysicalEvaluator_Fields::kOffset_field_0x8);
    lift_field<uint8_t>(self, lifted_layout::PhysicalEvaluator_Fields::kOffset_field_0x20) = 0;

    uint8_t flag = lift_field<uint8_t>(config, 0x1e);
    int32_t max_steps = lift_field<int32_t>(config, 0x18);
    lift_field<int32_t>(self, lifted_layout::PhysicalEvaluator_Fields::kOffset_field_0x30) = max_steps;

    try {
        ext_00472350(sim);
        if (flag == 0) {
            ext_0046FBE0(sim, mem_0093E990);
        }

        ext_00594750(lift_field<void*>(sim, 0xcc), arg1);
        ext_00473280(sim, static_cast<uint32_t>(0));

        if (flag != 0 && ext_00468180() != 0 && mem_00AEB918 == 0) {
            void* mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00468180()));
            ext_00468660(mgr);
            int32_t steps = lift_field<int32_t>(self, lifted_layout::PhysicalEvaluator_Fields::kOffset_field_0x30);
            using Vfunc14 = void(__thiscall*)(void*, int32_t);
            auto vtable = *reinterpret_cast<void***>(mgr);
            reinterpret_cast<Vfunc14>(vtable[0x38 / 4])(mgr, steps);
        } else {
            int32_t iter = 0;
            while (true) {
                ext_00472E30(sim);
                int32_t limit = lift_field<int32_t>(self, lifted_layout::PhysicalEvaluator_Fields::kOffset_field_0x30);
                if (limit != 0) {
                    iter += 1;
                    if (iter >= limit) {
                        using OstreamInt = void*(__thiscall*)(void*, int32_t);
                        using OstreamEndl = void*(__thiscall*)(void*, void*);
                        void* os = ext_00435D00(mem_00924FA0, "");
                        os = reinterpret_cast<OstreamInt>(mem_00924E5C)(os, iter);
                        os = ext_00435D00(os, "");
                        reinterpret_cast<OstreamEndl>(mem_00924E98)(os, mem_00924E90);
                        break;
                    }
                }
                if (ext_00503A20(self) != 0) {
                    break;
                }
            }
        }
    } catch (...) {
        lift_field<uint8_t>(self, lifted_layout::PhysicalEvaluator_Fields::kOffset_field_0x20) = 1;
        using OstreamStr = void*(__cdecl*)(void*, const char*);
        using OstreamEndl = void*(__thiscall*)(void*, void*);
        void* os = ext_00435D00(mem_00924FA0, "");
        os = reinterpret_cast<OstreamStr>(mem_00924E94)(os, "");
        reinterpret_cast<OstreamEndl>(mem_00924E98)(os, mem_00924E90);
        lift_field<double>(self, lifted_layout::PhysicalEvaluator_Fields::kOffset_field_0x28) = arg2;
    }

    ext_00594750(lift_field<void*>(sim, 0xcc), 0);
    return lift_field<double>(self, lifted_layout::PhysicalEvaluator_Fields::kOffset_field_0x28);
}
} // namespace lift_00517E10

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00517DF0(void* p0, float p1) { lift_00517DF0::fn_00517DF0(p0, p1); }
double ext_00517E10(void* p0, int32_t p1, double p2) { return lift_00517E10::fn_00517E10(p0, p1, p2); }
