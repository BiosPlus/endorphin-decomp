// Lifted C++ translation unit: lifted/classes/GWCCategoryWithButtonsItem.cpp
#include "lift_compat.h"

// [0x006B3980] GWCCategoryWithButtonsItem::vfunc_13 (271 bytes)
namespace lift_006B3980 {
extern uint32_t ext_006A7C00(void* self);
extern void* ext_006A5E00(void* hwnd);
extern uint32_t ext_006A7D70(void* self);
extern uint32_t ext_006A7D50(void* self);
extern void ext_006A6010(void* self, uint32_t mode);
extern void* ext_006AD010(void* self, void* out_str);

extern void* (*mem_00925654)(void);
extern int32_t (*mem_009256BC)(void* hwnd_parent, void* hwnd_child);
extern uintptr_t (*mem_0092431C)(void* str, void* rect, uint32_t flags);
extern uintptr_t (*mem_00924300)(void* str);
extern void (*mem_009242F4)(void* str);

// @name GWCCategoryWithButtonsItem::vfunc_13
// @class GWCCategoryWithButtonsItem
// @summary Draws the category item text in a padded rect using focus-dependent color on the device context.
// @field GWCCategoryWithButtonsItem +0x14 void* field_0x14
void fn_006B3980(void* self, void* dc, void* rect_ptr) {
    int32_t local_rect[4];
    local_rect[0] = lift_field<int32_t>(rect_ptr, 0x00) + 3;
    local_rect[1] = lift_field<int32_t>(rect_ptr, 0x04);
    local_rect[2] = lift_field<int32_t>(rect_ptr, 0x08) - 4;
    local_rect[3] = lift_field<int32_t>(rect_ptr, 0x0C);

    void* ctrl = lift_field<void*>(self, 0x14);
    uint32_t color;
    if (ext_006A7C00(ctrl) == reinterpret_cast<uintptr_t>(self)) {
        void* focus_hwnd = mem_00925654();
        void* focus_wnd = ext_006A5E00(focus_hwnd);
        void* cur_ctrl = lift_field<void*>(self, 0x14);
        bool is_focused = (focus_wnd == cur_ctrl);
        if (!is_focused) {
            void* child_hwnd = focus_wnd ? lift_field<void*>(focus_wnd, 0x20) : nullptr;
            void* parent_hwnd = lift_field<void*>(cur_ctrl, 0x20);
            is_focused = (mem_009256BC(parent_hwnd, child_hwnd) != 0);
        }
        if (is_focused) {
            color = ext_006A7D70(lift_field<void*>(self, 0x14));
        } else {
            color = ext_006A7D50(lift_field<void*>(self, 0x14));
        }
    } else {
        color = ext_006A7D50(lift_field<void*>(self, 0x14));
    }

    using SetTextColorFn = uint32_t (*)(void* dc, uint32_t color);
    void** dc_vtable = lift_field<void**>(dc, 0x00);
    uint32_t old_color = reinterpret_cast<SetTextColorFn>(dc_vtable[0x38 / sizeof(void*)])(dc, color);

    ext_006A6010(dc, 1);

    alignas(8) uint8_t tmp_str[16] = {};
    void* str_obj = ext_006AD010(self, tmp_str);

    void** dc_vtable2 = lift_field<void**>(dc, 0x00);
    uintptr_t a2 = mem_0092431C(str_obj, local_rect, 0x8024);
    uintptr_t a1 = mem_00924300(str_obj);

    using DrawTextFn = void (*)(void* dc, uintptr_t a1, uintptr_t a2);
    reinterpret_cast<DrawTextFn>(dc_vtable2[0x70 / sizeof(void*)])(dc, a1, a2);

    mem_009242F4(tmp_str);

    void** dc_vtable3 = lift_field<void**>(dc, 0x00);
    reinterpret_cast<SetTextColorFn>(dc_vtable3[0x38 / sizeof(void*)])(dc, old_color);
}
} // namespace lift_006B3980

// [0x006B0B60]
namespace lift_006B0B60 {
// @name GWCCategoryWithButtonsItem::vfunc_10
// @class GWCCategoryWithButtonsItem
// @summary Handles a click/hit-test at the given point and sends a message for the hit button.
// @field GWCCategoryWithButtonsItem +0x14 void* field_0x14
// @field GWCCategoryWithButtonsItem +0x88 uint8_t field_0x88
// @field GWCCategoryWithButtonsItem +0x90 uint8_t field_0x90
// @field GWCCategoryWithButtonsItem +0x94 uint32_t field_0x94
// @field GWCCategoryWithButtonsItem +0xa8 uint32_t field_0xa8
// @field GWCCategoryWithButtonsItem +0xac uint32_t field_0xac


extern void __thiscall ext_006B0770(void* self, void* arg1, void* arg2);

extern uint32_t mem_00925628;
extern uint32_t mem_00925694;

struct Rect32 {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct Point32 {
    int32_t x;
    int32_t y;
};

using PtInRectFn = int32_t (__stdcall*)(const Rect32* lprc, int32_t x, int32_t y);
using SendMessageAFn = uint32_t (__stdcall*)(uint32_t hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);

void __thiscall fn_006B0B60(void* self, const Point32* pt) {
    uint8_t* field90 = reinterpret_cast<uint8_t*>(self) + 0x90;
    if (field90 == nullptr || lift_field<uint32_t>(field90, 0x4) == 0) {
        return;
    }

    Rect32 rect1{};
    Rect32 rect2{};
    ext_006B0770(self, &rect1, &rect2);

    auto ptInRect = reinterpret_cast<PtInRectFn>(static_cast<uintptr_t>(mem_00925628));
    uint32_t msg = 0;

    if (lift_field<uint8_t>(self, 0x88) != 0 && ptInRect(&rect1, pt->x, pt->y) != 0) {
        msg = lift_field<uint32_t>(self, 0xa8);
    } else if (ptInRect(&rect2, pt->x, pt->y) != 0) {
        msg = lift_field<uint32_t>(self, 0xac);
    } else {
        return;
    }

    void* obj14 = lift_field<void*>(self, 0x14);
    uint32_t hwnd = lift_field<uint32_t>(obj14, 0x20);
    auto sendMessageA = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
    sendMessageA(hwnd, msg, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), 0);
}
} // namespace lift_006B0B60

// [0x006B0AB0]
namespace lift_006B0AB0 {
// @name GWCCategoryWithButtonsItem::vfunc_9
// @class GWCCategoryWithButtonsItem
// @summary Hit-tests the item's button rects and sets the cursor if the point is inside either button.
// @field GWCCategoryWithButtonsItem +0x88 uint8_t field_0x88
// @field GWCCategoryWithButtonsItem +0x90 uint8_t field_0x90
// @field GWCCategoryWithButtonsItem +0x94 uint32_t field_0x94


extern void __thiscall ext_006B0770(void* self, void* arg1, void* arg2);
extern void __cdecl ext_006A5EDE(void);
extern uint32_t __stdcall ext_006A63D6(uint32_t arg1, uint32_t arg2);

extern uint32_t mem_00925628;
extern uint32_t mem_0092571C;
extern uint32_t mem_00925704;

struct Rect32 {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct Point32 {
    int32_t x;
    int32_t y;
};

using PtInRectFn = int32_t (__stdcall*)(const Rect32* lprc, int32_t x, int32_t y);
using LoadCursorAFn = uint32_t (__stdcall*)(uint32_t hInstance, uint32_t lpCursorName);
using SetCursorFn = uint32_t (__stdcall*)(uint32_t hCursor);

int32_t __thiscall fn_006B0AB0(void* self, const Point32* pt) {
    uint8_t* field90 = reinterpret_cast<uint8_t*>(self) + 0x90;
    if (field90 == nullptr || lift_field<uint32_t>(field90, 0x4) == 0) {
        return 0;
    }

    Rect32 rect1{};
    Rect32 rect2{};
    ext_006B0770(self, &rect1, &rect2);

    auto ptInRect = reinterpret_cast<PtInRectFn>(static_cast<uintptr_t>(mem_00925628));
    bool hit = false;
    if (lift_field<uint8_t>(self, 0x88) != 0 && ptInRect(&rect1, pt->x, pt->y) != 0) {
        hit = true;
    } else if (ptInRect(&rect2, pt->x, pt->y) != 0) {
        hit = true;
    }

    if (!hit) {
        return 0;
    }

    ext_006A5EDE();
    uint32_t hInst = ext_006A63D6(0x2af8, 0xc);
    auto loadCursorA = reinterpret_cast<LoadCursorAFn>(static_cast<uintptr_t>(mem_0092571C));
    uint32_t hCursor = loadCursorA(hInst, 0x2af8);
    auto setCursor = reinterpret_cast<SetCursorFn>(static_cast<uintptr_t>(mem_00925704));
    setCursor(hCursor);
    return 1;
}
} // namespace lift_006B0AB0

// [0x006B08E0]
namespace lift_006B08E0 {
// @name GWCCategoryWithButtonsItem::vfunc_15
// @class GWCCategoryWithButtonsItem
// @summary Computes the item's client rect, refreshes its font, selects font/color on the DC, and draws its label and optional secondary/button text.
// @field GWCCategoryWithButtonsItem +0x14 void* field_0x14
// @field GWCCategoryWithButtonsItem +0x88 uint8_t field_0x88
// @field GWCCategoryWithButtonsItem +0x8C uint32_t field_0x8c
// @field GWCCategoryWithButtonsItem +0x90 uint8_t field_0x90
// @field GWCCategoryWithButtonsItem +0xA0 uint32_t field_0xa0
// @field GWCCategoryWithButtonsItem +0xA4 uint32_t field_0xa4


    void* ext_006ACE20(void* self, void* out);
    void* ext_006ACE40(void* self, void* out, void* in);
    void ext_006B0720(void* self);
    uintptr_t ext_006A7C00(void* ecx);
    uint32_t ext_006A7D70(void* ecx);
    uint32_t ext_006A7D10(void* ecx);
    void ext_006A6010(void* ecx, uint32_t arg);

    extern uintptr_t mem_009242F0; // MFC80!ord_304
    extern uintptr_t mem_009242F4; // MFC80!ord_578
    extern uintptr_t mem_00924300; // MFC80!ord_876
    extern uintptr_t mem_0092431C; // MFC80!ord_2902
    extern uintptr_t mem_00924858; // MFC80!ord_3934

using ThisCallFn1 = uintptr_t(__thiscall*)(void* self, uintptr_t arg);
using ThisCallFn2 = void(__thiscall*)(void* self, uintptr_t arg1, uintptr_t arg2);
using Ord304Fn = void(__thiscall*)(void* self, uintptr_t arg);
using Ord578Fn = void(__thiscall*)(void* self);
using Ord876Fn = uintptr_t(__thiscall*)(void* self);
using Ord2902Fn = uintptr_t(__thiscall*)(void* self, void* rect, uint32_t flags);
using Ord3934Fn = uint8_t(__thiscall*)(void* self);

static uintptr_t callVirtual1(void* obj, uint32_t slotOffset, uintptr_t arg) {
    void* vtbl = lift_field<void*>(obj, 0);
    auto fn = reinterpret_cast<ThisCallFn1>(
        static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, slotOffset)));
    return fn(obj, arg);
}

static void callVirtual2(void* obj, uint32_t slotOffset, uintptr_t arg1, uintptr_t arg2) {
    void* vtbl = lift_field<void*>(obj, 0);
    auto fn = reinterpret_cast<ThisCallFn2>(
        static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, slotOffset)));
    fn(obj, arg1, arg2);
}

static void drawCStringField(void* dc, void* strObj, int32_t* rect, uint32_t flags) {
    auto ord876 = reinterpret_cast<Ord876Fn>(mem_00924300);
    auto ord304 = reinterpret_cast<Ord304Fn>(mem_009242F0);
    auto ord2902 = reinterpret_cast<Ord2902Fn>(mem_0092431C);
    auto ord578 = reinterpret_cast<Ord578Fn>(mem_009242F4);

    uintptr_t src = ord876(strObj);
    uint32_t tmpStr = 0;
    ord304(&tmpStr, src);
    uintptr_t len = ord2902(&tmpStr, rect, flags);
    uintptr_t cstr = ord876(&tmpStr);
    callVirtual2(dc, 0x70, cstr, len);
    ord578(&tmpStr);
}

void __thiscall fn_006B08E0(void* self, void* dc, uint32_t arg2) {
    (void)arg2;

    int32_t rect1[4] = {};
    int32_t rect2[4] = {};

    ext_006ACE20(self, rect1);
    ext_006ACE40(self, rect2, rect1);

    int32_t oldRight = rect2[2];
    rect2[2] = rect1[2];
    rect2[0] = oldRight;

    ext_006B0720(self);

    uintptr_t oldFont = callVirtual1(dc, 0x30, reinterpret_cast<uintptr_t>(self) + 0x90);

    rect2[3] -= 1;
    rect2[0] += 3;
    rect2[2] -= 3;

    uint32_t color = 0;
    if (ext_006A7C00(lift_field<void*>(self, 0x14)) == reinterpret_cast<uintptr_t>(self)) {
        color = ext_006A7D70(lift_field<void*>(self, 0x14));
    } else {
        color = ext_006A7D10(lift_field<void*>(self, 0x14));
    }

    uintptr_t oldColor = callVirtual1(dc, 0x38, color);
    ext_006A6010(dc, 1);

    drawCStringField(dc, static_cast<uint8_t*>(self) + 0xA4, rect2, 0x26);

    if (lift_field<uint8_t>(self, 0x88) != 0) {
        drawCStringField(dc, static_cast<uint8_t*>(self) + 0xA0, rect2, 0x24);
    }

    callVirtual1(dc, 0x38, oldColor);
    callVirtual1(dc, 0x30, oldFont);

    if (lift_field<uint8_t>(self, 0x88) == 0) {
        void* sub8c = static_cast<uint8_t*>(self) + 0x8C;
        auto ord3934 = reinterpret_cast<Ord3934Fn>(mem_00924858);
        if (ord3934(sub8c) == 0) {
            auto ord2902 = reinterpret_cast<Ord2902Fn>(mem_0092431C);
            auto ord876 = reinterpret_cast<Ord876Fn>(mem_00924300);
            uintptr_t len = ord2902(sub8c, rect2, 0x24);
            uintptr_t cstr = ord876(sub8c);
            callVirtual2(dc, 0x70, cstr, len);
        }
    }
}
} // namespace lift_006B08E0
