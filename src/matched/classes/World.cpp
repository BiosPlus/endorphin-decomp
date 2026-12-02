// Decompiled translation unit: src/classes/World.cpp

// [0x0059C7E0] World::vfunc_33 (8 bytes)
extern "C" void ext_0059C770();

// [0x00594650] World::vfunc_1 (111 bytes)
extern "C" void ext_00586140();
extern "C" int mem_00A9EFF8;
extern "C" int mem_00924FC0;

extern "C" void ext_0065F450();
extern "C" void ext_006721F0();

// [0x0059AAF0] World::vfunc_7 (85 bytes)
extern "C" void ext_0059A2D0();
extern "C" void ext_0065F550();
extern "C" int mem_00925134;

// [0x0059AFC0] World::vfunc_21 (165 bytes)
extern "C" void ext_0059AB50();
extern "C" void ext_0059AE40();
extern "C" void ext_0063F530();

// [0x0059AA30] World::vfunc_6 (178 bytes)
extern "C" void ext_0040ECB0();
extern "C" void ext_00479C80();
extern "C" int mem_00925134;
extern "C" int mem_00A9EFF8;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x00593F30] World::vfunc_2 (81 bytes)
extern "C" void* __fastcall fn_00593F30(void* self, int edx_unused, void* a1, void* a2) {
    volatile int dummy = 0;
    typedef void* (__thiscall *VFunc0)(void*, void*);
    void* obj = (char*)self + 0x288;
    void* res = ((VFunc0)(*(void***)obj)[0])(obj, a2);
    if (res != 0) {
        ((void (__cdecl *)(void*, void*))ext_006721F0)(a1, res);
        return a1;
    }
    ((void (__thiscall *)(void*, void*, void*))ext_0065F450)(self, a1, a2);
    return a1;
}
