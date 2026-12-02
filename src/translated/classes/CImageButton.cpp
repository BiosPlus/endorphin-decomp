// Translated C++20 unit: src/translated/classes/CImageButton.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "CImageButton.h"

// [0x00422BC0] CImageButton::vfunc_69 (49 bytes)
namespace lift_00422BC0 {
// Known callee 0x006A5DB2: thunk_MFC80_ord_5073 (IAT jump thunk forwarding to MFC80!ord_5073.)
// Tail-jumped with the original stack arguments, so it receives the same args as this function.
// IAT slot holding USER32!InvalidateRect.
extern void* mem_00925688;

using InvalidateRectFn = BOOL(__stdcall*)(void* hWnd, const void* lpRect, BOOL bErase);

// @name CImageButton::vfunc_69
// @class CImageButton
// @summary On WM_MOUSELEAVE (0x2A3) clear the flag at +0x8E and invalidate the window; otherwise forward to the base handler.
// @field CImageButton +0x20 void* field_0x20
// @field CImageButton +0x8E BYTE field_0x8e
LRESULT fn_00422BC0(void* self, UINT msg, WPARAM wParam, LPARAM lParam, LRESULT* pResult) {
    constexpr UINT WM_MOUSELEAVE_MSG = 0x2A3;
    if (msg != WM_MOUSELEAVE_MSG) {
        return ext_006A5DB2(self, msg, wParam, lParam, pResult);
    }

    auto* base = static_cast<std::uint8_t*>(self);
    void* hWnd = lift_field<void*>(base, lifted_layout::CImageButton_Fields::kOffset_field_0x20);
    *(base + 0x8E) = 0;
    reinterpret_cast<InvalidateRectFn>(mem_00925688)(hWnd, nullptr, FALSE);
    return 1;
}
} // namespace lift_00422BC0

// [0x004226E0]
namespace lift_004226E0 {
// @name CImageButton::DrawItem
// @class CImageButton
// @summary Owner-draw handler that renders button background, stretched bitmap, and centered/disabled text.
// @field CImageButton +0x54 uint32_t field_0x54
// @field CImageButton +0x58 uint32_t field_0x58
// @field CImageButton +0x5c uint32_t field_0x5c
// @field CImageButton +0x60 uint32_t field_0x60
// @field CImageButton +0x64 uint32_t field_0x64
// @field CImageButton +0x6c uint8_t field_0x6c
// @field CImageButton +0x70 uint32_t field_0x70
// @field CImageButton +0x74 uint32_t field_0x74
// @field CImageButton +0x78 uint32_t field_0x78
// @field CImageButton +0x80 uint32_t field_0x80
// @field CImageButton +0x8d uint8_t field_0x8d
// @field CImageButton +0x8e uint8_t field_0x8e



extern uintptr_t mem_00925670;
extern uintptr_t mem_0092563C;
extern uintptr_t mem_00925680;
extern uintptr_t mem_00925648;
extern uintptr_t mem_009255EC;
extern uintptr_t mem_00924094;
extern uintptr_t mem_009240AC;
extern uintptr_t mem_00924070;
extern uintptr_t mem_009240E4;
extern uintptr_t mem_009242FC;
extern uintptr_t mem_0092431C;
extern uintptr_t mem_00924300;
extern uintptr_t mem_00925608;
extern uintptr_t mem_00924090;
extern uintptr_t mem_009242F4;

struct LiftRect {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct LiftBitmap {
    int32_t bmType;
    int32_t bmWidth;
    int32_t bmHeight;
    int32_t bmWidthBytes;
    uint16_t bmPlanes;
    uint16_t bmBitsPixel;
    void* bmBits;
};

void __thiscall fn_004226E0(uint8_t* self, uint8_t* draw_item) {
    using CopyRectFn = int32_t(__stdcall*)(LiftRect*, const LiftRect*);
    using GetSystemMetricsFn = int32_t(__stdcall*)(int32_t);
    using GetSysColorFn = uint32_t(__stdcall*)(int32_t);
    using FillRectFn = int32_t(__stdcall*)(void*, const LiftRect*, void*);
    using LoadImageAFn = void*(__stdcall*)(void*, const char*, uint32_t, int32_t, int32_t, uint32_t);
    using GetObjectAFn = int32_t(__stdcall*)(void*, int32_t, void*);
    using CreateCompatibleDCFn = void*(__stdcall*)(void*);
    using SelectObjectFn = void*(__stdcall*)(void*, void*);
    using StretchBltFn = int32_t(__stdcall*)(void*, int32_t, int32_t, int32_t, int32_t, void*, int32_t, int32_t, int32_t, int32_t, uint32_t);
    using CStringCtorFn = void(__thiscall*)(void*);
    using CStringGetLengthFn = int32_t(__thiscall*)(void*);
    using CStringGetStrFn = const char*(__thiscall*)(void*);
    using DrawTextAFn = int32_t(__stdcall*)(void*, const char*, int32_t, LiftRect*, uint32_t);
    using DeleteObjectFn = int32_t(__stdcall*)(void*);
    using CStringDtorFn = void(__thiscall*)(void*);

    auto* pDC = static_cast<uint8_t*>(ext_006A6004(lift_field<void*>(draw_item, 0x18)));
    LiftRect rect{};
    reinterpret_cast<CopyRectFn>(mem_00925670)(&rect, reinterpret_cast<const LiftRect*>(draw_item + 0x1C));

    auto get_metrics = reinterpret_cast<GetSystemMetricsFn>(mem_0092563C);
    int32_t cy_border = get_metrics(6);
    int32_t cx_border = get_metrics(5);
    int32_t offset_x = 0;
    int32_t offset_y = 0;

    void** dc_vtable = lift_field<void**>(pDC, 0);
    int32_t saved_dc = reinterpret_cast<int32_t(__thiscall*)(void*)>(dc_vtable[0x24 / 4])(pDC);

    uint8_t flag_8d = lift_field<uint8_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x8d);
    uint8_t is_disabled_draw = 0;
    uint32_t img_id = 0;

    if (flag_8d != 0) {
        img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x60);
        if (img_id == 0) {
            img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x58);
            if (img_id == 0) {
                img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x54);
            }
        }
    } else {
        uint32_t item_state = lift_field<uint32_t>(draw_item, 0x10);
        if ((item_state & 1) != 0) {
            img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x58);
            if (img_id == 0) {
                img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x54);
            }
        } else if ((item_state & 6) != 0) {
            img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x64);
            if (img_id == 0) {
                is_disabled_draw = 1;
                img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x54);
            }
        } else {
            img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x54);
        }
    }

    if (lift_field<uint8_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x8e) != 0 && flag_8d == 0 && (lift_field<uint32_t>(draw_item, 0x10) & 7) == 0) {
        uint32_t hover_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x5c);
        if (hover_id != 0) {
            img_id = hover_id;
        } else {
            offset_x = -cx_border;
            offset_y = -cy_border;
        }
    }

    if (lift_field<uint8_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x6c) != 0) {
        int32_t width = rect.right - rect.left;
        int32_t height = rect.bottom - rect.top;
        if (width < height) {
            uint32_t sel_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x58);
            uint32_t dis_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x64);
            uint32_t hov_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x5c);
            if (img_id == sel_id) {
                img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x74);
            } else if (img_id == dis_id) {
                img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x80);
            } else if (img_id == hov_id) {
                img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x78);
            } else {
                img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x70);
                if (img_id == 0) {
                    img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x54);
                }
            }
            if (img_id == 0) {
                img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x70);
                if (img_id == 0) {
                    img_id = lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x54);
                }
            }
        }
    }

    auto get_sys_color = reinterpret_cast<GetSysColorFn>(mem_00925680);
    uint8_t brush[16]{};
    ext_006A61AE(brush, get_sys_color(15));
    auto* old_brush = static_cast<uint8_t*>(ext_006A61A8(pDC, brush));
    reinterpret_cast<FillRectFn>(mem_00925648)(
        lift_field<void*>(pDC, 4),
        &rect,
        lift_field<void*>(brush, 4));
    ext_006A6196(lift_field<void*>(pDC, 4), old_brush ? lift_field<void*>(old_brush, 4) : nullptr);
    ext_006A5FF2(brush);

    uint8_t* app = static_cast<uint8_t*>(ext_006A5EDE(static_cast<void*>(nullptr)));
    void* hinst = lift_field<void*>(app, 8);
    void* hbm = reinterpret_cast<LoadImageAFn>(mem_009255EC)(
        hinst,
        reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint16_t>(img_id))),
        0, 0, 0, 0x8000);

    LiftBitmap bmp{};
    reinterpret_cast<GetObjectAFn>(mem_00924094)(hbm, sizeof(LiftBitmap), &bmp);

    if (((lift_field<uint32_t>(draw_item, 0x10) & 1) == 0 || flag_8d != 0) &&
        (lift_field<uint8_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x8e) == 0 || lift_field<uint32_t>(self, lifted_layout::CImageButton_Fields::kOffset_field_0x5c) != 0)) {
        offset_x = 0;
        offset_y = 0;
    }

    uint8_t mem_dc[16]{};
    ext_006A61A2(mem_dc);
    ext_006A6190(mem_dc, reinterpret_cast<CreateCompatibleDCFn>(mem_009240AC)(lift_field<void*>(pDC, 4)));
    void* old_bm = ext_006A635E(mem_dc);
    if (hbm != nullptr) {
        reinterpret_cast<SelectObjectFn>(mem_00924070)(lift_field<void*>(mem_dc, 4), hbm);
    }

    int32_t dest_w = rect.right - rect.left;
    int32_t dest_h = rect.bottom - rect.top;
    int32_t src_x_off = 0;
    int32_t src_y_off = 0;
    if (dest_w > 0) {
        src_x_off = (bmp.bmWidth * offset_x) / dest_w;
    }
    if (dest_h > 0) {
        src_y_off = (bmp.bmHeight * offset_y) / dest_h;
    }

    reinterpret_cast<StretchBltFn>(mem_009240E4)(
        lift_field<void*>(pDC, 4),
        0, 0, dest_w, dest_h,
        lift_field<void*>(mem_dc, 4),
        -src_x_off, -src_y_off, bmp.bmWidth, bmp.bmHeight,
        0xCC0020);
    ext_006A6364(mem_dc, old_bm);

    uint8_t text_str[16]{};
    reinterpret_cast<CStringCtorFn>(mem_009242FC)(text_str);
    ext_006A5F4A(self, text_str);
    auto str_len = reinterpret_cast<CStringGetLengthFn>(mem_0092431C);
    auto str_ptr = reinterpret_cast<CStringGetStrFn>(mem_00924300);

    if (str_len(text_str) > 0) {
        ext_006A6010(pDC, static_cast<uint32_t>(1));
        LiftRect text_rect{};
        reinterpret_cast<DrawTextAFn>(mem_00925608)(
            lift_field<void*>(pDC, 4),
            str_ptr(text_str),
            -1,
            &text_rect,
            0x520);

        int32_t tx = ((rect.right - rect.left) / 2) - ((text_rect.right - text_rect.left) / 2);
        int32_t ty = ((rect.bottom - rect.top) / 2) - ((text_rect.bottom - text_rect.top) / 2);
        if ((lift_field<uint32_t>(draw_item, 0x10) & 1) != 0) {
            tx += 1;
            ty += 1;
        }

        if (is_disabled_draw != 0) {
            dc_vtable = lift_field<void**>(pDC, 0);
            reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(dc_vtable[0x38 / 4])(pDC, 0xFFFFFF);
            dc_vtable = lift_field<void**>(pDC, 0);
            reinterpret_cast<void(__thiscall*)(void*, int32_t, int32_t, const char*, int32_t)>(dc_vtable[0x64 / 4])(
                pDC, tx + 1, ty + 1, str_ptr(text_str), str_len(text_str));

            dc_vtable = lift_field<void**>(pDC, 0);
            reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(dc_vtable[0x38 / 4])(pDC, get_sys_color(17));
        } else {
            dc_vtable = lift_field<void**>(pDC, 0);
            reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(dc_vtable[0x38 / 4])(pDC, get_sys_color(18));
        }

        dc_vtable = lift_field<void**>(pDC, 0);
        reinterpret_cast<void(__thiscall*)(void*, int32_t, int32_t, const char*, int32_t)>(dc_vtable[0x64 / 4])(
            pDC, tx, ty, str_ptr(text_str), str_len(text_str));
        ext_006A6010(pDC, static_cast<uint32_t>(2));
    }

    dc_vtable = lift_field<void**>(pDC, 0);
    reinterpret_cast<void(__thiscall*)(void*, int32_t)>(dc_vtable[0x28 / 4])(pDC, saved_dc);
    reinterpret_cast<DeleteObjectFn>(mem_00924090)(hbm);
    reinterpret_cast<CStringDtorFn>(mem_009242F4)(text_str);
    ext_006A619C(mem_dc);
}
} // namespace lift_004226E0

// === Linkable C++20 entrypoints (Milestone 2) ===
LRESULT ext_00422BC0(void* p0, UINT p1, WPARAM p2, LPARAM p3, LRESULT* p4) { return lift_00422BC0::fn_00422BC0(p0, p1, p2, p3, p4); }
void ext_004226E0(uint8_t* p0, uint8_t* p1) { lift_004226E0::fn_004226E0(p0, p1); }
