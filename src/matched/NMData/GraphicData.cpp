// Decompiled translation unit: src/NMData/GraphicData.cpp

// [0x00587D10] NMData::GraphicData::vfunc_33 (22 bytes)
extern "C" void ext_005B5A10();
extern "C" void ext_0058A1A0();

// [0x0061FEF0] NMData::GraphicData::vfunc_6_off_C (67 bytes)
extern "C" void ext_005B11F0();

// [0x0061FEA0] NMData::GraphicData::vfunc_5_off_C (78 bytes)
extern "C" void ext_005B1B60();

// [0x0061FF40] NMData::GraphicData::vfunc_14 (60 bytes)
extern "C" void ext_0058F6B0();
extern "C" void ext_00661650();

// [0x00620120] NMData::GraphicData::vfunc_34 (139 bytes)
extern "C" void ext_00493E40();
extern "C" void ext_00528B90();
extern "C" int mem_00B40640;

// [0x0061FE60] NMData::GraphicData::vfunc_4_off_C (56 bytes)
extern "C" void ext_005B1AB0();
extern "C" void ext_005B11F0();

// [0x00620040] NMData::GraphicData::vfunc_36 (90 bytes)
extern "C" void ext_005B1AB0();
extern "C" void ext_005B11F0();

extern "C" void ext_0058F650();
extern "C" void ext_005B44B0();
extern "C" void ext_006404E0();
extern "C" int mem_00A9EF74;

extern "C" void ext_00587C80();
extern "C" void ext_006A5C62();

// [0x0061FF80] NMData::GraphicData::vfunc_21 (187 bytes)
extern "C" void ext_0058F630();
extern "C" void ext_005B18E0();
extern "C" void ext_005B5E50();
extern "C" void ext_0063F530();
extern "C" int mem_00A9EF58;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

extern "C" void __fastcall fn_00587D10(void* self) {
    typedef void (__fastcall *thiscall_fn)(void*);
    ((thiscall_fn)ext_005B5A10)(static_cast<char*>(self) + 0x154);
    ((thiscall_fn)ext_0058A1A0)(self);
}

// [0x0061FE20] NMData::GraphicData::vfunc_22 (48 bytes)
extern "C" int __fastcall fn_0061FE20(void* self, int edx_unused, void* arg0) {
    int esi = ((int (__thiscall*)(void*, int))ext_006404E0)(arg0, mem_00A9EF74);
    ((void (__thiscall*)(void*, int))ext_005B44B0)((char*)self + 0x154, esi);
    ((void (__thiscall*)(void*, int))ext_0058F650)(self, esi);
    return esi;
}
