// Translated C++20 unit: src/translated/classes/GWCCategoryWithButtonsItem.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCCategoryWithButtonsItem.h"

// [0x006B3980] GWCCategoryWithButtonsItem::vfunc_13 (271 bytes)
namespace lift_006B3980 {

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

    void* ctrl = lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14);
    uint32_t color;
    if (static_cast<uint32_t>(ext_006A7C00(ctrl)) == reinterpret_cast<uintptr_t>(self)) {
        void* focus_hwnd = mem_00925654();
        void* focus_wnd = ext_006A5E00(focus_hwnd);
        void* cur_ctrl = lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14);
        bool is_focused = (focus_wnd == cur_ctrl);
        if (!is_focused) {
            void* child_hwnd = focus_wnd ? lift_field<void*>(focus_wnd, 0x20) : nullptr;
            void* parent_hwnd = lift_field<void*>(cur_ctrl, 0x20);
            is_focused = (mem_009256BC(parent_hwnd, child_hwnd) != 0);
        }
        if (is_focused) {
            color = ext_006A7D70(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
        } else {
            color = ext_006A7D50(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
        }
    } else {
        color = ext_006A7D50(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
    }

    using SetTextColorFn = uint32_t (*)(void* dc, uint32_t color);
    void** dc_vtable = lift_field<void**>(dc, 0x00);
    uint32_t old_color = reinterpret_cast<SetTextColorFn>(dc_vtable[0x38 / 4])(dc, color);

    ext_006A6010(dc, 1);

    alignas(8) uint8_t tmp_str[16] = {};
    void* str_obj = ext_006AD010(self, tmp_str);

    void** dc_vtable2 = lift_field<void**>(dc, 0x00);
    uintptr_t a2 = mem_0092431C(str_obj, local_rect, 0x8024);
    uintptr_t a1 = mem_00924300(str_obj);

    using DrawTextFn = void (*)(void* dc, uintptr_t a1, uintptr_t a2);
    reinterpret_cast<DrawTextFn>(dc_vtable2[0x70 / 4])(dc, a1, a2);

    mem_009242F4(tmp_str);

    void** dc_vtable3 = lift_field<void**>(dc, 0x00);
    reinterpret_cast<SetTextColorFn>(dc_vtable3[0x38 / 4])(dc, old_color);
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

    if (lift_field<uint8_t>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x88) != 0 && ptInRect(&rect1, pt->x, pt->y) != 0) {
        msg = lift_field<uint32_t>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0xa8);
    } else if (ptInRect(&rect2, pt->x, pt->y) != 0) {
        msg = lift_field<uint32_t>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0xac);
    } else {
        return;
    }

    void* obj14 = lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14);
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
    if (lift_field<uint8_t>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x88) != 0 && ptInRect(&rect1, pt->x, pt->y) != 0) {
        hit = true;
    } else if (ptInRect(&rect2, pt->x, pt->y) != 0) {
        hit = true;
    }

    if (!hit) {
        return 0;
    }

    ext_006A5EDE(static_cast<void*>(nullptr));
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

    ext_006ACE20(self, rect1, static_cast<RECT*>(nullptr));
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
    if (ext_006A7C00(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14)) == reinterpret_cast<uintptr_t>(self)) {
        color = ext_006A7D70(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
    } else {
        color = ext_006A7D10(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
    }

    uintptr_t oldColor = callVirtual1(dc, 0x38, color);
    ext_006A6010(dc, 1);

    drawCStringField(dc, static_cast<uint8_t*>(self) + 0xA4, rect2, 0x26);

    if (lift_field<uint8_t>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x88) != 0) {
        drawCStringField(dc, static_cast<uint8_t*>(self) + 0xA0, rect2, 0x24);
    }

    callVirtual1(dc, 0x38, oldColor);
    callVirtual1(dc, 0x30, oldFont);

    if (lift_field<uint8_t>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x88) == 0) {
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

// [0x006B3750]
namespace lift_006B3750 {

extern int32_t (*mem_0092564C)(int32_t* rect, int32_t dx, int32_t dy);
extern void* (*mem_00925654)(void);
extern int32_t (*mem_00925604)(void* hdc, const int32_t* rect, void* hbrush);
extern void* (*mem_00924070)(void* hdc, void* hgdiobj);

// @name GWCCategoryWithButtonsItem::vfunc_14
// @class GWCCategoryWithButtonsItem
// @summary Draws the indented expand/collapse +/- box for a category with buttons item when it has visible children.
// @field GWCCategoryWithButtonsItem +0x14 void* field_0x14
// @field GWCCategoryWithButtonsItem +0x58 int32_t field_0x58
void fn_006B3750(void* self, void* dc, const int32_t* rect_ptr) {
    if (lift_field<int32_t>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x58) == 0) {
        return;
    }
    if (ext_006AF840(self) == 0) {
        return;
    }

    uint32_t depth = ext_006AD150(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));

    int32_t box[4];
    box[0] = rect_ptr[0];
    box[1] = rect_ptr[1];
    box[2] = rect_ptr[2];
    box[3] = rect_ptr[3];

    int32_t pad = ext_00626440(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
    box[2] = pad + box[0] - 3;
    box[0] = box[2] - 9;

    int32_t cy = (rect_ptr[3] - rect_ptr[1]) / 2 + rect_ptr[1] - 4;
    box[1] = cy;
    box[3] = cy + 9;

    int32_t box_w = box[2] - box[0];
    int32_t pad2 = ext_00626440(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
    int32_t offset_x = pad2 + (box_w + 3) * (static_cast<int32_t>(depth) - 1);
    mem_0092564C(box, offset_x, 0);

    void* ctrl = lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14);
    uint32_t color;
    if (ext_006A7C00(ctrl) == reinterpret_cast<uintptr_t>(self)) {
        void* focus_hwnd = mem_00925654();
        void* focus_wnd = ext_006A5E00(focus_hwnd);
        void* cur_ctrl = lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14);
        if (focus_wnd == cur_ctrl || ext_004545A0(cur_ctrl, focus_wnd) != 0) {
            color = ext_006A7D70(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
        } else {
            color = ext_006A7D50(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
        }
    } else {
        color = ext_006A7D50(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
    }

    using set_color_fn = uint32_t (*)(void*, uint32_t);
    auto dc_vtable = *reinterpret_cast<void***>(dc);
    auto set_color = reinterpret_cast<set_color_fn>(dc_vtable[0x38 / 4]);
    uint32_t old_color = set_color(dc, color);

    uint8_t brush[8] = {};
    ext_006A61AE(brush, color);
    mem_00925604(lift_field<void*>(dc, 4), box, lift_field<void*>(brush, 4));

    int32_t mid_y = (box[3] + box[1]) / 2;
    int32_t mid_x = (box[2] + box[0]) / 2;

    uint8_t pen[8] = {};
    ext_006A6148(pen, static_cast<int>(0), static_cast<int>(1), color);
    void* old_pen = ext_006A610C(dc, pen);

    uint8_t pt_buf[8] = {};
    ext_006A6106(dc, pt_buf, mid_x - 2, mid_y);
    ext_006A6100(dc, mid_x + 3, mid_y);

    if (ext_006AEC90(self) == 0) {
        ext_006A6106(dc, pt_buf, mid_x, mid_y - 2);
        ext_006A6100(dc, mid_x, mid_y + 3);
    }

    mem_00924070(lift_field<void*>(dc, 4), old_pen);
    set_color(dc, old_color);

    ext_006A5FF2(pen);
    ext_006A5FF2(brush);
}
} // namespace lift_006B3750

// [0x006B3380]
namespace lift_006B3380 {

extern double mem_00993828; // 0.5
extern void* (*mem_00925654)(void);
extern int32_t (*mem_009256BC)(void* hwnd_parent, void* hwnd);
extern uint8_t (*mem_00924FC8)(const void* str, const char* cstr);
extern int32_t (*mem_00924094)(void* hgdiobj, int32_t cb_buffer, void* lpv_object);
extern void* (*mem_009240D4)(const void* lplf);

// @name GWCCategoryWithButtonsItem::vfunc_7
// @class GWCCategoryWithButtonsItem
// @summary Draws a category-with-buttons item row including blended background, selection, divider line, bold label, and value.
// @field GWCCategoryWithButtonsItem +0x14 void* field_0x14
// @field GWCCategoryWithButtonsItem +0x6C std::string field_0x6c
void fn_006B3380(void* self, void* dc, int32_t rect_left, int32_t rect_top, int32_t rect_right, int32_t rect_bottom) {
    int32_t local_rect[4] = {rect_left, rect_top, rect_right, rect_bottom};
    void* ctrl = lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14);
    local_rect[0] += ext_00626440(ctrl) + 1;

    if (ext_006A7C50(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14)) != 0 &&
        ext_006A7C60(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14)) != 0) {
        double h1, s1, l1;
        ext_006B1510(ext_006A7BA0(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14)), &h1, &s1, &l1);
        double h2, s2, l2;
        ext_006B1510(ext_006A7D30(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14)), &h2, &s2, &l2);
        double avg_l = (l2 + l1) * mem_00993828;
        int32_t blended = ext_006B13F0(h1, s1, avg_l);
        ext_006A6172(dc, reinterpret_cast<const RECT*>(local_rect), static_cast<uint32_t>(blended));
    }

    if (ext_006A7C00(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14)) == reinterpret_cast<uintptr_t>(self)) {
        void* focus_hwnd = mem_00925654();
        void* focus_wnd = ext_006A5E00(focus_hwnd);
        void* cur_ctrl = lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14);
        uint32_t sel_color;
        if (focus_wnd == cur_ctrl ||
            mem_009256BC(lift_field<void*>(cur_ctrl, 0x20),
                         focus_wnd ? lift_field<void*>(focus_wnd, 0x20) : nullptr) != 0) {
            sel_color = ext_006A7D10(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
        } else {
            sel_color = ext_006A7BA0(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
        }
        int32_t sel_rect[4] = {local_rect[0], local_rect[1], local_rect[2], local_rect[3]};
        if (ext_006A7C50(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14)) == 0) {
            sel_rect[2] = sel_rect[0] + ext_006A7C40(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
        }
        ext_006A6172(dc, reinterpret_cast<const RECT*>(sel_rect), sel_color);
    }

    if (mem_00924FC8(reinterpret_cast<const char*>(self) + 0x6c, "") != 0 ||
        (ext_006A7BE0(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14)) != 0 &&
         ext_006A7C50(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14)) == 0)) {
        int32_t pad = ext_00626440(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
        int32_t width = ext_006A7C40(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
        local_rect[2] = pad + width + 1;
    }

    if (ext_006A7BE0(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14)) != 0 &&
        ext_006A7C50(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14)) == 0) {
        uint32_t pen_color = ext_006A7BA0(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
        uint8_t pen[16] = {};
        ext_006A6148(pen, static_cast<int>(0), static_cast<int>(1), pen_color);
        void* old_pen = ext_006A610C(dc, pen);
        uint8_t pt[8] = {};
        ext_006A6106(dc, pt, local_rect[2], local_rect[1]);
        ext_006A6100(dc, local_rect[2], local_rect[3]);
        ext_006A610C(dc, old_pen);
        ext_006A5FF2(pen);
    }

    local_rect[0] += static_cast<int32_t>(ext_006AF310(self, static_cast<int>(rect_left), static_cast<int>(rect_top), static_cast<int>(rect_right), static_cast<int>(rect_bottom)));

    void* font_obj = ext_006A7BF0(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
    auto dc_select_font = reinterpret_cast<void* (*)(void*, void*)>(
        lift_field<void**>(dc, 0x0)[0x30 / 4]);
    void* old_font = dc_select_font(dc, font_obj);

    void* hfont = lift_field<void*>(ext_006A7BF0(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14)), 0x4);
    uint8_t logfont[0x3c] = {};
    mem_00924094(hfont, 0x3c, logfont);
    *reinterpret_cast<int32_t*>(logfont + 0x10) = 0x2bc;
    uint8_t bold_font[16] = {};
    ext_006A5FFE(bold_font, mem_009240D4(logfont));

    local_rect[2] -= 1;
    auto vfunc_13 = reinterpret_cast<void (*)(void*, void*, int32_t*)>(
        lift_field<void**>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_vtable)[0x34 / 4]);
    vfunc_13(self, dc, local_rect);

    if (mem_00924FC8(reinterpret_cast<const char*>(self) + 0x6c, "") != 0 &&
        ext_006A7BE0(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14)) != 0) {
        int32_t val_rect[4] = {rect_left, rect_top, rect_right, rect_bottom};
        int32_t pad = ext_00626440(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
        int32_t width = ext_006A7C40(lift_field<void*>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_field_0x14));
        val_rect[0] = val_rect[0] + width + pad + 1;
        auto vfunc_15 = reinterpret_cast<void (*)(void*, void*, int32_t*)>(
            lift_field<void**>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_vtable)[0x3c / 4]);
        vfunc_15(self, dc, val_rect);
    }

    auto dc_restore_font = reinterpret_cast<void* (*)(void*, void*)>(
        lift_field<void**>(dc, 0x0)[0x30 / 4]);
    dc_restore_font(dc, old_font);

    int32_t orig_rect[4] = {rect_left, rect_top, rect_right, rect_bottom};
    auto vfunc_14 = reinterpret_cast<void (*)(void*, void*, int32_t*)>(
        lift_field<void**>(self, lifted_layout::GWCCategoryWithButtonsItem_Fields::kOffset_vtable)[0x38 / 4]);
    vfunc_14(self, dc, orig_rect);

    ext_006A5FF2(bold_font);
}
} // namespace lift_006B3380

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006B3980(void* p0, void* p1, void* p2) { lift_006B3980::fn_006B3980(p0, p1, p2); }
void ext_006B0B60(void* p0, void* p1) { lift_006B0B60::fn_006B0B60(p0, reinterpret_cast<const lift_006B0B60::Point32*>(p1)); }
int32_t ext_006B0AB0(void* p0, void* p1) { return lift_006B0AB0::fn_006B0AB0(p0, reinterpret_cast<const lift_006B0AB0::Point32*>(p1)); }
void ext_006B08E0(void* p0, void* p1, uint32_t p2) { lift_006B08E0::fn_006B08E0(p0, p1, p2); }
void ext_006B3750(void* p0, void* p1, const int32_t* p2) { lift_006B3750::fn_006B3750(p0, p1, p2); }
void ext_006B3380(void* p0, void* p1, int32_t p2, int32_t p3, int32_t p4, int32_t p5) { lift_006B3380::fn_006B3380(p0, p1, p2, p3, p4, p5); }
