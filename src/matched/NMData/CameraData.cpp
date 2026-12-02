// Decompiled translation unit: src/NMData/CameraData.cpp

// [0x005D1000] NMData::CameraData::vfunc_8_off_C (19 bytes)
extern "C" void ext_005CFE10();

struct CameraTailTarget {
    void tail(int a1);
};
typedef void (CameraTailTarget::*CameraTailFn)(int);

// [0x005D06E0] NMData::CameraData::vfunc_57 (44 bytes)
extern "C" void ext_0058A3C0();
extern "C" void ext_005CFD60();

// [0x005D13B0] NMData::CameraData::vfunc_7_off_C (115 bytes)
extern "C" void ext_005B11D0();
extern "C" int mem_00B3F200;

// [0x005CFC20] NMData::CameraData::vfunc_14 (85 bytes)
extern "C" void ext_0058F6B0();
extern "C" void ext_0046F7D0();
extern "C" void ext_00661650();

// [0x005DCB00] NMData::CameraData::vfunc_14_off_8 (179 bytes)
extern "C" void ext_005DC4D0();
extern "C" void ext_0041CF50();
extern "C" void ext_005DC4F0();
extern "C" void ext_0058F030();

// [0x005CFE70] NMData::CameraData::vfunc_2 (78 bytes)
extern "C" void ext_005CFD60();
extern "C" void ext_006721F0();
extern "C" void ext_0058A370();

// [0x005DDA40] NMData::CameraData::vfunc_23 (154 bytes)
extern "C" void ext_005CFC80();
extern "C" void ext_005DD020();
extern "C" void ext_005DD090();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

extern "C" void ext_00480920();
extern "C" void ext_00493E00();
extern "C" void ext_00493E40();
extern "C" void ext_00493E50();
extern "C" void ext_00493E70();
extern "C" void ext_00528B90();
extern "C" void ext_00528BB0();
extern "C" void ext_00548190();
extern "C" void ext_005CFE10();
extern "C" void ext_005DD090();
extern "C" int mem_00B40640;

// [0x005DCFB0] NMData::CameraData::vfunc_17_off_C (99 bytes)
extern "C" void ext_005DCDA0();
extern "C" void ext_006A5C62();

// [0x005D0D30] NMData::CameraData::vfunc_22 (706 bytes)
extern "C" void ext_00427550();
extern "C" void ext_0058F650();
extern "C" void ext_005B11E0();
extern "C" void ext_005CFCC0();
extern "C" void ext_005CFE50();
extern "C" void ext_005D0980();
extern "C" void ext_00640110();
extern "C" void ext_006404E0();
extern "C" void ext_00640A80();
extern "C" void ext_00640BC0();
extern "C" int mem_00A9ED7C;
extern "C" int mem_00A9FA6C;
extern "C" int mem_00924FF0;
extern "C" int mem_00A9F808;
extern "C" int mem_00A9F45C;
extern "C" int mem_00A9F460;
extern "C" int mem_00A9F9A8;
extern "C" int mem_00A9F870;
extern "C" int mem_00A9F668;
extern "C" int mem_00A9F550;
extern "C" int mem_00A9F698;
extern "C" int mem_00A9F47C;
extern "C" int mem_00A9F648;
extern "C" int mem_00A9FACC;
extern "C" int mem_00A9F66C;
extern "C" int mem_00A9F634;
extern "C" int mem_00A9F97C;

// [0x005DD3D0] NMData::CameraData::vfunc_21 (1636 bytes)
extern "C" void ext_004275E0();
extern "C" void ext_00427640();
extern "C" void ext_0046C0A0();
extern "C" void ext_00589E30();
extern "C" void ext_0058EB60();
extern "C" void ext_005B11D0();
extern "C" void ext_005B5E50();
extern "C" void ext_005CFCE0();
extern "C" void ext_005CFD20();
extern "C" void ext_005CFDB0();
extern "C" void ext_005CFE10();
extern "C" void ext_005D0860();
extern "C" void ext_005D0B00();
extern "C" void ext_005DD020();
extern "C" void ext_0063EFE0();
extern "C" void ext_0063F530();
extern "C" int mem_00A9EF58;
extern "C" int mem_00924FE8;
extern "C" int mem_00A9FA6C;
extern "C" int mem_00A9F808;
extern "C" int mem_00A9F45C;
extern "C" int mem_00A9F460;
extern "C" int mem_00A9F668;
extern "C" int mem_00A9F550;
extern "C" int mem_00A9FACC;
extern "C" int mem_00A9F3CC;
extern "C" int mem_00A9F9A8;
extern "C" int mem_00A9F698;
extern "C" int mem_00A9F47C;
extern "C" int mem_00A9F648;
extern "C" int mem_00A9F870;
extern "C" int mem_00924FF4;
extern "C" int mem_00A9F66C;
extern "C" int mem_00A9F634;
extern "C" int mem_00A9F97C;

extern "C" void __fastcall fn_005D1000(void* self, int edx_unused, int a1) {
    unsigned char* p = (unsigned char*)self;
    *(unsigned char*)(p + 0x5c) = (unsigned char)a1;
    CameraTailTarget* next = (CameraTailTarget*)(p - 0xc);
    CameraTailFn f;
    *(void**)&f = (void*)ext_005CFE10;
    (next->*f)(a1);
}
