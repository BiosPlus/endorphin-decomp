// Translated C++20 unit: src/translated/classes/VersionControlDialog.cpp
#include "lift_compat.h"
#include "VersionControlDialog.h"

// [0x00462560]
namespace lift_00462560 {
// @name VersionControlDialog::vfunc_84
// @class VersionControlDialog
// @summary Initializes the version control dialog combo box with available providers, selects the current one, and disables the control at +0xCC if it matches the default.
// @field VersionControlDialog +0x74 void* field_0x74
// @field VersionControlDialog +0x78 uint8_t field_0x78[1]
// @field VersionControlDialog +0x98 void* combo_hwnd
// @field VersionControlDialog +0xCC uint8_t field_0xCC[1]

extern void __thiscall ext_006A5FC8(void* self); // thunk_MFC80_ord_4580
extern uint8_t __thiscall ext_00462D10(void* self, int32_t mode); // VersionControlDialog::getByteByMode_00462D10
extern void __cdecl ext_004A9720(void* arg0, void* out_str); // assignStringFromTableOrDefault
extern void __thiscall ext_006A6238(void* self, intptr_t index, void* cstr_out); // thunk_MFC80_ord_2899
extern void __thiscall ext_006A5FDA(void* self, int32_t enable); // thunk_MFC80_ord_2164

extern int mem_00924FE8; // MSVCP80!std::string::string()
extern int mem_00925694; // USER32!SendMessageA
extern int mem_00924FF0; // MSVCP80!std::string::c_str()
extern int mem_009242FC; // MFC80!ord_310 (CString::CString)
extern int mem_00924300; // MFC80!ord_876 (CString::operator LPCTSTR)
extern int mem_009242F4; // MFC80!ord_578 (CString::~CString)
extern int mem_00924FF4; // MSVCP80!std::string::~string()

extern const char mem_00938D40[]; // "None"
extern const char mem_00938D34[]; // "alienbrain"
extern const char mem_00938D28[]; // "Perforce"

int32_t __thiscall fn_00462560(void* self) {
    using SendMessageAFn = intptr_t (__stdcall*)(void* hWnd, uint32_t msg, uintptr_t wParam, intptr_t lParam);
    using StringCtorFn = void (__thiscall*)(void* self);
    using StringCStrFn = const char* (__thiscall*)(void* self);
    using StringDtorFn = void (__thiscall*)(void* self);
    using CStringCtorFn = void (__thiscall*)(void* self);
    using CStringCStrFn = const char* (__thiscall*)(void* self);
    using CStringDtorFn = void (__thiscall*)(void* self);

    const uint32_t CB_ADDSTRING = 0x143;
    const uint32_t CB_GETCURSEL = 0x147;
    const uint32_t CB_FINDSTRINGEXACT = 0x14C;
    const uint32_t CB_SETCURSEL = 0x14E;

    auto sendMessage = *reinterpret_cast<SendMessageAFn*>(&mem_00925694);

    ext_006A5FC8(self);

    uint8_t str_obj[28] = {};
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE8))(str_obj);

    void* combo_hwnd = lift_field<void*>(self, lifted_layout::VersionControlDialog_Fields::kOffset_combo_hwnd);
    sendMessage(combo_hwnd, CB_ADDSTRING, 0, reinterpret_cast<intptr_t>(mem_00938D40));

    if (ext_00462D10(lift_field<void*>(self, 0x74), 1) != 0) {
        sendMessage(lift_field<void*>(self, lifted_layout::VersionControlDialog_Fields::kOffset_combo_hwnd), CB_ADDSTRING, 0, reinterpret_cast<intptr_t>(mem_00938D34));
    }

    if (ext_00462D10(lift_field<void*>(self, 0x74), 2) != 0) {
        sendMessage(lift_field<void*>(self, lifted_layout::VersionControlDialog_Fields::kOffset_combo_hwnd), CB_ADDSTRING, 0, reinterpret_cast<intptr_t>(mem_00938D28));
    }

    void* obj_74 = lift_field<void*>(self, 0x74);
    void* obj_74_4 = lift_field<void*>(obj_74, 0x04);
    void* obj_74_4_4 = lift_field<void*>(obj_74_4, 0x04);
    ext_004A9720(obj_74_4_4, str_obj);

    const char* cur_name = (*reinterpret_cast<StringCStrFn*>(&mem_00924FF0))(str_obj);
    intptr_t found = sendMessage(
        lift_field<void*>(self, lifted_layout::VersionControlDialog_Fields::kOffset_combo_hwnd),
        CB_FINDSTRINGEXACT,
        static_cast<uintptr_t>(-1),
        reinterpret_cast<intptr_t>(cur_name)
    );
    if (found == -1) {
        found = 0;
    }
    sendMessage(lift_field<void*>(self, lifted_layout::VersionControlDialog_Fields::kOffset_combo_hwnd), CB_SETCURSEL, static_cast<uintptr_t>(found), 0);

    uint32_t cstr_obj = 0;
    (*reinterpret_cast<CStringCtorFn*>(&mem_009242FC))(&cstr_obj);

    intptr_t sel = sendMessage(lift_field<void*>(self, lifted_layout::VersionControlDialog_Fields::kOffset_combo_hwnd), CB_GETCURSEL, 0, 0);
    ext_006A6238(static_cast<uint8_t*>(self) + 0x78, sel, &cstr_obj);

    const char* selected_text = (*reinterpret_cast<CStringCStrFn*>(&mem_00924300))(&cstr_obj);
    ext_004A9720(nullptr, str_obj);
    const char* default_text = (*reinterpret_cast<StringCStrFn*>(&mem_00924FF0))(str_obj);

    if (std::strcmp(selected_text, default_text) == 0) {
        ext_006A5FDA(static_cast<uint8_t*>(self) + 0xCC, 0);
    }

    (*reinterpret_cast<CStringDtorFn*>(&mem_009242F4))(&cstr_obj);
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(str_obj);

    return 1;
}
} // namespace lift_00462560
