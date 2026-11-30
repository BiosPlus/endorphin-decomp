// Lifted C++ translation unit: lifted/classes/EffectorGroup.cpp
#include "lift_compat.h"

// [0x005F40C0]
namespace lift_005F40C0 {
// @name EffectorGroup::vfunc_22
// @class EffectorGroup
// @summary Forwards vfunc_22(float) to each child effector in the group, optionally filtered by global set mem_00B46790
// @field EffectorGroup +0x2c std::vector<void*> field_0x2c


extern uint32_t ext_005F3E70(void* iter_container, void* first, void* expected_container, void* last, void* key_ptr, void* pred);
extern void* mem_00B46790;
extern void (*mem_00925134)();

void __thiscall fn_005F40C0(void* self, float arg) {
    uint8_t* vec = static_cast<uint8_t*>(self) + 0x2c;
    void** it = *reinterpret_cast<void***>(vec + 0x4);
    void** end = *reinterpret_cast<void***>(vec + 0x8);
    if (it > end) {
        mem_00925134();
    }

    for (; it != end; ++it) {
        void* filter = mem_00B46790;
        bool should_call = true;
        if (filter != nullptr) {
            uint8_t* filter_bytes = static_cast<uint8_t*>(filter);
            void* first = *reinterpret_cast<void**>(filter_bytes + 0x4);
            void* last = *reinterpret_cast<void**>(filter_bytes + 0x8);
            uint32_t found = ext_005F3E70(filter, first, filter, last, it, reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&arg))));
            should_call = (static_cast<uint8_t>(found) != 0);
        }
        if (should_call) {
            void* child = *it;
            void** vtable = *reinterpret_cast<void***>(child);
            auto vfunc = reinterpret_cast<void(__thiscall*)(void*, float)>(vtable[0x58 / 4]);
            vfunc(child, arg);
        }
    }
}
} // namespace lift_005F40C0

// [0x005F41B0] EffectorGroup::vfunc_23 (236 bytes)
namespace lift_005F41B0 {
// @name EffectorGroup::vfunc_23
// @class EffectorGroup
// @summary Auto-lifted identical-shape clone of 0x005F40C0 (EffectorGroup::vfunc_22).
// @field EffectorGroup +0x2C std::vector<void*> field_0x2c
namespace lift_005F40C0 {
// @name EffectorGroup::vfunc_22
// @class EffectorGroup
// @summary Forwards vfunc_22(float) to each child effector in the group, optionally filtered by global set mem_00B46790
// @field EffectorGroup +0x2c std::vector<void*> field_0x2c


extern uint32_t ext_005F3E70(void* iter_container, void* first, void* expected_container, void* last, void* key_ptr, void* pred);
extern void* mem_00B46790;
extern void (*mem_00925134)();

void __thiscall fn_005F41B0(void* self, float arg) {
    uint8_t* vec = static_cast<uint8_t*>(self) + 0x2c;
    void** it = *reinterpret_cast<void***>(vec + 0x4);
    void** end = *reinterpret_cast<void***>(vec + 0x8);
    if (it > end) {
        mem_00925134();
    }

    for (; it != end; ++it) {
        void* filter = mem_00B46790;
        bool should_call = true;
        if (filter != nullptr) {
            uint8_t* filter_bytes = static_cast<uint8_t*>(filter);
            void* first = *reinterpret_cast<void**>(filter_bytes + 0x4);
            void* last = *reinterpret_cast<void**>(filter_bytes + 0x8);
            uint32_t found = ext_005F3E70(filter, first, filter, last, it, reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&arg))));
            should_call = (static_cast<uint8_t>(found) != 0);
        }
        if (should_call) {
            void* child = *it;
            void** vtable = *reinterpret_cast<void***>(child);
            auto vfunc = reinterpret_cast<void(__thiscall*)(void*, float)>(vtable[0x5C / 4]);
            vfunc(child, arg);
        }
    }
}
} // namespace lift_005F40C0
} // namespace lift_005F41B0

// [0x005F42A0] EffectorGroup::vfunc_24 (236 bytes)
namespace lift_005F42A0 {
// @name EffectorGroup::vfunc_24
// @class EffectorGroup
// @summary Auto-lifted identical-shape clone of 0x005F40C0 (EffectorGroup::vfunc_22).
// @field EffectorGroup +0x2C std::vector<void*> field_0x2c
namespace lift_005F40C0 {
// @name EffectorGroup::vfunc_22
// @class EffectorGroup
// @summary Forwards vfunc_22(float) to each child effector in the group, optionally filtered by global set mem_00B46790
// @field EffectorGroup +0x2c std::vector<void*> field_0x2c


extern uint32_t ext_005F3E70(void* iter_container, void* first, void* expected_container, void* last, void* key_ptr, void* pred);
extern void* mem_00B46790;
extern void (*mem_00925134)();

void __thiscall fn_005F42A0(void* self, float arg) {
    uint8_t* vec = static_cast<uint8_t*>(self) + 0x2c;
    void** it = *reinterpret_cast<void***>(vec + 0x4);
    void** end = *reinterpret_cast<void***>(vec + 0x8);
    if (it > end) {
        mem_00925134();
    }

    for (; it != end; ++it) {
        void* filter = mem_00B46790;
        bool should_call = true;
        if (filter != nullptr) {
            uint8_t* filter_bytes = static_cast<uint8_t*>(filter);
            void* first = *reinterpret_cast<void**>(filter_bytes + 0x4);
            void* last = *reinterpret_cast<void**>(filter_bytes + 0x8);
            uint32_t found = ext_005F3E70(filter, first, filter, last, it, reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&arg))));
            should_call = (static_cast<uint8_t>(found) != 0);
        }
        if (should_call) {
            void* child = *it;
            void** vtable = *reinterpret_cast<void***>(child);
            auto vfunc = reinterpret_cast<void(__thiscall*)(void*, float)>(vtable[0x60 / 4]);
            vfunc(child, arg);
        }
    }
}
} // namespace lift_005F40C0
} // namespace lift_005F42A0

// [0x005F4390] EffectorGroup::vfunc_21 (236 bytes)
namespace lift_005F4390 {
// @name EffectorGroup::vfunc_21
// @class EffectorGroup
// @summary Auto-lifted identical-shape clone of 0x005F40C0 (EffectorGroup::vfunc_22).
// @field EffectorGroup +0x2C std::vector<void*> field_0x2c
namespace lift_005F40C0 {
// @name EffectorGroup::vfunc_22
// @class EffectorGroup
// @summary Forwards vfunc_22(float) to each child effector in the group, optionally filtered by global set mem_00B46790
// @field EffectorGroup +0x2c std::vector<void*> field_0x2c


extern uint32_t ext_005F3E70(void* iter_container, void* first, void* expected_container, void* last, void* key_ptr, void* pred);
extern void* mem_00B46790;
extern void (*mem_00925134)();

void __thiscall fn_005F4390(void* self, float arg) {
    uint8_t* vec = static_cast<uint8_t*>(self) + 0x2c;
    void** it = *reinterpret_cast<void***>(vec + 0x4);
    void** end = *reinterpret_cast<void***>(vec + 0x8);
    if (it > end) {
        mem_00925134();
    }

    for (; it != end; ++it) {
        void* filter = mem_00B46790;
        bool should_call = true;
        if (filter != nullptr) {
            uint8_t* filter_bytes = static_cast<uint8_t*>(filter);
            void* first = *reinterpret_cast<void**>(filter_bytes + 0x4);
            void* last = *reinterpret_cast<void**>(filter_bytes + 0x8);
            uint32_t found = ext_005F3E70(filter, first, filter, last, it, reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&arg))));
            should_call = (static_cast<uint8_t>(found) != 0);
        }
        if (should_call) {
            void* child = *it;
            void** vtable = *reinterpret_cast<void***>(child);
            auto vfunc = reinterpret_cast<void(__thiscall*)(void*, float)>(vtable[0x54 / 4]);
            vfunc(child, arg);
        }
    }
}
} // namespace lift_005F40C0
} // namespace lift_005F4390

// [0x005F3FD0] EffectorGroup::vfunc_15 (233 bytes)
namespace lift_005F3FD0 {
// Known callee 0x005F3E70: std::binary_search_checked (lower_bound with MSVC80 iterator validation; returns found flag)
extern uint32_t ext_005F3E70(void* iter_container, void* first, void* expected_container, void* last, void* key_ptr, void* pred);
extern void (*mem_00925134)();   // _invalid_parameter_noinfo slot
extern void* mem_00B46790;       // global filter set (range object: +0x4 first, +0x8 last)

// @name EffectorGroup::vfunc_15
// @class EffectorGroup
// @summary Forwards vfunc_15(float) to each child pointer in the group's vector, filtered by the global set mem_00B46790 through ext_005F3E70 when that set is non-null.
// @field EffectorGroup +0x30 void** field_0x30
// @field EffectorGroup +0x34 void** field_0x34
void __thiscall fn_005F3FD0(void* self, float arg) {
    uint8_t* vec = reinterpret_cast<uint8_t*>(self) + 0x2c;
    void** it = *reinterpret_cast<void***>(vec + 0x4);
    void** end = *reinterpret_cast<void***>(vec + 0x8);
    if (it > end) {
        mem_00925134();
    }

    while (it != end) {
        void* filter = mem_00B46790;
        bool should_call = true;
        if (filter != nullptr) {
            if (!(it < end)) {
                mem_00925134();
            }
            uint8_t* fb = static_cast<uint8_t*>(filter);
            void* first = *reinterpret_cast<void**>(fb + 0x4);
            void* last = *reinterpret_cast<void**>(fb + 0x8);
            if (first > last) {
                mem_00925134();
            }
            uint32_t pred_bits = std::bit_cast<uint32_t>(arg);
            uint32_t found = ext_005F3E70(filter, first, filter, last, it,
                                          reinterpret_cast<void*>(static_cast<uintptr_t>(pred_bits)));
            should_call = (static_cast<uint8_t>(found) != 0);
        }
        if (should_call) {
            if (!(it < end)) {
                mem_00925134();
            }
            void* child = *it;
            void** vtable = *reinterpret_cast<void***>(child);
            auto vfunc = reinterpret_cast<void(__thiscall*)(void*, float)>(vtable[15]);  // slot 15 (+0x3c in 32-bit vtable)
            vfunc(child, arg);
        }
        if (!(it < end)) {
            mem_00925134();
        }
        ++it;
    }
}
} // namespace lift_005F3FD0

// [0x005F3EE0]
namespace lift_005F3EE0 {
// @name EffectorGroup::vfunc_18
// @class EffectorGroup
// @summary Invokes vfunc_18 on each child effector in field_0x2c that is present in the active filter list (or all if no filter).
// @field EffectorGroup +0x2C void* field_0x2c
// @field EffectorGroup +0x30 void** field_0x30
// @field EffectorGroup +0x34 void** field_0x34


extern uint32_t ext_005F3E70(void* iter_container, void* first, void* expected_container, void* last, void* key_ptr, void* pred);

extern void* mem_00925134;
extern void* mem_00B46790;

void __thiscall EffectorGroup_vfunc_18(void* self) {
    using InvalidParamFn = void (__cdecl*)();
    using VFunc18 = void (__thiscall*)(void*);

    InvalidParamFn invalid_param = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
    uint8_t* vec = reinterpret_cast<uint8_t*>(self) + 0x2C;

    void** first = lift_field<void**>(vec, 0x04);
    if (first > lift_field<void**>(vec, 0x08)) {
        invalid_param();
    }

    void** last = lift_field<void**>(vec, 0x08);
    if (lift_field<void**>(vec, 0x04) > last) {
        invalid_param();
    }

    for (void** it = first; ; ++it) {
        if (vec == nullptr) {
            invalid_param();
        }
        if (it == last) {
            break;
        }

        void* filter = mem_00B46790;
        bool should_call = true;
        if (filter != nullptr) {
            if (vec == nullptr) {
                invalid_param();
                filter = mem_00B46790;
            }
            if (it >= lift_field<void**>(vec, 0x08)) {
                invalid_param();
                filter = mem_00B46790;
            }

            void** filter_last = lift_field<void**>(filter, 0x08);
            if (lift_field<void**>(filter, 0x04) > filter_last) {
                (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
            }
            void** filter_first = lift_field<void**>(filter, 0x04);
            if (filter_first > lift_field<void**>(filter, 0x08)) {
                (*reinterpret_cast<InvalidParamFn*>(&mem_00925134))();
            }

            uint32_t found = ext_005F3E70(filter, filter_first, filter, filter_last, it, last);
            invalid_param = *reinterpret_cast<InvalidParamFn*>(&mem_00925134);
            should_call = (static_cast<uint8_t>(found) != 0);
        }

        if (should_call) {
            if (vec == nullptr) {
                invalid_param();
            }
            if (it >= lift_field<void**>(vec, 0x08)) {
                invalid_param();
            }
            void* elem = *it;
            void** vtable = *reinterpret_cast<void***>(elem);
            VFunc18 fn = reinterpret_cast<VFunc18>(vtable[0x48 / sizeof(void*)]);
            fn(elem);
        }

        if (it >= lift_field<void**>(vec, 0x08)) {
            invalid_param();
        }
    }
}
} // namespace lift_005F3EE0

// [0x005F4840]
namespace lift_005F4840 {
// @name EffectorGroup::vfunc_16
// @class EffectorGroup
// @summary Iterates over effectors in +0x2C and calls vfunc_16(arg0) on each if global filter mem_00B46790 is null or contains the effector.
// @field EffectorGroup +0x2c void* field_0x2c
// @field EffectorGroup +0x30 void** field_0x30
// @field EffectorGroup +0x34 void** field_0x34


extern void (*mem_00925134)(void);
extern void* mem_00B46790;
uint32_t ext_005F3E70(void* iter_container, void* first, void* expected_container, void* last, void* key_ptr, void* pred);

void __thiscall sub_005F4840(void* this_, void* arg0) {
    uint8_t* vec = reinterpret_cast<uint8_t*>(this_) + 0x2c;
    void** cur = lift_field<void**>(vec, 0x4);
    void** end = lift_field<void**>(vec, 0x8);
    if (cur > end) {
        mem_00925134();
    }
    end = lift_field<void**>(vec, 0x8);
    if (lift_field<void**>(vec, 0x4) > end) {
        mem_00925134();
    }

    while (true) {
        if (vec == nullptr) {
            mem_00925134();
        }
        if (cur == end) {
            break;
        }

        void* filter = mem_00B46790;
        bool should_call = true;
        if (filter != nullptr) {
            if (vec == nullptr) {
                mem_00925134();
                filter = mem_00B46790;
            }
            if (cur >= lift_field<void**>(vec, 0x8)) {
                mem_00925134();
                filter = mem_00B46790;
            }
            void** filter_end = lift_field<void**>(filter, 0x8);
            void** filter_begin = lift_field<void**>(filter, 0x4);
            if (filter_begin > filter_end) {
                mem_00925134();
            }
            filter_begin = lift_field<void**>(filter, 0x4);
            filter_end = lift_field<void**>(filter, 0x8);
            if (filter_begin > filter_end) {
                mem_00925134();
            }
            uint32_t found = ext_005F3E70(filter, filter_begin, filter, filter_end, cur, arg0);
            should_call = (static_cast<uint8_t>(found) != 0);
        }

        if (should_call) {
            if (vec == nullptr) {
                mem_00925134();
            }
            if (cur >= lift_field<void**>(vec, 0x8)) {
                mem_00925134();
            }
            void* obj = *cur;
            using VFunc16 = void(__thiscall*)(void*, void*);
            void** vtable = *reinterpret_cast<void***>(obj);
            VFunc16 fn = reinterpret_cast<VFunc16>(vtable[0x40 / sizeof(void*)]);
            fn(obj, arg0);
        }

        if (cur >= lift_field<void**>(vec, 0x8)) {
            mem_00925134();
        }
        ++cur;
    }
}
} // namespace lift_005F4840
