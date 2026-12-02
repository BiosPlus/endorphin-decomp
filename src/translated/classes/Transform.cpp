// Translated C++20 unit: src/translated/classes/Transform.cpp
#include "lift_compat.h"

// [0x00593630]
namespace lift_00593630 {
extern void ext_00587880(void* self); // IdentityNode::vfunc_33

// @name Transform::vfunc_33
// @class Transform
// @summary Resets Transform's +0xE4 4x4 matrix to identity, sets +0xEC to 2, and tail-calls IdentityNode::vfunc_33.
// @field Transform +0xE4 void* field_0xE4
// @field Transform +0xEC uint32_t field_0xEC
void fn_00593630(void* self) {
    void* mat = lift_field<void*>(self, 0xE4);
    lift_field<float>(mat, 0x00) = 1.0f;
    lift_field<float>(mat, 0x04) = 0.0f;
    lift_field<float>(mat, 0x08) = 0.0f;
    lift_field<float>(mat, 0x0C) = 0.0f;
    lift_field<float>(mat, 0x10) = 0.0f;
    lift_field<float>(mat, 0x14) = 1.0f;
    lift_field<float>(mat, 0x18) = 0.0f;
    lift_field<float>(mat, 0x1C) = 0.0f;
    lift_field<float>(mat, 0x20) = 0.0f;
    lift_field<float>(mat, 0x24) = 0.0f;
    lift_field<float>(mat, 0x28) = 1.0f;
    lift_field<float>(mat, 0x2C) = 0.0f;
    lift_field<float>(mat, 0x30) = 0.0f;
    lift_field<float>(mat, 0x34) = 0.0f;
    lift_field<float>(mat, 0x38) = 0.0f;
    lift_field<float>(mat, 0x3C) = 1.0f;
    lift_field<uint32_t>(self, 0xEC) = 2;
    ext_00587880(self);
}
} // namespace lift_00593630

// [0x00593AE0] Transform::vfunc_22 (299 bytes)
namespace lift_00593AE0 {
// Known callee 0x00582A70: Matrix4x4::isIdentity (Checks whether a 4x4 float matrix is the identity matrix within 1e-6 tolerance.)
extern bool ext_00582A70(void* self, float tolerance); // Matrix4x4::isIdentity
// Known callee 0x006404E0: Unknown::createChild_006404E0 (Allocates and constructs a 0x64-byte child object with the given name, registers it via sub_00640240, and returns it (or 0x00B53B30 for sentinel receivers).)
extern void* ext_006404E0(void* self, const char* name); // createChild_006404E0
// Known callee 0x005937B0: nameForKind (Builds a std::string into out from a kind index (0..3 pick global C strings, 3 delegates to kind 2, else empty).)
extern void* ext_005937B0(void* out, uint32_t kind); // nameForKind
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (Looks up an element by name via ext_0063F620; if that result (or the receiver) is a sentinel, allocates a 0x3c-byte child built from the name, appends the result to self+0x3c, and returns it (null on allocation failure). Sentinel receivers return 0x00B53A34.)
extern void* ext_00640110(void* self, const char* name); // findOrCreateChild_00640110
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
extern void ext_00427550(void* self, const char* name); // ResetChildAndAssignName
extern void ext_0067F040(void* dst, void* value); // setNamedVec3Children
extern int mem_00B40640;
extern int mem_0094CE80;
extern int mem_00A9F34C;
extern int mem_00A9F8D8;
extern int mem_00924FF0;
extern int mem_00A9F3C8;
extern int mem_00A9F3EC;
extern int mem_00A9F3F0;
extern int mem_00A9F3F4;
extern int mem_00924FF4;

// Reinterpret a 32-bit data/IAT slot value as a pointer (or function pointer).
template <typename T>
inline T lift_slot(int value) {
    return reinterpret_cast<T>(static_cast<uintptr_t>(static_cast<uint32_t>(value)));
}

// @name Transform::vfunc_22
// @class Transform
// @summary Ensures the child set under parent for this transform's kind is named and populates four row slots of the transform matrix with child nodes.
// @field Transform +0x04 void* field_0x04
// @field Transform +0xEC uint32_t field_0xEC
void fn_00593AE0(void* self, void* parent) {
    // Interface subobject at +0x04: fetch its vtable and call slot 2 with
    // mem_00B40640 as argument. The result is the matrix base pointer.
    void** const vtbl = static_cast<void**>(lift_field<void*>(self, 0x04));
    using IfaceFn = void* (*)(void* self_iface, uint32_t arg);
    void* const matrix = reinterpret_cast<IfaceFn>(vtbl[2])(
        static_cast<unsigned char*>(self) + 0x04, static_cast<uint32_t>(mem_00B40640));

    const uint32_t kind = lift_field<uint32_t>(self, 0xEC);

    // Kind 2 with an identity matrix (tolerance 1e-6) needs no further work.
    if (kind == 2 &&
        ext_00582A70(matrix, std::bit_cast<float>(static_cast<uint32_t>(mem_0094CE80)))) {
        return;
    }

    void* const child = ext_006404E0(parent, lift_slot<const char*>(mem_00A9F34C));

    // Name string (MSVC std::string layout, 0x18 bytes).
    alignas(8) unsigned char name_str[0x18];
    ext_005937B0(name_str, kind);

    if (kind != 2) {
        void* slot = ext_00640110(child, lift_slot<const char*>(mem_00A9F8D8));
        auto c_str = lift_slot<const char* (*)(void*)>(mem_00924FF0);
        ext_00427550(&slot, c_str(name_str));
    }

    // Four row slots of the matrix (16 bytes apart) each get a child node.
    const char* const names[4] = {
        lift_slot<const char*>(mem_00A9F3C8),
        lift_slot<const char*>(mem_00A9F3EC),
        lift_slot<const char*>(mem_00A9F3F0),
        lift_slot<const char*>(mem_00A9F3F4),
    };
    for (int i = 0; i < 4; ++i) {
        void* const item = ext_006404E0(child, names[i]);
        ext_0067F040(static_cast<unsigned char*>(matrix) + 0x10 * i, item);
    }

    // Destroy the name string.
    auto str_dtor = lift_slot<void (*)(void*)>(mem_00924FF4);
    str_dtor(name_str);
}
} // namespace lift_00593AE0

// [0x00593910]
namespace lift_00593910 {
// @name Transform::vfunc_21
// @class Transform
// @summary Resets the transform matrix to identity and populates its rows and mode from a named property node.
// @field Transform +0x04 void* field_0x04
// @field Transform +0xEC uint32_t field_0xEC


extern uint32_t mem_00B40640;
extern uint32_t mem_00A9F34C;
extern uint32_t mem_00A9F3C8;
extern uint32_t mem_00A9F3EC;
extern uint32_t mem_00A9F3F0;
extern uint32_t mem_00A9F3F4;
extern uint32_t mem_00A9F8D8;

extern uint32_t __thiscall ext_0063F530(void* self, uint32_t key, uint32_t a2, uint32_t a3); // findNamedEntryValue_0063F530
extern float* __cdecl ext_0067EFD0(void* out_buf, uint32_t node); // lookupVec3ByKey
extern uint32_t __thiscall ext_0063EFE0(void* self, uint32_t name); // findItemByName
extern uint32_t __cdecl ext_00593710(uint8_t str_val[28]); // ClassifyStringToken

static bool is_sentinel_00593910(uint32_t ptr) {
    return ptr == 0x00B53A34u || ptr == 0x00B53B30u || ptr == 0x00B53AB0u ||
           ptr == 0x00B53A70u || ptr == 0x00B53AF0u;
}

void __thiscall fn_00593910(void* self, void* arg0) {
    uint8_t* iface = reinterpret_cast<uint8_t*>(self) + 0x4;
    void** vtbl = *reinterpret_cast<void***>(iface);
    using GetMatrixFn = float* (__thiscall*)(void*, uint32_t);
    auto get_matrix = reinterpret_cast<GetMatrixFn>(vtbl[0xC / 4]);
    float* mat = get_matrix(iface, mem_00B40640);

    mat[0] = 1.0f;
    mat[1] = 0.0f;
    mat[2] = 0.0f;
    mat[3] = 0.0f;
    mat[4] = 0.0f;
    mat[5] = 1.0f;
    mat[6] = 0.0f;
    mat[7] = 0.0f;
    mat[8] = 0.0f;
    mat[9] = 0.0f;
    mat[10] = 1.0f;
    mat[11] = 0.0f;
    mat[12] = 0.0f;
    mat[13] = 0.0f;
    mat[14] = 0.0f;
    mat[15] = 1.0f;

    lift_field<uint32_t>(self, 0xEC) = 2u;

    uint32_t node = ext_0063F530(arg0, mem_00A9F34C, 0u, 1u);
    if (is_sentinel_00593910(node)) {
        node = 0x00B53B30u;
    }
    if (is_sentinel_00593910(node)) {
        return;
    }

    uint32_t keys[4] = { mem_00A9F3C8, mem_00A9F3EC, mem_00A9F3F0, mem_00A9F3F4 };
    float* row = mat + 2;
    for (int i = 0; i < 4; ++i) {
        uint32_t sub = ext_0063F530(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), keys[i], 0u, 1u);
        if (is_sentinel_00593910(sub)) {
            sub = 0x00B53B30u;
        }
        if (!is_sentinel_00593910(sub)) {
            uint8_t vec_buf[16];
            float* v = ext_0067EFD0(vec_buf, sub);
            row[-2] = v[0];
            row[-1] = v[1];
            row[0] = v[2];
        }
        row += 4;
    }

    uint32_t item = ext_0063EFE0(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), mem_00A9F8D8);
    void* item_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(item));
    void** item_vtbl = *reinterpret_cast<void***>(item_ptr);
    using GetStrFn = void (__thiscall*)(void*, void*);
    auto get_str = reinterpret_cast<GetStrFn>(item_vtbl[0x8 / 4]);

    struct StrVal {
        uint8_t data[28];
    } str_val;
    get_str(item_ptr, &str_val);
    lift_field<uint32_t>(self, 0xEC) = ext_00593710(str_val.data);
}
} // namespace lift_00593910
