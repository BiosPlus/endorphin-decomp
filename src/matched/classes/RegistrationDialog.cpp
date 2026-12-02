// Decompiled translation unit: src/classes/RegistrationDialog.cpp

// [0x004499B0] RegistrationDialog::vfunc_87 (25 bytes)
extern "C" void ext_006A5E60();
extern "C" void ext_006A5FB6();

// [0x00449A00] RegistrationDialog::vfunc_7_off_74 (40 bytes)
extern "C" int mem_00AD08E4;
extern "C" int mem_00A2FE90;
extern "C" int mem_00A2FE94;
extern "C" int mem_00A2FE84;

// [0x00449C10] RegistrationDialog::vfunc_63 (79 bytes)
extern "C" void ext_006A5F44();

// [0x004498A0] RegistrationDialog::vfunc_86 (257 bytes)
extern "C" void ext_00665010();
extern "C" void ext_006A5E60();
extern "C" void ext_006A5F4A();
extern "C" void ext_006A5FB0();
extern "C" int mem_009242F0;
extern "C" int mem_00924300;
extern "C" int mem_00924FD4;
extern "C" int mem_00924FC0;
extern "C" int mem_009242F4;

extern "C" void __fastcall ext_006A6244(void* self);
extern "C" void ext_0040F230();
extern "C" int mem_0093A0C8;
extern "C" int mem_0093A0D0;
extern "C" int mem_0093A0E8;
extern "C" int mem_0093A0CC;

typedef void (__thiscall *fn_0040F230_t)(void*, int, int, int, int);

extern "C" void __fastcall fn_00449C10(void* self, int edx_unused, int a1) {
    char* p = (char*)self;
    typedef void (__stdcall *DdxFn)(int, int, void*);
    DdxFn ddx = (DdxFn)ext_006A5F44;
    ddx(a1, 0x4e1, p + 0x11c);
    ddx(a1, 0x4e2, p + 0x170);
    ddx(a1, 1, p + 0x1fc);
    ddx(a1, 2, p + 0x270);
}

// [0x00449840] RegistrationDialog::vfunc_84 (90 bytes)
extern "C" int __fastcall fn_00449840(void* self) {
    ext_006A6244(self);
    ((fn_0040F230_t)ext_0040F230)((char*)self + 0x1FC, mem_0093A0CC, mem_0093A0E8, mem_0093A0D0, mem_0093A0C8);
    ((fn_0040F230_t)ext_0040F230)((char*)self + 0x270, mem_0093A0CC, mem_0093A0E8, mem_0093A0D0, mem_0093A0C8);
    return 1;
}
