// Translated C++20 unit: src/translated/TriggeredEventMarkers/Reticule.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "TriggeredEventMarkers_Reticule.h"

// [0x0045A570]
namespace lift_0045A570 {
// @name TriggeredEventMarkers::Reticule::vfunc_1
// @class TriggeredEventMarkers::Reticule
// @summary Computes reticule bounds and appends line-segment vertices to cached pens.
// @field TriggeredEventMarkers::Reticule +0x48 void* field_0x48
// @field TriggeredEventMarkers::Reticule +0x70 float** field_0x70
// @field TriggeredEventMarkers::Reticule +0x74 float** field_0x74
// @field TriggeredEventMarkers::Reticule +0x88 uint8_t field_0x88


struct Point2i {
    int32_t x;
    int32_t y;
};

void* __thiscall fn_0045A570(void* self, void* arg0, void* arg1, const int32_t* arg2) {
    uint8_t flag = lift_field<uint8_t>(self, lifted_layout::TriggeredEventMarkers_Reticule_Fields::kOffset_field_0x88);
    void* parentView = lift_field<void*>(self, lifted_layout::TriggeredEventMarkers_Reticule_Fields::kOffset_field_0x48);
    int32_t halfWidth = lift_field<int32_t>(parentView, 0x184);

    float* colorPtr = flag ? *lift_field<float**>(self, lifted_layout::TriggeredEventMarkers_Reticule_Fields::kOffset_field_0x74)
                           : *lift_field<float**>(self, lifted_layout::TriggeredEventMarkers_Reticule_Fields::kOffset_field_0x70);

    uint32_t baseColor = ext_0066A180(colorPtr);
    void* penCache = static_cast<uint8_t*>(parentView) + 0x1b4;
    uint32_t pen2 = ext_0041AEE0(penCache, baseColor, 2, 0);
    uint32_t pen1 = ext_0041AEE0(penCache, baseColor, 1, 0);

    float invColorFloats[4];
    invColorFloats[0] = colorPtr[0];
    invColorFloats[1] = colorPtr[1];
    invColorFloats[2] = colorPtr[2];
    invColorFloats[3] = colorPtr[3];
    ext_0066A4E0(invColorFloats);

    uint32_t invColor = ext_0066A180(invColorFloats);
    uint32_t penInv = ext_0041AEE0(static_cast<uint8_t*>(lift_field<void*>(self, lifted_layout::TriggeredEventMarkers_Reticule_Fields::kOffset_field_0x48)) + 0x1b4, invColor, 1, 0);

    int32_t x = arg2[0];
    int32_t y = arg2[1];
    int32_t h = arg2[3];

    int32_t right = x + halfWidth;
    int32_t left = x - halfWidth;
    int32_t bottom = y + h;

    int32_t* outRect = static_cast<int32_t*>(arg0);
    outRect[0] = left;
    outRect[1] = y;
    outRect[2] = right;
    outRect[3] = bottom;

    void* pen2Vec = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(pen2)) + 8;
    int32_t rightPlus1 = right + 1;
    int32_t bottomMinus3 = bottom - 3;

    Point2i ptA{rightPlus1, bottomMinus3};
    Point2i ptB{rightPlus1, y};
    ext_00412690(pen2Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptA)));
    ext_00412690(pen2Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptB)));

    ptA = {left, y};
    ptB = {left, bottomMinus3};
    ext_00412690(pen2Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptA)));
    ext_00412690(pen2Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptB)));

    void* pen1Vec = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(pen1)) + 8;
    int32_t yPlus1 = y + 1;
    int32_t leftPlus5 = left + 5;
    int32_t arg2YPlus1 = arg2[1] + 1;

    ptA = {left, yPlus1};
    ptB = {leftPlus5, arg2YPlus1};
    ext_00412690(pen1Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptA)));
    ext_00412690(pen1Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptB)));

    int32_t rightMinus5 = right - 5;
    int32_t rightMinus6 = right - 6;
    int32_t arg2YPlus1_2 = arg2[1] + 1;

    ptA = {right, yPlus1};
    ptB = {rightMinus6, arg2YPlus1_2};
    ext_00412690(pen1Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptA)));
    ext_00412690(pen1Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptB)));

    ptA = {left, bottomMinus3};
    ptB = {leftPlus5, bottomMinus3};
    ext_00412690(pen1Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptA)));
    ext_00412690(pen1Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptB)));

    int32_t leftPlus10 = left + 10;
    ptA = {rightMinus5, bottomMinus3};
    ptB = {leftPlus10, bottomMinus3};
    ext_00412690(pen1Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptA)));
    ext_00412690(pen1Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptB)));

    int32_t rightMinus6_2 = right - 6;
    ptA = {right, bottomMinus3};
    ptB = {rightMinus6_2, bottomMinus3};
    ext_00412690(pen1Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptA)));
    ext_00412690(pen1Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptB)));

    int32_t rightMinus11 = right - 11;
    int32_t bottomMinus8 = bottomMinus3 - 5;
    ptA = {rightMinus6_2, bottomMinus3};
    ptB = {rightMinus11, bottomMinus8};
    ext_00412690(pen1Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptA)));
    ext_00412690(pen1Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptB)));

    void* penInvVec = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(penInv)) + 8;
    int32_t invY = arg2[1] + 1;
    ptA = {rightPlus1, invY};
    ptB = {rightMinus5, invY};
    ext_00412690(penInvVec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptA)));
    ext_00412690(penInvVec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptB)));

    int32_t arg2X = arg2[0];
    int32_t arg2Y = arg2[1];
    ptA = {arg2X, arg2Y + 2};
    ptB = {arg2X, arg2Y + 4};
    ext_00412690(pen1Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptA)));
    ext_00412690(pen1Vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ptB)));

    ext_00493D90(invColorFloats);
    return arg0;
}
} // namespace lift_0045A570

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_0045A570(void* p0, void* p1, void* p2, const int32_t* p3) { return lift_0045A570::fn_0045A570(p0, p1, p2, p3); }
