// Translated C++20 unit: src/translated/classes/ValuePtrArrayObject.cpp
#include "lift_compat.h"
#include "ValuePtrArrayObject.h"

// [0x00692A80]
namespace lift_00692A80 {
// @name ValuePtrArrayObject::vfunc_3_off_4
// @class ValuePtrArrayObject
// @summary Iterates over 8-byte elements in this+0x8..this+0xC, wraps each in a temporary ValuePtrData object, creates a child XML node, and serializes each element into it.
// @field ValuePtrArrayObject +0x08 uint8_t* m_begin
// @field ValuePtrArrayObject +0x0C uint8_t* m_end


extern void* __fastcall ext_00682EE0(void* self, void* target); // ValuePtrArrayObject::ctor
extern void* __fastcall ext_006404E0(void* self, const char* name); // createChild_006404E0
extern void* __fastcall ext_00682A00(void* self, void* arg); // NMData::ValuePtrData::vfunc_3_off_8
extern void __fastcall ext_00682FD0(void* self); // DestroyObject

extern const char* mem_00A9F3AC;
extern void (*mem_00925134)(); // "P{b"

extern void* __fastcall fn_00692A80(void* self, void* arg) {
    uint8_t* it = lift_field<uint8_t*>(self, lifted_layout::ValuePtrArrayObject_Fields::kOffset_m_begin);
    uint8_t* end = lift_field<uint8_t*>(self, lifted_layout::ValuePtrArrayObject_Fields::kOffset_m_end);
    if (it > end) {
        mem_00925134();
    }

    while (true) {
        end = lift_field<uint8_t*>(self, lifted_layout::ValuePtrArrayObject_Fields::kOffset_m_end);
        if (lift_field<uint8_t*>(self, lifted_layout::ValuePtrArrayObject_Fields::kOffset_m_begin) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint8_t*>(self, lifted_layout::ValuePtrArrayObject_Fields::kOffset_m_end)) {
            mem_00925134();
        }

        alignas(16) uint8_t temp[0x90];
        ext_00682EE0(temp, it);
        void* child = ext_006404E0(arg, mem_00A9F3AC);
        ext_00682A00(temp + 8, child);
        ext_00682FD0(temp);

        if (it >= lift_field<uint8_t*>(self, lifted_layout::ValuePtrArrayObject_Fields::kOffset_m_end)) {
            mem_00925134();
        }
        it += 8;
    }

    return arg;
}
} // namespace lift_00692A80

// [0x00692DD0]
namespace lift_00692DD0 {
extern void ext_00490960(void* self, void* out, uint32_t first, uint32_t dest, uint32_t check, uint32_t last); // moveRangeToDestAndDestroyTail_00490960
extern void ext_00427A60(void* iter); // advanceIteratorUntilMatch
extern void ext_00683620(void* self); // NMData::ValuePtrData::ctor_00683620
extern void ext_006863A0(void* self, void* xmlNode); // NMData::ValuePtrData::vfunc_1_off_8
extern void ext_004E3D30(void* self, void* value); // Vector8::push_back
extern void ext_00682FD0(void* self); // DestroyObject

extern uint32_t mem_00925134; // "P{b"

// @name ValuePtrArrayObject::vfunc_1_off_4
// @class ValuePtrArrayObject
// @summary Clears the vector at +0x8..+0xC, then iterates matching XML child nodes, loading each into a temporary ValuePtrData and pushing its 8-byte value into the vector.
// @field ValuePtrArrayObject +0x8 uint8_t* m_begin
// @field ValuePtrArrayObject +0xC uint8_t* m_end
void fn_00692DD0(void* self, void* xmlNode) {
    auto invalid_param = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));

    struct CheckedIter {
        uint32_t cont;
        uint32_t cont_check;
        uint32_t cur;
    };

    uint8_t* vec = static_cast<uint8_t*>(self) + 4;
    uint32_t end_addr = *reinterpret_cast<uint32_t*>(vec + 0x8);
    if (*reinterpret_cast<uint32_t*>(vec + 0x4) > end_addr) {
        invalid_param();
    }
    uint32_t begin_addr = *reinterpret_cast<uint32_t*>(vec + 0x4);
    if (begin_addr > *reinterpret_cast<uint32_t*>(vec + 0x8)) {
        invalid_param();
    }

    uint32_t vec_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec));
    uint32_t erase_out[2];
    ext_00490960(vec, erase_out, vec_addr, begin_addr, vec_addr, end_addr);

    uint8_t* child_vec = static_cast<uint8_t*>(xmlNode) + 0x24;
    uint32_t child_vec_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(child_vec));
    uint32_t child_begin = *reinterpret_cast<uint32_t*>(child_vec + 0x4);
    if (child_begin > *reinterpret_cast<uint32_t*>(child_vec + 0x8)) {
        invalid_param();
    }

    CheckedIter it = { child_vec_addr, child_vec_addr, child_begin };
    ext_00427A60(&it);

    uint32_t child_end = *reinterpret_cast<uint32_t*>(child_vec + 0x8);
    if (*reinterpret_cast<uint32_t*>(child_vec + 0x4) > child_end) {
        invalid_param();
    }

    CheckedIter end_it = { child_vec_addr, child_vec_addr, child_end };
    ext_00427A60(&end_it);

    for (;;) {
        uint32_t cont_addr = it.cont_check;
        if (cont_addr == 0 || cont_addr != end_it.cont_check) {
            invalid_param();
        }
        uint32_t cur = it.cur;
        if (cur >= end_it.cur) {
            break;
        }
        if (cont_addr == 0) {
            invalid_param();
        }
        uint8_t* cont_ptr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(cont_addr));
        if (cur >= *reinterpret_cast<uint32_t*>(cont_ptr + 0x8)) {
            invalid_param();
        }

        void* child_node = *reinterpret_cast<void**>(static_cast<uintptr_t>(cur));

        alignas(8) uint8_t obj[0x90];
        ext_00683620(obj);
        ext_006863A0(obj + 0x8, child_node);
        ext_004E3D30(vec, obj + 0x48);
        ext_00682FD0(obj);

        if (cur >= *reinterpret_cast<uint32_t*>(cont_ptr + 0x8)) {
            invalid_param();
        }
        it.cur = cur + 4;
        ext_00427A60(&it);
    }
}
} // namespace lift_00692DD0
