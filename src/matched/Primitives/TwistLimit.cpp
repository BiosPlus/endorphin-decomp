// Decompiled translation unit: src/Primitives/TwistLimit.cpp

extern "C" void ext_0053DF00();
extern "C" double mem_00955D28;

// [0x0052FC70] Primitives::TwistLimit::vfunc_0 (96 bytes)
extern "C" void ext_00537EC0();
extern "C" void ext_0053A810();
extern "C" void ext_006A5C5C();

// [0x0053BF90] Primitives::TwistLimit::vfunc_28 (201 bytes)
extern "C" void ext_00537ED0();
extern "C" void ext_0053B470();
extern "C" void ext_005B11F0();
extern "C" int mem_009324A4;
extern "C" int mem_00955A48;
extern "C" int mem_00955A40;
extern "C" int mem_00925414;
extern "C" int mem_00955A30;
extern "C" int mem_009254CC;
extern "C" int mem_00955A38;
extern "C" int mem_00925404;

// [0x0053DF60] Primitives::TwistLimit::vfunc_25 (46 bytes)
extern "C" void __fastcall fn_0053DF60(void* self, int edx_unused, int a1, void* a2, int a3) {
    ((void (__thiscall*)(void*, int, void*, int))ext_0053DF00)(self, a1, a2, a3);
    unsigned char* s = (unsigned char*)self;
    unsigned char* o = (unsigned char*)a2;
    *(float*)(s + 0x40) = (float)(*(float*)(o + 0xb8) * mem_00955D28);
}
