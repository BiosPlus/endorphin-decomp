// Decompiled translation unit: src/Properties/TestControl.cpp

extern "C" int mem_00925134;

// [0x004F05C0] Properties::TestControl::vfunc_1 (82 bytes)
extern "C" void ext_00596660();
extern "C" void ext_004EFDF0();

// [0x004F0530] Properties::TestControl::vfunc_7 (93 bytes)
extern "C" void ext_0041CEB0();
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x00674210] Properties::TestControl::vfunc_0 (272 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_006738D0();
extern "C" void ext_00673B60();
extern "C" void ext_00673E00();
extern "C" void ext_00673EA0();
extern "C" int mem_00924FE0;

// [0x004F0590] Properties::TestControl::vfunc_6 (36 bytes)
extern "C" void* __fastcall fn_004F0590(void* self) {
    unsigned char* p = (unsigned char*)self;
    if (*(int*)(p + 0x24) > 0 && *(int*)(p + 0x20) != 0) {
        int* eax = *(int**)(p + 0x1c);
        int esi = *(int*)eax;
        if (esi == (int)eax) {
            ((void (__cdecl*)())mem_00925134)();
        }
        return (void*)(esi + 8);
    }
    return 0;
}
