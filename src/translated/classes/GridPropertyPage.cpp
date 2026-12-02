// Translated C++20 unit: src/translated/classes/GridPropertyPage.cpp
#include "lift_compat.h"

// [0x0041BBB0] sub_0041BBB0 (64 bytes)
namespace lift_0041BBB0 {
extern uint32_t mem_0092561C; // IAT slot for USER32!IsWindow

extern void ext_006A608E(void* self, int arg); // thiscall thunk -> MFC80!ord_6236
extern void* ext_0052EE00(void);               // jump thunk -> sub_005379A0
extern void ext_006A61E4(void* self);          // tail-jump thunk -> MFC80!ord_4736

// @name GridPropertyPage::vfunc_86
// @class GridPropertyPage
// @summary If the page's window handle is valid, refresh the page's child via a virtual call that passes whether the field at +0x1F0 is zero, then finish via MFC80.
// @field GridPropertyPage +0x20 HWND field_0x20
// @field GridPropertyPage +0x1F0 u32 field_0x1F0
void fn_0041BBB0(void* self) {
    using IsWindowFn = BOOL (*)(HWND);
    auto isWindow = reinterpret_cast<IsWindowFn>(static_cast<uintptr_t>(mem_0092561C));

    HWND hwnd = lift_field<HWND>(self, 0x20);
    if (!isWindow(hwnd)) {
        return;
    }

    ext_006A608E(self, 1);

    void* obj = ext_0052EE00();
    int flag = (lift_field<uint32_t>(self, 0x1F0) == 0) ? 1 : 0;

    void** vtable = *reinterpret_cast<void***>(obj);
    void* slot = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0xB0);
    auto vcall = reinterpret_cast<void (*)(void*, int)>(slot);
    vcall(obj, flag);

    ext_006A61E4(self);
}
} // namespace lift_0041BBB0

// [0x0041C3A0]
namespace lift_0041C3A0 {
// @name GridPropertyPage::vfunc_91
// @class GridPropertyPage
// @summary Updates four child edit controls with formatted float and int values from the grid object at +0x1ec.
// @field GridPropertyPage +0x8c uint8_t field_0x8c
// @field GridPropertyPage +0xe0 uint8_t field_0xe0
// @field GridPropertyPage +0x134 uint8_t field_0x134
// @field GridPropertyPage +0x188 uint8_t field_0x188
// @field GridPropertyPage +0x1ec void* field_0x1ec


extern void (__thiscall* ext_006A6226)(void*);
extern void* ext_00664840(void* out_str, float value); // formatFloatTrimmedString
extern void (__thiscall* ext_006A5F50)(void*, const char* text);
extern void* ext_00404F00(void* out_str, int32_t value); // formatIntToString
extern const char* (__thiscall* mem_00924FF0)(void*);
extern void (__thiscall* mem_00924FF4)(void*);

namespace {

template <typename T>
inline T call_vfunc(void* obj, size_t offset)
{
    auto** vtable = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<T(__thiscall*)(void*)>(vtable[offset / sizeof(void*)]);
    return fn(obj);
}

inline void set_formatted_text(void* wnd, void* str_buf, void* s)
{
    ext_006A5F50(wnd, mem_00924FF0(s));
    mem_00924FF4(str_buf);
}

} // namespace

extern int32_t __fastcall fn_0041C3A0(void* self)
{
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    ext_006A6226(self);

    void* grid = *reinterpret_cast<void**>(base + 0x1ec);
    if (grid != nullptr) {
        uint8_t str_buf[32];

        set_formatted_text(base + 0x8c, str_buf, ext_00664840(str_buf, call_vfunc<float>(grid, 0xd4)));
        set_formatted_text(base + 0xe0, str_buf, ext_00664840(str_buf, call_vfunc<float>(grid, 0xd0)));
        set_formatted_text(base + 0x134, str_buf, ext_00404F00(str_buf, call_vfunc<int32_t>(grid, 0xdc)));
        set_formatted_text(base + 0x188, str_buf, ext_00404F00(str_buf, call_vfunc<int32_t>(grid, 0xd8)));
    }

    return 1;
}
} // namespace lift_0041C3A0

// [0x0041BFB0]
namespace lift_0041BFB0 {
// @name GridPropertyPage::vfunc_0_off_88
// @class GridPropertyPage
// @summary Increments the integer text of one of four spin-buddy edit controls based on control ID.
// @field GridPropertyPage +0x8C uint8_t field_0x8c
// @field GridPropertyPage +0xE0 uint8_t field_0xe0
// @field GridPropertyPage +0x134 uint8_t field_0x134
// @field GridPropertyPage +0x188 uint8_t field_0x188


extern void ext_006A5F4A(void); // thunk_MFC80_ord_3761
extern void* __cdecl ext_00404F00(void* out_str, int32_t value); // formatIntToString
extern void ext_006A5F50(void); // thunk_MFC80_ord_6067

extern uint32_t mem_009242FC;
extern uint32_t mem_00924300;
extern uint32_t mem_009251E4; // "B|b"
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009242F4;

void __thiscall fn_0041BFB0(void* this_ptr, int32_t control_id) {
    uint8_t cstr_buf[4];
    ((void(__thiscall*)(void*))(uintptr_t)mem_009242FC)(cstr_buf);

    uint32_t offset = 0;
    bool valid = true;
    switch (static_cast<uint32_t>(control_id - 0x437)) {
        case 0:
            offset = 0x4;
            break;
        case 1:
            offset = 0x58;
            break;
        case 2:
            offset = 0xAC;
            break;
        case 3:
            offset = 0x100;
            break;
        default:
            valid = false;
            break;
    }

    if (valid) {
        void* wnd = static_cast<uint8_t*>(this_ptr) + offset;
        ((void(__thiscall*)(void*, void*))ext_006A5F4A)(wnd, cstr_buf);
        const char* text = ((const char*(__thiscall*)(void*))(uintptr_t)mem_00924300)(cstr_buf);
        int32_t val = ((int32_t(__cdecl*)(const char*))(uintptr_t)mem_009251E4)(text) + 1;

        uint8_t std_str_buf[28];
        void* str_obj = ext_00404F00(std_str_buf, val);
        const char* new_text = ((const char*(__thiscall*)(void*))(uintptr_t)mem_00924FF0)(str_obj);
        ((void(__thiscall*)(void*, const char*))ext_006A5F50)(wnd, new_text);
        ((void(__thiscall*)(void*))(uintptr_t)mem_00924FF4)(std_str_buf);
    }

    ((void(__thiscall*)(void*))(uintptr_t)mem_009242F4)(cstr_buf);
}
} // namespace lift_0041BFB0

// [0x0041C190]
namespace lift_0041C190 {
// @name GridPropertyPage::vfunc_1_off_88
// @class GridPropertyPage
// @summary Decrements the integer text of one of four spin-buddy edit controls if the result is positive.
// @field GridPropertyPage +0x8C uint8_t field_0x8c
// @field GridPropertyPage +0xE0 uint8_t field_0xe0
// @field GridPropertyPage +0x134 uint8_t field_0x134
// @field GridPropertyPage +0x188 uint8_t field_0x188


extern void ext_006A5F4A(void); // thunk_MFC80_ord_3761
extern void* __cdecl ext_00404F00(void* out_str, int32_t value); // formatIntToString
extern void ext_006A5F50(void); // thunk_MFC80_ord_6067

extern uint32_t mem_009242FC;
extern uint32_t mem_00924300;
extern uint32_t mem_009251E4; // "B|b"
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009242F4;

void __thiscall fn_0041C190(void* this_ptr, int32_t control_id) {
    uint8_t cstr_buf[4];
    ((void(__thiscall*)(void*))(uintptr_t)mem_009242FC)(cstr_buf);

    uint32_t offset = 0;
    bool valid = true;
    switch (static_cast<uint32_t>(control_id - 0x437)) {
        case 0:
            offset = 0x4;
            break;
        case 1:
            offset = 0x58;
            break;
        case 2:
            offset = 0xAC;
            break;
        case 3:
            offset = 0x100;
            break;
        default:
            valid = false;
            break;
    }

    if (valid) {
        void* wnd = static_cast<uint8_t*>(this_ptr) + offset;
        ((void(__thiscall*)(void*, void*))ext_006A5F4A)(wnd, cstr_buf);
        const char* text = ((const char*(__thiscall*)(void*))(uintptr_t)mem_00924300)(cstr_buf);
        int32_t val = ((int32_t(__cdecl*)(const char*))(uintptr_t)mem_009251E4)(text) - 1;

        if (val > 0) {
            uint8_t std_str_buf[28];
            void* str_obj = ext_00404F00(std_str_buf, val);
            const char* new_text = ((const char*(__thiscall*)(void*))(uintptr_t)mem_00924FF0)(str_obj);
            ((void(__thiscall*)(void*, const char*))ext_006A5F50)(wnd, new_text);
            ((void(__thiscall*)(void*))(uintptr_t)mem_00924FF4)(std_str_buf);
        }
    }

    ((void(__thiscall*)(void*))(uintptr_t)mem_009242F4)(cstr_buf);
}
} // namespace lift_0041C190
