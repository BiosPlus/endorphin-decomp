// Decompiled translation unit: src/classes/GettingStartedDialog.cpp

// [0x0041B3C0] GettingStartedDialog::vfunc_71 (16 bytes)
extern "C" void ext_006A5DBE();
extern "C" void ext_004349D0();
extern "C" int mem_00ACDB40;

// [0x0041B510] GettingStartedDialog::vfunc_63 (46 bytes)
extern "C" void ext_006A5F44();

// [0x0041B2A0] GettingStartedDialog::vfunc_86 (72 bytes)
extern "C" void ext_006A6328();
extern "C" int mem_0093A078;
extern "C" int mem_0093A068;

// [0x0041B590] GettingStartedDialog::vfunc_7_off_74 (120 bytes)
extern "C" int mem_00A2EE1C;
extern "C" int mem_00A2EE28;
extern "C" int mem_00A2EE2C;
extern "C" int mem_00A2EE30;
extern "C" int mem_00A2EE34;
extern "C" int mem_00A2EE38;
extern "C" int mem_00A2EE3C;
extern "C" int mem_00A2EE40;
extern "C" int mem_00A2EE44;
extern "C" int mem_00A2EE48;
extern "C" int mem_00A2EE4C;
extern "C" int mem_00A2EE50;
extern "C" int mem_00A2EE54;
extern "C" int mem_00ACB05C;
extern "C" void ext_0041B300();
extern "C" void fn_0041B3B0();

extern "C" void ext_0040F230();
extern "C" void ext_0040FD30();
extern "C" void ext_0040FD40();
extern "C" void ext_0040FD50();
extern "C" void ext_006A5E72();
extern "C" void ext_006A6244();
extern "C" void ext_006A7BC0();
extern "C" int mem_0093A0C8;
extern "C" int mem_0093A0D0;
extern "C" int mem_0093A0E8;
extern "C" int mem_0093A0CC;

extern "C" void __fastcall fn_0041B510(void* self, int edx_unused, void* a1) {
    char* esi = (char*)self;
    ((void (__stdcall*)(void*, int, void*))ext_006A5F44)(a1, 0x4e6, esi + 0x120);
    ((void (__stdcall*)(void*, int, void*))ext_006A5F44)(a1, 1, esi + 0x194);
}

// [0x0041B210] GettingStartedDialog::vfunc_84 (136 bytes)
extern "C" int __fastcall fn_0041B210(void* self) {
    ((void (__thiscall*)(void*))ext_006A6244)(self);
    ((void (__thiscall*)(void*, int, int, int, int))ext_0040F230)(
        (char*)self + 0x194, mem_0093A0CC, mem_0093A0E8, mem_0093A0D0, mem_0093A0C8);
    void* obj = (char*)self + 0x120;
    ((void (__thiscall*)(void*, int))ext_006A5E72)(obj, 0);
    (*(void (__thiscall**)(void*, int))(*(char**)obj + 0x144))(obj, 1);
    ((void (__thiscall*)(void*, int))ext_0040FD30)(obj, mem_0093A0E8);
    ((void (__thiscall*)(void*, int))ext_0040FD40)(obj, mem_0093A0CC);
    ((void (__thiscall*)(void*, int))ext_006A7BC0)(obj, mem_0093A0E8);
    ((void (__thiscall*)(void*, int))ext_0040FD50)(obj, mem_0093A0D0);
    return 1;
}
