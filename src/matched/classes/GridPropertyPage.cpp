// Decompiled translation unit: src/classes/GridPropertyPage.cpp

extern "C" void ext_006A5FC8();
extern "C" void ext_0052EE00();
extern "C" void ext_006A608E();
extern "C" void ext_006A61E4();
extern "C" int mem_0092561C;
extern "C" void ext_00404F00();
extern "C" void ext_006A5F4A();
extern "C" void ext_006A5F50();
extern "C" int mem_009242FC;
extern "C" int mem_00924300;
extern "C" int mem_009251E4;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;
extern "C" int mem_009242F4;

// [0x0041BEF0] GridPropertyPage::vfunc_63 (175 bytes)
extern "C" void ext_006A5F44();
extern "C" void ext_006A63AC();

// [0x0041C3A0] GridPropertyPage::vfunc_91 (365 bytes)
extern "C" void ext_00404F00();
extern "C" void ext_00664840();
extern "C" void ext_006A5F50();
extern "C" void ext_006A6226();
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x0041BB70] GridPropertyPage::vfunc_84 (54 bytes)
extern "C" int __fastcall fn_0041BB70(void* self) {
    typedef void* (__thiscall *PFN_getter)(void*);
    typedef void* (__cdecl *PFN_plain)();
    typedef unsigned char (__thiscall *PFN_vcall)(void*);
    typedef void (__thiscall *PFN_sink)(void*, int);

    void* wnd = ((PFN_getter)ext_006A5FC8)(self);
    void* obj = ((PFN_plain)ext_0052EE00)();
    unsigned char r = ((PFN_vcall)(*(void***)obj)[0x138 / 4])(obj);
    *(int*)((char*)self + 0x1f0) = (r == 0) ? 1 : 0;
    ((PFN_sink)ext_006A608E)(self, 0);
    (void)wnd;
    return 1;
}

extern "C" void __fastcall fn_0041BEF0(void* self, int edx_unused, int a1) {
    typedef void (__stdcall *DdxFn)(int, int, void*);
    char* p = (char*)self;
    DdxFn ddx = (DdxFn)ext_006A5F44;
    DdxFn ddx2 = (DdxFn)ext_006A63AC;
    ddx(a1, 0x485, p + 0x8c);
    ddx(a1, 0x432, p + 0xe0);
    ddx(a1, 0x433, p + 0x134);
    ddx(a1, 0x486, p + 0x188);
    ddx(a1, 0x437, (void*)*(int*)(p + 0x1dc));
    ddx(a1, 0x438, (void*)*(int*)(p + 0x1e0));
    ddx(a1, 0x43c, (void*)*(int*)(p + 0x1e4));
    ddx(a1, 0x43d, (void*)*(int*)(p + 0x1e8));
    ddx2(a1, 0x42d, p + 0x1f0);
}
