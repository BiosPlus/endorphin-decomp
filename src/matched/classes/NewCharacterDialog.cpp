// Decompiled translation unit: src/classes/NewCharacterDialog.cpp

extern "C" void ext_0040DAB0();
extern "C" void ext_0040E780();
extern "C" void ext_0040E7C0();

extern "C" void ext_0040AE10();
extern "C" void ext_0040B7B0();
extern "C" void ext_0040DA50();
extern "C" void ext_006A5F50();
extern "C" int mem_00924FF0;
extern "C" int mem_00AC88F4;

extern "C" void ext_0040CD90();
extern "C" void ext_006A5F44();


extern "C" void ext_0040B010();
extern "C" void ext_0040B860();
extern "C" void ext_0040B880();
extern "C" void ext_0040C380();
extern "C" void ext_0040C6F0();
extern "C" void ext_0040CAA0();
extern "C" void ext_006629B0();
extern "C" void ext_006A5FDA();
extern "C" int mem_00925694;
extern "C" int mem_00924FC4;
extern "C" int mem_00924FF4;
extern "C" int mem_008B56F9;
extern "C" int mem_00AC85AC;

// [0x0040B780] NewCharacterDialog::vfunc_91 (42 bytes)
extern "C" void ext_0040A940();
extern "C" void ext_0040F230();
extern "C" int mem_0093A0C8;
extern "C" int mem_0093A0D0;
extern "C" int mem_0093A0CC;

// [0x0040E5C0] NewCharacterDialog::vfunc_86 (237 bytes)
extern "C" void ext_0040B010();
extern "C" void ext_0040B860();
extern "C" void ext_0040B880();
extern "C" void ext_0040E2F0();
extern "C" void ext_006639E0();
extern "C" int mem_00924FD4;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00928B5D;

// [0x0040D470] NewCharacterDialog::vfunc_63 (88 bytes)
extern "C" void __fastcall fn_0040D470(void* self, int edx_unused, int a1) {
    typedef void (__thiscall *BaseFn)(void*, int);
    typedef void (__stdcall *DdxFn)(int, int, void*);
    char* p = (char*)self;
    ((BaseFn)ext_0040CD90)(self, a1);
    DdxFn ddx = (DdxFn)ext_006A5F44;
    ddx(a1, 0x4c3, p + 0x3b4);
    ddx(a1, 0x480, p + 0x428);
    ddx(a1, 0x4c5, p + 0x360);
    ddx(a1, 3, p + 0x49c);
}
