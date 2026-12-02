// Translated C++20 unit: src/translated/ExprParser/Operators/AssignToSetMethod.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ExprParser_Operators_AssignToSetMethod.h"

// [0x006A1FB0]
namespace lift_006A1FB0 {
extern void (*mem_00925134)(void); // "P{b"

// @name ExprParser::Operators::AssignToSetMethod::vfunc_2
// @class ExprParser::Operators::AssignToSetMethod
// @summary Evaluates AssignToSetMethod operator on expression evaluation stacks.
// @field ExprParser::Operators::AssignToSetMethod +0x00 void** vtable
void __thiscall fn_006A1FB0(void* self, uint8_t* arg0, uint8_t* arg1) {
    uint8_t* begin = lift_field<uint8_t*>(arg1, 0x04);
    int32_t count = 0;
    if (begin == nullptr) {
        lift_exc::throw_cxx_exception();
        return;
    }
    uint8_t* end = lift_field<uint8_t*>(arg1, 0x08);
    count = static_cast<int32_t>(end - begin) >> 3;
    if (count < 1) {
        lift_exc::throw_cxx_exception();
        return;
    }

    auto** vtable = lift_field<void**>(self, lifted_layout::ExprParser_Operators_AssignToSetMethod_Fields::kOffset_vtable);
    auto vfunc_3 = reinterpret_cast<void(__thiscall*)(void*, void*, void*)>(vtable[3]);

    if (count < 2) {
        uint8_t tmp[8] = {};
        ext_006720C0(tmp, reinterpret_cast<void*>(static_cast<uintptr_t>(0)));
        int32_t idx = count - 1;
        uint8_t* cur_begin = lift_field<uint8_t*>(arg1, 0x04);
        if (cur_begin == nullptr ||
            static_cast<uint32_t>(idx) >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint8_t*>(arg1, 0x08) - cur_begin) >> 3)) {
            mem_00925134();
        }
        cur_begin = lift_field<uint8_t*>(arg1, 0x04);
        vfunc_3(self, cur_begin + idx * 8, tmp);

        void* obj = lift_field<void*>(tmp, 0x04);
        if (obj != nullptr) {
            auto** obj_vt = lift_field<void**>(obj, 0x00);
            auto vfunc_30 = reinterpret_cast<void(__thiscall*)(void*, void*)>(obj_vt[30]);
            vfunc_30(obj, tmp);
        }
    } else {
        uint32_t idx1 = static_cast<uint32_t>(count - 1);
        if (idx1 >= static_cast<uint32_t>(count)) {
            mem_00925134();
        }
        int32_t idx2 = count - 2;
        uint8_t* cur_begin = lift_field<uint8_t*>(arg1, 0x04);
        uint8_t* elem1 = cur_begin + idx1 * 8;
        if (cur_begin == nullptr ||
            static_cast<uint32_t>(idx2) >= static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint8_t*>(arg1, 0x08) - cur_begin) >> 3)) {
            mem_00925134();
        }
        cur_begin = lift_field<uint8_t*>(arg1, 0x04);
        vfunc_3(self, cur_begin + idx2 * 8, elem1);

        cur_begin = lift_field<uint8_t*>(arg1, 0x04);
        if (cur_begin != nullptr) {
            uint8_t* cur_end = lift_field<uint8_t*>(arg1, 0x08);
            if ((static_cast<int32_t>(cur_end - cur_begin) >> 3) != 0) {
                ext_0048A120(cur_end - 8, cur_end);
                lift_field<uint8_t*>(arg1, 0x08) = cur_end - 8;
            }
        }
    }

    uint8_t* a0_begin = lift_field<uint8_t*>(arg0, 0x04);
    if (a0_begin != nullptr) {
        uint8_t* a0_end = lift_field<uint8_t*>(arg0, 0x08);
        if ((static_cast<int32_t>(a0_end - a0_begin) >> 2) != 0) {
            lift_field<uint8_t*>(arg0, 0x08) = a0_end - 4;
        }
    }
}
} // namespace lift_006A1FB0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006A1FB0(void* p0, uint8_t* p1, uint8_t* p2) { lift_006A1FB0::fn_006A1FB0(p0, p1, p2); }
