// Translated C++20 unit: src/translated/TriggeredEventMarkers/IncarnationMarker.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "TriggeredEventMarkers_IncarnationMarker.h"

// [0x00459A90]
namespace lift_00459A90 {
// @name TriggeredEventMarkers::IncarnationMarker::vfunc_1
// @class TriggeredEventMarkers::IncarnationMarker
// @summary Draws a triangular incarnation marker on the given DC and returns its bounding rectangle.
// @field TriggeredEventMarkers::IncarnationMarker +0x48 void* field_0x48
// @field TriggeredEventMarkers::IncarnationMarker +0x70 float* field_0x70
// @field TriggeredEventMarkers::IncarnationMarker +0x74 float* field_0x74
// @field TriggeredEventMarkers::IncarnationMarker +0x88 uint8_t field_0x88
// @field TriggeredEventMarkers::IncarnationMarker +0x8b uint8_t field_0x8b



extern float mem_009324A4; // 0.5f
extern float mem_00932478; // 0.4f
extern void* mem_009240D8;
extern void* mem_0092A23C;

struct IncarnationRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct IncarnationPoint {
    int32_t x;
    int32_t y;
};

IncarnationRect* __thiscall fn_00459A90(void* self, IncarnationRect* outRect, void* pDC, const IncarnationRect* inRect) {
    int32_t height = inRect->bottom;
    int32_t top = inRect->top;
    int32_t left = inRect->left;
    int32_t halfH = (height + (height % 2)) / 2;

    int32_t triLeft = left - halfH;
    int32_t triRight = left + halfH;
    int32_t triBottom = top + height;

    IncarnationPoint pts[3] = {
        { triLeft, top },
        { triRight, top },
        { left, triBottom },
    };

    void* field48 = lift_field<void*>(self, lifted_layout::TriggeredEventMarkers_IncarnationMarker_Fields::kOffset_field_0x48);
    int32_t minX = lift_field<int32_t>(field48, 0xfc);
    if (left < minX) {
        outRect->left = triLeft;
        outRect->top = top;
        outRect->right = triRight;
        outRect->bottom = triBottom;
        return outRect;
    }

    uint8_t color1[16];
    uint8_t color2[16];
    ext_0066A310(color1);
    ext_0066A310(color2);

    if (lift_field<uint8_t>(self, lifted_layout::TriggeredEventMarkers_IncarnationMarker_Fields::kOffset_field_0x88) != 0) {
        float* p = lift_field<float*>(self, lifted_layout::TriggeredEventMarkers_IncarnationMarker_Fields::kOffset_field_0x74);
        ext_00669E40(color1, p[0], p[1], p[2], 1.0f);
        ext_00669E40(color2, 0.0f, 0.0f, 0.0f, 1.0f);
    } else if (lift_field<uint8_t>(self, lifted_layout::TriggeredEventMarkers_IncarnationMarker_Fields::kOffset_field_0x8b) == 0) {
        ext_00669E40(color1, mem_009324A4, mem_009324A4, mem_009324A4, 1.0f);
        ext_00669E40(color2, mem_00932478, mem_00932478, mem_00932478, 1.0f);
    } else {
        float* p = lift_field<float*>(self, lifted_layout::TriggeredEventMarkers_IncarnationMarker_Fields::kOffset_field_0x70);
        ext_00669E40(color1, p[0], p[1], p[2], 1.0f);
        ext_00669E40(color2, 0.0f, 0.0f, 0.0f, 1.0f);
    }

    uint32_t c1 = ext_0066A180(color1);
    uint8_t brush[8];
    ext_006A61AE(brush, c1);

    uint32_t c2 = ext_0066A180(color2);
    uint8_t pen[8];
    ext_006A6148(pen, 0, 1, c2);

    void* oldBrush = ext_006A61A8(pDC, brush);
    ext_006A610C(pDC, pen);

    void* hdc = lift_field<void*>(pDC, 4);
    ((int32_t(__stdcall*)(void*, const IncarnationPoint*, int32_t))mem_009240D8)(hdc, pts, 3);

    ext_006A61A8(pDC, oldBrush);

    outRect->left = triLeft;
    outRect->top = top;
    outRect->right = triRight;
    outRect->bottom = triBottom;

    lift_field<void*>(pen, 0) = mem_0092A23C;
    ext_006A5FF2(pen);
    lift_field<void*>(brush, 0) = mem_0092A23C;
    ext_006A5FF2(brush);
    ext_00493D90(color2);
    ext_00493D90(color1);

    return outRect;
}
} // namespace lift_00459A90

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00459A90(void* p0, void* p1, void* p2, void* p3) { return static_cast<void*>(lift_00459A90::fn_00459A90(p0, reinterpret_cast<lift_00459A90::IncarnationRect*>(p1), p2, reinterpret_cast<const lift_00459A90::IncarnationRect*>(p3))); }
