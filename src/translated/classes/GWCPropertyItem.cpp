// Translated C++20 unit: src/translated/classes/GWCPropertyItem.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCPropertyItem.h"

// [0x006AD600]
namespace lift_006AD600 {
// @name GWCPropertyItem::vfunc_7
// @class GWCPropertyItem
// @summary Draws the property item frame, text, and child control using MFC DC/string helpers and virtual dispatches.
// @field GWCPropertyItem +0x04 void* field_0x04
// @field GWCPropertyItem +0x14 void* field_0x14
// @field GWCPropertyItem +0x40 uint8_t field_0x40
// @field GWCPropertyItem +0x44 void* field_0x44


// IAT slots (MFC80!ord_2902, MFC80!ord_876, MFC80!ord_578)
extern int mem_0092431C;
extern int mem_00924300;
extern int mem_009242F4;

using ThisCallFn1 = uint32_t(__thiscall*)(void* self, uintptr_t arg);
using ThisCallOrd2902 = uint32_t(__thiscall*)(void* self, void* rect, uint32_t flags);
using ThisCallOrd876 = uint32_t(__thiscall*)(void* self, uint32_t arg);
using ThisCallOrd578 = void(__thiscall*)(void* self);

static uint32_t callVirtual(void* obj, uint32_t slot, uintptr_t arg) {
    void* vtbl = lift_field<void*>(obj, 0);
    auto fn = reinterpret_cast<ThisCallFn1>(
        static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, slot)));
    return fn(obj, arg);
}

uint32_t fn_006AD600(void* self, void* obj, uint32_t a2, uint32_t a3,
                     uint32_t a4, uint32_t a5, uint32_t a6) {
    (void)a6;

    uint32_t rec[4] = {a2, a3, a4, a5};
    uint32_t outRect[4] = {};
    uint32_t insetRect[4] = {};
    uint32_t textRect[4] = {};
    uint32_t adjRect[4] = {};

    ext_006ACE40(self, outRect, rec);

    uint32_t out1 = 0;
    uint32_t out2 = 0;
    uint32_t out3 = 0;
    ext_006AD440(self, &out1, &out2, &out3);

    ext_006A6172(obj, reinterpret_cast<const RECT*>(outRect), out3);
    ext_006AD4D0(self, obj, rec, outRect);
    ext_006AD580(self, obj, reinterpret_cast<RECT*>(outRect), reinterpret_cast<RECT*>(insetRect));

    uint32_t v7bf0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006A7BF0(lift_field<void*>(self, lifted_layout::GWCPropertyItem_Fields::kOffset_field_0x14))));
    out3 = callVirtual(obj, 0x30, v7bf0);

    void* chainObj = ext_006ACFD0(self);
    int extent = ext_006AF310(chainObj, static_cast<int>(a2), static_cast<int>(a3), static_cast<int>(a4), static_cast<int>(a5));

    textRect[0] = outRect[0] + static_cast<uint32_t>(extent) + 3;
    textRect[1] = outRect[1];
    textRect[2] = outRect[2] + (insetRect[0] - insetRect[2]) - 4;
    textRect[3] = outRect[3];

    out2 = callVirtual(obj, 0x38, out2);
    ext_006A6010(obj, static_cast<uint32_t>(1));

    uint32_t localStr = 0;
    void* strObj = ext_006AD010(self, &localStr);

    auto ord2902 = reinterpret_cast<ThisCallOrd2902>(static_cast<uintptr_t>(mem_0092431C));
    auto ord876 = reinterpret_cast<ThisCallOrd876>(static_cast<uintptr_t>(mem_00924300));
    auto ord578 = reinterpret_cast<ThisCallOrd578>(static_cast<uintptr_t>(mem_009242F4));

    uint32_t r2902 = ord2902(strObj, textRect, 0x8024);
    uint32_t r876 = ord876(strObj, r2902);
    callVirtual(obj, 0x70, r876);
    ord578(&localStr);

    ext_006ACF10(self, adjRect, a2, a3, a4, a5);

    callVirtual(obj, 0x38, out1);
    void* child = lift_field<void*>(self, lifted_layout::GWCPropertyItem_Fields::kOffset_field_0x44);
    lift_field<uint32_t>(child, 0x3C) = out1;

    uint8_t flag40 = lift_field<uint8_t>(self, lifted_layout::GWCPropertyItem_Fields::kOffset_field_0x40);
    void* obj4 = lift_field<void*>(self, lifted_layout::GWCPropertyItem_Fields::kOffset_field_0x04);
    uint8_t flag04 = lift_field<uint8_t>(obj4, 0x04);
    (static_cast<void>(obj), static_cast<void>(adjRect), static_cast<void>(flag40), static_cast<void>(flag04), ext_006AD890(child));

    callVirtual(obj, 0x38, out2);
    return callVirtual(obj, 0x30, out3);
}
} // namespace lift_006AD600

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_006AD600(void* p0, void* p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6) { return lift_006AD600::fn_006AD600(p0, p1, p2, p3, p4, p5, p6); }
