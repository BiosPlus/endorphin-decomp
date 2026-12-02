// Translated C++20 unit: src/translated/classes/Character.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Character.h"

// [0x0065F450] sub_0065F450 (42 bytes)
namespace lift_0065F450 {
// Known callee 0x006798D0: sub_006798D0 (One-time guarded init of the global container at 0x00B59E94 (guard bit 0 of mem_00B59EB8); returns the container address.)
// Known callee 0x00679030: sub_00679030 (133B)

// @name Character::vfunc_2
// @class Character
// @summary Fetches the global container via ext_006798D0 (passing a1, this, a2 and a null flag), hands it to ext_00679030, and returns a1.
void* fn_0065F450(void* self, void* a1, uint32_t a2) {
    void* container = (static_cast<void>(a1), static_cast<void>(self), static_cast<void>(a2), static_cast<void>(nullptr), ext_006798D0());
    ext_00679030(container);
    return a1;
}
} // namespace lift_0065F450

// [0x006248E0]
namespace lift_006248E0 {
// @name Character::findSymbol
// @class Character
// @summary Looks up a symbol by name in the character's symbol map or returns built-in symbol pointers.
// @field Character +0x28 void* field_0x28
// @field Character +0x38 void* field_0x38
// @field Character +0x48 TreeMap field_0x48


struct MsvcStringStorage {
    uint8_t data[0x1c];
};

extern void (*mem_00924FE0)(void* dst, const void* src);
extern uint8_t (*mem_00924FC0)(const void* lhs, const char* rhs);
extern const char* mem_00B4B18C;
extern const char* mem_00B4B190;

void* fn_006248E0(void* self, const void* key) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    MsvcStringStorage keyCopy{};
    mem_00924FE0(&keyCopy, key);
    if (void* found = reinterpret_cast<void*>(static_cast<uintptr_t>((static_cast<void>(keyCopy), ext_005DF5C0(obj + 0x48))))) {
        return found;
    }
    if (mem_00924FC0(key, mem_00B4B18C)) {
        return obj + 0x28;
    }
    if (mem_00924FC0(key, mem_00B4B190)) {
        return obj + 0x38;
    }
    return nullptr;
}
} // namespace lift_006248E0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_0065F450(void* p0, void* p1, uint32_t p2) { return lift_0065F450::fn_0065F450(p0, p1, p2); }
void* ext_006248E0(void* p0, const void* p1) { return lift_006248E0::fn_006248E0(p0, p1); }
