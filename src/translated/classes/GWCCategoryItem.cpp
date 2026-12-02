// Translated C++20 unit: src/translated/classes/GWCCategoryItem.cpp
#include "lift_compat.h"
#include "GWCCategoryItem.h"

// [0x006AF890] GWCCategoryItem::vfunc_6 (64 bytes)
namespace lift_006AF890 {
// Known callee 0x006A60EE: thunk_MFC80_ord_1185 (IAT jump thunk forwarding to MFC80!ord_1185.)
extern void ext_006A60EE(); // thunk_MFC80_ord_1185

// Virtual method slot 8 of child items, __thiscall with one stack argument.
using ChildVFnFlag = void(__thiscall*)(void*, uint8_t);

// @name GWCCategoryItem::vfunc_6
// @class GWCCategoryItem
// @summary Stores flag into the byte at this->field_0x04 + 4, then calls virtual slot 8 of each child in the field_0x54 array (count field_0x58) passing flag.
// @field GWCCategoryItem +0x04 void* field_0x04
// @field GWCCategoryItem +0x54 void** field_0x54
// @field GWCCategoryItem +0x58 int32_t field_0x58
void fn_006AF890(void* self, uint8_t flag) {
    lift_field<uint8_t>(lift_field<void*>(self, 0x04), 0x04) = flag;

    if (lift_field<int32_t>(self, lifted_layout::GWCCategoryItem_Fields::kOffset_childCount) <= 0) {
        return;
    }

    int32_t i = 0;
    for (;;) {
        if (i < 0 || i >= lift_field<int32_t>(self, lifted_layout::GWCCategoryItem_Fields::kOffset_childCount)) {
            ext_006A60EE();
            return;
        }
        void* item = lift_field<void**>(self, lifted_layout::GWCCategoryItem_Fields::kOffset_children)[i];
        void** vtbl = *reinterpret_cast<void***>(item);
        reinterpret_cast<ChildVFnFlag>(vtbl[8])(item, flag);

        ++i;
        if (i >= lift_field<int32_t>(self, lifted_layout::GWCCategoryItem_Fields::kOffset_childCount)) {
            return;
        }
    }
}
} // namespace lift_006AF890

// [0x006AECA0] GWCCategoryItem::vfunc_5 (32 bytes)
namespace lift_006AECA0 {
// Known callee 0x006A7B90: sub_006A7B90 (7 bytes), takes the object pointer in ecx.
extern void ext_006A7B90(void* self); // getByteAtFD
// Known callee 0x006ACDF0: GWCHotLinkItem::vfunc_5 (41 bytes), __thiscall with two stack arguments.
extern void ext_006ACDF0(void* self, uint32_t arg1, uint32_t arg2); // GWCHotLinkItem::vfunc_5

// @name GWCCategoryItem::vfunc_5
// @class GWCCategoryItem
// @summary Calls sub_006A7B90 on the object stored at field_0x14, then forwards the two argument words to GWCHotLinkItem::vfunc_5 on this.
// @field GWCCategoryItem +0x14 void* field_0x14
void fn_006AECA0(void* self, uint32_t arg1, uint32_t arg2) {
    ext_006A7B90(lift_field<void*>(self, 0x14));
    ext_006ACDF0(self, arg1, arg2);
}
} // namespace lift_006AECA0

// [0x006AF1F0] GWCCategoryItem::vfunc_15 (287 bytes)
namespace lift_006AF1F0 {
extern void ext_008B76A9(void);
extern uintptr_t ext_006A7C00(void* self); // getIntField54
extern void* ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372
extern uint32_t ext_006A7D70(void* self); // getDwordAt190
extern uint32_t ext_006A7D50(void* self); // getDwordAt194
extern void ext_006A6010(void* self, uint32_t mode); // thunk_MFC80_ord_5731

extern void* (*mem_00925654)(void);
extern int32_t (*mem_009256BC)(void* hwnd_parent, void* hwnd_child);
extern void (*mem_009242F0)(void* str, const char* cstr);
extern uintptr_t (*mem_0092431C)(void* str, void* rect, uint32_t flags);
extern uintptr_t (*mem_00924300)(void* str);
extern void (*mem_009242F4)(void* str);

// @name GWCCategoryItem::vfunc_15
// @class GWCCategoryItem
// @summary Draws the category item's string in a padded rect using focus-dependent text color on the device context.
// @field GWCCategoryItem +0x14 void* field_0x14
// @field GWCCategoryItem +0x6C std::string field_0x6c
void fn_006AF1F0(void* self, void* dc, void* rect_ptr) {
    (void)ext_008B76A9;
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

    const char* str_ptr = (lift_field<uint32_t>(self, 0x84) >= 0x10)
        ? lift_field<const char*>(self, 0x70)
        : reinterpret_cast<const char*>(reinterpret_cast<const uint8_t*>(self) + 0x70);

    alignas(8) uint8_t tmp_str[16] = {};
    mem_009242F0(tmp_str, str_ptr);

    void** dc_vtable2 = lift_field<void**>(dc, 0x00);
    uintptr_t a2 = mem_0092431C(tmp_str, local_rect, 0x8024);
    uintptr_t a1 = mem_00924300(tmp_str);
    using DrawTextFn = void (*)(void* dc, uintptr_t a1, uintptr_t a2);
    reinterpret_cast<DrawTextFn>(dc_vtable2[0x70 / sizeof(void*)])(dc, a1, a2);

    mem_009242F4(tmp_str);

    void** dc_vtable3 = lift_field<void**>(dc, 0x00);
    reinterpret_cast<SetTextColorFn>(dc_vtable3[0x38 / sizeof(void*)])(dc, old_color);
}
} // namespace lift_006AF1F0

// [0x006AF0B0] GWCCategoryItem::vfunc_13 (311 bytes)
namespace lift_006AF0B0 {
extern bool ext_006A9540(void* self, uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3); // GWCCategoryItem::invokeCategoryProc
extern uintptr_t ext_006A7C00(void* self); // getIntField54
extern void* ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372
extern uint32_t ext_006A7D70(void* self); // getDwordAt190
extern uint32_t ext_006A7D50(void* self); // getDwordAt194
extern void ext_006A6010(void* self, uint32_t mode); // thunk_MFC80_ord_5731
extern void* ext_006AD010(void* self, void* out_str); // getDeviceContext

extern void* (*mem_00925654)(void);
extern int32_t (*mem_009256BC)(void* hwnd_parent, void* hwnd_child);
extern uintptr_t (*mem_0092431C)(void* str, void* rect, uint32_t flags);
extern uintptr_t (*mem_00924300)(void* str);
extern void (*mem_009242F4)(void* str);

// @name GWCCategoryItem::vfunc_13
// @class GWCCategoryItem
// @summary Draws the category item icon (if present) and text in a padded rect using focus-dependent color on the device context.
// @field GWCCategoryItem +0x14 void* field_0x14
// @field GWCCategoryItem +0x68 int32_t field_0x68
void fn_006AF0B0(void* self, void* dc, void* rect_ptr) {
    int32_t local_rect[4];
    local_rect[0] = lift_field<int32_t>(rect_ptr, 0x00) + 3;
    local_rect[1] = lift_field<int32_t>(rect_ptr, 0x04);
    local_rect[2] = lift_field<int32_t>(rect_ptr, 0x08) - 4;
    local_rect[3] = lift_field<int32_t>(rect_ptr, 0x0C);

    int32_t icon_idx = lift_field<int32_t>(self, 0x68);
    if (icon_idx != -1) {
        int32_t y = ((local_rect[3] - local_rect[1]) / 2) + local_rect[1] - 8;
        void* ctrl = lift_field<void*>(self, 0x14);
        if (ext_006A9540(ctrl, static_cast<uint32_t>(icon_idx), dc, static_cast<uint32_t>(local_rect[0]), static_cast<uint32_t>(y))) {
            local_rect[0] += 0x14;
        }
    }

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
} // namespace lift_006AF0B0

// [0x006AFAD0]
namespace lift_006AFAD0 {
extern uint8_t ext_006AF840(void* self); // AnyElementMatches
extern int32_t ext_00626440(void* self); // TransformRefNode::vfunc_6_off_4
extern uintptr_t ext_006A7C00(void* self); // getIntField54
extern void* ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372
extern int32_t ext_004545A0(void* self, void* child); // CWnd::IsChild
extern uint32_t ext_006A7D70(void* self); // getDwordAt190
extern uint32_t ext_006A7D50(void* self); // getDwordAt194
extern void ext_006A61AE(void* brush, uint32_t color); // thunk_MFC80_ord_326
extern void ext_006A6148(void* pen, int32_t style, int32_t width, uint32_t color); // thunk_MFC80_ord_502
extern void* ext_006A610C(void* dc, void* out_obj, void* pen); // thunk_MFC80_ord_5641
extern void* ext_006A6106(void* dc, void* out_pt, int32_t x, int32_t y); // thunk_MFC80_ord_4123
extern int32_t ext_006A6100(void* dc, int32_t x, int32_t y); // thunk_MFC80_ord_4001
extern uint8_t ext_006AEC90(void* self); // NullRelationship::vfunc_49
extern void ext_006A5FF2(void* gdi_obj); // thunk_MFC80_ord_1934

extern void* (*mem_00925654)(void);
extern int32_t (*mem_00925604)(void* hdc, const int32_t* rect, void* hbrush);
extern void* (*mem_00924070)(void* hdc, void* hgdiobj);

// @name GWCCategoryItem::vfunc_14
// @class GWCCategoryItem
// @summary Draws the expand/collapse +/- box for a category item when it has visible children.
// @field GWCCategoryItem +0x14 void* field_0x14
// @field GWCCategoryItem +0x58 int32_t field_0x58
void fn_006AFAD0(void* self, void* dc, const int32_t* rect_ptr) {
    if (lift_field<int32_t>(self, lifted_layout::GWCCategoryItem_Fields::kOffset_childCount) == 0) {
        return;
    }
    if (ext_006AF840(self) == 0) {
        return;
    }

    int32_t box[4];
    box[0] = rect_ptr[0];
    box[1] = rect_ptr[1];
    box[2] = rect_ptr[2];
    box[3] = rect_ptr[3];

    int32_t pad = ext_00626440(lift_field<void*>(self, 0x14));
    box[2] = pad + box[1] - 3;
    box[0] = box[2] - 9;

    int32_t cy = (rect_ptr[3] - rect_ptr[1]) / 2 + rect_ptr[1] - 4;
    box[1] = cy;
    box[3] = cy + 9;

    void* ctrl = lift_field<void*>(self, 0x14);
    uint32_t color;
    if (ext_006A7C00(ctrl) == reinterpret_cast<uintptr_t>(self)) {
        void* focus_hwnd = mem_00925654();
        void* focus_wnd = ext_006A5E00(focus_hwnd);
        void* cur_ctrl = lift_field<void*>(self, 0x14);
        if (focus_wnd == cur_ctrl || ext_004545A0(cur_ctrl, focus_wnd) != 0) {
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

    alignas(8) uint8_t brush[16] = {};
    ext_006A61AE(brush, color);
    mem_00925604(lift_field<void*>(dc, 0x04), box, lift_field<void*>(brush, 0x00));

    int32_t mid_y = (box[1] + box[3]) / 2;
    int32_t mid_x = (box[0] + box[2]) / 2;

    alignas(8) uint8_t pen[16] = {};
    ext_006A6148(pen, 0, 1, color);

    alignas(8) uint8_t old_pen[16] = {};
    ext_006A610C(dc, old_pen, pen);

    int32_t pt[2] = {};
    ext_006A6106(dc, pt, mid_x - 2, mid_y);
    ext_006A6100(dc, mid_x + 3, mid_y);

    if (ext_006AEC90(self) == 0) {
        ext_006A6106(dc, pt, mid_x, mid_y - 2);
        ext_006A6100(dc, mid_x, mid_y + 3);
    }

    mem_00924070(lift_field<void*>(dc, 0x04), lift_field<void*>(old_pen, 0x00));
    void** dc_vtable2 = lift_field<void**>(dc, 0x00);
    reinterpret_cast<SetTextColorFn>(dc_vtable2[0x38 / sizeof(void*)])(dc, old_color);

    ext_006A5FF2(old_pen);
    ext_006A5FF2(pen);
}
} // namespace lift_006AFAD0

// [0x006AF910]
namespace lift_006AF910 {
// @name GWCCategoryItem::toggleExpanded
// @class GWCCategoryItem
// @summary Toggles the expanded state of this category item recursively and ensures root items remain expanded if collapsed.
// @field GWCCategoryItem +0x10 uint32_t field_0x10


extern uint8_t __thiscall ext_006AEC90(void* self); // NullRelationship::vfunc_49
extern void __thiscall ext_006AF7E0(void* self, uint8_t expanded); // GWCCategoryItem::setExpandedRecursive
extern void __thiscall ext_006AEC70(void* self, uint8_t expanded); // TreeListItem::setExpanded

void __thiscall fn_006AF910(void* self, uint32_t arg1) {
    (void)arg1;
    uint8_t isExpanded = ext_006AEC90(self);
    ext_006AF7E0(self, isExpanded == 0 ? 1 : 0);

    if (lift_field<uint32_t>(self, 0x10) == 0 && ext_006AEC90(self) == 0) {
        ext_006AEC70(self, 1);
    }
}
} // namespace lift_006AF910

// [0x006AED70]
namespace lift_006AED70 {
extern uint8_t ext_006A7C50(void* self); // getByteAt179
extern uint32_t ext_006A7BA0(void* self); // getDwordAt184
extern void ext_006A6172(void* dc, const int32_t* rect, uint32_t color); // thunk_MFC80_ord_2264
extern int32_t ext_00626440(void* self); // TransformRefNode::vfunc_6_off_4
extern uintptr_t ext_006A7C00(void* self); // getIntField54
extern void* ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372
extern uint32_t ext_006A7D10(void* self); // getDwordAt188
extern int32_t ext_006A7C40(void* self); // getDwordAtEC
extern uint8_t ext_006A7BE0(void* self); // getByteAtF5
extern void ext_006A6148(void* pen, int32_t style, int32_t width, uint32_t color); // thunk_MFC80_ord_502
extern void* ext_006A610C(void* dc, void* gdi_obj); // thunk_MFC80_ord_5641
extern void* ext_006A6106(void* dc, void* out_pt, int32_t x, int32_t y); // thunk_MFC80_ord_4123
extern int32_t ext_006A6100(void* dc, int32_t x, int32_t y); // thunk_MFC80_ord_4001
extern void ext_006A5FF2(void* gdi_obj); // thunk_MFC80_ord_1934
extern void* ext_006A7BF0(void* self); // getSubobjectAtDC
extern void ext_006A5FFE(void* cfont, void* hfont); // thunk_MFC80_ord_1280

extern void* (*mem_00925654)(void);
extern int32_t (*mem_009256BC)(void* hwnd_parent, void* hwnd);
extern uint8_t (*mem_00924FC8)(const void* str, const char* cstr);
extern int32_t (*mem_00924094)(void* hgdiobj, int32_t cb_buffer, void* lpv_object);
extern void* (*mem_009240D4)(const void* lplf);

// @name GWCCategoryItem::vfunc_7
// @class GWCCategoryItem
// @summary Draws a category item row including background, selection, divider line, bold label, and value.
// @field GWCCategoryItem +0x14 void* field_0x14
// @field GWCCategoryItem +0x6C std::string field_0x6c
void fn_006AED70(void* self, void* dc, int32_t rect_left, int32_t rect_top, int32_t rect_right, int32_t rect_bottom, uint32_t /*unused*/) {
    int32_t rect[4] = {rect_left, rect_top, rect_right, rect_bottom};
    void* ctrl = lift_field<void*>(self, 0x14);

    if (ext_006A7C50(ctrl) != 0) {
        uint32_t bg_color = ext_006A7BA0(lift_field<void*>(self, 0x14));
        ext_006A6172(dc, rect, bg_color);
    }

    auto vtable = lift_field<void**>(self, lifted_layout::GWCCategoryItem_Fields::kOffset_vftable);
    auto vfunc_14 = reinterpret_cast<void (*)(void*, void*, int32_t*)>(vtable[0x38 / 4]);
    vfunc_14(self, dc, rect);

    int32_t local_rect[4] = {rect[0], rect[1], rect[2], rect[3]};
    int32_t pad = ext_00626440(lift_field<void*>(self, 0x14));
    local_rect[0] += pad + 1;

    if (ext_006A7C00(lift_field<void*>(self, 0x14)) == reinterpret_cast<uintptr_t>(self)) {
        void* focus_hwnd = mem_00925654();
        void* focus_wnd = ext_006A5E00(focus_hwnd);
        void* cur_ctrl = lift_field<void*>(self, 0x14);
        uint32_t sel_color;
        if (focus_wnd == cur_ctrl ||
            mem_009256BC(lift_field<void*>(cur_ctrl, 0x20),
                         focus_wnd ? lift_field<void*>(focus_wnd, 0x20) : nullptr) != 0) {
            sel_color = ext_006A7D10(lift_field<void*>(self, 0x14));
        } else {
            sel_color = ext_006A7BA0(lift_field<void*>(self, 0x14));
        }

        int32_t sel_rect[4] = {local_rect[0], local_rect[1], local_rect[2], local_rect[3]};
        if (ext_006A7C50(lift_field<void*>(self, 0x14)) == 0) {
            sel_rect[2] = sel_rect[0] + ext_006A7C40(lift_field<void*>(self, 0x14));
        }
        ext_006A6172(dc, sel_rect, sel_color);
    }

    void* str_ptr = reinterpret_cast<uint8_t*>(self) + 0x6C;
    if (mem_00924FC8(str_ptr, "") != 0 ||
        (ext_006A7BE0(lift_field<void*>(self, 0x14)) != 0 &&
         ext_006A7C50(lift_field<void*>(self, 0x14)) == 0)) {
        local_rect[2] = local_rect[0] + ext_006A7C40(lift_field<void*>(self, 0x14));
    }

    if (ext_006A7BE0(lift_field<void*>(self, 0x14)) != 0 &&
        ext_006A7C50(lift_field<void*>(self, 0x14)) == 0) {
        uint8_t pen[8] = {};
        ext_006A6148(pen, 0, 1, ext_006A7BA0(lift_field<void*>(self, 0x14)));
        void* old_pen = ext_006A610C(dc, pen);
        uint8_t tmp_pt[8] = {};
        ext_006A6106(dc, tmp_pt, local_rect[2], local_rect[1]);
        ext_006A6100(dc, local_rect[2], local_rect[3]);
        ext_006A610C(dc, old_pen);
        ext_006A5FF2(pen);
    }

    void* font_obj = ext_006A7BF0(lift_field<void*>(self, 0x14));
    void* hfont = lift_field<void*>(font_obj, 4);
    uint8_t logfont[0x3C] = {};
    mem_00924094(hfont, 0x3C, logfont);
    lift_field<int32_t>(logfont, 0x10) = 0x2BC;
    void* new_hfont = mem_009240D4(logfont);
    uint8_t cfont[8] = {};
    ext_006A5FFE(cfont, new_hfont);

    auto dc_vtable = lift_field<void**>(dc, 0x0);
    auto dc_select_font = reinterpret_cast<void* (*)(void*, void*)>(dc_vtable[0x30 / 4]);
    void* old_font = dc_select_font(dc, cfont);

    local_rect[2] -= 1;
    auto vfunc_13 = reinterpret_cast<void (*)(void*, void*, int32_t*)>(vtable[0x34 / 4]);
    vfunc_13(self, dc, local_rect);

    if (mem_00924FC8(str_ptr, "") != 0 &&
        ext_006A7BE0(lift_field<void*>(self, 0x14)) != 0) {
        int32_t val_rect[4] = {rect[0], rect[1], rect[2], rect[3]};
        int32_t pad2 = ext_00626440(lift_field<void*>(self, 0x14));
        int32_t w = ext_006A7C40(lift_field<void*>(self, 0x14));
        val_rect[0] += pad2 + w + 1;
        auto vfunc_15 = reinterpret_cast<void (*)(void*, void*, int32_t*)>(vtable[0x3C / 4]);
        vfunc_15(self, dc, val_rect);
    }

    dc_select_font(dc, old_font);
    ext_006A5FF2(cfont);
}
} // namespace lift_006AED70

// [0x006ACF60]
namespace lift_006ACF60 {
// @name GWCCategoryItem::vfunc_8
// @class GWCCategoryItem
// @summary Updates visibility/state byte on field_0x04 and notifies field_0x14 via vtable+0x13C
// @field GWCCategoryItem +0x04 void* field_0x04
// @field GWCCategoryItem +0x14 void* field_0x14
// @field GWCCategoryItem +0x3C uint8_t* field_0x3c


int32_t __thiscall fn_006ACF60(void* self, uint32_t arg1) {
    uint8_t flag = static_cast<uint8_t>(arg1 & 0xFF);
    bool shouldUpdate = (flag == 0);
    if (!shouldUpdate) {
        uint8_t* ptr3c = lift_field<uint8_t*>(self, lifted_layout::GWCCategoryItem_Fields::kOffset_pfnInvoke6);
        if (ptr3c == nullptr || *ptr3c == 1) {
            shouldUpdate = true;
        }
    }

    if (shouldUpdate) {
        void* obj04 = lift_field<void*>(self, 0x04);
        lift_field<uint8_t>(obj04, 0x04) = flag;
    }

    void* obj14 = lift_field<void*>(self, 0x14);
    void** vtable = lift_field<void**>(obj14, 0x00);
    using VFunc13C = int32_t(__thiscall*)(void*, void*, uint32_t);
    auto fn = reinterpret_cast<VFunc13C>(vtable[0x13C / sizeof(void*)]);
    return fn(obj14, self, arg1);
}
} // namespace lift_006ACF60
