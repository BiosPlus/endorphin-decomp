// Decompiled translation unit: src/Primitives/SwingLimit.cpp

extern "C" void ext_0053A610();
extern "C" double mem_00955C80;

// [0x0053E650] Primitives::SwingLimit::vfunc_28 (3511 bytes)
extern "C" void ext_0053B470();
extern "C" void ext_0053E570();
extern "C" void ext_005B11F0();
extern "C" void ext_0067B7F0();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6EA4();
extern "C" void ext_006A6EAA();
extern "C" void ext_006A6EB0();
extern "C" void ext_006A7250();
extern "C" int mem_009324A4;
extern "C" int mem_00955D38;
extern "C" int mem_00955D34;
extern "C" int mem_00955A40;
extern "C" int mem_00955A48;
extern "C" int mem_00993828;
extern "C" int mem_00955090;
extern "C" int mem_00925134;
extern "C" int mem_0092546C;
extern "C" int mem_00925490;
extern "C" int mem_00925488;
extern "C" int mem_009254DC;
extern "C" int mem_0092549C;
extern "C" int mem_0092548C;
extern "C" int mem_00925498;
extern "C" int mem_0092552C;
extern "C" int mem_00993830;
extern "C" int mem_00955D30;
extern "C" int mem_009453D8;

// [0x0053DF00] Primitives::SwingLimit::vfunc_25 (81 bytes)
extern "C" void __fastcall fn_0053DF00(void* self, int edx_unused, int a1, void* a2, int a3) {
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
    *(float*)(s + 0x40) = (float)(*(float*)(o + 0xb8) * mem_00955C80);
}
