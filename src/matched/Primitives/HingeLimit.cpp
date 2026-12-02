// Decompiled translation unit: src/Primitives/HingeLimit.cpp

extern "C" void ext_0053A610();
extern "C" double mem_00955D28;

// [0x0052FD30] Primitives::HingeLimit::vfunc_0 (96 bytes)
extern "C" void ext_00537EC0();
extern "C" void ext_0053A810();
extern "C" void ext_006A5C5C();

// [0x0053BEF0] Primitives::HingeLimit::vfunc_28 (152 bytes)
extern "C" void ext_005B11F0();
extern "C" void ext_00537ED0();
extern "C" int mem_00925414;
extern "C" int mem_009254CC;
extern "C" int mem_00925404;
extern "C" float mem_00955A30;
extern "C" double mem_00932470;

// [0x0053DEA0] Primitives::HingeLimit::vfunc_25 (81 bytes)
extern "C" void __fastcall fn_0053DEA0(void* self, int edx_unused, int a1, void* a2, int a3) {
    ((void (__thiscall*)(void*, int, void*, int))ext_0053A610)(self, a1, a2, a3);
    unsigned char* s = (unsigned char*)self;
    unsigned char* o = (unsigned char*)a2;
    unsigned int f = *(unsigned int*)(s + 0x1c);
    if (f & 0x40) {
        f ^= 0x40;
        *(unsigned int*)(s + 0x1c) = f;
    }
    f = *(unsigned int*)(s + 0x1c);
    if (!(f & 0x4)) {
        f ^= 0x4;
        *(unsigned int*)(s + 0x1c) = f;
    }
    *(int*)(s + 0x3c) = *(int*)(o + 0x94);
    *(float*)(s + 0x40) = (float)(*(float*)(o + 0xb8) * mem_00955D28);
}
