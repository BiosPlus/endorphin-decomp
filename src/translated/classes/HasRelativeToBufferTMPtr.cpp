// Translated C++20 unit: src/translated/classes/HasRelativeToBufferTMPtr.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "HasRelativeToBufferTMPtr.h"

// [0x005323C0] HasRelativeToBufferTMPtr::vfunc_12 (57 bytes)
namespace lift_005323C0 {
// Known callee 0x00661B50: sub_00661B50 (Dereferences an iterator-like wrapper to access a 64-byte element or invoke a virtual getter at index)
extern uint32_t mem_00AEE8A8;

// @name HasRelativeToBufferTMPtr::vfunc_12
// @class HasRelativeToBufferTMPtr
// @summary Resolves an element via ext_00661B50 and forwards two offset-adjusted addresses to virtual slot 7 of the other object
// @field HasRelativeToBufferTMPtr +0x04 uint32_t field_0x04
// @field HasRelativeToBufferTMPtr +0x08 uint32_t field_0x08
void fn_005323C0(void* self, void* other) {
    // Slot 7 (offset 0x1C) of the other object's vtable, called thiscall with one argument.
    using SlotFn = void(__thiscall*)(void*, uint32_t);

    uint32_t index = lift_field<uint32_t>(self, lifted_layout::HasRelativeToBufferTMPtr_Fields::kOffset_field_0x04);
    uint32_t base = ext_00661B50(reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00AEE8A8)), index);

    void** vtbl = *reinterpret_cast<void***>(other);
    reinterpret_cast<SlotFn>(vtbl[7])(other, base + 0x30);

    uint32_t next = lift_field<uint32_t>(self, lifted_layout::HasRelativeToBufferTMPtr_Fields::kOffset_field_0x08);
    vtbl = *reinterpret_cast<void***>(other);
    reinterpret_cast<SlotFn>(vtbl[7])(other, next + 0x30);
}
} // namespace lift_005323C0

// [0x00532320] HasRelativeToBufferTMPtr::vfunc_13 (85 bytes)
namespace lift_00532320 {
// Known callee 0x00661B50: sub_00661B50 (Dereferences an iterator-like wrapper to access a 64-byte element or invoke a virtual getter at index)
extern uint32_t mem_00AEE8A8;
// Import slot 0x009253D0 holding glTranslatef (called indirectly).
extern void (*mem_009253D0)(float x, float y, float z); // 9.04122e-39f

// @name HasRelativeToBufferTMPtr::vfunc_13
// @class HasRelativeToBufferTMPtr
// @summary Issues two glTranslatef calls: one using the element returned by ext_00661B50(global, this->field_0x04) and one using the block at this->field_0x08 directly, each reading translation from +0x30..+0x38.
// @field HasRelativeToBufferTMPtr +0x04 uint32_t field_0x04
// @field HasRelativeToBufferTMPtr +0x08 void* field_0x08
void fn_00532320(void* self) {
    uint32_t index = lift_field<uint32_t>(self, lifted_layout::HasRelativeToBufferTMPtr_Fields::kOffset_field_0x04);
    void* global = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00AEE8A8));
    char* elem = reinterpret_cast<char*>(static_cast<uintptr_t>(ext_00661B50(global, index)));
    mem_009253D0(lift_field<float>(elem, 0x30),
                 lift_field<float>(elem, 0x34),
                 lift_field<float>(elem, 0x38));

    char* block = lift_field<char*>(self, lifted_layout::HasRelativeToBufferTMPtr_Fields::kOffset_field_0x08);
    mem_009253D0(lift_field<float>(block, 0x30),
                 lift_field<float>(block, 0x34),
                 lift_field<float>(block, 0x38));
}
} // namespace lift_00532320

// [0x00532620]
namespace lift_00532620 {
// @name HasRelativeToBufferTMPtr::vfunc_3
// @class HasRelativeToBufferTMPtr
// @summary Initializes a 3x3 identity matrix and updates it via sub_004875A0 and sub_0067DAD0.
// @field HasRelativeToBufferTMPtr +0x04 uint32_t field_0x04
// @field HasRelativeToBufferTMPtr +0x08 void* field_0x08


extern void* mem_00AEE8A8;


void* __thiscall fn_00532620(void* this_ptr, void* out_mat) {
    float* mat = static_cast<float*>(out_mat);
    mat[2] = 0.0f;
    mat[1] = 0.0f;
    mat[0] = 0.0f;
    mat[5] = 0.0f;
    mat[4] = 0.0f;
    mat[3] = 0.0f;
    mat[8] = 0.0f;
    mat[7] = 0.0f;
    mat[6] = 0.0f;

    mat[0] = 1.0f;
    mat[4] = 1.0f;
    mat[8] = 1.0f;

    uint32_t idx = lift_field<uint32_t>(this_ptr, 0x04);
    uint32_t val = ext_00661B50(mem_00AEE8A8, idx);

    uint8_t local_buf[0x40];
    void* obj = ext_004875A0(reinterpret_cast<const float*>(lift_field<void*>(this_ptr, 0x08)), reinterpret_cast<float*>(local_buf), reinterpret_cast<const float*>(static_cast<uintptr_t>(val)));
    ext_0067DAD0(obj, reinterpret_cast<float*>(out_mat));

    return out_mat;
}
} // namespace lift_00532620

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_005323C0(void* p0, void* p1) { lift_005323C0::fn_005323C0(p0, p1); }
void ext_00532320(void* p0) { lift_00532320::fn_00532320(p0); }
void* ext_00532620(void* p0, void* p1) { return lift_00532620::fn_00532620(p0, p1); }
