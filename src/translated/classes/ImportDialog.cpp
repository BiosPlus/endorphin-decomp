// Lifted C++ translation unit: lifted/classes/ImportDialog.cpp
#include "lift_compat.h"

// [0x00423B50]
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

#define ext_0045BC70 fn_0045BC70
#define ext_00422C80 fn_00422C80
#define ext_00594000 fn_00594000
#define ext_006781B0 fn_006781B0
#define ext_006A5E60 fn_006A5E60
#define ext_006A5F4A fn_006A5F4A
#define ext_006A5FB0 fn_006A5FB0
#define ext_006A6238 fn_006A6238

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
extern uint32_t mem_009251E4;
extern uint32_t mem_009251F0;
extern uint32_t mem_00925694;
extern uint8_t mem_00928B5D;
extern uint8_t mem_0092EC78;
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

    void* predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0x9C) != 0) {
        uint32_t str1 = 0;
        cstrCopy(&str1, &mem_00ACD350);
        int32_t idx = sendMsg(lift_field<void*>(base, 0x2A0), 0x147, 0, 0);
        ext_006A6238(base + 0x280, idx, &str1);
        const char* globalStr = cstrData(&mem_00ACD350);
        int cmp = cstrCompare(&str1, globalStr);
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<uint8_t>(settings, 0x14) = (cmp == 0) ? 1 : 0;
        cstrDtor(&str1);
    }

    predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0xAC) != 0) {
        ext_006A5F4A(base + 0x574, &str0);
        float val = static_cast<float>(atofFn(cstrData(&str0)));
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<float>(settings, 0x8) = val;
    }

    predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0xCC) != 0) {
        ext_006A5F4A(base + 0x5C8, &str0);
        int32_t val = atoiFn(cstrData(&str0));
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<int32_t>(settings, 0xC) = val;
        int32_t checked = sendMsg(lift_field<void*>(base, 0x63C), 0xF0, 0, 0);
        settings = lift_field<void*>(base, 0x78);
        lift_field<uint8_t>(settings, 0x16) = (checked == 1) ? 1 : 0;
    }

    predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0xD0) != 0) {
        int32_t checked = sendMsg(lift_field<void*>(base, 0x690), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<uint8_t>(settings, 0x17) = (checked == 1) ? 1 : 0;
    }

    predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0xD4) != 0 && lift_field<uint8_t>(base, 0x7D) == 0) {
        int32_t checked = sendMsg(lift_field<void*>(base, 0x6E4), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<uint8_t>(settings, 0x18) = (checked == 1) ? 1 : 0;
    }

    {
        int32_t checked = sendMsg(lift_field<void*>(base, 0x738), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<uint8_t>(settings, 0x19) = (checked == 1) ? 1 : 0;
    }

    predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0xB8) != 0) {
        int32_t idx = sendMsg(lift_field<void*>(base, 0xB28), 0x147, 0, 0);
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<int32_t>(settings, 0x48) = idx + 1;
    }

    predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0xB4) != 0) {
        int32_t checked = sendMsg(lift_field<void*>(base, 0x78C), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, 0x78);
        uint8_t isChecked = (checked == 1) ? 1 : 0;
        lift_field<uint8_t>(settings, 0xB8) = isChecked;
        if (isChecked != 0) {
            strAssign(static_cast<uint8_t*>(settings) + 0xBC, base + 0xA0);
            int32_t idx = sendMsg(lift_field<void*>(base, 0x984), 0x147, 0, 0);
            settings = lift_field<void*>(base, 0x78);
            lift_field<int32_t>(settings, 0xB4) = idx;
            int32_t mode = sendMsg(lift_field<void*>(base, 0x984), 0x147, 0, 0);
            settings = lift_field<void*>(base, 0x78);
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

            int32_t idxA = sendMsg(lift_field<void*>(base, 0x9D8), 0x147, 0, 0);
            ext_006A6238(base + 0x9B8, idxA, &strA);
            int32_t idxB = sendMsg(lift_field<void*>(base, 0xA2C), 0x147, 0, 0);
            ext_006A6238(base + 0xA0C, idxB, &strB);

            MsvcString stdStrA{};
            MsvcString stdStrB{};
            strFromCStr(&stdStrA, cstrData(&strA));
            strFromCStr(&stdStrB, cstrData(&strB));

            settings = lift_field<void*>(base, 0x78);
            strAssign(static_cast<uint8_t*>(settings) + 0xD8, &stdStrA);
            settings = lift_field<void*>(base, 0x78);
            strAssign(static_cast<uint8_t*>(settings) + 0xF4, &stdStrB);

            strDtor(&stdStrB);
            strDtor(&stdStrA);
            cstrDtor(&strB);
            cstrDtor(&strA);
        }
    }

    predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0xBC) != 0) {
        int32_t checked = sendMsg(lift_field<void*>(base, 0xAD4), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<uint8_t>(settings, 0x6C) = (checked == 1) ? 1 : 0;

        MsvcString pathStr{};
        ext_0045BC70(base + 0xBB0, &pathStr);
        if (strEmpty(&pathStr)) {
            ext_006A5E60(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092EC78)), 0x30, 0);
            strDtor(&pathStr);
            cstrDtor(&str0);
            return;
        }

        MsvcString argCopy{};
        strCopyCtor(&argCopy, &pathStr);
        ext_00422C80(lift_field<void*>(base, 0x78), argCopy);

        int32_t checked2 = sendMsg(lift_field<void*>(base, 0xA80), 0xF0, 0, 0);
        settings = lift_field<void*>(base, 0x78);
        lift_field<uint8_t>(settings, 0x15) = (checked2 == 1) ? 1 : 0;
        strDtor(&pathStr);
    }

    predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0xA0) != 0) {
        int32_t idx = sendMsg(lift_field<void*>(base, 0x150), 0x147, 0, 0);
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<int32_t>(settings, 0x2C) = idx;
    }

    predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0xA4) != 0) {
        int32_t idx = sendMsg(lift_field<void*>(base, 0x1A4), 0x147, 0, 0);
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<int32_t>(settings, 0x28) = idx;
    }

    predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0xA8) != 0) {
        ext_006A5F4A(base + 0x1D8, &str0);
        float val = static_cast<float>(atofFn(cstrData(&str0)));
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<float>(settings, 0x24) = 1.0f / val;
    }

    predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0xC4) != 0) {
        int32_t idx = sendMsg(lift_field<void*>(base, 0x24C), 0x147, 0, 0);
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<int32_t>(settings, 0x70) = idx;
    }

    predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0xD8) != 0) {
        int32_t checked = sendMsg(lift_field<void*>(base, 0x3F0), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<uint8_t>(settings, 0x76) = (checked == 1) ? 1 : 0;

        ext_006A5F4A(base + 0x2D4, &str0);
        int32_t obj = ext_00594000();
        float val = static_cast<float>(atofFn(cstrData(&str0)));
        float scaled = ext_006781B0(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(obj)) + 0x2E0, val);
        settings = lift_field<void*>(base, 0x78);
        lift_field<float>(settings, 0x7C) = scaled;
    }

    predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0xE0) != 0) {
        int32_t checked = sendMsg(lift_field<void*>(base, 0x4EC), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<uint8_t>(settings, 0x79) = (checked == 1) ? 1 : 0;
    }

    predObj = lift_field<void*>(base, 0x74);
    if (predCall(predObj, 0xDC) != 0) {
        int32_t checked1 = sendMsg(lift_field<void*>(base, 0x444), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<uint8_t>(settings, 0x77) = (checked1 == 1) ? 1 : 0;

        int32_t checked2 = sendMsg(lift_field<void*>(base, 0x498), 0xF0, 0, 0);
        settings = lift_field<void*>(base, 0x78);
        lift_field<uint8_t>(settings, 0x78) = (checked2 == 1) ? 1 : 0;

        ext_006A5F4A(base + 0x328, &str0);
        int32_t obj1 = ext_00594000();
        float val1 = static_cast<float>(atofFn(cstrData(&str0)));
        float scaled1 = ext_006781B0(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(obj1)) + 0x2E0, val1);
        settings = lift_field<void*>(base, 0x78);
        lift_field<float>(settings, 0x80) = scaled1;

        ext_006A5F4A(base + 0x37C, &str0);
        int32_t obj2 = ext_00594000();
        float val2 = static_cast<float>(atofFn(cstrData(&str0)));
        float scaled2 = ext_006781B0(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(obj2)) + 0x2E0, val2);
        settings = lift_field<void*>(base, 0x78);
        lift_field<float>(settings, 0x84) = scaled2;
    }

    {
        int32_t checked = sendMsg(lift_field<void*>(base, 0x540), 0xF0, 0, 0);
        void* settings = lift_field<void*>(base, 0x78);
        lift_field<uint8_t>(settings, 0x75) = (checked == 1) ? 1 : 0;
    }

    ext_006A5FB0(base);
    cstrDtor(&str0);
}
} // namespace lift_00423B50
