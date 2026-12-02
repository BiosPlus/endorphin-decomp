// Decompiled translation unit: src/classes/CAboutDlg.cpp

// [0x00464670] CAboutDlg::vfunc_7_off_74 (40 bytes)
extern "C" int mem_00AD658C;
extern "C" int mem_00A30A9C;
extern "C" int mem_00A30AA0;

// [0x00464D60] CAboutDlg::vfunc_63 (82 bytes)
extern "C" void ext_006A5F44();

// [0x00464E30] CAboutDlg::vfunc_84 (477 bytes)
extern "C" void ext_0040F230();
extern "C" void ext_00430E20();
extern "C" void ext_006A4010();
extern "C" void ext_006A4040();
extern "C" void ext_006A5E72();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A5F50();
extern "C" void ext_006A6244();
extern "C" int mem_0093A0C8;
extern "C" int mem_0093A0D0;
extern "C" int mem_0093A0E8;
extern "C" int mem_0093A0CC;
extern "C" int mem_0092565C;
extern "C" int mem_00925694;
extern "C" int mem_009242F0;
extern "C" int mem_00924518;
extern "C" int mem_00924300;
extern "C" int mem_009242FC;
extern "C" int mem_00924FF0;
extern "C" int mem_009242F8;
extern "C" int mem_00924FF4;
extern "C" int mem_009244D4;
extern "C" int mem_009242F4;

extern "C" void __fastcall fn_00464D60(void* self, int edx_unused, int a1) {
    typedef void (__stdcall *DdxFn)(int, int, void*);
    char* p = (char*)self;
    DdxFn ddx = (DdxFn)ext_006A5F44;
    ddx(a1, 0x3fd, p + 0x11c);
    ddx(a1, 0x3fe, p + 0x170);
    ddx(a1, 0x4e7, p + 0x1c4);
    ddx(a1, 1, p + 0x218);
}
