// Lifted C++ translation unit: lifted/classes/ValuePtrArrayObject.cpp
#include "lift_compat.h"

// [0x00692A80]
namespace lift_00692A80 {
// @name ValuePtrArrayObject::vfunc_3_off_4
// @class ValuePtrArrayObject
// @summary Iterates over 8-byte elements in this+0x8..this+0xC, wraps each in a temporary ValuePtrData object, creates a child XML node, and serializes each element into it.
// @field ValuePtrArrayObject +0x08 uint8_t* m_begin
// @field ValuePtrArrayObject +0x0C uint8_t* m_end


extern void* __fastcall ext_00682EE0(void* self, void* target);
extern void* __fastcall ext_006404E0(void* self, const char* name);
extern void* __fastcall ext_00682A00(void* self, void* arg);
extern void __fastcall ext_00682FD0(void* self);

extern const char* mem_00A9F3AC;
extern void (*mem_00925134)();

extern void* __fastcall fn_00692A80(void* self, void* arg) {
    uint8_t* it = lift_field<uint8_t*>(self, 0x08);
    uint8_t* end = lift_field<uint8_t*>(self, 0x0C);
    if (it > end) {
        mem_00925134();
    }

    while (true) {
        end = lift_field<uint8_t*>(self, 0x0C);
        if (lift_field<uint8_t*>(self, 0x08) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint8_t*>(self, 0x0C)) {
            mem_00925134();
        }

        alignas(16) uint8_t temp[0x90];
        ext_00682EE0(temp, it);
        void* child = ext_006404E0(arg, mem_00A9F3AC);
        ext_00682A00(temp + 8, child);
        ext_00682FD0(temp);

        if (it >= lift_field<uint8_t*>(self, 0x0C)) {
            mem_00925134();
        }
        it += 8;
    }

    return arg;
}
} // namespace lift_00692A80
