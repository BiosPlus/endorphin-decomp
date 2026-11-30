// Lifted C++ translation unit: lifted/classes/Camera.cpp
#include "lift_compat.h"

// [0x00548390] Camera::vfunc_1 (335 bytes)
namespace lift_00548390 {
extern uint32_t ext_0063EFE0(void* self, uint32_t name);
extern void ext_004275E0(void* dst, uint32_t obj);
extern uint32_t ext_0063F530(void* self, uint32_t a, uint32_t b, uint32_t c);
extern void ext_00517FC0(void* out_val, uint32_t* slot);

extern uint32_t mem_00A9F838;
extern uint32_t mem_00A9F698;
extern uint32_t mem_00A9EF48;
extern uint32_t mem_00A9ED50;
extern uint32_t mem_00A9F47C;

// @name Camera::vfunc_1
// @class Camera
// @summary Loads the camera name at +0x08 and two double/numeric properties at +0xD0 and +0xC8 from the named-entry container.
// @field Camera +0x08 void* field_0x08
// @field Camera +0xC8 double field_0xC8
// @field Camera +0xD0 double field_0xD0

static constexpr uint32_t kCameraStatusDefault = 0x00B53B30u;

static inline bool is_camera_sentinel(uint32_t v) {
    switch (v) {
        case 0x00B53A34u:
        case 0x00B53B30u:
        case 0x00B53AB0u:
        case 0x00B53A70u:
        case 0x00B53AF0u:
            return true;
        default:
            return false;
    }
}

static inline void parse_mapped_entry(void* obj, uint32_t key, void* dst) {
    uint32_t slot = ext_0063F530(obj, key, 0u, 1u);
    if (is_camera_sentinel(slot)) {
        slot = kCameraStatusDefault;
    }
    ext_00517FC0(dst, &slot);
}

static inline void parse_direct_entry(void* obj, uint32_t key, void* dst) {
    uint32_t slot = ext_0063EFE0(obj, key);
    ext_00517FC0(dst, &slot);
}

void fn_00548390(void* self, void* obj) {
    uint8_t* base = static_cast<uint8_t*>(self);

    uint32_t name_entry = ext_0063EFE0(obj, mem_00A9F838);
    ext_004275E0(base + 0x08, name_entry);

    uint32_t probe = ext_0063EFE0(obj, mem_00A9F698);
    if (is_camera_sentinel(probe)) {
        parse_mapped_entry(obj, mem_00A9EF48, base + 0xD0);
        parse_mapped_entry(obj, mem_00A9ED50, base + 0xC8);
    } else {
        parse_direct_entry(obj, mem_00A9F698, base + 0xD0);
        parse_direct_entry(obj, mem_00A9F47C, base + 0xC8);
    }
}
} // namespace lift_00548390

// [0x00548A20] Camera::vfunc_2 (129 bytes)
namespace lift_00548A20 {
// Known callee 0x00640110: thiscall lookup on props by key, returns a pointer.
extern void* __thiscall ext_00640110(void* self, const char* key);
// Known callee 0x00427550: ResetChildAndAssignName (thiscall; self is the address of a slot holding the child pointer).
extern void __thiscall ext_00427550(void* self, const char* name);
// Known callee 0x005481C0: GetFloatFromChildOrDouble (thiscall, no stack args, returns double in st0).
extern double __thiscall ext_005481C0(void* self);
// Known callee 0x005481A0: thiscall, no stack args, returns double in st0.
extern double __thiscall ext_005481A0(void* self);
// Known callee 0x00640AD0: cdecl (void* obj, double value).
extern void __cdecl ext_00640AD0(void* obj, double value);

// Rodata / data references.
extern const uint32_t mem_00A9F838;  // .data holding a const char* (0x00958FC8)
extern const uint32_t mem_00A9F698;  // .data holding a const char* (0x00985900)
extern const uint32_t mem_00A9F47C;  // .data holding a const char* (0x00985ED4)

// IAT slot: MSVCP80 std::string::c_str (thiscall, returns const char*).
using CStrFn = const char* (__thiscall*)(void* self);
extern CStrFn mem_00924FF0;

// @name Camera::vfunc_2
// @class Camera
// @summary Looks up three keyed children on props, pushes a double from the self-getter ext_005481C0/ext_005481A0 into ext_00640AD0 for the second and third results, sets the child name of the first result from self+0x08's c_str, and returns props.
// @field Camera +0x08 void* field_0x08
void* fn_00548A20(void* self, void* props) {
    // First lookup: props->get(global key 0x00958FC8).
    const char* const key1 =
        reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F838));
    void* found = ext_00640110(props, key1);

    // Set child name on 'found' using c_str of the std::string at self+0x08.
    void* const strObj = static_cast<uint8_t*>(self) + 0x08;
    const char* const name = mem_00924FF0(strObj);
    ext_00427550(&found, name);

    // Second lookup keyed by global 0x00985900.
    const char* const key2 =
        reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F698));
    void* const node2 = ext_00640110(props, key2);
    const double value2 = ext_005481C0(self);
    ext_00640AD0(node2, value2);

    // Third lookup keyed by global 0x00985ED4.
    const char* const key3 =
        reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F47C));
    void* const node3 = ext_00640110(props, key3);
    const double value3 = ext_005481A0(self);
    ext_00640AD0(node3, value3);

    return props;
}
} // namespace lift_00548A20
