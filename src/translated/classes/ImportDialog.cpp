// Translated C++20 unit: src/translated/classes/ImportDialog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ImportDialog.h"
#include <memory>
#include <string>

namespace lift_00423B50 {
// @name ImportDialog::OnOK
// @class ImportDialog
// @summary Validates import dialog inputs, saves settings, and invokes CDialog::OnOK
// @field ImportDialog +0x74 void* predObj
// @field ImportDialog +0x78 void* settings
// @field ImportDialog +0x7D uint8_t field_0x7D
// @field ImportDialog +0xA0 uint8_t field_0xA0[0x1C]
// @field ImportDialog +0x150 void* hwndCombo1
// @field ImportDialog +0x1A4 void* hwndCombo2
// @field ImportDialog +0x1D8 uint8_t editCtrl1[0x54]
// @field ImportDialog +0x24C void* hwndCombo3
// @field ImportDialog +0x280 uint8_t comboCtrl1[0x20]
// @field ImportDialog +0x2A0 void* hwndCombo4
// @field ImportDialog +0x2D4 uint8_t editCtrl2[0x54]
// @field ImportDialog +0x328 uint8_t editCtrl3[0x54]
// @field ImportDialog +0x37C uint8_t editCtrl4[0x54]
// @field ImportDialog +0x3F0 void* hwndCheck1
// @field ImportDialog +0x444 void* hwndCheck2
// @field ImportDialog +0x498 void* hwndCheck3
// @field ImportDialog +0x4EC void* hwndCheck4
// @field ImportDialog +0x540 void* hwndCheck5
// @field ImportDialog +0x574 uint8_t editCtrl5[0x54]
// @field ImportDialog +0x5C8 uint8_t editCtrl6[0x54]
// @field ImportDialog +0x63C void* hwndCheck6
// @field ImportDialog +0x690 void* hwndCheck7
// @field ImportDialog +0x6E4 void* hwndCheck8
// @field ImportDialog +0x738 void* hwndCheck9
// @field ImportDialog +0x78C void* hwndCheck10
// @field ImportDialog +0x984 void* hwndCombo5
// @field ImportDialog +0x9B8 uint8_t comboCtrl2[0x20]
// @field ImportDialog +0x9D8 void* hwndCombo6
// @field ImportDialog +0xA0C uint8_t comboCtrl3[0x20]
// @field ImportDialog +0xA2C void* hwndCombo7
// @field ImportDialog +0xA80 void* hwndCheck11
// @field ImportDialog +0xAD4 void* hwndCheck12
// @field ImportDialog +0xB28 void* hwndCombo8
// @field ImportDialog +0xBB0 uint8_t pathCtrl[0x20]


struct MsvcString {
    uint8_t data[0x1C];
};

void* __thiscall fn_0045BC70(void* self, void* sret);
void __thiscall fn_00422C80(void* self, MsvcString arg);
int32_t __cdecl fn_00594000(void);
float __thiscall fn_006781B0(void* self, float val);
int __stdcall fn_006A5E60(uint32_t textAddr, uint32_t type, uint32_t helpId);
void __thiscall fn_006A5F4A(void* self, void* outCStr);
void __thiscall fn_006A5FB0(void* self);
void __thiscall fn_006A6238(void* self, int index, void* outCStr);


extern uint32_t mem_009242F0;
extern uint32_t mem_009242F4;
extern uint32_t mem_009242FC;
extern uint32_t mem_00924300;
extern uint32_t mem_00924494;
extern uint32_t mem_0092449C;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FEC;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009251E4; // "B|b"
extern uint32_t mem_009251F0; // "b|b"
extern uint32_t mem_00925694;
extern uint8_t mem_00928B5D;
extern uint8_t mem_0092EC78; // "Please select a node name to import!"
extern uint8_t mem_00ACD350;

using ThisCallVoid = void(__thiscall*)(void*);
using ThisCallPtr = void(__thiscall*)(void*, const void*);
using ThisCallCStr = const char*(__thiscall*)(void*);
using ThisCallCmp = int(__thiscall*)(void*, const char*);
using ThisCallBool = bool(__thiscall*)(const void*);
using ThisCallRetBool = uint8_t(__thiscall*)(void*);
using SendMessageFn = int32_t(__stdcall*)(void*, uint32_t, uint32_t, uint32_t);
using AtofFn = double(__cdecl*)(const char*);
using AtoiFn = int32_t(__cdecl*)(const char*);

static uint8_t predCall(void* predObj, uint32_t vtableOffset) {
    void* vtable = *reinterpret_cast<void**>(predObj);
    auto fn = *reinterpret_cast<ThisCallRetBool*>(reinterpret_cast<uint8_t*>(vtable) + vtableOffset);
    return fn(predObj);
}

void __thiscall fn_00423B50(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    auto cstrCtor = reinterpret_cast<ThisCallVoid>(mem_009242FC);
    auto cstrCopy = reinterpret_cast<ThisCallPtr>(mem_00924494);
    auto cstrFromCStr = reinterpret_cast<ThisCallPtr>(mem_009242F0);
    auto cstrDtor = reinterpret_cast<ThisCallVoid>(mem_009242F4);
    auto cstrData = reinterpret_cast<ThisCallCStr>(mem_00924300);
    auto cstrCompare = reinterpret_cast<ThisCallCmp>(mem_0092449C);
    auto sendMsg = reinterpret_cast<SendMessageFn>(mem_00925694);
    auto atofFn = reinterpret_cast<AtofFn>(mem_009251F0);
    auto atoiFn = reinterpret_cast<AtoiFn>(mem_009251E4);
    auto strAssign = reinterpret_cast<ThisCallPtr>(mem_00924FDC);
    auto strCopyCtor = reinterpret_cast<ThisCallPtr>(mem_00924FE0);
    auto strFromCStr = reinterpret_cast<ThisCallPtr>(mem_00924FE4);
    auto strEmpty = reinterpret_cast<ThisCallBool>(mem_00924FEC);
    auto strDtor = reinterpret_cast<ThisCallVoid>(mem_00924FF4);

    uint32_t str0 = 0;
    cstrCtor(&str0);

    void* predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0x9C) != 0) {
        uint32_t str1 = 0;
        cstrCopy(&str1, &mem_00ACD350);
        int32_t idx = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo4), 0x147, 0, 0);
        ext_006A6238(base + 0x280, idx, &str1);
        const char* globalStr = cstrData(&mem_00ACD350);
        int cmp = cstrCompare(&str1, globalStr);
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<uint8_t>(settings, 0x14) = (cmp == 0) ? 1 : 0;
        cstrDtor(&str1);
    }

    predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0xAC) != 0) {
        ext_006A5F4A(base + 0x574, &str0);
        float val = static_cast<float>(atofFn(cstrData(&str0)));
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<float>(settings, 0x8) = val;
    }

    predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0xCC) != 0) {
        ext_006A5F4A(base + 0x5C8, &str0);
        int32_t val = atoiFn(cstrData(&str0));
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<int32_t>(settings, 0xC) = val;
        int32_t checked = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck6), 0xF0, 0, 0);
        settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<uint8_t>(settings, 0x16) = (checked == 1) ? 1 : 0;
    }

    predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0xD0) != 0) {
        int32_t checked = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck7), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<uint8_t>(settings, 0x17) = (checked == 1) ? 1 : 0;
    }

    predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0xD4) != 0 && lift_field<uint8_t>(base, lifted_layout::ImportDialog_Fields::kOffset_field_0x7D) == 0) {
        int32_t checked = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck8), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<uint8_t>(settings, 0x18) = (checked == 1) ? 1 : 0;
    }

    {
        int32_t checked = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck9), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<uint8_t>(settings, 0x19) = (checked == 1) ? 1 : 0;
    }

    predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0xB8) != 0) {
        int32_t idx = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo8), 0x147, 0, 0);
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<int32_t>(settings, 0x48) = idx + 1;
    }

    predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0xB4) != 0) {
        int32_t checked = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck10), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        uint8_t isChecked = (checked == 1) ? 1 : 0;
        lift_field<uint8_t>(settings, 0xB8) = isChecked;
        if (isChecked != 0) {
            strAssign(static_cast<uint8_t*>(settings) + 0xBC, base + 0xA0);
            int32_t idx = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo5), 0x147, 0, 0);
            settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
            lift_field<int32_t>(settings, 0xB4) = idx;
            int32_t mode = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo5), 0x147, 0, 0);
            settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
            if (mode == 0) {
                lift_field<int32_t>(settings, 0xB0) = 2;
                lift_field<int32_t>(settings, 0xAC) = 12;
            } else if (mode == 1) {
                lift_field<int32_t>(settings, 0xB0) = 5;
                lift_field<int32_t>(settings, 0xAC) = 30;
            } else if (mode == 2) {
                lift_field<int32_t>(settings, 0xB0) = 10;
                lift_field<int32_t>(settings, 0xAC) = 50;
            }

            uint32_t strA = 0;
            uint32_t strB = 0;
            cstrFromCStr(&strA, &mem_00928B5D);
            cstrFromCStr(&strB, &mem_00928B5D);

            int32_t idxA = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo6), 0x147, 0, 0);
            ext_006A6238(base + 0x9B8, idxA, &strA);
            int32_t idxB = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo7), 0x147, 0, 0);
            ext_006A6238(base + 0xA0C, idxB, &strB);

            MsvcString stdStrA{};
            MsvcString stdStrB{};
            strFromCStr(&stdStrA, cstrData(&strA));
            strFromCStr(&stdStrB, cstrData(&strB));

            settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
            strAssign(static_cast<uint8_t*>(settings) + 0xD8, &stdStrA);
            settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
            strAssign(static_cast<uint8_t*>(settings) + 0xF4, &stdStrB);

            strDtor(&stdStrB);
            strDtor(&stdStrA);
            cstrDtor(&strB);
            cstrDtor(&strA);
        }
    }

    predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0xBC) != 0) {
        int32_t checked = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck12), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<uint8_t>(settings, 0x6C) = (checked == 1) ? 1 : 0;

        MsvcString pathStr{};
        ext_0045BC70(base + 0xBB0, &pathStr);
        if (strEmpty(&pathStr)) {
            ext_006A5E60(reinterpret_cast<const char*>(&mem_0092EC78), 0x30, 0);
            strDtor(&pathStr);
            cstrDtor(&str0);
            return;
        }

        MsvcString argCopy{};
        strCopyCtor(&argCopy, &pathStr);
        ext_00422C80(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings), &argCopy);

        int32_t checked2 = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck11), 0xF0, 0, 0);
        settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<uint8_t>(settings, 0x15) = (checked2 == 1) ? 1 : 0;
        strDtor(&pathStr);
    }

    predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0xA0) != 0) {
        int32_t idx = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo1), 0x147, 0, 0);
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<int32_t>(settings, 0x2C) = idx;
    }

    predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0xA4) != 0) {
        int32_t idx = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo2), 0x147, 0, 0);
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<int32_t>(settings, 0x28) = idx;
    }

    predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0xA8) != 0) {
        ext_006A5F4A(base + 0x1D8, &str0);
        float val = static_cast<float>(atofFn(cstrData(&str0)));
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<float>(settings, 0x24) = 1.0f / val;
    }

    predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0xC4) != 0) {
        int32_t idx = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo3), 0x147, 0, 0);
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<int32_t>(settings, 0x70) = idx;
    }

    predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0xD8) != 0) {
        int32_t checked = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck1), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<uint8_t>(settings, 0x76) = (checked == 1) ? 1 : 0;

        ext_006A5F4A(base + 0x2D4, &str0);
        int32_t obj = ext_00594000();
        float val = static_cast<float>(atofFn(cstrData(&str0)));
        float scaled = ext_006781B0(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(obj)) + 0x2E0, val);
        settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<float>(settings, 0x7C) = scaled;
    }

    predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0xE0) != 0) {
        int32_t checked = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck4), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<uint8_t>(settings, 0x79) = (checked == 1) ? 1 : 0;
    }

    predObj = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    if (predCall(predObj, 0xDC) != 0) {
        int32_t checked1 = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck2), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<uint8_t>(settings, 0x77) = (checked1 == 1) ? 1 : 0;

        int32_t checked2 = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck3), 0xF0, 0, 0);
        settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<uint8_t>(settings, 0x78) = (checked2 == 1) ? 1 : 0;

        ext_006A5F4A(base + 0x328, &str0);
        int32_t obj1 = ext_00594000();
        float val1 = static_cast<float>(atofFn(cstrData(&str0)));
        float scaled1 = ext_006781B0(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(obj1)) + 0x2E0, val1);
        settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<float>(settings, 0x80) = scaled1;

        ext_006A5F4A(base + 0x37C, &str0);
        int32_t obj2 = ext_00594000();
        float val2 = static_cast<float>(atofFn(cstrData(&str0)));
        float scaled2 = ext_006781B0(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(obj2)) + 0x2E0, val2);
        settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<float>(settings, 0x84) = scaled2;
    }

    {
        int32_t checked = sendMsg(lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck5), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, lifted_layout::ImportDialog_Fields::kOffset_settings);
        lift_field<uint8_t>(settings, 0x75) = (checked == 1) ? 1 : 0;
    }

    ext_006A5FB0(base);
    cstrDtor(&str0);
}
} // namespace lift_00423B50

// [0x00424F40] ImportDialog::vfunc_84 (3640 bytes)
namespace lift_00424F40 {
// ---- Callees (lifted functions and MFC80 thunks) ----

// ---- Import slots (IAT / RDATA / globals) ----
extern int mem_0087862F;      // SEH frame token pushed in prologue (not modeled)
extern void* mem_0092565C;    // USER32!LoadIconA
extern void* mem_00925694;    // USER32!SendMessageA
extern void* mem_00924300;    // MFC80!ord_876 (CString -> LPCSTR)
extern void* mem_009242F8;    // MFC80!ord_784 (CString assign)
extern int mem_00925134;      // MSVCR80!_invalid_parameter_noinfo (bounds traps not modeled)
extern int mem_00924FE4;      // MSVCP80 string ctor (std::string used natively)
extern int mem_00924FF0;      // MSVCP80 string c_str (std::string used natively)
extern int mem_00924FF4;      // MSVCP80 string dtor (std::destroy_at used)
extern int mem_00ACDB40;      // global object pointer
extern int mem_00ACD338;
extern int mem_00ACD33C;
extern int mem_00ACD340;
extern int mem_00ACD0F4;
extern int mem_00ACD14C;
extern int mem_00ACD32C;
extern int mem_00ACD330;
extern int mem_00ACD334;
extern uint32_t mem_00A9F414; // .data value (pointer-sized literal)
extern char mem_0092D00C;     // "Character+Offset"
extern char mem_0092D000;     // "Character"
extern uint32_t mem_00A9ED98; // .data value == &mem_0092D000
extern int mem_00ACD350;
extern int mem_00ACD354;
extern int mem_00ACD344;
extern int mem_00ACD348;
extern int mem_00ACD34C;
extern uint32_t mem_0092A0D0; // .rdata "0"
extern char mem_0092ECB4;     // .rdata "N/A"

// ---- Small portable helpers (x86 thiscall/stdcall/vtable details replaced) ----
static inline void* lift_addr(void* base, ptrdiff_t off) {
    return static_cast<uint8_t*>(base) + off;
}

static inline intptr_t asLp(const void* p) {
    return reinterpret_cast<intptr_t>(p);
}

// SendMessageA via IAT slot (stdcall).
static inline intptr_t sendMsg(void* hwnd, uint32_t msg, uintptr_t wp, intptr_t lp) {
    using Fn = intptr_t(__stdcall*)(void*, uint32_t, uintptr_t, intptr_t);
    return (*reinterpret_cast<Fn*>(&mem_00925694))(hwnd, msg, wp, lp);
}

// LoadIconA via IAT slot (stdcall).
static inline void* loadIconRes(void* hInst, uintptr_t resId) {
    using Fn = void*(__stdcall*)(void*, const void*);
    return (*reinterpret_cast<Fn*>(&mem_0092565C))(hInst, reinterpret_cast<const void*>(resId));
}

// MFC80!ord_876 via IAT slot: returns LPCSTR of the CString object at obj.
static inline const char* mfcStr(void* obj) {
    using Fn = const char*(__thiscall*)(void*);
    return (*reinterpret_cast<Fn*>(&mem_00924300))(obj);
}

// MFC80!ord_784 via IAT slot: assigns a string to the CString object at obj.
static inline void mfcAssign(void* obj, const char* s) {
    using Fn = void(__thiscall*)(void*, const char*);
    (*reinterpret_cast<Fn*>(&mem_009242F8))(obj, s);
}

// Virtual dispatch on the object's vtable at a byte offset (x86 vtable layout).
static inline void* vtblSlot(void* obj, uintptr_t byteOff) {
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    return *reinterpret_cast<void**>(vt + byteOff);
}

static inline uint8_t vcallU8(void* obj, uintptr_t byteOff) {
    return reinterpret_cast<uint8_t (*)(void*)>(vtblSlot(obj, byteOff))(obj);
}

static inline int32_t vcallI32(void* obj, uintptr_t byteOff) {
    return reinterpret_cast<int32_t (*)(void*)>(vtblSlot(obj, byteOff))(obj);
}

static inline int32_t vcallI32Arg(void* obj, uintptr_t byteOff, void* arg) {
    return reinterpret_cast<int32_t (*)(void*, void*)>(vtblSlot(obj, byteOff))(obj, arg);
}

// @name ImportDialog::vfunc_84
// @class ImportDialog
// @summary Initializes ImportDialog icons, strings, check/combo/edit controls and enable states from predObj and settings.
// @field ImportDialog +0x20 HWND m_hWnd
// @field ImportDialog +0x74 void* predObj
// @field ImportDialog +0x78 void* settings
// @field ImportDialog +0x7C uint8_t field_0x7C
// @field ImportDialog +0x80 void* field_0x80
// @field ImportDialog +0x84 std::string field_0x84
// @field ImportDialog +0xBC object field_0xBC
// @field ImportDialog +0xC8 object field_0xC8
// @field ImportDialog +0xCC object field_0xCC
// @field ImportDialog +0xD0 object field_0xD0
// @field ImportDialog +0x130 object field_0x130
// @field ImportDialog +0x150 HWND hwndCombo1
// @field ImportDialog +0x184 object field_0x184
// @field ImportDialog +0x1A4 HWND hwndCombo2
// @field ImportDialog +0x1D8 object editCtrl1
// @field ImportDialog +0x22C object field_0x22C
// @field ImportDialog +0x24C HWND hwndCombo3
// @field ImportDialog +0x280 object comboCtrl1
// @field ImportDialog +0x2A0 HWND hwndCombo4
// @field ImportDialog +0x2D4 object editCtrl2
// @field ImportDialog +0x328 object editCtrl3
// @field ImportDialog +0x37C object editCtrl4
// @field ImportDialog +0x3D0 object field_0x3D0
// @field ImportDialog +0x3F0 HWND hwndCheck1
// @field ImportDialog +0x424 object field_0x424
// @field ImportDialog +0x444 HWND hwndCheck2
// @field ImportDialog +0x478 object field_0x478
// @field ImportDialog +0x498 HWND hwndCheck3
// @field ImportDialog +0x4CC object field_0x4CC
// @field ImportDialog +0x4EC HWND hwndCheck4
// @field ImportDialog +0x520 object field_0x520
// @field ImportDialog +0x574 object editCtrl5
// @field ImportDialog +0x5C8 object editCtrl6
// @field ImportDialog +0x61C object field_0x61C
// @field ImportDialog +0x63C HWND hwndCheck6
// @field ImportDialog +0x670 object field_0x670
// @field ImportDialog +0x690 HWND hwndCheck7
// @field ImportDialog +0x6C4 object field_0x6C4
// @field ImportDialog +0x6E4 HWND hwndCheck8
// @field ImportDialog +0x718 object field_0x718
// @field ImportDialog +0x738 HWND hwndCheck9
// @field ImportDialog +0x76C object field_0x76C
// @field ImportDialog +0x78C HWND hwndCheck10
// @field ImportDialog +0x8BC object field_0x8BC
// @field ImportDialog +0x8DC HWND field_0x8DC
// @field ImportDialog +0x910 object field_0x910
// @field ImportDialog +0x964 object field_0x964
// @field ImportDialog +0x984 HWND hwndCombo5
// @field ImportDialog +0x9B8 object comboCtrl2
// @field ImportDialog +0xA0C object comboCtrl3
// @field ImportDialog +0xA60 object field_0xA60
// @field ImportDialog +0xA80 HWND hwndCheck11
// @field ImportDialog +0xAB4 object field_0xAB4
// @field ImportDialog +0xAD4 HWND hwndCheck12
// @field ImportDialog +0xB08 object field_0xB08
// @field ImportDialog +0xB28 HWND hwndCombo8
// @field ImportDialog +0xB5C object field_0xB5C
// @field ImportDialog +0xBB0 object pathCtrl
// @field ImportDialog +0xBD0 HWND field_0xBD0
// @field ImportDialog +0xC0C object field_0xC0C
int32_t fn_00424F40(void* self) {
    // SEH frame (fs:[0]) prologue/epilogue not modeled; no exception path.
    // Unused slots kept referenced so metadata matches the original asm.
    (void)&mem_0087862F;
    (void)&mem_00925134;
    (void)&mem_00924FE4;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;

    ext_006A5FC8(self);
    ext_004237D0(self);

    // Icons: LoadIconA(app->hInst, 0xfc) for big, 0xfd for small; WM_SETICON.
    void* hInst = lift_field<void*>(ext_006A5EDE(static_cast<void*>(nullptr)), 8);
    void* hIconBig = loadIconRes(hInst, 0xfc);
    hInst = lift_field<void*>(ext_006A5EDE(static_cast<void*>(nullptr)), 8);
    void* hIconSmall = loadIconRes(hInst, 0xfd);
    sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_m_hWnd), 0x80, 1, asLp(hIconBig));
    sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_m_hWnd), 0x80, 0, asLp(hIconSmall));

    // Label from CString at +0xBC, passed to predObj vfunc 0x38; r==3 -> thunk 2168.
    void* pred = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_predObj);
    {
        std::string s1(mfcStr(lift_addr(self, 0xbc)));
        int32_t r = vcallI32Arg(pred, 0x38, &s1);
        if (r == 3) {
            ext_006A644E(self, 2);
        }
    }

    lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_field_0x80) = lift_addr(pred, 0x27c);

    // Block A: vfunc 0xac and global check -> formatted float into editCtrl5.
    if (vcallU8(pred, 0xac) != 0 &&
        (static_cast<void>(*reinterpret_cast<void**>(&mem_00ACDB40)), ext_00430380()) == 0) {
        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        float v = lift_field<float>(settings, 0x8);
        alignas(std::string) unsigned char buf[sizeof(std::string)];
        auto* s2 = static_cast<std::string*>(ext_00664840(reinterpret_cast<std::string*>(buf), v));
        ext_006A5F50(lift_addr(self, 0x574), s2->c_str());
        std::destroy_at(s2);
    } else {
        ext_006A5FDA(lift_addr(self, 0x574), 0);
    }

    // Block B: vfunc 0xcc && vfunc 0xe4 & 2 && predObj+0x428 -> integer text into editCtrl6.
    int32_t flag = 0;
    if (vcallU8(pred, 0xcc) != 0 && (vcallU8(pred, 0xe4) & 2) != 0 &&
        lift_field<uint8_t>(pred, 0x428) != 0) {
        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        int32_t cv = lift_field<int32_t>(settings, 0xc);
        alignas(std::string) unsigned char buf[sizeof(std::string)];
        auto* s3 = static_cast<std::string*>(ext_00404F00(buf, cv));
        ext_006A5F50(lift_addr(self, 0x5c8), s3->c_str());
        std::destroy_at(s3);
        ext_006A5FDA(lift_addr(self, 0x5c8), 1);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck6), 0xf1, 1, 0);
        flag = 1;
    } else {
        ext_006A5F50(lift_addr(self, 0x5c8), reinterpret_cast<const char*>(&mem_0092A0D0));
        ext_006A5FDA(lift_addr(self, 0x5c8), 0);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck6), 0xf1, 0, 0);
        flag = 0;
    }
    ext_006A5FDA(lift_addr(self, 0x61c), flag);

    // Block C: vfunc 0xd0 && vfunc 0xe4 & 2 && predObj+0x428 -> check h690 and enable 0x670.
    if (vcallU8(pred, 0xd0) != 0 && (vcallU8(pred, 0xe4) & 2) != 0 &&
        lift_field<uint8_t>(pred, 0x428) != 0) {
        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        if (lift_field<uint8_t>(settings, 0x17) != 0) {
            sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck7), 0xf1, 1, 0);
            ext_006A5F50(lift_addr(self, 0x5c8), reinterpret_cast<const char*>(&mem_0092A0D0));
            ext_006A5FDA(lift_addr(self, 0x5c8), 0);
            sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck6), 0xf1, 1, 0);
            ext_006A5FDA(lift_addr(self, 0x61c), 0);
            flag = 1;
        } else {
            sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck7), 0xf1, 0, 0);
            flag = 1;
        }
    } else {
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck7), 0xf1, 0, 0);
        flag = 0;
    }
    ext_006A5FDA(lift_addr(self, 0x670), flag);

    // Block D: vfunc 0xd4 && vfunc 0xe4 & 2 && predObj+0x428 -> check h6e4 and enable 0x6c4.
    if (vcallU8(pred, 0xd4) != 0 && (vcallU8(pred, 0xe4) & 2) != 0 &&
        lift_field<uint8_t>(pred, 0x428) != 0) {
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck8), 0xf1, 1, 0);
        flag = 1;
    } else {
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck8), 0xf1, 0, 0);
        flag = 0;
    }
    ext_006A5FDA(lift_addr(self, 0x6c4), flag);

    // Block E: check h738 (BM_SETCHECK 0) and enable 0x718.
    {
        bool c = (vcallU8(pred, 0xe4) & 2) != 0 && lift_field<uint8_t>(pred, 0x428) != 0;
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck9), 0xf1, 0, 0);
        ext_006A5FDA(lift_addr(self, 0x718), c ? 1 : 0);
    }

    // Block F: vfunc 0xa4 -> populate combo h1a4 (or disable 0x184).
    if (vcallU8(pred, 0xa4) == 0) {
        ext_006A5FDA(lift_addr(self, 0x184), 0);
    } else {
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo2), 0x143, 0, asLp(mfcStr(&mem_00ACD338)));
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo2), 0x143, 0, asLp(mfcStr(&mem_00ACD33C)));
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo2), 0x143, 0, asLp(mfcStr(&mem_00ACD340)));
        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo2), 0x14e,
                static_cast<uintptr_t>(lift_field<int32_t>(settings, 0x28)), 0);
    }

    // Block G: vfunc 0xa0 -> populate combo h150 (or disable 0x130).
    if (vcallU8(pred, 0xa0) == 0) {
        ext_006A5FDA(lift_addr(self, 0x130), 0);
    } else {
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo1), 0x143, 0, asLp(mfcStr(&mem_00ACD0F4)));
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo1), 0x143, 0, asLp(mfcStr(&mem_00ACD14C)));
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo1), 0x143, 0, asLp(mfcStr(&mem_00ACD32C)));
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo1), 0x143, 0, asLp(mfcStr(&mem_00ACD330)));
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo1), 0x143, 0, asLp(mfcStr(&mem_00ACD334)));
        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo1), 0x14e,
                static_cast<uintptr_t>(lift_field<int32_t>(settings, 0x2c)), 0);
    }

    // Block H: vfunc 0xc4 -> populate combo h24c; vfunc 0xc8 selects label text.
    if (vcallU8(pred, 0xc4) == 0) {
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo3), 0x143, 0,
                static_cast<intptr_t>(mem_00A9F414));
        ext_006A5FDA(lift_addr(self, 0x22c), 0);
    } else {
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo3), 0x143, 0,
                static_cast<intptr_t>(mem_00A9F414));
        if (vcallU8(pred, 0xc8) != 0) {
            sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo3), 0x143, 0, asLp(&mem_0092D00C));
            sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo3), 0x143, 0, asLp(&mem_0092D000));
        } else {
            sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo3), 0x143, 0,
                    static_cast<intptr_t>(mem_00A9ED98));
        }
        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo3), 0x14e,
                static_cast<uintptr_t>(lift_field<int32_t>(settings, 0x70)), 0);
    }

    // Block I: vfunc 0xa8 -> float text 1/settings+0x24 into editCtrl1 (or disable 0x1d8).
    if (vcallU8(pred, 0xa8) == 0) {
        ext_006A5FDA(lift_addr(self, 0x1d8), 0);
    } else {
        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        float divisor = lift_field<float>(settings, 0x24);
        float q = 1.0f / divisor;
        alignas(std::string) unsigned char buf[sizeof(std::string)];
        auto* s = static_cast<std::string*>(ext_00664840(reinterpret_cast<std::string*>(buf), q));
        ext_006A5F50(lift_addr(self, 0x1d8), s->c_str());
        std::destroy_at(s);
    }

    // Block J: vfunc 0x9c -> enable 0x280; populate its combo h2a0.
    if (vcallU8(pred, 0x9c) == 0) {
        ext_006A5FDA(lift_addr(self, 0x280), 0);
    } else {
        ext_006A5FDA(lift_addr(self, 0x280), 1);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo4), 0x143, 0, asLp(mfcStr(&mem_00ACD350)));
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo4), 0x143, 0, asLp(mfcStr(&mem_00ACD354)));
        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        uint8_t b14 = lift_field<uint8_t>(settings, 0x14);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo4), 0x14e, b14 == 0 ? 1 : 0, 0);
    }

    // Block K: vfunc 0xb4 && self+0x7c -> companion-file list and dependent controls.
    if (vcallU8(pred, 0xb4) != 0 && lift_field<uint8_t>(self, lifted_layout::ImportDialog_Fields::kOffset_field_0x7C) != 0) {
        ext_004238A0(self);
        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        uint8_t b8 = lift_field<uint8_t>(settings, 0xb8);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck10), 0xf1, b8, 0);
        ext_006A5FDA(lift_addr(self, 0x76c), 1);
        {
            auto* cs = reinterpret_cast<std::string*>(lift_addr(self, 0x84));
            ext_006A5F50(lift_addr(self, 0x8bc), cs->c_str());
        }
        ext_006A5FDA(lift_addr(self, 0x8bc), b8);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_field_0x8DC), 0xcf, 1, 0);
        ext_006A5FDA(lift_addr(self, 0x910), b8);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo5), 0x143, 0, asLp(mfcStr(&mem_00ACD344)));
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo5), 0x143, 0, asLp(mfcStr(&mem_00ACD348)));
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo5), 0x143, 0, asLp(mfcStr(&mem_00ACD34C)));
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo5), 0x14e,
                static_cast<uintptr_t>(lift_field<int32_t>(settings, 0xb4)), 0);
        ext_006A5FDA(lift_addr(self, 0x964), b8);
        ext_004248F0(self);
        ext_00424A10(self);
    } else {
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck10), 0xf1, 0, 0);
        ext_006A5FDA(lift_addr(self, 0x76c), 0);
        ext_006A5FDA(lift_addr(self, 0x8bc), 0);
        ext_006A5FDA(lift_addr(self, 0x910), 0);
        ext_006A5FDA(lift_addr(self, 0x964), 0);
        ext_006A5FDA(lift_addr(self, 0x520), 0);
        ext_006A5FDA(lift_addr(self, 0x9b8), 0);
        ext_006A5FDA(lift_addr(self, 0xa0c), 0);
    }

    // Block L: vfunc 0xb0 && settings+0x34 -> enable 0xb5c / 0xbb0 / 0xc0c.
    {
        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        if (vcallU8(pred, 0xb0) != 0 && lift_field<uint8_t>(settings, 0x34) != 0) {
            ext_006A5FDA(lift_addr(self, 0xb5c), 1);
            ext_006A5FDA(lift_addr(self, 0xbb0), 0);
            ext_006A5FDA(lift_addr(self, 0xc0c), 0);
        } else {
            ext_006A5FDA(lift_addr(self, 0xb5c), 0);
        }
    }

    // Block M: vfunc 0xb8 -> list entries from settings vector into combo h b28.
    if (vcallU8(pred, 0xb8) == 0) {
        ext_006A5FDA(lift_addr(self, 0xb08), 0);
    } else {
        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        if (lift_field<uint8_t>(settings, 0x34) == 0) {
            uintptr_t begin = lift_field<uintptr_t>(settings, 0x3c);
            uintptr_t end = lift_field<uintptr_t>(settings, 0x40);
            for (uintptr_t p = begin; p != end; p += 0x1c) {
                auto* cs = reinterpret_cast<std::string*>(p);
                sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo8), 0x143, 0, asLp(cs->c_str()));
            }
            sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCombo8), 0x14e, 0, 0);
        }
    }

    // Block N: vfunc 0xbc -> path controls and single-entry tree population.
    if (vcallU8(pred, 0xbc) != 0) {
        void* p80 = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_field_0x80);
        void* cb = lift_addr(self, 0xbb0);
        ext_0045C5F0(cb, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p80)));

        intptr_t r = sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_field_0xBD0), 0x110a, 0, 0);
        ext_00423AD0(self, r);
        r = sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_field_0xBD0), 0x110a, 0, 0);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_field_0xBD0), 0x110b, 9, r);
        r = sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_field_0xBD0), 0x110a, 0, 0);
        ext_006A6442(cb, static_cast<uint32_t>(r), static_cast<uint32_t>(8), static_cast<uint32_t>(0), static_cast<uint32_t>(0), static_cast<uint32_t>(0), static_cast<uint32_t>(2), static_cast<uint32_t>(2), static_cast<uint32_t>(0));
        r = sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_field_0xBD0), 0x110a, 0, 0);
        ext_006A6442(cb, static_cast<uint32_t>(r), static_cast<uint32_t>(8), static_cast<uint32_t>(0), static_cast<uint32_t>(0), static_cast<uint32_t>(0), static_cast<uint32_t>(0x10), static_cast<uint32_t>(0x10), static_cast<uint32_t>(0));

        // Vector at p80+0x7c holding exactly one tree item pointer.
        void* vecOwner = p80;
        uintptr_t vbegin = lift_field<uintptr_t>(vecOwner, 0x80);
        uintptr_t vend = lift_field<uintptr_t>(vecOwner, 0x84);
        if (vbegin != 0 && ((vend - vbegin) >> 2) == 1) {
            void* firstObj = *reinterpret_cast<void**>(vbegin);
            int32_t v = vcallI32(firstObj, 0x24);
            uint32_t item = ext_0045C620(cb, reinterpret_cast<const void*>(static_cast<uintptr_t>(v)));
            ext_0045C1C0(cb);
            sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_field_0xBD0), 0x110b, 9, static_cast<intptr_t>(item));
            ext_006A6442(cb, static_cast<uint32_t>(static_cast<intptr_t>(item)), static_cast<uint32_t>(8), static_cast<uint32_t>(0), static_cast<uint32_t>(0), static_cast<uint32_t>(0), static_cast<uint32_t>(2), static_cast<uint32_t>(2), static_cast<uint32_t>(0));
            ext_006A6442(cb, static_cast<uint32_t>(static_cast<intptr_t>(item)), static_cast<uint32_t>(8), static_cast<uint32_t>(0), static_cast<uint32_t>(0), static_cast<uint32_t>(0), static_cast<uint32_t>(0x10), static_cast<uint32_t>(0x10), static_cast<uint32_t>(0));
        }

        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        if (lift_field<uint8_t>(settings, 0x6c) != 0) {
            sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck12), 0xf1, 1, 0);
        } else {
            sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck12), 0xf1, 0, 0);
        }
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck11), 0xf1, lift_field<uint8_t>(settings, 0x15), 0);
    } else {
        ext_006A5FDA(lift_addr(self, 0xbb0), 0);
        ext_006A5FDA(lift_addr(self, 0xab4), 0);
        ext_006A5FDA(lift_addr(self, 0xa60), 0);
    }

    // Block O: vfunc 0xd8 && !self+0x7c -> check h3f0, format float into editCtrl(0xc8).
    if (vcallU8(pred, 0xd8) != 0 && lift_field<uint8_t>(self, lifted_layout::ImportDialog_Fields::kOffset_field_0x7C) == 0) {
        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck1), 0xf1,
                lift_field<uint8_t>(settings, 0x76), 0);
        float a = lift_field<float>(settings, 0x7c);
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
        float b = (ext_00678130(lift_addr(obj, 0x2e0), a), 0.0f);
        alignas(std::string) unsigned char buf[sizeof(std::string)];
        auto* s = static_cast<std::string*>(ext_00664840(reinterpret_cast<std::string*>(buf), b));
        mfcAssign(lift_addr(self, 0xc8), s->c_str());
        std::destroy_at(s);
        ext_006A5F50(lift_addr(self, 0x2d4), mfcStr(lift_addr(self, 0xc8)));
        ext_00424520(self);
    } else {
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck1), 0xf1, 0, 0);
        ext_006A5FDA(lift_addr(self, 0x3d0), 0);
        ext_006A5F50(lift_addr(self, 0x2d4), reinterpret_cast<const char*>(&mem_0092ECB4));
        ext_006A5FDA(lift_addr(self, 0x2d4), 0);
    }

    // Block P: vfunc 0xdc && !self+0x7c -> two check controls and two float labels.
    if (vcallU8(pred, 0xdc) != 0 && lift_field<uint8_t>(self, lifted_layout::ImportDialog_Fields::kOffset_field_0x7C) == 0) {
        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck2), 0xf1,
                lift_field<uint8_t>(settings, 0x77), 0);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck3), 0xf1,
                lift_field<uint8_t>(settings, 0x78), 0);

        float a = lift_field<float>(settings, 0x80);
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
        float b = (ext_00678130(lift_addr(obj, 0x2e0), a), 0.0f);
        {
            alignas(std::string) unsigned char buf[sizeof(std::string)];
            auto* s = static_cast<std::string*>(ext_00664840(reinterpret_cast<std::string*>(buf), b));
            mfcAssign(lift_addr(self, 0xcc), s->c_str());
            std::destroy_at(s);
        }

        float c = lift_field<float>(settings, 0x84);
        obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
        float d = (ext_00678130(lift_addr(obj, 0x2e0), c), 0.0f);
        {
            alignas(std::string) unsigned char buf2[sizeof(std::string)];
            auto* s2 = static_cast<std::string*>(ext_00664840(reinterpret_cast<std::string*>(buf2), d));
            mfcAssign(lift_addr(self, 0xd0), s2->c_str());
            std::destroy_at(s2);
        }

        ext_006A5F50(lift_addr(self, 0x328), mfcStr(lift_addr(self, 0xcc)));
        ext_006A5F50(lift_addr(self, 0x37c), mfcStr(lift_addr(self, 0xd0)));
        ext_00424600(self);
        ext_004246E0(self);
    } else {
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck2), 0xf1, 0, 0);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck3), 0xf1, 0, 0);
        ext_006A5FDA(lift_addr(self, 0x424), 0);
        ext_006A5FDA(lift_addr(self, 0x478), 0);
        ext_006A5F50(lift_addr(self, 0x328), reinterpret_cast<const char*>(&mem_0092ECB4));
        ext_006A5F50(lift_addr(self, 0x37c), reinterpret_cast<const char*>(&mem_0092ECB4));
        ext_006A5FDA(lift_addr(self, 0x328), 0);
        ext_006A5FDA(lift_addr(self, 0x37c), 0);
    }

    // Block Q: vfunc 0xe0 && !self+0x7c -> check h4ec and sync sub-object.
    if (vcallU8(pred, 0xe0) != 0 && lift_field<uint8_t>(self, lifted_layout::ImportDialog_Fields::kOffset_field_0x7C) == 0) {
        void* settings = lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_settings);
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck4), 0xf1,
                lift_field<uint8_t>(settings, 0x79), 0);
        ext_00424320(self);
    } else {
        sendMsg(lift_field<void*>(self, lifted_layout::ImportDialog_Fields::kOffset_hwndCheck4), 0xf1, 0, 0);
        ext_006A5FDA(lift_addr(self, 0x4cc), 0);
    }

    return 1;
}
} // namespace lift_00424F40

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00423B50(void* p0) { lift_00423B50::fn_00423B50(p0); }
int32_t ext_00424F40(void* p0) { return lift_00424F40::fn_00424F40(p0); }
