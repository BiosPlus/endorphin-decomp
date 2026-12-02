// Translated C++20 unit: src/translated/classes/CameraTool.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "CameraTool.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>

// [0x00543470] CameraTool::vfunc_32 (71 bytes)
namespace lift_00543470 {
// Virtual dispatch stand-ins. The original code calls through vtable slots:
//   ext_vfunc_0x78: CameraTool vtable[0x78 / 4] (no args), returns a 64-byte block pointer.
//   ext_vfunc_0x18: sub-object vtable[0x18 / 4] (one arg), returns a 64-byte block pointer.
extern const void* (*ext_vfunc_0x78)(void* self);
extern const void* (*ext_vfunc_0x18)(void* self, const void* arg);

// @name CameraTool::vfunc_32
// @class CameraTool
// @summary Fetches a 64-byte block via two virtual calls, copies it into this+0x04, then duplicates it into this+0x44.
// @field CameraTool +0x04 uint8_t[64] field_0x04
// @field CameraTool +0x44 uint8_t[64] field_0x44
// @field CameraTool +0x88 void* field_0x88
void fn_00543470(void* self) {
    if (lift_field<void*>(self, lifted_layout::CameraTool_Fields::kOffset_field_0x88) == nullptr) {
        return;
    }

    const void* src = ext_vfunc_0x78(self);
    void* sub = lift_field<void*>(self, lifted_layout::CameraTool_Fields::kOffset_field_0x88);
    const void* block = ext_vfunc_0x18(sub, src);

    std::memcpy(static_cast<uint8_t*>(self) + 0x04, block, 64);
    std::memcpy(static_cast<uint8_t*>(self) + 0x44, static_cast<uint8_t*>(self) + 0x04, 64);
}
} // namespace lift_00543470

// [0x005433F0]
namespace lift_005433F0 {
// @name CameraTool::vfunc_33
// @class CameraTool
// @summary Copies a float triple from the sub-object's vfunc result into CameraTool and resets two blend constants to 1.0f.
// @field CameraTool +0x34 float field_0x34
// @field CameraTool +0x38 float field_0x38
// @field CameraTool +0x3C float field_0x3c
// @field CameraTool +0x40 float field_0x40
// @field CameraTool +0x74 float field_0x74
// @field CameraTool +0x78 float field_0x78
// @field CameraTool +0x7C float field_0x7c
// @field CameraTool +0x80 float field_0x80
// @field CameraTool +0x88 void* field_0x88

class CameraTool;

void __thiscall CameraTool_vfunc_33(CameraTool* self) {
    auto* this_bytes = reinterpret_cast<uint8_t*>(self);
    void* sub = lift_field<void*>(this_bytes, 0x88);
    if (sub == nullptr) {
        return;
    }

    // self->vtbl[0x78 / 4]() : thiscall, no args, returns a key.
    void** this_vtbl = lift_field<void**>(this_bytes, 0);
    using GetKeyFn = void* (__thiscall*)(void*);
    void* key = reinterpret_cast<GetKeyFn>(this_vtbl[0x78 / 4])(self);

    // sub->vtbl[0x18 / 4](key) : thiscall, one arg, returns a float-triple holder.
    void** sub_vtbl = *reinterpret_cast<void***>(sub);
    using GetDataFn = uint8_t* (__thiscall*)(void*, void*);
    uint8_t* data = reinterpret_cast<GetDataFn>(sub_vtbl[0x18 / 4])(sub, key);

    float a = lift_field<float>(data, 0x30);
    float b = lift_field<float>(data, 0x34);
    float c = lift_field<float>(data, 0x38);

    lift_field<float>(this_bytes, 0x34) = a;
    lift_field<float>(this_bytes, 0x38) = b;
    lift_field<float>(this_bytes, 0x3C) = c;
    lift_field<float>(this_bytes, 0x40) = 1.0f;
    lift_field<float>(this_bytes, 0x80) = 1.0f;
    lift_field<float>(this_bytes, 0x74) = a;
    lift_field<float>(this_bytes, 0x78) = b;
    lift_field<float>(this_bytes, 0x7C) = c;
}
} // namespace lift_005433F0

// [0x00543D70]
namespace lift_00543D70 {
extern uint32_t mem_00925424; // glIsEnabled
extern uint32_t mem_00925438; // glDisable
extern uint32_t mem_00925414; // glPushMatrix
extern uint32_t mem_009253C8; // glMultMatrixf
extern uint32_t mem_00925404; // glPopMatrix
extern uint32_t mem_00925418; // glEnable
extern uint32_t mem_00A9F0E0, mem_00A9F80C, mem_00A9F874, mem_00A9F978, mem_00A9FADC, mem_00A9FAF0;

// @name CameraTool::vfunc_31
// @class CameraTool
// @summary Draws the camera tool's sub-object with GL lighting temporarily disabled, unless msg is 0x1c02.
// @field CameraTool +0x04 uint8_t[64] field_0x04
// @field CameraTool +0x84 void* field_0x84
// @field CameraTool +0x98 void* field_0x98
// @field CameraTool +0xC4 uint8_t field_0xc4
extern void __attribute__((thiscall)) fn_00543D70(uint8_t* self, int msg, int arg2)
{
    typedef uint8_t(__stdcall * IsEnabledFn)(uint32_t);
    typedef void(__stdcall * CapFn)(uint32_t);
    typedef void(__stdcall * VoidFn)();
    typedef void(__stdcall * MultFn)(void*);
    typedef void(__thiscall * VFn)(void*, int);

    (void)&mem_00A9F0E0; (void)&mem_00A9F80C; (void)&mem_00A9F874;
    (void)&mem_00A9F978; (void)&mem_00A9FADC; (void)&mem_00A9FAF0;

    if (msg == 0x1c02)
        return;
    uint8_t* obj = *(uint8_t**)(self + 0x84);
    if (*(uint32_t*)(obj + 0xF8) != *(uint32_t*)(obj + 0xFC))
        return;
    if (*(uint8_t*)(self + 0xC4) == 0)
        return;

    uint32_t en = (*(IsEnabledFn*)&mem_00925424)(0xB50);
    if (en)
        (*(CapFn*)&mem_00925438)(0xB50);
    ext_00543C00(self);
    (*(VoidFn*)&mem_00925414)();
    (*(MultFn*)&mem_009253C8)(self + 4);
    void* sub = self + 0x98;
    void** vt = *(void***)sub;
    ((VFn)vt[0x58 / 4])(sub, 1);
    (*(VoidFn*)&mem_00925404)();
    if (en)
        (*(CapFn*)&mem_00925418)(0xB50);
}
} // namespace lift_00543D70

// [0x00543C60] CameraTool::vfunc_2 (269 bytes)
namespace lift_00543C60 {

extern const uint32_t mem_00A9F0E0;
extern const uint32_t mem_00A9FAF0;
extern const uint32_t mem_00A9F874;
extern const uint32_t mem_00A9F80C;
extern const uint32_t mem_00A9FADC;
extern const uint32_t mem_00A9F978;


constexpr uint32_t kSentinelNotFound = 0x00B53A34;
constexpr uint32_t kSentinelDefault  = 0x00B53B30;
constexpr uint32_t kSentinelB        = 0x00B53AB0;
constexpr uint32_t kSentinelC        = 0x00B53A70;
constexpr uint32_t kSentinelD        = 0x00B53AF0;

inline bool is_sentinel(uint32_t v) {
    return v == kSentinelNotFound || v == kSentinelDefault ||
           v == kSentinelB || v == kSentinelC || v == kSentinelD;
}

inline uint32_t normalize_sentinel(uint32_t v) {
    return is_sentinel(v) ? kSentinelDefault : v;
}


// @name CameraTool::vfunc_2
// @class CameraTool
// @summary Loads camera tool float parameters from a named sub-entry and a boolean flag from the root entry.
// @field CameraTool +0xB4 float field_0xb4
// @field CameraTool +0xB8 float field_0xb8
// @field CameraTool +0xBC float field_0xbc
// @field CameraTool +0xC0 float field_0xc0
// @field CameraTool +0xC4 uint8_t field_0xc4
void __thiscall fn_00543C60(uint8_t* self, void* arg1) {
    uint32_t entry = lift_00543C60::normalize_sentinel(
        ext_0063F530(arg1, mem_00A9F0E0, 0, 1));

    struct FloatAttr {
        uint32_t key;
        size_t offset;
    };
    const FloatAttr attrs[] = {
        {mem_00A9FAF0, 0xB4},
        {mem_00A9F874, 0xB8},
        {mem_00A9F80C, 0xBC},
        {mem_00A9FADC, 0xC0},
    };

    for (const auto& attr : attrs) {
        uint32_t slot = ext_0063EFE0(reinterpret_cast<void*>(static_cast<uintptr_t>(entry)), reinterpret_cast<const char*>(static_cast<uintptr_t>(attr.key)));
        ext_0046C0A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<float*>(self + attr.offset))), reinterpret_cast<float*>(const_cast<void*>(static_cast<const void*>(&slot))));
    }

    uint8_t* flag_ptr = self + 0xC4;
    *flag_ptr = 1;
    uint32_t flag_slot = ext_0063EFE0(arg1, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F978)));
    ext_00427640(flag_ptr, const_cast<void*>(static_cast<const void*>(&flag_slot)), static_cast<uint8_t*>(nullptr));
}
} // namespace lift_00543C60

// [0x00543930]
namespace lift_00543930 {
// @name CameraTool::vfunc_15
// @class CameraTool
// @summary Handles mouse drag input to orbit, pan, or zoom the camera based on modifier keys and button flags.
// @field CameraTool +0x84 void* field_0x84
// @field CameraTool +0x88 void* field_0x88
// @field CameraTool +0xb4 float field_0xb4
// @field CameraTool +0xb8 float field_0xb8
// @field CameraTool +0xbc float field_0xbc


    extern double mem_00956228; // -0.1000000015

uint32_t __thiscall fn_00543930(void* self, const int32_t* prevPos, const int32_t* currPos, uint32_t flags) {
    bool doOrbit = false;
    bool doPan = false;
    bool doZoom = false;

    bool b8 = (flags & 0x8) != 0;
    bool b4 = (flags & 0x4) != 0;
    bool alt = ext_00543630() != 0;
    bool b1 = (flags & 0x1) != 0;
    bool b16 = (flags & 0x10) != 0;
    bool b2 = (flags & 0x2) != 0;

    if (!b8) {
        if (!alt) {
            if (!b4) {
                if (!b1 && b16 && !b2) {
                    doOrbit = true;
                } else if (!b1 && b16 && b2) {
                    doPan = true;
                }
            }
        } else {
            if (!b4) {
                if (b1 && !b16 && !b2) {
                    doOrbit = true;
                }
                if (!b1 && b16 && !b2) {
                    doPan = true;
                }
                if ((!b1 && !b16 && b2) || (b1 && b16 && !b2)) {
                    doZoom = true;
                }
            }
        }
    } else {
        if (alt) {
            if (!b4 && b1 && !b16 && !b2) {
                doPan = true;
            }
        } else {
            if (b4 && !b1 && !b16 && b2) {
                doZoom = true;
            }
        }
    }

    int32_t dx = currPos[0] - prevPos[0];
    int32_t dy = currPos[1] - prevPos[1];

    if (doOrbit) {
        void* target = lift_field<void*>(self, lifted_layout::CameraTool_Fields::kOffset_child_0x04);
        float scale = lift_field<float>(self, lifted_layout::CameraTool_Fields::kOffset_field_0xb4);
        ext_00541890(target, static_cast<float>(dx) * scale);
        ext_00541940(target, static_cast<float>(dy) * scale);
    } else if (doPan) {
        void* target = lift_field<void*>(self, lifted_layout::CameraTool_Fields::kOffset_child_0x04);
        float scale = lift_field<float>(self, lifted_layout::CameraTool_Fields::kOffset_field_0xb8);
        ext_005419F0(target, static_cast<float>(dx) * scale, static_cast<float>(dy) * scale);
    } else if (doZoom) {
        void* target = lift_field<void*>(self, lifted_layout::CameraTool_Fields::kOffset_child_0x04);
        float scale = lift_field<float>(self, lifted_layout::CameraTool_Fields::kOffset_field_0xbc);
        int32_t abs_dy = std::abs(dy);
        int32_t abs_dx = std::abs(dx);
        int32_t delta = (abs_dy >= abs_dx) ? dy : dx;
        float zoom_arg = static_cast<float>(static_cast<double>(delta) * mem_00956228 * static_cast<double>(scale));
        ext_005417E0(target, zoom_arg);
    }

    void* obj88 = lift_field<void*>(self, lifted_layout::CameraTool_Fields::kOffset_field_0x88);
    if (obj88 != nullptr && (doPan || doOrbit || doZoom)) {
        using VFunc6C = void(__thiscall*)(void*);
        void** vtbl = *reinterpret_cast<void***>(obj88);
        reinterpret_cast<VFunc6C>(vtbl[0x6c / 4])(obj88);
    }

    return 1;
}
} // namespace lift_00543930

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00543470(void* p0) { lift_00543470::fn_00543470(p0); }
void ext_00543D70(uint8_t* p0, int p1, int p2) { lift_00543D70::fn_00543D70(p0, p1, p2); }
void ext_00543C60(uint8_t* p0, void* p1) { lift_00543C60::fn_00543C60(p0, p1); }
uint32_t ext_00543930(void* p0, const int32_t* p1, const int32_t* p2, uint32_t p3) { return lift_00543930::fn_00543930(p0, p1, p2, p3); }
