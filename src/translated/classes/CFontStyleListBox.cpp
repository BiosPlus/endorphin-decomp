// Translated C++20 unit: src/translated/classes/CFontStyleListBox.cpp
#include "lift_compat.h"
#include "CFontStyleListBox.h"

// [0x006B9670]
namespace lift_006B9670 {
extern uint32_t mem_00924080;
extern uint32_t mem_00924094;
extern uint32_t mem_0092409C;
extern uint32_t mem_009240D4;
extern uint32_t mem_009242F4;
extern uint32_t mem_009242FC;
extern uint32_t mem_00924300;
extern uint32_t mem_0092431C;
extern uint32_t mem_00925670;
extern uint32_t mem_00925680;
extern uint32_t mem_00925694;
extern uint32_t mem_0092A23C;
extern uint32_t mem_0092A5D4;
extern uint32_t mem_0092F1B4;

void* __stdcall ext_006A5C68(void* hFont);
void* __stdcall ext_006A6004(void* hDC);
void __thiscall ext_006A6010(void* self, int32_t mode);
void __thiscall ext_006A6172(void* self, void* rect, uint32_t color);
void __thiscall ext_006A60E8(void* self, int32_t index, void* str);
void __thiscall ext_006A5FFE(void* self, void* hObj);
void __thiscall ext_006A5FF2(void* self);

// @name CFontStyleListBox::vfunc_80
// @class CFontStyleListBox
// @summary Draws a font style list box item with normal, bold, or italic styling.
// @field CFontStyleListBox +0x20 void* m_hWnd
// @field CFontStyleListBox +0x54 uint32_t[2] m_textExtent
void __thiscall fn_006B9670(void* self, void* lpDrawItemStruct) {
    int32_t itemID = lift_field<int32_t>(lpDrawItemStruct, 0x8);
    if (itemID < 0) {
        return;
    }

    uint32_t itemData = reinterpret_cast<uint32_t(__stdcall*)(void*, uint32_t, int32_t, uint32_t)>(static_cast<uintptr_t>(mem_00925694))(
        lift_field<void*>(self, lifted_layout::CFontStyleListBox_Fields::kOffset_m_hWnd), 0x199, itemID, 0);

    void* hDC = lift_field<void*>(lpDrawItemStruct, 0x18);
    void* dc = ext_006A6004(hDC);

    reinterpret_cast<int32_t(__stdcall*)(void*, void*, int32_t, void*)>(static_cast<uintptr_t>(mem_00924080))(
        lift_field<void*>(lpDrawItemStruct, 0x18), &mem_0092F1B4, 1, static_cast<uint8_t*>(self) + 0x54);

    uint32_t rc[4];
    reinterpret_cast<int32_t(__stdcall*)(void*, void*)>(static_cast<uintptr_t>(mem_00925670))(rc, static_cast<uint8_t*>(lpDrawItemStruct) + 0x1c);

    ext_006A6010(dc, 1);

    typedef uint32_t(__stdcall* GetSysColorFn)(int32_t);
    GetSysColorFn getSysColor = reinterpret_cast<GetSysColorFn>(static_cast<uintptr_t>(mem_00925680));
    void** dcVtbl = *(void***)dc;

    if ((lift_field<uint8_t>(lpDrawItemStruct, 0x10) & 1) != 0) {
        uint32_t bg = getSysColor(0xd);
        ext_006A6172(dc, rc, bg);
        uint32_t fg = getSysColor(0xe);
        ((void(__thiscall*)(void*, uint32_t))dcVtbl[0x38 / 4])(dc, fg);
    } else {
        uint32_t bg = getSysColor(0x5);
        ext_006A6172(dc, rc, bg);
        uint32_t fg = (itemData == 0) ? getSysColor(0x8) : 0x00FF0000;
        ((void(__thiscall*)(void*, uint32_t))dcVtbl[0x38 / 4])(dc, fg);
    }

    uint32_t str[1];
    reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_009242FC))(str);

    uint32_t font[2] = {(uint32_t)(uintptr_t)&mem_0092A5D4, 0};
    ext_006A60E8(self, itemID, str);

    if (itemData == 0) {
        void* p1 = reinterpret_cast<void*(__thiscall*)(void*, void*, uint32_t)>(static_cast<uintptr_t>(mem_0092431C))(str, rc, 0x24);
        void* p2 = reinterpret_cast<void*(__thiscall*)(void*, void*)>(static_cast<uintptr_t>(mem_00924300))(str, p1);
        ((void(__thiscall*)(void*, void*))(*(void***)dc)[0x70 / 4])(dc, p2);
    } else {
        void* hFont = reinterpret_cast<void*(__stdcall*)(void*, uint32_t, uint32_t, uint32_t)>(static_cast<uintptr_t>(mem_00925694))(
            lift_field<void*>(self, lifted_layout::CFontStyleListBox_Fields::kOffset_m_hWnd), 0x31, 0, 0);
        void* cfont = ext_006A5C68(hFont);
        void* hGdiObj = lift_field<void*>(cfont, 0x4);

        typedef int32_t(__stdcall* GetObjectAFn)(void*, int32_t, void*);
        GetObjectAFn getObjectA = reinterpret_cast<GetObjectAFn>(static_cast<uintptr_t>(mem_00924094));
        uint8_t lf[0x3c];
        getObjectA(hGdiObj, 0x3c, lf);

        if (itemData == 1) {
            *(uint32_t*)(lf + 0x10) = 0x2bc;
        } else if (itemData == 2) {
            lf[0x14] = 1;
        }

        typedef int32_t(__stdcall* SetViewportOrgExFn)(void*, uint32_t, uint32_t, void*);
        SetViewportOrgExFn setViewportOrgEx = reinterpret_cast<SetViewportOrgExFn>(static_cast<uintptr_t>(mem_0092409C));
        uint32_t pt[2];
        setViewportOrgEx(lift_field<void*>(dc, 0x4), 0, 0, pt);

        void* newFont = reinterpret_cast<void*(__stdcall*)(void*)>(static_cast<uintptr_t>(mem_009240D4))(lf);
        ext_006A5FFE(font, newFont);
        setViewportOrgEx(lift_field<void*>(dc, 0x4), pt[0], pt[1], nullptr);

        uint8_t lf2[0x3c];
        getObjectA((void*)(uintptr_t)font[1], 0x3c, lf2);

        void* oldFont = ((void*(__thiscall*)(void*, void*))(*(void***)dc)[0x30 / 4])(dc, font);
        void* p1 = reinterpret_cast<void*(__thiscall*)(void*, void*, uint32_t)>(static_cast<uintptr_t>(mem_0092431C))(str, rc, 0x24);
        void* p2 = reinterpret_cast<void*(__thiscall*)(void*, void*)>(static_cast<uintptr_t>(mem_00924300))(str, p1);
        ((void(__thiscall*)(void*, void*))(*(void***)dc)[0x70 / 4])(dc, p2);
        ((void(__thiscall*)(void*, void*))(*(void***)dc)[0x30 / 4])(dc, oldFont);
    }

    font[0] = (uint32_t)(uintptr_t)&mem_0092A23C;
    ext_006A5FF2(font);
    reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_009242F4))(str);
}
} // namespace lift_006B9670
