// Lifted C++ translation unit: lifted/templates/EventDispatcher.cpp
#include "lift_compat.h"

// [0x0046A400] EventDispatcher<EngineEventListener, &[thunk]: __thiscall EngineEventListener::`vcall'{4, {flat}}>::vfunc_3 (111 bytes)
namespace lift_0046A400 {
extern void (__cdecl* mem_00925134)();
void __thiscall ext_00596660(void* self, void* out_iter, void* first_container, uint32_t first_ptr,
                             void* last_container, uint32_t last_ptr);

// @name EventDispatcher<EngineEventListener, &[thunk]: __thiscall EngineEventListener::`vcall'{4, {flat}}>::vfunc_3
// @class EventDispatcher<EngineEventListener, &[thunk]: __thiscall EngineEventListener::`vcall'{4, {flat}}>
// @summary Validates two embedded [begin, end) ranges (begin <= end, else invalid-parameter handler) and erases each range from its vector at +0x04 and +0x14.
// @field EventDispatcher<EngineEventListener, &[thunk]: __thiscall EngineEventListener::`vcall'{4, {flat}}> +0x08 uint32_t field_0x08
// @field EventDispatcher<EngineEventListener, &[thunk]: __thiscall EngineEventListener::`vcall'{4, {flat}}> +0x0C uint32_t field_0x0C
// @field EventDispatcher<EngineEventListener, &[thunk]: __thiscall EngineEventListener::`vcall'{4, {flat}}> +0x18 uint32_t field_0x18
// @field EventDispatcher<EngineEventListener, &[thunk]: __thiscall EngineEventListener::`vcall'{4, {flat}}> +0x1C uint32_t field_0x1C
void __thiscall fn_0046A400(uint8_t* self) {
    // First range: container at self+0x04, begin at +0x08, end at +0x0C.
    uint8_t* vec_a = self + 0x04;
    uint32_t end_a = *reinterpret_cast<uint32_t*>(self + 0x0C);
    if (*reinterpret_cast<uint32_t*>(self + 0x08) > end_a) {
        mem_00925134();
    }
    uint32_t begin_a = *reinterpret_cast<uint32_t*>(self + 0x08);
    if (begin_a > *reinterpret_cast<uint32_t*>(self + 0x0C)) {
        mem_00925134();
    }
    uint32_t out_a[2] = {};
    ext_00596660(vec_a, out_a, vec_a, begin_a, vec_a, end_a);

    // Second range: container at self+0x14, begin at +0x18, end at +0x1C.
    uint8_t* vec_b = self + 0x14;
    uint32_t end_b = *reinterpret_cast<uint32_t*>(self + 0x1C);
    if (*reinterpret_cast<uint32_t*>(self + 0x18) > end_b) {
        mem_00925134();
    }
    uint32_t begin_b = *reinterpret_cast<uint32_t*>(self + 0x18);
    if (begin_b > *reinterpret_cast<uint32_t*>(self + 0x1C)) {
        mem_00925134();
    }
    uint32_t out_b[2] = {};
    ext_00596660(vec_b, out_b, vec_b, begin_b, vec_b, end_b);
}
} // namespace lift_0046A400

// [0x0043A3F0] EventDispatcher<EngineEventListener, &[thunk]: __thiscall SelectionListener::`vcall'{0, {flat}}>::vfunc_1 (203 bytes)
namespace lift_0043A3F0 {
// Guest-address helpers: pointer-valued node links are stored as 32-bit guest addresses.
static inline uint8_t* guest_ptr(uint32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}
static inline uint32_t guest_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

struct TreeIter;

// Unlifted callees (no fn_ name known yet).
extern uint8_t* __thiscall ext_0046A3C0(void* self);
extern uint8_t* __thiscall ext_004750C0(void* self, void* list, void* iter);
extern void ext_006A5C5C(void* arg);

// Known callee 0x0043CB70: sub_0043CB70 (Virtual dispatch thunk: reads the object's vtable pointer and calls slot 0 with the same object.)
extern void __thiscall ext_0043CB70(void* self);
// Known callee 0x0046A810: _Tree::eraseRange (Erases nodes in [first,last); clears whole tree fast-path when range is begin..end; returns iterator.)
extern TreeIter* __thiscall ext_0046A810(void* self, TreeIter* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
// Known callee 0x00678D70: BaseEventDispatcher::vfunc_1 (Invokes virtual slot 0 on every object pointer in the dispatcher's [begin, end) list, passing the single argument.)
extern void ext_00678D70(void* self, uint32_t arg);

// @name EventDispatcher<EngineEventListener, &[thunk]: __thiscall SelectionListener::`vcall'{0, {flat}}>::vfunc_1
// @class EventDispatcher<EngineEventListener, &[thunk]: __thiscall SelectionListener::`vcall'{0, {flat}}>
// @summary Allocates a temporary sentinel tree node, calls the vcall thunk on each object yielded from the listener list at +0x14, dispatches BaseEventDispatcher::vfunc_1 with 0, then erases the empty tree and releases the sentinel.
// @field EventDispatcher<EngineEventListener, &[thunk]: __thiscall SelectionListener::`vcall'{0, {flat}}> +0x14 uint8_t field_0x14
// @field _Tree +0x00 uint32_t field_0x00
// @field _Tree +0x04 uint32_t field_0x04
// @field _Tree +0x08 uint32_t field_0x08
// @field _Tree +0x11 uint8_t field_0x11
void fn_0043A3F0(uint8_t* self, uint32_t arg) {
    // Stack argument at entry is overwritten with 0 before any read; the value
    // passed to BaseEventDispatcher::vfunc_1 is always 0.
    (void)arg;
    uint32_t dispatch_arg = 0;

    // Scratch slot shared by the allocator and the list iterator.
    uint32_t iter_slot = 0;
    // Discarded TreeIter return slot for fn_0046A810.
    uint32_t ret_slot = 0;

    // Allocate sentinel head node and make it self-linked (empty tree).
    uint8_t* head = ext_0046A3C0(&iter_slot);
    lift_field<uint8_t>(head, 0x11) = 1;
    lift_field<uint32_t>(head, 0x04) = guest_addr(head);
    lift_field<uint32_t>(head, 0x00) = guest_addr(head);
    lift_field<uint32_t>(head, 0x08) = guest_addr(head);
    uint8_t* tree_head = head;

    // Iterate the listener list at self+0x14, calling the vcall thunk on each object.
    uint8_t* obj = ext_004750C0(self, self + 0x14, &iter_slot);
    while (obj != nullptr) {
        ext_0043CB70(obj);
        obj = ext_004750C0(self, self + 0x14, &iter_slot);
    }

    // Dispatch to base class with argument 0.
    ext_00678D70(self, dispatch_arg);

    // Erase range [head->left, head) on the (empty) temporary tree.
    uint8_t* first_node = guest_ptr(lift_field<uint32_t>(head, 0x00));
    ext_0046A810(&tree_head, reinterpret_cast<TreeIter*>(&ret_slot),
                &tree_head, first_node, &tree_head, tree_head);

    // Release sentinel head node.
    ext_006A5C5C(head);
}
} // namespace lift_0043A3F0

// [0x0046AD60] EventDispatcher<EngineEventListener, &[thunk]: __thiscall EngineEventListener::`vcall'{4, {flat}}>::vfunc_1 (203 bytes)
namespace lift_0046AD60 {
// @name EventDispatcher<EngineEventListener, &[thunk]: __thiscall EngineEventListener::`vcall'{4, {flat}}>::vfunc_1
// @class EventDispatcher<EngineEventListener, &[thunk]: __thiscall EngineEventListener::`vcall'{4, {flat}}>
// @summary Auto-lifted identical-shape clone of 0x0043A3F0 (EventDispatcher<EngineEventListener, &[thunk]: __thiscall SelectionListener::`vcall'{0, {flat}}>::vfunc_1).
namespace lift_0043A3F0 {
// Guest-address helpers: pointer-valued node links are stored as 32-bit guest addresses.
static inline uint8_t* guest_ptr(uint32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}
static inline uint32_t guest_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

struct TreeIter;

// Unlifted callees (no fn_ name known yet).
extern uint8_t* __thiscall ext_0046A3C0(void* self);
extern uint8_t* __thiscall ext_004750C0(void* self, void* list, void* iter);
extern void ext_006A5C5C(void* arg);

// Known callee 0x0043CB70: sub_0043CB70 (Virtual dispatch thunk: reads the object's vtable pointer and calls slot 0 with the same object.)
extern void __thiscall ext_0046A470(void* self);
// Known callee 0x0046A810: _Tree::eraseRange (Erases nodes in [first,last); clears whole tree fast-path when range is begin..end; returns iterator.)
extern TreeIter* __thiscall ext_0046A810(void* self, TreeIter* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
// Known callee 0x00678D70: BaseEventDispatcher::vfunc_1 (Invokes virtual slot 0 on every object pointer in the dispatcher's [begin, end) list, passing the single argument.)
extern void ext_00678D70(void* self, uint32_t arg);

// @name EventDispatcher<EngineEventListener, &[thunk]: __thiscall SelectionListener::`vcall'{0, {flat}}>::vfunc_1
// @class EventDispatcher<EngineEventListener, &[thunk]: __thiscall SelectionListener::`vcall'{0, {flat}}>
// @summary Allocates a temporary sentinel tree node, calls the vcall thunk on each object yielded from the listener list at +0x14, dispatches BaseEventDispatcher::vfunc_1 with 0, then erases the empty tree and releases the sentinel.
// @field EventDispatcher<EngineEventListener, &[thunk]: __thiscall SelectionListener::`vcall'{0, {flat}}> +0x14 uint8_t field_0x14
// @field _Tree +0x00 uint32_t field_0x00
// @field _Tree +0x04 uint32_t field_0x04
// @field _Tree +0x08 uint32_t field_0x08
// @field _Tree +0x11 uint8_t field_0x11
void fn_0046AD60(uint8_t* self, uint32_t arg) {
    // Stack argument at entry is overwritten with 0 before any read; the value
    // passed to BaseEventDispatcher::vfunc_1 is always 0.
    (void)arg;
    uint32_t dispatch_arg = 0;

    // Scratch slot shared by the allocator and the list iterator.
    uint32_t iter_slot = 0;
    // Discarded TreeIter return slot for fn_0046A810.
    uint32_t ret_slot = 0;

    // Allocate sentinel head node and make it self-linked (empty tree).
    uint8_t* head = ext_0046A3C0(&iter_slot);
    lift_field<uint8_t>(head, 0x11) = 1;
    lift_field<uint32_t>(head, 0x04) = guest_addr(head);
    lift_field<uint32_t>(head, 0x00) = guest_addr(head);
    lift_field<uint32_t>(head, 0x08) = guest_addr(head);
    uint8_t* tree_head = head;

    // Iterate the listener list at self+0x14, calling the vcall thunk on each object.
    uint8_t* obj = ext_004750C0(self, self + 0x14, &iter_slot);
    while (obj != nullptr) {
        ext_0046A470(obj);
        obj = ext_004750C0(self, self + 0x14, &iter_slot);
    }

    // Dispatch to base class with argument 0.
    ext_00678D70(self, dispatch_arg);

    // Erase range [head->left, head) on the (empty) temporary tree.
    uint8_t* first_node = guest_ptr(lift_field<uint32_t>(head, 0x00));
    ext_0046A810(&tree_head, reinterpret_cast<TreeIter*>(&ret_slot),
                &tree_head, first_node, &tree_head, tree_head);

    // Release sentinel head node.
    ext_006A5C5C(head);
}
} // namespace lift_0043A3F0
} // namespace lift_0046AD60

// [0x0046AE30] EventDispatcher<EngineEventListener, &[thunk]: __thiscall EngineEventListener::`vcall'{8, {flat}}>::vfunc_1 (203 bytes)
namespace lift_0046AE30 {
// @name EventDispatcher<EngineEventListener, &[thunk]: __thiscall EngineEventListener::`vcall'{8, {flat}}>::vfunc_1
// @class EventDispatcher<EngineEventListener, &[thunk]: __thiscall EngineEventListener::`vcall'{8, {flat}}>
// @summary Auto-lifted identical-shape clone of 0x0043A3F0 (EventDispatcher<EngineEventListener, &[thunk]: __thiscall SelectionListener::`vcall'{0, {flat}}>::vfunc_1).
namespace lift_0043A3F0 {
// Guest-address helpers: pointer-valued node links are stored as 32-bit guest addresses.
static inline uint8_t* guest_ptr(uint32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}
static inline uint32_t guest_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

struct TreeIter;

// Unlifted callees (no fn_ name known yet).
extern uint8_t* __thiscall ext_0046A3C0(void* self);
extern uint8_t* __thiscall ext_004750C0(void* self, void* list, void* iter);
extern void ext_006A5C5C(void* arg);

// Known callee 0x0043CB70: sub_0043CB70 (Virtual dispatch thunk: reads the object's vtable pointer and calls slot 0 with the same object.)
extern void __thiscall ext_0046A480(void* self);
// Known callee 0x0046A810: _Tree::eraseRange (Erases nodes in [first,last); clears whole tree fast-path when range is begin..end; returns iterator.)
extern TreeIter* __thiscall ext_0046A810(void* self, TreeIter* ret, void* firstCont, void* firstNode, void* lastCont, void* lastNode);
// Known callee 0x00678D70: BaseEventDispatcher::vfunc_1 (Invokes virtual slot 0 on every object pointer in the dispatcher's [begin, end) list, passing the single argument.)
extern void ext_00678D70(void* self, uint32_t arg);

// @name EventDispatcher<EngineEventListener, &[thunk]: __thiscall SelectionListener::`vcall'{0, {flat}}>::vfunc_1
// @class EventDispatcher<EngineEventListener, &[thunk]: __thiscall SelectionListener::`vcall'{0, {flat}}>
// @summary Allocates a temporary sentinel tree node, calls the vcall thunk on each object yielded from the listener list at +0x14, dispatches BaseEventDispatcher::vfunc_1 with 0, then erases the empty tree and releases the sentinel.
// @field EventDispatcher<EngineEventListener, &[thunk]: __thiscall SelectionListener::`vcall'{0, {flat}}> +0x14 uint8_t field_0x14
// @field _Tree +0x00 uint32_t field_0x00
// @field _Tree +0x04 uint32_t field_0x04
// @field _Tree +0x08 uint32_t field_0x08
// @field _Tree +0x11 uint8_t field_0x11
void fn_0046AE30(uint8_t* self, uint32_t arg) {
    // Stack argument at entry is overwritten with 0 before any read; the value
    // passed to BaseEventDispatcher::vfunc_1 is always 0.
    (void)arg;
    uint32_t dispatch_arg = 0;

    // Scratch slot shared by the allocator and the list iterator.
    uint32_t iter_slot = 0;
    // Discarded TreeIter return slot for fn_0046A810.
    uint32_t ret_slot = 0;

    // Allocate sentinel head node and make it self-linked (empty tree).
    uint8_t* head = ext_0046A3C0(&iter_slot);
    lift_field<uint8_t>(head, 0x11) = 1;
    lift_field<uint32_t>(head, 0x04) = guest_addr(head);
    lift_field<uint32_t>(head, 0x00) = guest_addr(head);
    lift_field<uint32_t>(head, 0x08) = guest_addr(head);
    uint8_t* tree_head = head;

    // Iterate the listener list at self+0x14, calling the vcall thunk on each object.
    uint8_t* obj = ext_004750C0(self, self + 0x14, &iter_slot);
    while (obj != nullptr) {
        ext_0046A480(obj);
        obj = ext_004750C0(self, self + 0x14, &iter_slot);
    }

    // Dispatch to base class with argument 0.
    ext_00678D70(self, dispatch_arg);

    // Erase range [head->left, head) on the (empty) temporary tree.
    uint8_t* first_node = guest_ptr(lift_field<uint32_t>(head, 0x00));
    ext_0046A810(&tree_head, reinterpret_cast<TreeIter*>(&ret_slot),
                &tree_head, first_node, &tree_head, tree_head);

    // Release sentinel head node.
    ext_006A5C5C(head);
}
} // namespace lift_0043A3F0
} // namespace lift_0046AE30
