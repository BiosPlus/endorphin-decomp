// Lifted C++ translation unit: lifted/templates/MultiSymbolMap.cpp
#include "lift_compat.h"

// [0x005A55B0] MultiSymbolMap<PointainerMap<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, NMData::RelationshipData>>::vfunc_6 (216 bytes)
namespace lift_005A55B0 {
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void ext_0040ECB0(void* self, const void* value);
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void ext_00673C20(void* self);
// _invalid_parameter_noinfo import slot; the guard calls in the original are debug asserts and are not reproduced.
extern int mem_00925134;

namespace {

// 32-bit guest address <-> host pointer helpers.
inline void* G(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Loop-local iterator: {current node, next node}, laid out as the stack pair at [esp+0x14]/[esp+0x18].
struct PushIter {
    uint32_t cur;
    uint32_t nxt;
};

// Virtual slot 9 (offset 0x24) on the payload object: returns the string value to push.
using PayloadValueFn = const void* (__thiscall*)(void* self);

} // namespace

// @name MultiSymbolMap::vfunc_6
// @class MultiSymbolMap<PointainerMap<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, NMData::RelationshipData>>
// @summary Walks the node list in a container of node pointers and pushes each node's payload string into the destination vector.
// @field MultiSymbolMap +0x08 uint32_t field_0x08
// @field MultiSymbolMap +0x0C uint32_t field_0x0C
void __thiscall fn_005A55B0(void* self, void* out) {
    (void)&mem_00925134;

    // Outer loop: cur walks the slot array [self+0x08, self+0x0C) by 4-byte slots.
    uint32_t cur = lift_field<uint32_t>(self, 0x08);
    while (cur != lift_field<uint32_t>(self, 0x0C)) {
        uint32_t node = lift_field<uint32_t>(G(cur), 0);     // P = *slot
        uint32_t head = lift_field<uint32_t>(G(node), 0x04); // Q = P->[+4]
        uint32_t nxt = lift_field<uint32_t>(G(head), 0x00);  // first link = Q->[0]

        PushIter it{node, nxt};
        while (it.nxt != head) {
            uint32_t payload = lift_field<uint32_t>(G(it.nxt), 0x28);
            void* obj = G(payload);
            void* vtbl = G(lift_field<uint32_t>(obj, 0x00));
            auto fn = reinterpret_cast<PayloadValueFn>(G(lift_field<uint32_t>(vtbl, 0x24)));
            const void* value = fn(obj);

            ext_0040ECB0(out, value);
            ext_00673C20(&it);
        }

        cur += 4;
    }
}
} // namespace lift_005A55B0

// [0x005A2CF0]
namespace lift_005A2CF0 {
// @name MultiSymbolMap::findSymbol
// @class MultiSymbolMap
// @summary Iterates through registered symbol maps and returns the first non-null lookup result for the given key.
// @field MultiSymbolMap +0x08 void** m_mapsBegin
// @field MultiSymbolMap +0x0C void** m_mapsEnd


extern void* ext_005DF5C0(void* self, const void* key);
extern void ext_0040ECB0(void* self, const void* value);
extern void ext_00673C20(void* self);
extern uint32_t mem_00924FE0;
extern uint32_t mem_00925134;

void* __thiscall fn_005A2CF0(void* self, const void* key) {
    (void)ext_0040ECB0;
    (void)ext_00673C20;
    (void)mem_00924FE0;
    (void)mem_00925134;

    void** it = lift_field<void**>(self, 0x08);
    void** end = lift_field<void**>(self, 0x0C);

    while (it != end) {
        void* result = ext_005DF5C0(*it, key);
        if (result != nullptr) {
            return result;
        }
        ++it;
    }

    return nullptr;
}
} // namespace lift_005A2CF0
