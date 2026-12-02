// Translated C++20 unit: src/translated/classes/GWCPropInPlaceFontButton.cpp
#include "lift_compat.h"

// [0x006B60E0]
namespace lift_006B60E0 {
extern void* mem_00924094;
extern void* mem_009240D4;
extern void* mem_00925650;
extern void* mem_00925688;
extern void* mem_00925694;
extern void* mem_00B5D200;

extern void __thiscall ext_006AD0C0(void* self, int flag); // setByteFieldAt0x41
extern void* __thiscall ext_006B4440(void* self); // getIntField44
extern void* __thiscall ext_006B4430(void* self); // getIntField40
extern void __thiscall ext_008727E4(void* self, void* lplfInitial, uint32_t dwFlags, void* pdcPrinter, void* pParentWnd); // thunk_MFC80_ord_391
extern int __thiscall ext_008727DE(void* self); // thunk_MFC80_ord_2022
extern void __thiscall ext_006B4450(void* self, uint32_t color); // Sensors::CompoundSensorConvertRefFrame::vfunc_26
extern void __thiscall ext_008727D8(void* self, void* lpLogFont); // thunk_MFC80_ord_2584
extern void __thiscall ext_006A5FF2(void* self); // thunk_MFC80_ord_1934
extern uintptr_t __thiscall ext_006A5FFE(void* self, uintptr_t hObj); // thunk_MFC80_ord_1280
extern void* __stdcall ext_006A5E00(uintptr_t hwnd); // thunk_MFC80_ord_2372
extern uintptr_t __thiscall ext_006AD940(void* self); // getIntField2C
extern void* __thiscall ext_006A60D0(void* self); // thunk_MFC80_ord_5833
extern void __thiscall ext_006A5F6E(void* self); // thunk_MFC80_ord_605

// @name GWCPropInPlaceFontButton::vfunc_79
// @class GWCPropInPlaceFontButton
// @summary Opens a font selection dialog for the in-place font button, updates the font and color on OK, and notifies the parent window.
// @field GWCPropInPlaceFontButton +0x20 uintptr_t field_0x20
// @field GWCPropInPlaceFontButton +0x58 void* field_0x58
void __thiscall sub_006B60E0(void* self) {
    using GetObjectAFn = int(__stdcall*)(uintptr_t, int, void*);
    using CreateFontIndirectAFn = uintptr_t(__stdcall*)(void*);
    using GetParentFn = uintptr_t(__stdcall*)(uintptr_t);
    using InvalidateRectFn = int(__stdcall*)(uintptr_t, void*, int);
    using SendMessageAFn = uintptr_t(__stdcall*)(uintptr_t, uint32_t, uintptr_t, uintptr_t);

    auto get_object = reinterpret_cast<GetObjectAFn>(mem_00924094);
    auto create_font_indirect = reinterpret_cast<CreateFontIndirectAFn>(mem_009240D4);
    auto get_parent = reinterpret_cast<GetParentFn>(mem_00925650);
    auto invalidate_rect = reinterpret_cast<InvalidateRectFn>(mem_00925688);
    auto send_msg = reinterpret_cast<SendMessageAFn>(mem_00925694);

    void* prop = lift_field<void*>(self, 0x58);
    ext_006AD0C0(prop, 1);

    void* font_prop = ext_006B4440(lift_field<void*>(self, 0x58));
    void* font_obj = ext_006B4430(font_prop);
    void* color_val = ext_006B4440(font_prop);

    uint8_t init_logfont[0x3c];
    uintptr_t hfont = lift_field<uintptr_t>(font_obj, 0x4);
    if (hfont != 0) {
        get_object(hfont, 0x3c, init_logfont);
    }

    void* initial_lf = (lift_field<uintptr_t>(font_obj, 0x4) != 0) ? static_cast<void*>(init_logfont) : nullptr;
    uint8_t font_dlg[0x120];
    ext_008727E4(font_dlg, initial_lf, 0x101, nullptr, nullptr);
    lift_field<uint32_t>(font_dlg, 0x8c) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(color_val));

    if (ext_008727DE(font_dlg) == 1) {
        ext_006B4450(font_prop, lift_field<uint32_t>(font_dlg, 0x8c));

        uint8_t new_logfont[0x3c];
        ext_008727D8(font_dlg, new_logfont);
        ext_006A5FF2(font_obj);
        uintptr_t new_hfont = create_font_indirect(new_logfont);
        ext_006A5FFE(font_obj, new_hfont);

        void* parent_wnd = ext_006A5E00(get_parent(lift_field<uintptr_t>(self, 0x20)));
        invalidate_rect(lift_field<uintptr_t>(parent_wnd, 0x20), nullptr, 1);

        void* parent_wnd2 = ext_006A5E00(get_parent(lift_field<uintptr_t>(self, 0x20)));
        void* prop_val = ext_006B4440(lift_field<void*>(self, 0x58));
        uintptr_t wparam = ext_006AD940(prop_val);
        uint32_t msg = *reinterpret_cast<uint32_t*>(mem_00B5D200);
        send_msg(lift_field<uintptr_t>(parent_wnd2, 0x20), msg, wparam, 0);
    }

    ext_006AD0C0(lift_field<void*>(self, 0x58), 0);
    void* parent_wnd3 = ext_006A5E00(get_parent(lift_field<uintptr_t>(self, 0x20)));
    ext_006A60D0(parent_wnd3);
    ext_006A5F6E(font_dlg);
}
} // namespace lift_006B60E0
