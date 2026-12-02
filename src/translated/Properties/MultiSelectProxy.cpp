// Translated C++20 unit: src/translated/Properties/MultiSelectProxy.cpp
#include "lift_compat.h"
#include "Properties_MultiSelectProxy.h"

// [0x004EFC40] Properties::MultiSelectProxy::vfunc_1 (356 bytes)
namespace lift_004EFC40 {
// @name Properties::MultiSelectProxy::vfunc_1
// @class Properties::MultiSelectProxy
// @summary Looks up a property in the proxy's map, updates it and all corresponding target properties, and clears their dirty flags.
// @field Properties::MultiSelectProxy +0x0C void* field_0x0C
// @field Properties::MultiSelectProxy +0x14 void** targets_begin
// @field Properties::MultiSelectProxy +0x18 void** targets_end
// @field Properties::MultiSelectProxy +0x30 int32_t target_count
// @field Properties::MultiSelectProxy +0x234 uint8_t prop_map


extern void* fn_0041A190(void* self, void* out_iter, const void* key);
extern void* fn_0041CF50(void* self, void* other);
extern void* fn_00666320(void* self, void* arg1, const void* arg2);
extern void __fastcall fn_006667D0(void* self);

extern void* mem_00925134; // "P{b"
extern void* mem_00924FE4;
extern void* mem_00924FF4;

#define ext_0041A190 fn_0041A190
#define ext_0041CF50 fn_0041CF50
#define ext_00666320 fn_00666320
#define ext_006667D0 fn_006667D0

struct TreeIter_004EFC40 {
    void* proxy;
    void* node;
};

void __thiscall fn_004EFC40(void* self, void* arg0, void* arg1) {
    uint8_t* prop_map = reinterpret_cast<uint8_t*>(self) + 0x234;
    TreeIter_004EFC40 it{};
    ext_0041A190(prop_map, &it, &arg0);

    void* proxy = it.proxy;
    void* header = lift_field<void*>(prop_map, 0x04);
    if (!proxy || proxy != prop_map) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* node = it.node;
    if (node == header) {
        return;
    }

    if (!proxy) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }
    if (node == lift_field<void*>(proxy, 0x04)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* vec = lift_field<void*>(node, 0x10);
    ext_0041CF50(reinterpret_cast<uint8_t*>(arg0) + 0x40, arg1);

    uint8_t msg_buf[28]{};
    reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(
        msg_buf, "Set Multi-Select Properties");
    ext_00666320(&arg0, lift_field<void*>(self, 0x0C), msg_buf);
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(msg_buf);

    int32_t count = lift_field<int32_t>(self, lifted_layout::Properties_MultiSelectProxy_Fields::kOffset_target_count);
    for (int32_t i = 0; i < count; ++i) {
        void** targets_begin = lift_field<void**>(self, lifted_layout::Properties_MultiSelectProxy_Fields::kOffset_targets_begin);
        if (!targets_begin ||
            static_cast<uint32_t>(i) >= static_cast<uint32_t>(lift_field<void**>(self, lifted_layout::Properties_MultiSelectProxy_Fields::kOffset_targets_end) - targets_begin)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }

        void* target = lift_field<void**>(self, lifted_layout::Properties_MultiSelectProxy_Fields::kOffset_targets_begin)[i];
        void** vec_begin = lift_field<void**>(vec, 0x04);
        if (!vec_begin ||
            static_cast<uint32_t>(i) >= static_cast<uint32_t>(lift_field<void**>(vec, 0x08) - vec_begin)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }

        void* item = lift_field<void**>(vec, 0x04)[i];
        void* item_prop = lift_field<void*>(item, 0x40);
        auto vfn = reinterpret_cast<void(__thiscall*)(void*, void*, void*)>(
            lift_field<void**>(target, 0x00)[1]);
        vfn(target, item_prop, arg1);

        vec_begin = lift_field<void**>(vec, 0x04);
        if (!vec_begin ||
            static_cast<uint32_t>(i) >= static_cast<uint32_t>(lift_field<void**>(vec, 0x08) - vec_begin)) {
            reinterpret_cast<void (*)()>(mem_00925134)();
        }

        void* item_after = lift_field<void**>(vec, 0x04)[i];
        void* item_prop_after = lift_field<void*>(item_after, 0x40);
        lift_field<uint8_t>(item_prop_after, 0x67) = 0;
    }

    ext_006667D0(&arg0);
}
} // namespace lift_004EFC40

// [0x004F27A0]
namespace lift_004F27A0 {
// @name Properties::MultiSelectProxy::vfunc_0_off_4
// @class Properties::MultiSelectProxy
// @summary Event listener callback (offset +0x4) that forwards event type 1 to ext_004F2750.
// @field Properties::MultiSelectProxy +0x38 void* field_0x38
// @field Properties::MultiSelectProxy +0x48 uint32_t field_0x48


extern void __thiscall ext_004F2750(void* self, void* arg1, uint32_t arg2); // initializeBindings_004F2750

void __thiscall fn_004F27A0(void* self, uint32_t event_type) {
    if (event_type == 1) {
        uint32_t val = lift_field<uint32_t>(self, 0x44);
        void* ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x34);
        void* base_self = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) - 0x4);
        ext_004F2750(base_self, ptr, val);
    }
}
} // namespace lift_004F27A0

// [0x004EF2D0]
namespace lift_004EF2D0 {
// @name Properties::MultiSelectProxy::vfunc_0
// @class Properties::MultiSelectProxy
// @summary Forwards 3 arguments and byte field_0x5C to ext_00675DD0
// @field Properties::MultiSelectProxy +0x5C uint8_t field_0x5C


extern uint32_t ext_00675DD0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // formatPropertyValueToString

uint32_t __thiscall fn_004EF2D0(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    uint32_t field_5c = lift_field<uint8_t>(self, 0x5C);
    return ext_00675DD0(a1, a2, a3, field_5c);
}
} // namespace lift_004EF2D0
