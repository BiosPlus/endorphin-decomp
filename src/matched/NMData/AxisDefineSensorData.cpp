// Decompiled translation unit: src/NMData/AxisDefineSensorData.cpp

// [0x0060F0B0] NMData::AxisDefineSensorData::vfunc_0_off_150 (25 bytes)
extern "C" void ext_00480920();

// [0x0060E690] NMData::AxisDefineSensorData::vfunc_62 (44 bytes)
extern "C" void ext_0060E540();
extern "C" int mem_00924EA8;

// [0x0058F6B0] NMData::AxisDefineSensorData::vfunc_14 (54 bytes)
extern "C" void ext_00661650();
extern "C" void ext_006619B0();

// [0x0060EA00] NMData::AxisDefineSensorData::vfunc_64 (135 bytes)
extern "C" void ext_00486CB0();
extern "C" void ext_00487A30();

struct DiffContext_0060EA00 {
    int a;
    int b;
};

// [0x0060F420] NMData::AxisDefineSensorData::vfunc_61 (122 bytes)
extern "C" void ext_005DF5C0();
extern "C" int mem_00924FC8;
extern "C" int mem_00924FE0;

// [0x0060E7B0] NMData::AxisDefineSensorData::vfunc_2 (47 bytes)
extern "C" void ext_00679030();
extern "C" void ext_006798D0();

// [0x0062CC60] NMData::AxisDefineSensorData::vfunc_8 (37 bytes)
extern "C" void ext_0062CC10();

// [0x0062CB60] NMData::AxisDefineSensorData::vfunc_59 (65 bytes)
extern "C" void ext_006107B0();
extern "C" void ext_006A6E9E();
extern "C" void ext_0062C8D0();
extern "C" int mem_00A988D8;
extern "C" int mem_00A92D20;

// [0x0062BB20] NMData::AxisDefineSensorData::vfunc_22 (519 bytes)
extern "C" void ext_00427550();
extern "C" void ext_0063F8D0();
extern "C" void ext_00640110();
extern "C" void ext_00640270();
extern "C" void ext_00640390();
extern "C" void ext_006404E0();
extern "C" int mem_00A9ED44;
extern "C" int mem_00924FEC;
extern "C" int mem_00A9F838;
extern "C" int mem_00924FF0;
extern "C" int mem_00A9FA6C;
extern "C" int mem_00A9F7F4;
extern "C" int mem_00A9F170;
extern "C" int mem_00925134;
extern "C" int mem_00A9F16C;
extern "C" int mem_00A9F9CC;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00A9F9D0;

// [0x0062C690] NMData::AxisDefineSensorData::vfunc_21 (564 bytes)
extern "C" void ext_00427A60();
extern "C" void ext_0060EA90();
extern "C" void ext_0063EFE0();
extern "C" void ext_0063F530();
extern "C" void ext_00688E20();
extern "C" void ext_00689FF0();

extern "C" void __fastcall fn_0060E690(void* self) {
    typedef void (__fastcall *ThisFn)(void* self);
    unsigned char* p = (unsigned char*)self;
    ((ThisFn)ext_0060E540)(self);
    (*(ThisFn*)&mem_00924EA8)(p + 0x180);
    (*(ThisFn*)&mem_00924EA8)(p + 0x19c);
    *(unsigned int*)(p + 0x1b8) = 0;
}

extern "C" void __fastcall fn_0060EA00(char* self, int edx_unused, const char* other, DiffContext_0060EA00 ctx) {
    typedef void (__thiscall *Fn1)(DiffContext_0060EA00*, const void*, const void*, const void*);
    typedef void (__thiscall *Fn2)(DiffContext_0060EA00*, float, float, const void*);

    ((Fn1)ext_00486CB0)(&ctx, self + 0x14, other + 0x14, (const void*)0x93f7bc);
    ((Fn1)ext_00486CB0)(&ctx, self + 0x154, other + 0x154, (const void*)0x96084c);
    ((Fn2)ext_00487A30)(&ctx, *(float*)(self + 0x174), *(float*)(other + 0x174), (const void*)0x9724a8);
    ((Fn2)ext_00487A30)(&ctx, *(float*)(self + 0x178), *(float*)(other + 0x178), (const void*)0x972498);
}
