// Decompiled translation unit: src/Properties/GWCPropertiesControlDriver.cpp

// [0x0041D370] Properties::GWCPropertiesControlDriver::vfunc_1 (20 bytes)
extern "C" void __fastcall ext_006AA890(void* self);

// [0x0041CA70] Properties::GWCPropertiesControlDriver::vfunc_8 (21 bytes)
extern "C" void ext_006AD180();

// [0x0041D390] Properties::GWCPropertiesControlDriver::vfunc_2 (52 bytes)
extern "C" void __fastcall ext_006A95C0(void* self);
extern "C" void* __fastcall ext_006A7BB0(void* self);
extern "C" void* __fastcall ext_006ACFB0(void* self);

// [0x0041DED0] Properties::GWCPropertiesControlDriver::vfunc_5 (60 bytes)
extern "C" void ext_0048EF80();
extern "C" int mem_00925134;

// [0x0041D610] Properties::GWCPropertiesControlDriver::vfunc_7 (414 bytes)
extern "C" void ext_006B4440();
extern "C" void ext_006A6E9E();
extern "C" void ext_006AD180();
extern "C" void ext_006AD970();
extern "C" void ext_0041CEB0();
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;
extern "C" int mem_00991074;
extern "C" int mem_00991070;
extern "C" int mem_009242F0;
extern "C" int mem_00991078;
extern "C" int mem_00991080;

// [0x0041D3D0] Properties::GWCPropertiesControlDriver::vfunc_3 (52 bytes)
extern "C" void ext_006A7BC0();
extern "C" void ext_006A89B0();
extern "C" void ext_006A93A0();
extern "C" void ext_006AC2E0();

// [0x0041E400] Properties::GWCPropertiesControlDriver::vfunc_4 (178 bytes)
extern "C" void ext_0041E160();
extern "C" void ext_00598FF0();
extern "C" void ext_006A63BE();
extern "C" void ext_006AEC60();
extern "C" void ext_006AEC90();
extern "C" int mem_00925134;

// [0x0041E5A0] Properties::GWCPropertiesControlDriver::vfunc_0 (5728 bytes)
extern "C" void ext_00401AC0();
extern "C" void ext_004026E0();
extern "C" void ext_00403530();
extern "C" void ext_0041CCC0();
extern "C" void ext_0041CD10();
extern "C" void ext_0041CEB0();
extern "C" void ext_0041CF00();
extern "C" void ext_0041CF50();
extern "C" void ext_0041DA50();
extern "C" void ext_0041DF10();
extern "C" void ext_0041E0D0();
extern "C" void ext_0041E160();
extern "C" void ext_0041E540();
extern "C" void ext_004622F0();
extern "C" void ext_00465CF0();
extern "C" void ext_00489320();
extern "C" void ext_00492A50();
extern "C" void ext_00594000();
extern "C" void ext_00598FF0();
extern "C" void ext_0060E860();
extern "C" void ext_00660A50();
extern "C" void ext_006616C0();
extern "C" void ext_00672D10();
extern "C" void ext_00673B60();
extern "C" void ext_00673B80();
extern "C" void ext_00673B90();
extern "C" void ext_00675000();
extern "C" void ext_00675100();
extern "C" void ext_00676230();
extern "C" void ext_00676780();
extern "C" void ext_00677900();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A5C62();
extern "C" void ext_006A6C87();
extern "C" void ext_006A6E9E();
extern "C" void ext_006A8760();
extern "C" void ext_006A8840();
extern "C" void ext_006ABF00();
extern "C" void ext_006ACEE0();
extern "C" void ext_006AD040();
extern "C" void ext_006AD060();
extern "C" void ext_006AD170();
extern "C" void ext_006AD920();
extern "C" void ext_006ADD30();
extern "C" void ext_006AEC70();
extern "C" void ext_006AF5D0();
extern "C" void ext_006AF770();
extern "C" void ext_006AF9F0();
extern "C" void ext_006AFCD0();
extern "C" void ext_006AFD40();
extern "C" void ext_006AFDC0();
extern "C" void ext_006B0040();
extern "C" void ext_006B0280();
extern "C" void ext_006B0520();
extern "C" void ext_006B4440();
extern "C" int mem_009242F0;
extern "C" int mem_009242F4;
extern "C" int mem_009244D4;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;
extern "C" int mem_00925134;
extern "C" int mem_00991070;
extern "C" int mem_00991074;
extern "C" int mem_00991078;
extern "C" int mem_00ACC56C;
extern "C" int mem_00ACC570;
extern "C" int mem_00B599BC;
extern "C" int mem_00B5D220;
extern "C" int mem_00B5D224;

extern "C" void __fastcall fn_0041D370(void* self) {
    unsigned char* p = (unsigned char*)self;
    void* child = *(void**)(p + 0x0c);
    ext_006AA890(child);
    *(int*)(p + 0x10) = 0;
}

extern "C" void __fastcall fn_0041D390(void* self) {
    unsigned char* p = (unsigned char*)self;
    ext_006A95C0(*(void**)(p + 0x0c));
    if (ext_006A7BB0(*(void**)(p + 0x0c)) != 0) {
        void* r = ext_006ACFB0(ext_006A7BB0(*(void**)(p + 0x0c)));
        *(void**)(p + 0x18) = r;
    } else {
        *(int*)(p + 0x18) = 0;
    }
}
