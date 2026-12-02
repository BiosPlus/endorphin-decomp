// Decompiled translation unit: src/NMData/BackGroundData.cpp

extern "C" void ext_005A7FA0();

// [0x005A98F0] NMData::BackGroundData::vfunc_6 (35 bytes)
// Constructs a std::string in the hidden return buffer (stack arg, ret 0x4) from a
// C string pointer loaded from a global, via the imported basic_string(const char*) ctor;
// returns the buffer in eax.
extern "C" int mem_00A9ED98;
extern "C" int mem_00924FE4;

// [0x0059F4F0] NMData::BackGroundData::vfunc_30_off_4 (36 bytes)
extern "C" void ext_0059E060();

// [0x005A9880] NMData::BackGroundData::vfunc_3_off_4 (37 bytes)
// Calls vtable slot 9 (+0x24) on self with a 0 argument, then copy-constructs the
// returned std::string into the hidden return buffer (stack arg, ret 0x4) via the
// imported basic_string copy ctor; returns the buffer in eax.
extern "C" int mem_00924FE0;

// [0x0059DB70] NMData::BackGroundData::vfunc_23_off_4 (38 bytes)
extern "C" int mem_0093BED0;
extern "C" int mem_0093BEDC;
typedef void* (__thiscall *AssignCStrF)(void* self, const char* s);
extern "C" AssignCStrF mem_00924FD4;

// [0x0059FFD0] NMData::BackGroundData::vfunc_0_off_15C (35 bytes)
extern "C" void ext_0059FF10();
extern "C" int mem_00B40644;

// [0x0059FF60] NMData::BackGroundData::vfunc_10_off_10 (109 bytes)
// Iterates a container of 4-byte element pointers from [self+0x74] (begin) to [self+0x78] (end),
// with the MSVC iterator checks (failure -> invalid_parameter_noinfo). For each element it calls
// subobject vtable slot 9 (+0x24) with arg a1, then slot 10 (+0x28) with (a1, 1).
// Stack args: a1 at [esp+4] on entry, one unused dword; ret 0x8.
extern "C" int mem_00925134;

// [0x0059F490] NMData::BackGroundData::vfunc_14_off_4 (84 bytes)
// If a2 == 0x14b and sub_0059E060(self-4) is true, calls sub_00661650(arg1) with self+0x61c
// and returns arg1; otherwise forwards (arg1, a2) to AxisDefineSensorData::vfunc_14 and returns arg1.
extern "C" void ext_0058F6B0();
extern "C" void ext_00661650();

// [0x005A1AA0] NMData::BackGroundData::vfunc_44_off_4 (125 bytes)
extern "C" int mem_00925134;
extern "C" void ext_0059E060();
extern "C" void ext_005E09D0();
extern "C" void ext_00673C20();

extern "C" void ext_0058A200();
extern "C" void ext_00594000();
extern "C" void ext_005946C0();
extern "C" int mem_00924FF4;

// [0x0059E080] NMData::BackGroundData::vfunc_25_off_4 (337 bytes)
extern "C" void ext_00410390();
extern "C" void ext_00410420();
extern "C" void ext_00492520();
extern "C" void ext_00492540();
extern "C" void ext_00493EE0();
extern "C" void ext_00586660();
extern "C" void ext_00586D00();
extern "C" void ext_00594000();
extern "C" void ext_0059DE20();
extern "C" void ext_0059DE40();
extern "C" void ext_006AD940();
extern "C" int mem_00955998;
extern "C" int mem_009324A4;

// [0x005A5400] NMData::BackGroundData::vfunc_6_off_4 (77 bytes)
extern "C" void ext_00479C80();
extern "C" int mem_00925134;

// [0x0059F420] NMData::BackGroundData::vfunc_12_off_10 (99 bytes)
extern "C" void ext_00481BD0();
extern "C" void ext_004925B0();
extern "C" void ext_0059A660();
extern "C" void ext_006AD940();

// [0x005A2FB0] NMData::BackGroundData::vfunc_3 (823 bytes)
extern "C" void ext_00427550();
extern "C" void ext_0058F650();
extern "C" void ext_005A0490();
extern "C" void ext_005A09D0();
extern "C" void ext_005A0AC0();
extern "C" void ext_005A13F0();
extern "C" void ext_005A1490();
extern "C" void ext_005A1530();
extern "C" void ext_00640110();
extern "C" void ext_00640390();
extern "C" void ext_006404E0();
extern "C" void ext_00640A50();
extern "C" void ext_00640A80();
extern "C" void ext_00640AA0();
extern "C" void ext_00640BC0();
extern "C" void ext_00662810();
extern "C" void ext_00673C20();
extern "C" void ext_00675020();
extern "C" int mem_00A9F838;
extern "C" int mem_00924FF0;
extern "C" int mem_00A9FA74;
extern "C" int mem_00A9F558;
extern "C" int mem_009849A4;
extern "C" int mem_00A9F590;
extern "C" int mem_00A9F72C;
extern "C" int mem_00A9F068;
extern "C" int mem_00A9F26C;
extern "C" int mem_00A9EE74;
extern "C" int mem_00925134;
extern "C" int mem_00A9F200;
extern "C" int mem_00A9F224;
extern "C" int mem_00A9F0C0;
extern "C" int mem_00924FEC;
extern "C" int mem_00A9F288;
extern "C" int mem_00A9EEC8;

// [0x005A5450] NMData::BackGroundData::vfunc_20 (346 bytes)
extern "C" void ext_00587920();
extern "C" void ext_005A3540();
extern "C" void ext_005A4D60();
extern "C" void ext_005C0E70();
extern "C" void ext_005DF5C0();
extern "C" void ext_006A5C62();
extern "C" int mem_0093BED0;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;
extern "C" int mem_00924FDC;

// [0x005A4810] NMData::BackGroundData::vfunc_33_off_4 (713 bytes)
extern "C" void ext_00495A20();
extern "C" void ext_00587920();
extern "C" void ext_0058A1A0();
extern "C" void ext_00599E40();
extern "C" void ext_005A0910();
extern "C" void ext_005A0970();
extern "C" void ext_005AE480();
extern "C" int mem_009849A4;

// [0x005A6010] NMData::BackGroundData::vfunc_58_off_4 (276 bytes)
// SEH-framed (fs:[0] chain, handler 0x008b56f9); iterates a list rooted at self+0x594,
// calls the imported string ctor/empty/dtor and sub_0040ECB0 on non-empty strings.
extern "C" void ext_00406510();
extern "C" void ext_0040ECB0();
extern "C" void ext_00673C20();
extern "C" int mem_00925134;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FEC;
extern "C" int mem_00924FF4;

// [0x005A0BF0] NMData::BackGroundData::vfunc_1_off_4 (284 bytes)
extern "C" void ext_00586140();
extern "C" void ext_005A06F0();
extern "C" void ext_005DF5C0();
extern "C" int mem_00924FE0;
extern "C" int mem_00B41854;
extern "C" int mem_00924FE4;
extern "C" int mem_00B4171C;
extern "C" int mem_00B41B00;
extern "C" int mem_00B41B04;
extern "C" int mem_00B41AFC;

// [0x005A32F0] NMData::BackGroundData::vfunc_2_off_4 (461 bytes)
extern "C" void ext_0041CE40();
extern "C" void ext_0041CF00();
extern "C" void ext_0058A370();
extern "C" int mem_00B599BC;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;

// [0x005A68B0] NMData::BackGroundData::vfunc_19 (1382 bytes)
extern "C" void ext_004EBE30();
extern "C" void ext_004EC1F0();
extern "C" void ext_00587920();
extern "C" void ext_005A1BA0();
extern "C" void ext_005A3540();
extern "C" void ext_005A6220();
extern "C" void ext_005BE460();
extern "C" void ext_005BE710();
extern "C" void ext_005BF400();
extern "C" void ext_005C1060();
extern "C" void ext_005CC390();
extern "C" void ext_005DF5C0();
extern "C" void ext_005F15D0();
extern "C" void ext_00673C20();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A5C62();
extern "C" int mem_0093BED0;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF4;
extern "C" int mem_00925134;
extern "C" int mem_00924FC8;
extern "C" bool __fastcall fn_0059F4F0(void* self) {
    typedef unsigned char (__fastcall *CheckF)(void*);
    typedef unsigned char (__thiscall *VfF)(void*);
    void* obj = (char*)self - 4;
    if (((CheckF)ext_0059E060)(obj)) {
        if (((VfF)(*(void***)obj)[10])(obj)) {
            return false;
        }
    }
    return true;
}
extern "C" void __fastcall fn_0059DB70(void* self, int edx_unused, int a1) {
    mem_00924FD4(static_cast<char*>(self) + 0x14, reinterpret_cast<const char*>(mem_0093BED0));
    mem_00924FD4(static_cast<char*>(self) + 0x30, reinterpret_cast<const char*>(mem_0093BEDC));
}
extern "C" float __fastcall fn_0059FFD0(void* self) {
    typedef void* (__thiscall *LookupF)(void*, int);
    int key = *(int*)((char*)self + 0x4c0);
    if (key == 0x7fffffff) {
        return *(float*)((char*)self + 0x4bc);
    }
    void* p = ((LookupF)ext_0059FF10)((void*)mem_00B40644, key);
    return *(float*)p;
}
