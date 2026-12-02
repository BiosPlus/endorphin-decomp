// Translated C++20 unit: src/translated/templates/Loader.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>

// [0x004947E0] Loader<NMData::RigRoot>::vfunc_0 (36 bytes)
namespace lift_004947E0 {
extern char mem_0093EB28[];

// @name Loader<NMData::RigRoot>::vfunc_0
// @class Loader<NMData::RigRoot>
// @summary Auto-lifted identical-shape clone of 0x006204A0 (Sensors::SensorAbsoluteTime::vfunc_0).
// @field Loader<NMData::RigRoot> +0x0 void* field_0x00 (vtable pointer)
void* __thiscall fn_004947E0(void* self, uint8_t flags) {
    auto* s = reinterpret_cast<char*>(self);

    // Install the vtable for this stage of the destruction chain.
    *reinterpret_cast<void**>(s) = reinterpret_cast<void*>(mem_0093EB28);

    ext_0065C660(self);

    if (flags & 0x1) {
        ext_006A5C5C(self);
    }

    return self;
}
} // namespace lift_004947E0

// [0x0055D680] Loader<NMData::CameraData>::vfunc_0 (36 bytes)
namespace lift_0055D680 {
extern char mem_0095841C[];

// @name Loader<NMData::CameraData>::vfunc_0
// @class Loader<NMData::CameraData>
// @summary Auto-lifted identical-shape clone of 0x006204A0 (Sensors::SensorAbsoluteTime::vfunc_0).
// @field Loader<NMData::CameraData> +0x0 void* field_0x00 (vtable pointer)
void* __thiscall fn_0055D680(void* self, uint8_t flags) {
    auto* s = reinterpret_cast<char*>(self);

    // Install the vtable for this stage of the destruction chain.
    *reinterpret_cast<void**>(s) = reinterpret_cast<void*>(mem_0095841C);

    ext_0065C660(self);

    if (flags & 0x1) {
        ext_006A5C5C(self);
    }

    return self;
}
} // namespace lift_0055D680

// [0x00494C70]
namespace lift_00494C70 {
// @name Loader<NMData::CameraData>::vfunc_1
// @class Loader<NMData::CameraData>
// @summary Resolves two optional named entries into an arg, normalizing known sentinels, then forwards to target's vfunc 0x54.
// @field Loader<NMData::CameraData> +0x00 void* vtable
// @field Loader<NMData::CameraData> +0x04 void* target
// @field Loader<NMData::CameraData> +0x08 void* field_0x08
// @field Loader<NMData::CameraData> +0x0C void* field_0x0C


static unsigned int normalize_0x00494C70(unsigned int v) {
    if (v == 0xB53A34u || v == 0xB53B30u || v == 0xB53AB0u ||
        v == 0xB53A70u || v == 0xB53AF0u) {
        return 0xB53B30u;
    }
    return v;
}

unsigned int fn_00494C70(void* self, unsigned int arg) {
    char* base = reinterpret_cast<char*>(self);
    void* p8 = *reinterpret_cast<void**>(base + 0x8);
    if (p8) {
        arg = normalize_0x00494C70(static_cast<unsigned int>(ext_0063F530(p8, static_cast<uint32_t>(0), static_cast<uint32_t>(1), static_cast<uint32_t>(0))));
    }
    void* pC = *reinterpret_cast<void**>(base + 0xC);
    if (pC) {
        arg = normalize_0x00494C70(static_cast<unsigned int>(ext_0063F530(pC, static_cast<uint32_t>(0), static_cast<uint32_t>(1), static_cast<uint32_t>(0))));
    }
    void* target = *reinterpret_cast<void**>(base + 0x4);
    void** vt = *reinterpret_cast<void***>(target);
    using Fn = unsigned int (__thiscall *)(void*, unsigned int);
    return reinterpret_cast<Fn>(vt[0x54 / 4])(target, arg);
}
} // namespace lift_00494C70

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_004947E0(void* p0, uint8_t p1) { return lift_004947E0::fn_004947E0(p0, p1); }
void* ext_0055D680(void* p0, uint8_t p1) { return lift_0055D680::fn_0055D680(p0, p1); }
unsigned int ext_00494C70(void* p0, unsigned int p1) { return lift_00494C70::fn_00494C70(p0, p1); }
