// Translated C++20 unit: src/translated/Properties/TestControl.cpp
#include "lift_compat.h"

// [0x004F0530]
namespace lift_004F0530 {
// @name Properties::TestControl::vfunc_7
// @class Properties::TestControl
// @summary Fetches a string via ext_0041CEB0 into a temporary std::string and assigns it to field_0x1c.
// @field Properties::TestControl +0x1c std::string field_0x1c


extern uint32_t ext_0041CEB0(void* self, uint32_t arg1); // forwardToSubobjectSlot4
extern uintptr_t mem_00924FDC;
extern uintptr_t mem_00924FF4;

void fn_004F0530(void* self, void* arg1) {
    uint8_t tmp[0x1c];
    uint32_t str_ptr = ext_0041CEB0(arg1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp)));
    auto assign_fn = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(mem_00924FDC);
    assign_fn(static_cast<uint8_t*>(self) + 0x1c, str_ptr);
    auto dtor_fn = reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4);
    dtor_fn(tmp);
}
} // namespace lift_004F0530

// [0x004F05C0] sub_004F05C0 (82 bytes)
namespace lift_004F05C0 {
// Known callee 0x00596660: eraseInt32Range (Validates self-pointer args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, writes a 2-pointer result to out.)
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Known callee 0x004EFDF0: StringPairList::clear (Clears all nodes in a doubly-linked list of string pairs and resets size to zero.)
extern void ext_004EFDF0(void* self); // StringPairList::clear
// IAT slot 0x00925134 holding the pointer to MSVCR80!_invalid_parameter_noinfo.
extern void* mem_00925134; // "P{b"

// @name Properties::TestControl::vfunc_1
// @class Properties::TestControl
// @summary Increments counter +0x28, zeroes +0x24, erases the int32 range [begin,end) at +0x0C/+0x10 via ext_00596660, then tail-calls StringPairList::clear on this+0x18.
// @field Properties::TestControl +0x0C int32_t* field_0x0c
// @field Properties::TestControl +0x10 int32_t* field_0x10
// @field Properties::TestControl +0x24 DWORD field_0x24
// @field Properties::TestControl +0x28 DWORD field_0x28
void fn_004F05C0(void* self) {
    lift_field<DWORD>(self, 0x28) += 1;
    lift_field<DWORD>(self, 0x24) = 0;

    // esi = this + 0x8; range pointers live at esi+4 (begin) and esi+8 (end).
    void* esi = static_cast<uint8_t*>(self) + 0x8;

    int32_t* begin = lift_field<int32_t*>(self, 0x0C);
    int32_t* end = lift_field<int32_t*>(self, 0x10);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    begin = lift_field<int32_t*>(self, 0x0C);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* out[2] = {nullptr, nullptr};
    ext_00596660(esi, out, esi, begin, esi, end);

    // Tail call: StringPairList::clear(this + 0x18)
    ext_004EFDF0(static_cast<uint8_t*>(self) + 0x18);
}
} // namespace lift_004F05C0

// [0x00674210]
namespace lift_00674210 {
// @name Properties::TestControl::vfunc_0
// @class Properties::TestControl
// @summary Creates a test item from arg0/arg1, appends it to the list at +0x18, pushes its payload pointer to the vector at +0x08, and increments +0x24.
// @field Properties::TestControl +0x08 uint8_t[0x10] field_0x08
// @field Properties::TestControl +0x18 uint8_t[0x08] field_0x18
// @field Properties::TestControl +0x1c uint32_t field_0x1c
// @field Properties::TestControl +0x24 uint32_t field_0x24


extern uint32_t ext_0041CEB0(void* self, uint32_t arg1); // forwardToSubobjectSlot4
extern void* ext_00673B60(void* self); // SubObject::getInlineOrDelegate
extern void* ext_006738D0(void* self, const void* a, const void* b, uint32_t v1, uint32_t v2); // Properties::TestControl::initTwoStringsAndFlags
extern void* ext_00673EA0(uint32_t nextPtr, uint32_t prevPtr, const void* val); // allocAndConstructListNode
extern void ext_00673E00(void* self, uint32_t n); // Properties::TestControl::BoundedAddToField08
extern void ext_0041A920(void* self, uint32_t valuePtr); // push_back_0041A920

extern void (*mem_00924FE0)(void* dst, const void* src);
extern void (*mem_00924FF4)(void* str);
extern void (*mem_00925134)(void); // "P{b"

void* __thiscall fn_00674210(void* self, uint32_t arg0, uint32_t arg1, uint32_t /*arg2*/) {
    auto* base = static_cast<uint8_t*>(self);
    auto* obj0 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0));

    uint8_t str_b[0x1C]{};
    ext_0041CEB0(obj0 + 0x34, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(str_b)));

    void* src_a = ext_00673B60(obj0);
    uint8_t str_a[0x1C]{};
    mem_00924FE0(str_a, src_a);

    uint8_t local_item[0x44]{};
    void* item_ptr = ext_006738D0(local_item, str_a, str_b, arg0, arg1);

    auto* list_ptr = base + 0x18;
    auto* head = *reinterpret_cast<uint8_t**>(base + 0x1C);
    uint32_t head_prev = *reinterpret_cast<uint32_t*>(head + 0x4);

    auto* new_node = static_cast<uint8_t*>(
        ext_00673EA0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)), head_prev, item_ptr)
    );
    ext_00673E00(list_ptr, 1);

    *reinterpret_cast<uint8_t**>(head + 0x4) = new_node;
    auto* new_prev = *reinterpret_cast<uint8_t**>(new_node + 0x4);
    *reinterpret_cast<uint8_t**>(new_prev) = new_node;

    mem_00924FF4(local_item + 0x1C);
    mem_00924FF4(local_item);

    auto* cur_head = *reinterpret_cast<uint8_t**>(list_ptr + 0x4);
    auto* last_node = *reinterpret_cast<uint8_t**>(cur_head + 0x4);
    if (last_node == cur_head) {
        mem_00925134();
    }
    if (last_node == *reinterpret_cast<uint8_t**>(list_ptr + 0x4)) {
        mem_00925134();
    }

    uint8_t* payload = last_node + 0x8;
    uint32_t payload_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(payload));
    ext_0041A920(base + 0x8, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&payload_addr)));

    *reinterpret_cast<uint32_t*>(base + 0x24) += 1;
    return payload;
}
} // namespace lift_00674210
