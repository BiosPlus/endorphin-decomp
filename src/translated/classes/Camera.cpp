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
