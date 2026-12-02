// Decompiled translation unit: src/classes/ResizeTool.cpp

extern "C" void ext_005434C0();
extern "C" int mem_00925414;
extern "C" int mem_009253C8;
extern "C" int mem_00925404;

extern "C" void ext_00552860();
extern "C" void ext_00694480();
extern "C" int mem_00956A88;
extern "C" int mem_0092A270;
extern "C" int mem_00956A84;
extern "C" int mem_0092A278;

// [0x00546060] ResizeTool::vfunc_15 (1213 bytes)
extern "C" void ext_00486850();
extern "C" void ext_00545BE0();
extern "C" void ext_00545C40();
extern "C" void ext_00549A10();
extern "C" int mem_009569F0;
extern "C" int mem_0094CE80;

// [0x00545BA0] ResizeTool::vfunc_17 (51 bytes)
extern "C" int __fastcall fn_00545BA0(void* self, int edx_unused, int a1, int a2) {
    char* s = (char*)self;
    void* sub = *(void**)(s + 0x88);
    void** subvt = *(void***)sub;
    ((void (__thiscall*)(void*))subvt[29])(sub);
    void** vt = *(void***)self;
    ((void (__thiscall*)(void*))vt[29])(self);
    *(float*)(s + 0xb4) = 1.0f;
    *(float*)(s + 0xb8) = 1.0f;
    *(float*)(s + 0xbc) = 1.0f;
    return 0;
}
