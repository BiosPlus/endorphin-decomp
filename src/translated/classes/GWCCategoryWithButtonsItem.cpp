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
