// Lifted C++ translation unit: lifted/classes/RangeDialog.cpp
#include "lift_compat.h"
#include <cstdint>

// [0x00449630]
namespace lift_00449630 {
// @name RangeDialog::vfunc_1_off_74
// @class RangeDialog
// @summary Decrements the start or end range value on spin-down and updates the corresponding edit control text.
// @field RangeDialog +0x74 SpinButtonModel spinModel
// @field RangeDialog +0x78 CWnd startEdit
// @field RangeDialog +0xD0 CWnd endEdit


    extern void* mem_00924FF0; // MSVCP80!std::string::c_str
    extern void* mem_00924FF4; // MSVCP80!std::string::~basic_string

    int __thiscall ext_004490F0(void* self);
    int __thiscall ext_00449160(void* self);
    void __thiscall ext_004491D0(void* self, int32_t* value);
    void __thiscall ext_00449220(void* self, int32_t* value);
    void* __cdecl ext_00404F00(void* out_str, int32_t value);
    void __thiscall ext_006A5F50(void* cwnd, const char* text);

void __thiscall fn_00449630(void* self, uint32_t control_id) {
    uint8_t* spin_base = reinterpret_cast<uint8_t*>(self);
    uint8_t* dialog = spin_base - 0x74;
    uint8_t str_buf[32];

    if (control_id == 0x49b) {
        int32_t val = ext_004490F0(dialog) - 1;
        ext_004491D0(dialog, &val);
        void* s = ext_00404F00(str_buf, val);
        auto c_str_fn = reinterpret_cast<const char* (__thiscall*)(void*)>(mem_00924FF0);
        const char* text = c_str_fn(s);
        ext_006A5F50(spin_base + 0x4, text);
        auto dtor_fn = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);
        dtor_fn(str_buf);
    } else if (control_id == 0x49c) {
        int32_t val = ext_00449160(dialog) - 1;
        ext_00449220(dialog, &val);
        void* s = ext_00404F00(str_buf, val);
        auto c_str_fn = reinterpret_cast<const char* (__thiscall*)(void*)>(mem_00924FF0);
        const char* text = c_str_fn(s);
        ext_006A5F50(spin_base + 0x5c, text);
        auto dtor_fn = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);
        dtor_fn(str_buf);
    }
}
} // namespace lift_00449630

// [0x00449720]
namespace lift_00449720 {
int32_t __thiscall ext_004490F0(void* self);
int32_t __thiscall ext_00449160(void* self);
void __thiscall ext_004491D0(void* self, int32_t* value);
void __thiscall ext_00449220(void* self, int32_t* value);
void* __cdecl ext_00404F00(void* out_str, int32_t value);
void __thiscall ext_006A5F50(void* self, const char* text);

extern void* mem_00924FF0;
extern void* mem_00924FF4;

// @name RangeDialog::vfunc_0_off_74
// @class RangeDialog
// @summary Handles SpinButtonModel increment notifications (0x49B and 0x49C) by incrementing, clamping, and updating the corresponding edit control text.
// @field RangeDialog +0x74 SpinButtonModel spin_model
// @field RangeDialog +0x78 CWnd edit_start
// @field RangeDialog +0xD0 CWnd edit_end
void __thiscall fn_00449720(void* self, int32_t control_id) {
    char* dialog = static_cast<char*>(self) - 0x74;
    uint8_t str_buf[28];

    if (control_id == 0x49B) {
        int32_t val = ext_004490F0(dialog) + 1;
        ext_004491D0(dialog, &val);
        void* s = ext_00404F00(str_buf, val);
        auto c_str_fn = reinterpret_cast<const char* (__thiscall*)(void*)>(mem_00924FF0);
        ext_006A5F50(static_cast<char*>(self) + 0x04, c_str_fn(s));
        auto dtor_fn = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);
        dtor_fn(str_buf);
    } else if (control_id == 0x49C) {
        int32_t val = ext_00449160(dialog) + 1;
        ext_00449220(dialog, &val);
        void* s = ext_00404F00(str_buf, val);
        auto c_str_fn = reinterpret_cast<const char* (__thiscall*)(void*)>(mem_00924FF0);
        ext_006A5F50(static_cast<char*>(self) + 0x5C, c_str_fn(s));
        auto dtor_fn = reinterpret_cast<void (__thiscall*)(void*)>(mem_00924FF4);
        dtor_fn(str_buf);
    }
}
} // namespace lift_00449720
