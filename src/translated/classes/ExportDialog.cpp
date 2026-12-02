// Translated C++20 unit: src/translated/classes/ExportDialog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ExportDialog.h"
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <string>

// [0x00418350]
namespace lift_00418350 {
// @name ExportDialog::OnOK
// @class ExportDialog
// @summary Validates export dialog inputs, saves settings, and invokes CDialog::OnOK
// @field ExportDialog +0x74 void* predObj
// @field ExportDialog +0x78 void* settings
// @field ExportDialog +0x8C void* numericCtrl
// @field ExportDialog +0xAC object field_0xAC
// @field ExportDialog +0xE8 HWND field_0xE8
// @field ExportDialog +0x13C HWND hwndCombo1
// @field ExportDialog +0x190 HWND hwndCombo3
// @field ExportDialog +0x1C4 void* field_0x1C4
// @field ExportDialog +0x1E4 HWND hwndCtrlK
// @field ExportDialog +0x218 void* floatCtrlA
// @field ExportDialog +0x28C HWND hwndCheck1
// @field ExportDialog +0x2E0 HWND hwndCheck2
// @field ExportDialog +0x334 HWND hwndCheck3
// @field ExportDialog +0x4C0 void* textCtrlB
// @field ExportDialog +0x514 void* textCtrlC
// @field ExportDialog +0x630 HWND hwndCheck4
// @field ExportDialog +0x72C HWND hwndMode
// @field ExportDialog +0x760 object field_0x760
// @field ExportDialog +0x780 HWND field_0x780
// @field ExportDialog +0x7B4 object field_0x7B4
// @field ExportDialog +0x7D4 HWND field_0x7D4
// @field ExportDialog +0x808 object field_0x808
// @field ExportDialog +0x85C object field_0x85C
// @field ExportDialog +0x8D0 HWND field_0x8D0


void fn_006A5E60(void);
void fn_006A5F4A(void);
void fn_006A5FB0(void);
void fn_006A6238(void);


extern uint32_t mem_009242F0;
extern uint32_t mem_009242F4;
extern uint32_t mem_009242FC;
extern uint32_t mem_00924300;
extern uint32_t mem_00924494;
extern uint32_t mem_0092449C;
extern uint32_t mem_009245A8; // "E\r"
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009251E4; // "B|b"
extern uint32_t mem_009251F0; // "b|b"
extern uint32_t mem_00925694;
extern uint8_t mem_00928B5D;
extern uint8_t mem_0092CFC0; // "The passwords entered don't match. Please re-enter passwords."
extern uint8_t mem_00ACAF8C;

using ThisCallVoid = void(__thiscall*)(void*);
using ThisCallCStrCtor = void(__thiscall*)(void*, const char*);
using ThisCallLPCTSTR = const char*(__thiscall*)(void*);
using ThisCallCompare = int(__thiscall*)(void*, const char*);
using ThisCallGetText = void(__thiscall*)(void*, void*);
using ThisCallGetLBText = void(__thiscall*)(void*, int, void*);
using ThisCallPredCheck = uint8_t(__thiscall*)(void*);
using ThisCallStdStrAssign = void*(__thiscall*)(void*, void*);
using AtoiFn = int(__cdecl*)(const char*);
using AtofFn = double(__cdecl*)(const char*);
using SendMsgFn = int32_t(__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
using MsgBoxFn = int(__cdecl*)(const void*, uint32_t, uint32_t);

void __thiscall fn_00418350(void* self) {
    uint8_t str[4];
    reinterpret_cast<ThisCallVoid>(mem_009242FC)(str);

    auto get_window_text = reinterpret_cast<ThisCallGetText>(ext_006A5F4A);
    auto cstr_cstr = reinterpret_cast<ThisCallLPCTSTR>(mem_00924300);
    auto atoi_fn = reinterpret_cast<AtoiFn>(mem_009251E4);
    auto atof_fn = reinterpret_cast<AtofFn>(mem_009251F0);
    auto send_msg = reinterpret_cast<SendMsgFn>(mem_00925694);
    auto cstr_dtor = reinterpret_cast<ThisCallVoid>(mem_009242F4);

    uint8_t* settings = lift_field<uint8_t*>(self, lifted_layout::ExportDialog_Fields::kOffset_settings);

    get_window_text(&lift_field<uint8_t>(self, lifted_layout::ExportDialog_Fields::kOffset_textCtrlB), str);
    *reinterpret_cast<int32_t*>(settings + 0x00) = atoi_fn(cstr_cstr(str));

    get_window_text(&lift_field<uint8_t>(self, lifted_layout::ExportDialog_Fields::kOffset_textCtrlC), str);
    *reinterpret_cast<int32_t*>(settings + 0x04) = atoi_fn(cstr_cstr(str));

    void* numeric_ctrl = lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_numericCtrl);
    if (numeric_ctrl != nullptr) {
        get_window_text(numeric_ctrl, str);
        *reinterpret_cast<float*>(settings + 0x08) = static_cast<float>(atof_fn(cstr_cstr(str)));
    }

    get_window_text(&lift_field<uint8_t>(self, lifted_layout::ExportDialog_Fields::kOffset_floatCtrlA), str);
    *reinterpret_cast<float*>(settings + 0x10) = static_cast<float>(atof_fn(cstr_cstr(str)));

    *reinterpret_cast<int32_t*>(settings + 0x28) = send_msg(lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_hwndCombo1), 0x147, 0, 0);
    *reinterpret_cast<int32_t*>(settings + 0x2C) = send_msg(lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_field_0xE8), 0x147, 0, 0);
    *reinterpret_cast<int32_t*>(settings + 0x70) = send_msg(lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_hwndCombo3), 0x147, 0, 0);
    *reinterpret_cast<uint8_t*>(settings + 0x74) = send_msg(lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_hwndCheck1), 0xF0, 0, 0) != 0 ? 1 : 0;

    void* pred_obj = lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_predObj);
    void** pred_vtable = *reinterpret_cast<void***>(pred_obj);
    if (reinterpret_cast<ThisCallPredCheck>(pred_vtable[0x60 / 4])(pred_obj) != 0) {
        uint8_t str2[4];
        reinterpret_cast<ThisCallCStrCtor>(mem_00924494)(str2, reinterpret_cast<const char*>(&mem_00ACAF8C));
        int32_t idx = send_msg(lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_hwndCtrlK), 0x147, 0, 0);
        reinterpret_cast<ThisCallGetLBText>(ext_006A6238)(&lift_field<uint8_t>(self, lifted_layout::ExportDialog_Fields::kOffset_field_0x1C4), idx, str2);
        const char* rhs = cstr_cstr(&mem_00ACAF8C);
        int cmp = reinterpret_cast<ThisCallCompare>(mem_0092449C)(str2, rhs);
        *reinterpret_cast<uint8_t*>(settings + 0x14) = (cmp == 0) ? 1 : 0;
        cstr_dtor(str2);
    }

    if (send_msg(lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_field_0x8D0), 0xF0, 0, 0) != 0) {
        uint8_t s1[4];
        uint8_t s2[4];
        reinterpret_cast<ThisCallVoid>(mem_009242FC)(s1);
        reinterpret_cast<ThisCallVoid>(mem_009242FC)(s2);

        get_window_text(&lift_field<uint8_t>(self, lifted_layout::ExportDialog_Fields::kOffset_field_0x808), s1);
        get_window_text(&lift_field<uint8_t>(self, lifted_layout::ExportDialog_Fields::kOffset_field_0x85C), s2);

        if (reinterpret_cast<ThisCallCompare>(mem_0092449C)(s1, cstr_cstr(s2)) != 0) {
            reinterpret_cast<MsgBoxFn>(ext_006A5E60)(&mem_0092CFC0, 0x30, 0);
            cstr_dtor(s2);
            cstr_dtor(s1);
            cstr_dtor(str);
            return;
        }

        uint8_t std_str[28];
        const char* p = reinterpret_cast<ThisCallLPCTSTR>(mem_009245A8)(s1);
        reinterpret_cast<ThisCallCStrCtor>(mem_00924FE4)(std_str, p);
        uint8_t* sub = reinterpret_cast<uint8_t*>(pred_obj) + 4;
        void** sub_vt = *reinterpret_cast<void***>(sub);
        reinterpret_cast<ThisCallGetText>(sub_vt[0])(sub, std_str);
        reinterpret_cast<ThisCallVoid>(mem_00924FF4)(std_str);
        cstr_dtor(s2);
        cstr_dtor(s1);
    }

    *reinterpret_cast<uint8_t*>(settings + 0x4D) = send_msg(lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_hwndCheck2), 0xF0, 0, 0) == 1 ? 1 : 0;
    *reinterpret_cast<uint8_t*>(settings + 0x6D) = send_msg(lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_hwndCheck3), 0xF0, 0, 0) == 1 ? 1 : 0;

    if (send_msg(lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_hwndCheck4), 0xF0, 0, 0) == 1) {
        reinterpret_cast<ThisCallStdStrAssign>(mem_00924FDC)(settings + 0xBC, &lift_field<uint8_t>(self, lifted_layout::ExportDialog_Fields::kOffset_field_0xAC));
        *reinterpret_cast<int32_t*>(settings + 0xB4) = send_msg(lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_hwndMode), 0x147, 0, 0);

        int32_t mode = send_msg(lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_hwndMode), 0x147, 0, 0);
        if (mode == 0) {
            *reinterpret_cast<int32_t*>(settings + 0xB0) = 2;
            *reinterpret_cast<int32_t*>(settings + 0xAC) = 12;
        } else if (mode == 1) {
            *reinterpret_cast<int32_t*>(settings + 0xB0) = 5;
            *reinterpret_cast<int32_t*>(settings + 0xAC) = 30;
        } else if (mode == 2) {
            *reinterpret_cast<int32_t*>(settings + 0xB0) = 10;
            *reinterpret_cast<int32_t*>(settings + 0xAC) = 50;
        }

        uint8_t c1[4];
        uint8_t c2[4];
        reinterpret_cast<ThisCallCStrCtor>(mem_009242F0)(c1, reinterpret_cast<const char*>(&mem_00928B5D));
        reinterpret_cast<ThisCallCStrCtor>(mem_009242F0)(c2, reinterpret_cast<const char*>(&mem_00928B5D));

        int32_t idx1 = send_msg(lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_field_0x780), 0x147, 0, 0);
        reinterpret_cast<ThisCallGetLBText>(ext_006A6238)(&lift_field<uint8_t>(self, lifted_layout::ExportDialog_Fields::kOffset_field_0x760), idx1, c1);

        int32_t idx2 = send_msg(lift_field<void*>(self, lifted_layout::ExportDialog_Fields::kOffset_field_0x7D4), 0x147, 0, 0);
        reinterpret_cast<ThisCallGetLBText>(ext_006A6238)(&lift_field<uint8_t>(self, lifted_layout::ExportDialog_Fields::kOffset_field_0x7B4), idx2, c2);

        uint8_t std1[28];
        uint8_t std2[28];
        reinterpret_cast<ThisCallCStrCtor>(mem_00924FE4)(std1, cstr_cstr(c1));
        reinterpret_cast<ThisCallCStrCtor>(mem_00924FE4)(std2, cstr_cstr(c2));

        reinterpret_cast<ThisCallStdStrAssign>(mem_00924FDC)(settings + 0xD8, std1);
        reinterpret_cast<ThisCallStdStrAssign>(mem_00924FDC)(settings + 0xF4, std2);

        reinterpret_cast<ThisCallVoid>(mem_00924FF4)(std2);
        reinterpret_cast<ThisCallVoid>(mem_00924FF4)(std1);
        cstr_dtor(c2);
        cstr_dtor(c1);
    }

    reinterpret_cast<ThisCallVoid>(ext_006A5FB0)(self);
    cstr_dtor(str);
}
} // namespace lift_00418350

// [0x00418DE0]
namespace lift_00418DE0 {
// @name ExportDialog::OnInitDialog
// @class ExportDialog
// @summary Initializes the ExportDialog controls, combo boxes, check boxes, numeric/text fields, and visibility states from settings and predObj.
// @field ExportDialog +0x20 HWND m_hWnd
// @field ExportDialog +0x74 void* predObj
// @field ExportDialog +0x78 void* settings
// @field ExportDialog +0x7C uint8_t field_0x7C
// @field ExportDialog +0x8C void* numericCtrl
// @field ExportDialog +0xC8 object field_0xC8
// @field ExportDialog +0xE8 HWND field_0xE8
// @field ExportDialog +0x11C object field_0x11C
// @field ExportDialog +0x13C HWND hwndCombo1
// @field ExportDialog +0x170 object field_0x170
// @field ExportDialog +0x190 HWND hwndCombo3
// @field ExportDialog +0x1C4 object field_0x1C4
// @field ExportDialog +0x1E4 HWND hwndCtrlK
// @field ExportDialog +0x218 object floatCtrlA
// @field ExportDialog +0x26C object field_0x26C
// @field ExportDialog +0x28C HWND hwndCheck1
// @field ExportDialog +0x2C0 object field_0x2C0
// @field ExportDialog +0x2E0 HWND hwndCheck2
// @field ExportDialog +0x314 object field_0x314
// @field ExportDialog +0x334 HWND hwndCheck3
// @field ExportDialog +0x3C4 object field_0x3C4
// @field ExportDialog +0x3E4 HWND field_0x3E4
// @field ExportDialog +0x418 object field_0x418
// @field ExportDialog +0x438 HWND field_0x438
// @field ExportDialog +0x46C object field_0x46C
// @field ExportDialog +0x4C0 object textCtrlB
// @field ExportDialog +0x514 object textCtrlC
// @field ExportDialog +0x568 object field_0x568
// @field ExportDialog +0x5BC object field_0x5BC
// @field ExportDialog +0x5DC HWND field_0x5DC
// @field ExportDialog +0x808 object field_0x808
// @field ExportDialog +0x85C object field_0x85C
// @field ExportDialog +0x8B0 object field_0x8B0



    extern uintptr_t mem_00924300;
    extern uintptr_t mem_00924FDC;
    extern uintptr_t mem_00924FE4;
    extern uintptr_t mem_00924FF0;
    extern uintptr_t mem_00924FF4;
    extern uintptr_t mem_00925134; // "P{b"
    extern uintptr_t mem_0092565C;
    extern uintptr_t mem_00925694;
    extern uint32_t mem_00928B5D;
    extern const char mem_0092D000[]; // "Character"
    extern const char mem_0092D00C[]; // "Character+Offset"
    extern uintptr_t mem_00A9ED98;
    extern uintptr_t mem_00A9F414;
    extern uint8_t mem_00ACAB8C;
    extern uint8_t mem_00ACACC4;
    extern uint8_t mem_00ACAD8C;
    extern uint8_t mem_00ACAF6C;
    extern uint8_t mem_00ACAF70;
    extern uint8_t mem_00ACAF74;
    extern uint8_t mem_00ACAF78;
    extern uint8_t mem_00ACAF7C;
    extern uint8_t mem_00ACAF8C;
    extern uint8_t mem_00ACAF90;

int32_t __thiscall fn_00418DE0(void* self) {
    using LoadIconA_t = void* (__stdcall*)(void*, const char*);
    using SendMessageA_t = intptr_t (__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
    using CString_cstr_t = const char* (__thiscall*)(void*);
    using StdString_cstr_t = const char* (__thiscall*)(void*);
    using StdString_dtor_t = void (__thiscall*)(void*);
    using StdString_ctor_t = void* (__thiscall*)(void*, const char*);
    using StdString_assign_t = void* (__thiscall*)(void*, void*);

    auto loadIcon = reinterpret_cast<LoadIconA_t>(mem_0092565C);
    auto sendMsg = reinterpret_cast<SendMessageA_t>(mem_00925694);
    auto cstr = reinterpret_cast<CString_cstr_t>(mem_00924300);
    auto stdCstr = reinterpret_cast<StdString_cstr_t>(mem_00924FF0);
    auto stdDtor = reinterpret_cast<StdString_dtor_t>(mem_00924FF4);
    auto stdCtor = reinterpret_cast<StdString_ctor_t>(mem_00924FE4);
    auto stdAssign = reinterpret_cast<StdString_assign_t>(mem_00924FDC);

    uint8_t* base = static_cast<uint8_t*>(self);
    (void)ext_0087656E;
    (void)mem_00925134;

    ext_006A5FC8(self);
    ext_004180E0(self);

    void* app1 = ext_006A5EDE(static_cast<void*>(nullptr));
    void* iconBig = loadIcon(*reinterpret_cast<void**>(static_cast<uint8_t*>(app1) + 0x8), reinterpret_cast<const char*>(0xFC));
    void* app2 = ext_006A5EDE(static_cast<void*>(nullptr));
    void* iconSmall = loadIcon(*reinterpret_cast<void**>(static_cast<uint8_t*>(app2) + 0x8), reinterpret_cast<const char*>(0xFD));

    void* hWnd = lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_m_hWnd);
    sendMsg(hWnd, 0x80, 1, reinterpret_cast<intptr_t>(iconBig));
    sendMsg(hWnd, 0x80, 0, reinterpret_cast<intptr_t>(iconSmall));

    void* hwndE8 = lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_field_0xE8);
    sendMsg(hwndE8, 0x143, 0, reinterpret_cast<intptr_t>(cstr(&mem_00ACAB8C)));
    sendMsg(hwndE8, 0x143, 0, reinterpret_cast<intptr_t>(cstr(&mem_00ACACC4)));
    sendMsg(hwndE8, 0x143, 0, reinterpret_cast<intptr_t>(cstr(&mem_00ACAD8C)));
    sendMsg(hwndE8, 0x143, 0, reinterpret_cast<intptr_t>(cstr(&mem_00ACAF6C)));
    sendMsg(hwndE8, 0x143, 0, reinterpret_cast<intptr_t>(cstr(&mem_00ACAF70)));

    uint8_t* settings = lift_field<uint8_t*>(base, lifted_layout::ExportDialog_Fields::kOffset_settings);
    sendMsg(hwndE8, 0x14E, *reinterpret_cast<int32_t*>(settings + 0x2C), 0);

    void* hwndCombo1 = lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_hwndCombo1);
    sendMsg(hwndCombo1, 0x143, 0, reinterpret_cast<intptr_t>(cstr(&mem_00ACAF74)));
    sendMsg(hwndCombo1, 0x143, 0, reinterpret_cast<intptr_t>(cstr(&mem_00ACAF78)));
    sendMsg(hwndCombo1, 0x143, 0, reinterpret_cast<intptr_t>(cstr(&mem_00ACAF7C)));
    sendMsg(hwndCombo1, 0x14E, *reinterpret_cast<int32_t*>(settings + 0x28), 0);

    void* hwndCombo3 = lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_hwndCombo3);
    sendMsg(hwndCombo3, 0x143, 0, static_cast<intptr_t>(mem_00A9F414));

    void* predObj = lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_predObj);
    auto predVtable = *reinterpret_cast<uintptr_t**>(predObj);
    if (reinterpret_cast<uint8_t(__thiscall*)(void*)>(predVtable[0x8C / 4])(predObj)) {
        sendMsg(hwndCombo3, 0x143, 0, reinterpret_cast<intptr_t>(mem_0092D00C));
        sendMsg(hwndCombo3, 0x143, 0, reinterpret_cast<intptr_t>(mem_0092D000));
    } else {
        sendMsg(hwndCombo3, 0x143, 0, static_cast<intptr_t>(mem_00A9ED98));
    }
    sendMsg(hwndCombo3, 0x14E, *reinterpret_cast<int32_t*>(settings + 0x70), 0);

    uint8_t v98 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(predVtable[0x98 / 4])(predObj);
    ext_006A5FDA(base + 0x26C, v98);

    sendMsg(lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_hwndCheck1), 0xF1, settings[0x74], 0);

    uint8_t strBuf[32];
    void* s1 = ext_00404F00(strBuf, *reinterpret_cast<int32_t*>(settings + 0x0));
    ext_006A5F50(base + 0x4C0, stdCstr(s1));
    stdDtor(strBuf);

    void* s2 = ext_00404F00(strBuf, *reinterpret_cast<int32_t*>(settings + 0x4));
    ext_006A5F50(base + 0x514, stdCstr(s2));
    stdDtor(strBuf);

    void* s3 = ext_00664840(reinterpret_cast<std::string*>(strBuf), *reinterpret_cast<float*>(settings + 0x10));
    ext_006A5F50(base + 0x218, stdCstr(s3));
    stdDtor(strBuf);

    if (!reinterpret_cast<uint8_t(__thiscall*)(void*)>(predVtable[0x64 / 4])(predObj)) {
        ext_006A5FDA(base + 0xC8, 0);
        ext_006A5FDA(base + 0x11C, 0);
    }
    if (!reinterpret_cast<uint8_t(__thiscall*)(void*)>(predVtable[0x68 / 4])(predObj)) {
        ext_006A5FDA(base + 0x218, 0);
    }
    if (!reinterpret_cast<uint8_t(__thiscall*)(void*)>(predVtable[0x88 / 4])(predObj)) {
        ext_006A5FDA(base + 0x170, 0);
    }
    if (!reinterpret_cast<uint8_t(__thiscall*)(void*)>(predVtable[0x78 / 4])(predObj)) {
        ext_006A5FDA(base + 0x2C0, 0);
    }

    if (base[0x7C] != 0) {
        sendMsg(lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_hwndCheck2), 0xF1, settings[0x4D], 0);
        ext_006A5FDA(base + 0x2C0, 0);
    }

    uint8_t v6c = reinterpret_cast<uint8_t(__thiscall*)(void*)>(predVtable[0x6C / 4])(predObj);
    uint8_t v70 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(predVtable[0x70 / 4])(predObj);

    if (!v6c && !v70) {
        ext_006A5E72(base + 0x5BC, 0);
        ext_006A5FDA(base + 0x568, 0);
        lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_numericCtrl) = nullptr;
    } else if (!v70 && v6c) {
        ext_006A5E72(base + 0x5BC, 0);
        lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_numericCtrl) = base + 0x568;
    } else if (v70 && !v6c) {
        ext_006A5E72(base + 0x568, 0);
        lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_numericCtrl) = base + 0x5BC;

        struct {
            uint32_t proxy;
            float* begin;
            float* end;
            float* cap;
        } vec = {0, nullptr, nullptr, nullptr};

        void* vecArg = reinterpret_cast<void*>(static_cast<uintptr_t>((static_cast<void>(settings + 0x8), ext_006A6DE0(static_cast<double>(reinterpret_cast<uintptr_t>(&vec))))));
        int32_t sel = reinterpret_cast<int32_t(__thiscall*)(void*, void*)>(predVtable[0x84 / 4])(predObj, vecArg);
        for (float* it = vec.begin; it != vec.end; ++it) {
            uint8_t strBuf2[32];
            void* s = ext_00664840(reinterpret_cast<std::string*>(strBuf2), *it);
            sendMsg(lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_field_0x5DC), 0x143, 0, reinterpret_cast<intptr_t>(stdCstr(s)));
            stdDtor(strBuf2);
        }
        sendMsg(lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_field_0x5DC), 0x14E, sel, 0);
        if (vec.begin != nullptr) {
            ext_006A5C5C(vec.begin);
        }
    } else {
        lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_numericCtrl) = base + 0x568;
        ext_006A5E72(base + 0x5BC, 0);
    }

    void* numericCtrl = lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_numericCtrl);
    if (numericCtrl != nullptr) {
        void* s = ext_00664840(reinterpret_cast<std::string*>(strBuf), *reinterpret_cast<float*>(settings + 0x8));
        ext_006A5F50(numericCtrl, stdCstr(s));
        stdDtor(strBuf);
        ext_006A5E72(numericCtrl, 5);
    }

    uint8_t ve4 = reinterpret_cast<uint8_t(__thiscall*)(void*)>(predVtable[0xE4 / 4])(predObj);
    if ((ve4 & 2) == 0 || static_cast<uint8_t*>(predObj)[0x428] == 0) {
        ext_006A5FDA(base + 0x4C0, 0);
        ext_006A5FDA(base + 0x514, 0);
        ext_006A5FDA(base + 0x5BC, 0);
        ext_006A5FDA(base + 0x568, 0);
    }

    if (!reinterpret_cast<uint8_t(__thiscall*)(void*)>(predVtable[0x60 / 4])(predObj)) {
        ext_006A5FDA(base + 0x1C4, 0);
    } else {
        ext_006A5FDA(base + 0x1C4, 1);
        void* hwndCtrlK = lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_hwndCtrlK);
        sendMsg(hwndCtrlK, 0x143, 0, reinterpret_cast<intptr_t>(cstr(&mem_00ACAF8C)));
        sendMsg(hwndCtrlK, 0x143, 0, reinterpret_cast<intptr_t>(cstr(&mem_00ACAF90)));
        sendMsg(hwndCtrlK, 0x14E, settings[0x14] == 0 ? 1 : 0, 0);
    }

    if (!reinterpret_cast<uint8_t(__thiscall*)(void*)>(predVtable[0x74 / 4])(predObj)) {
        ext_006A5FDA(base + 0x8B0, 0);
        ext_006A5FDA(base + 0x808, 0);
        ext_006A5FDA(base + 0x85C, 0);
    }

    if (reinterpret_cast<uint8_t(__thiscall*)(void*)>(predVtable[0x7C / 4])(predObj)) {
        sendMsg(lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_hwndCheck3), 0xF1, settings[0x6D], 0);
        ext_006A5FDA(base + 0x314, 1);
    } else {
        sendMsg(lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_hwndCheck3), 0xF1, 1, 0);
        ext_006A5FDA(base + 0x314, 0);
    }

    if (reinterpret_cast<uint8_t(__thiscall*)(void*)>(predVtable[0x90 / 4])(predObj)) {
        if (!static_cast<uint8_t>(ext_006629B0(settings + 0x8C))) {
            uint8_t tmpStr[32];
            stdCtor(tmpStr, reinterpret_cast<const char*>(&mem_00928B5D));
            stdAssign(settings + 0x8C, tmpStr);
            stdDtor(tmpStr);
        }
        uint8_t valid = (settings[0xA8] != 0 && static_cast<uint8_t>(ext_006629B0(settings + 0x8C))) ? 1 : 0;
        sendMsg(lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_field_0x3E4), 0xF1, valid, 0);
        ext_006A5FDA(base + 0x3C4, 1);
        ext_006A5FDA(base + 0x418, valid);
        sendMsg(lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_field_0x438), 0xCF, 1, 0);
        ext_006A5FDA(base + 0x46C, valid);
        ext_00417420(self);
    } else {
        sendMsg(lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_field_0x3E4), 0xF1, 0, 0);
        ext_006A5FDA(base + 0x3C4, 0);
        ext_006A5FDA(base + 0x418, 0);
        sendMsg(lift_field<void*>(base, lifted_layout::ExportDialog_Fields::kOffset_field_0x438), 0xCF, 1, 0);
        ext_006A5F50(base + 0x418, reinterpret_cast<const char*>(&mem_00928B5D));
        ext_006A5FDA(base + 0x46C, 0);
    }

    ext_00418130(self);

    if (reinterpret_cast<uint8_t(__thiscall*)(void*)>(predVtable[0x94 / 4])(predObj)) {
        ext_00418BE0(self, static_cast<uint8_t>(1), static_cast<uint8_t>(1));
    } else {
        ext_00418BE0(self, static_cast<uint8_t>(0), static_cast<uint8_t>(0));
    }

    ext_004174F0(self);
    return 1;
}
} // namespace lift_00418DE0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00418350(void* p0) { lift_00418350::fn_00418350(p0); }
int32_t ext_00418DE0(void* p0) { return lift_00418DE0::fn_00418DE0(p0); }
