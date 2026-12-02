// Translated C++20 unit: src/translated/classes/IdentityNode.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "IdentityNode.h"
#include <new>
#include <string>

namespace lift_0059CC60 {

// @name IdentityNode::vfunc_2_off_4
// @class IdentityNode
// @summary Auto-lifted identical-shape clone of 0x00551A10 (NMCamera::Orthogonal::vfunc_5).
void fn_0059CC60(uint32_t arg) {
    ext_00480920(reinterpret_cast<void*>(static_cast<uintptr_t>(arg)), static_cast<uintptr_t>(0), static_cast<uintptr_t>(0));
}
} // namespace lift_0059CC60

// [0x00620EF0] IdentityNode::vfunc_17_off_C (99 bytes)
namespace lift_00620EF0 {

// @name IdentityNode::vfunc_17_off_C
// @class IdentityNode
// @summary Auto-lifted identical-shape clone of 0x004CFC30 (NMData::IncarnationEventData::vfunc_17_off_C).
void* fn_00620EF0(void* self) {
    void* mem = ext_006A5C62(static_cast<uint32_t>(0xE8));
    if (mem == nullptr) {
        return nullptr;
    }
    void* owner = static_cast<unsigned char*>(self) - 0xC;
    return ext_00620EB0(mem, static_cast<int>(reinterpret_cast<uintptr_t>(owner)), static_cast<uint32_t>(0));
}
} // namespace lift_00620EF0

// [0x00593D90] IdentityNode::vfunc_10_off_4 (138 bytes)
namespace lift_00593D90 {
extern const char mem_0091D540;
extern int mem_00B40CB8;
extern float mem_00B40C78;
extern float mem_00B40C7C;
extern float mem_00B40C80;
extern float mem_00B40C84;
extern float mem_00B40C88;
extern float mem_00B40C8C;
extern float mem_00B40C90;
extern float mem_00B40C94;
extern float mem_00B40C98;
extern float mem_00B40C9C;
extern float mem_00B40CA0;
extern float mem_00B40CA4;
extern float mem_00B40CA8;
extern float mem_00B40CAC;
extern float mem_00B40CB0;
extern float mem_00B40CB4;

// @name IdentityNode::initIdentityMatrixOnce
// @class IdentityNode
// @summary One-time init of a global 4x4 identity float matrix at mem_00B40C78 (guarded by bit 0 of mem_00B40CB8); calls ext_006A6C87 on first init. Returns the matrix address.
void* fn_00593D90(void* self) {
    (void)self;
    if ((mem_00B40CB8 & 1) != 0) {
        return &mem_00B40C78;
    }
    mem_00B40CB8 |= 1;

    // Row-major 4x4 identity: 0x78 + 4*(4*row + col).
    mem_00B40C78 = 1.0f;
    mem_00B40C7C = 0.0f;
    mem_00B40C80 = 0.0f;
    mem_00B40C84 = 0.0f;
    mem_00B40C88 = 0.0f;
    mem_00B40C8C = 1.0f;
    mem_00B40C90 = 0.0f;
    mem_00B40C94 = 0.0f;
    mem_00B40C98 = 0.0f;
    mem_00B40C9C = 0.0f;
    mem_00B40CA0 = 1.0f;
    mem_00B40CA4 = 0.0f;
    mem_00B40CA8 = 0.0f;
    mem_00B40CAC = 0.0f;
    mem_00B40CB0 = 0.0f;
    mem_00B40CB4 = 1.0f;

    ext_006A6C87(&mem_0091D540);
    return &mem_00B40C78;
}
} // namespace lift_00593D90

// [0x00593E20] IdentityNode::vfunc_9_off_4 (138 bytes)
namespace lift_00593E20 {
// @name IdentityNode::vfunc_9_off_4
// @class IdentityNode
// @summary Auto-lifted identical-shape clone of 0x00593D90 (IdentityNode::initIdentityMatrixOnce).
extern const char mem_0091D550;
extern int mem_00B40D00;
extern float mem_00B40CC0;
extern float mem_00B40CC4;
extern float mem_00B40CC8;
extern float mem_00B40CCC;
extern float mem_00B40CD0;
extern float mem_00B40CD4;
extern float mem_00B40CD8;
extern float mem_00B40CDC;
extern float mem_00B40CE0;
extern float mem_00B40CE4;
extern float mem_00B40CE8;
extern float mem_00B40CEC;
extern float mem_00B40CF0;
extern float mem_00B40CF4;
extern float mem_00B40CF8;
extern float mem_00B40CFC;

void* fn_00593E20(void* self) {
    (void)self;
    if ((mem_00B40D00 & 1) != 0) {
        return &mem_00B40CC0;
    }
    mem_00B40D00 |= 1;

    // Row-major 4x4 identity: 0x78 + 4*(4*row + col).
    mem_00B40CC0 = 1.0f;
    mem_00B40CC4 = 0.0f;
    mem_00B40CC8 = 0.0f;
    mem_00B40CCC = 0.0f;
    mem_00B40CD0 = 0.0f;
    mem_00B40CD4 = 1.0f;
    mem_00B40CD8 = 0.0f;
    mem_00B40CDC = 0.0f;
    mem_00B40CE0 = 0.0f;
    mem_00B40CE4 = 0.0f;
    mem_00B40CE8 = 1.0f;
    mem_00B40CEC = 0.0f;
    mem_00B40CF0 = 0.0f;
    mem_00B40CF4 = 0.0f;
    mem_00B40CF8 = 0.0f;
    mem_00B40CFC = 1.0f;

    ext_006A6C87(&mem_0091D550);
    return &mem_00B40CC0;
}
} // namespace lift_00593E20

// [0x0059CBD0] IdentityNode::vfunc_3_off_4 (140 bytes)
namespace lift_0059CBD0 {
// @name IdentityNode::vfunc_3_off_4
// @class IdentityNode
// @summary Auto-lifted identical-shape clone of 0x006265C0 (TransformRefNode::vfunc_3_off_4).

extern uint32_t mem_00B41458;
extern float mem_00B41418;
extern float mem_00B4141C;
extern float mem_00B41420;
extern float mem_00B41424;
extern float mem_00B41428;
extern float mem_00B4142C;
extern float mem_00B41430;
extern float mem_00B41434;
extern float mem_00B41438;
extern float mem_00B4143C;
extern float mem_00B41440;
extern float mem_00B41444;
extern float mem_00B41448;
extern float mem_00B4144C;
extern float mem_00B41450;
extern float mem_00B41454;

void* fn_0059CBD0(void* self) {
    (void)self;

    if ((mem_00B41458 & 1u) == 0) {
        mem_00B41458 |= 1u;

        mem_00B41418 = 1.0f;
        mem_00B4141C = 0.0f;
        mem_00B41420 = 0.0f;
        mem_00B41424 = 0.0f;
        mem_00B41428 = 0.0f;
        mem_00B4142C = 1.0f;
        mem_00B41430 = 0.0f;
        mem_00B41434 = 0.0f;
        mem_00B41438 = 0.0f;
        mem_00B4143C = 0.0f;
        mem_00B41440 = 1.0f;
        mem_00B41444 = 0.0f;
        mem_00B41448 = 0.0f;
        mem_00B4144C = 0.0f;
        mem_00B41450 = 0.0f;
        mem_00B41454 = 1.0f;

        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x91D650u)));
    }

    return static_cast<void*>(&mem_00B41418);
}
} // namespace lift_0059CBD0

// [0x00587880] IdentityNode::vfunc_33 (125 bytes)
namespace lift_00587880 {
extern void* mem_00925134; // "P{b"
extern void* mem_00924EA8;

// @name IdentityNode::vfunc_33
// @class IdentityNode
// @summary Clears vector/string fields on IdentityNode, erases its +0x7C int32 range, and tail-calls Unknown::markSubtreeFlag.
// @field IdentityNode +0x14 void* field_0x14
// @field IdentityNode +0x30 void* field_0x30
// @field IdentityNode +0x4C void* field_0x4c
// @field IdentityNode +0x6C void* field_0x6c
// @field IdentityNode +0x7C void* field_0x7c
// @field IdentityNode +0x80 int32_t* field_0x80
// @field IdentityNode +0x84 int32_t* field_0x84
// @field IdentityNode +0x94 uint32_t field_0x94
// @field IdentityNode +0x98 uint32_t field_0x98
// @field IdentityNode +0x9C uint32_t field_0x9c
void fn_00587880(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* vec_7c = base + 0x7C;

    lift_field<uint32_t>(self, lifted_layout::IdentityNode_Fields::kOffset_field_0x98) = 0;
    lift_field<uint32_t>(self, lifted_layout::IdentityNode_Fields::kOffset_field_0x9c) = 0;
    lift_field<uint32_t>(self, lifted_layout::IdentityNode_Fields::kOffset_field_0x94) = 0;

    int32_t* end = lift_field<int32_t*>(self, lifted_layout::IdentityNode_Fields::kOffset_field_0x84);
    int32_t* begin = lift_field<int32_t*>(self, lifted_layout::IdentityNode_Fields::kOffset_field_0x80);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(end)) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    begin = lift_field<int32_t*>(self, lifted_layout::IdentityNode_Fields::kOffset_field_0x80);
    if (reinterpret_cast<uintptr_t>(begin) > reinterpret_cast<uintptr_t>(lift_field<int32_t*>(self, lifted_layout::IdentityNode_Fields::kOffset_field_0x84))) {
        reinterpret_cast<void (*)()>(mem_00925134)();
    }

    void* out[2] = {nullptr, nullptr};
    ext_00596660(vec_7c, out, vec_7c, begin, vec_7c, end);

    ext_0050BE20(base + 0x6C);

    using StringClearFn = void(__thiscall*)(void*);
    auto string_clear = reinterpret_cast<StringClearFn>(mem_00924EA8);
    string_clear(base + 0x14);
    string_clear(base + 0x30);
    string_clear(base + 0x4C);

    ext_00586D00(self);
}
} // namespace lift_00587880

// [0x00586C70]
namespace lift_00586C70 {
// @name IdentityNode::vfunc_22
// @class IdentityNode
// @summary Registers name/bool child entries for this node's fields, then dispatches child creation on arg0 and returns it.
// @field IdentityNode +0x14 void* field_0x14
// @field IdentityNode +0x30 void* field_0x30
// @field IdentityNode +0x4C void* field_0x4c
// @field IdentityNode +0x68 uint8_t field_0x68
// @field IdentityNode +0x8C uint8_t field_0x8c

extern uint32_t mem_00A9F838;
extern const char mem_0095A9A4[]; // "displayName"
extern uint32_t mem_00A9F700;
extern uint32_t mem_00A9F908;
extern uint32_t mem_00A9FAD4;


void* __thiscall fn_00586C70(void* self, void* arg0) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_00662810(arg0, reinterpret_cast<const void*>(mem_00A9F838), base + 0x14);
    ext_00662810(arg0, mem_0095A9A4, base + 0x30);
    ext_00662810(arg0, reinterpret_cast<const void*>(mem_00A9F700), base + 0x4C);

    void* node1 = ext_00640110(arg0, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F908)));
    (static_cast<void>(static_cast<uint32_t>(lift_field<uint8_t>(base, lifted_layout::IdentityNode_Fields::kOffset_field_0x8c))), ext_00640A80(static_cast<uint8_t>(reinterpret_cast<uintptr_t>(node1))));

    void* node2 = ext_00640110(arg0, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9FAD4)));
    (static_cast<void>(static_cast<uint32_t>(lift_field<uint8_t>(base, lifted_layout::IdentityNode_Fields::kOffset_field_0x68))), ext_00640A80(static_cast<uint8_t>(reinterpret_cast<uintptr_t>(node2))));

    ext_00585FF0(self, arg0);

    return arg0;
}
} // namespace lift_00586C70

// [0x00589E30]
namespace lift_00589E30 {
extern int mem_00A9F838;
extern int mem_00A9F5C4;
extern int mem_00A9F700;
extern int mem_00A9F908;
extern int mem_00A9FAD4;
extern int mem_00A9EDAC;


static inline const char* rdata_str(int raw) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(raw)));
}

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline bool is_sentinel(uint32_t v) {
    return v == 0x00B53A34u || v == 0x00B53B30u || v == 0x00B53AB0u ||
           v == 0x00B53A70u || v == 0x00B53AF0u;
}

// @name IdentityNode::vfunc_21
// @class IdentityNode
// @summary Loads identity node string, flag, and child-range properties from the container.
// @field IdentityNode +0x14 void* field_0x14
// @field IdentityNode +0x30 void* field_0x30
// @field IdentityNode +0x4c void* field_0x4c
// @field IdentityNode +0x68 uint8_t field_0x68
// @field IdentityNode +0x8c uint8_t field_0x8c
void __thiscall fn_00589E30(uint8_t* self, uint8_t* container) {
    using Vfunc33 = void(__thiscall*)(uint8_t*);
    auto* vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<Vfunc33>(vtable[0x84 / 4])(self);

    uint32_t item = ext_0063EFE0(container, rdata_str(mem_00A9F838));
    ext_004275E0(self + 0x14, as_ptr(item));

    if (!is_sentinel(ext_0063EFE0(container, rdata_str(mem_00A9F5C4)))) {
        item = ext_0063EFE0(container, rdata_str(mem_00A9F5C4));
        ext_004275E0(self + 0x30, as_ptr(item));
    }

    if (!is_sentinel(ext_0063EFE0(container, rdata_str(mem_00A9F700)))) {
        item = ext_0063EFE0(container, rdata_str(mem_00A9F700));
        ext_004275E0(self + 0x4C, as_ptr(item));
    }

    if (!is_sentinel(ext_0063EFE0(container, rdata_str(mem_00A9F908)))) {
        uint32_t slot = ext_0063EFE0(container, rdata_str(mem_00A9F908));
        ext_00427640(self + 0x8C, &slot, static_cast<uint8_t*>(nullptr));
    }

    if (!is_sentinel(ext_0063EFE0(container, rdata_str(mem_00A9FAD4)))) {
        uint32_t slot = ext_0063EFE0(container, rdata_str(mem_00A9FAD4));
        ext_00427640(self + 0x68, &slot, static_cast<uint8_t*>(nullptr));
    }

    uint32_t child_arg = ext_0063F530(container, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rdata_str(mem_00A9EDAC))), 0, 1);
    if (is_sentinel(child_arg)) {
        child_arg = 0x00B53B30u;
    }
    ext_00589D40(self, reinterpret_cast<void*>(static_cast<uintptr_t>(child_arg)));
}
} // namespace lift_00589E30

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0059CC60(uint32_t p0) { lift_0059CC60::fn_0059CC60(p0); }
void* ext_00620EF0(void* p0) { return lift_00620EF0::fn_00620EF0(p0); }
void* ext_00593D90(void* p0) { return lift_00593D90::fn_00593D90(p0); }
void* ext_00593E20(void* p0) { return lift_00593E20::fn_00593E20(p0); }
void* ext_0059CBD0(void* p0) { return lift_0059CBD0::fn_0059CBD0(p0); }
void ext_00587880(void* p0) { lift_00587880::fn_00587880(p0); }
void* ext_00586C70(void* p0, void* p1) { return lift_00586C70::fn_00586C70(p0, p1); }
void ext_00589E30(uint8_t* p0, uint8_t* p1) { lift_00589E30::fn_00589E30(p0, p1); }
