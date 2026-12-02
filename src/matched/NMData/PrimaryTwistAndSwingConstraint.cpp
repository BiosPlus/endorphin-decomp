
// [0x00611CA0] NMData::PrimaryTwistAndSwingConstraint::vfunc_66 (60 bytes)
extern "C" void ext_00468180();
extern "C" void ext_00469530();

// [0x00611B80] NMData::PrimaryTwistAndSwingConstraint::vfunc_69 (98 bytes)
// Stack args: (std::string* out, int kind). Constructs std::string(const char*) into
// out from one of three sources (kind==0: global A, kind==1: global B, else literal),
// returns out in eax. ret 0x8.
extern "C" int mem_00A9F294;
extern "C" int mem_00924FE4;
extern "C" int mem_00A9EF94;

// [0x0061FDB0] NMData::PrimaryTwistAndSwingConstraint::vfunc_15 (104 bytes)
extern "C" void ext_0061F030();
extern "C" void ext_0061F050();
extern "C" void ext_0061F070();
extern "C" void ext_0061F990();

// [0x00611E00] NMData::PrimaryTwistAndSwingConstraint::vfunc_9_off_C (145 bytes)
extern "C" void ext_00528C30();

// [0x00611BF0] NMData::PrimaryTwistAndSwingConstraint::vfunc_14 (157 bytes)
extern "C" void ext_0046F7D0();
extern "C" void ext_00661650();

// [0x00611CE0] NMData::PrimaryTwistAndSwingConstraint::vfunc_79 (277 bytes)
extern "C" int mem_00B40644;

extern "C" void ext_0067DAD0();
extern "C" void ext_00694880();
extern "C" void ext_00694900();
extern "C" int mem_00B40640;

// [0x00612B60] NMData::PrimaryTwistAndSwingConstraint::vfunc_61 (150 bytes)
extern "C" void ext_00493EE0();
extern "C" void ext_00551D20();
extern "C" void ext_00594000();
extern "C" void ext_0067E600();
extern "C" int mem_00B40640;

// [0x00612D70] NMData::PrimaryTwistAndSwingConstraint::vfunc_7_off_C (261 bytes)
extern "C" void ext_004875A0();
extern "C" void ext_0067DAD0();
extern "C" void ext_0067E5B0();
extern "C" void ext_0067E990();
extern "C" void ext_00694840();
extern "C" int mem_00B40644;

// [0x00612E80] NMData::PrimaryTwistAndSwingConstraint::vfunc_59 (45 bytes)
extern "C" void ext_00612310();

// [0x0061DBF0] NMData::PrimaryTwistAndSwingConstraint::vfunc_70 (69 bytes)
extern "C" void ext_0061CF90();

// [0x00611A40] NMData::PrimaryTwistAndSwingConstraint::vfunc_33 (78 bytes)
extern "C" void ext_006114B0();
extern "C" void ext_00610D70();

extern "C" void ext_00480920();
extern "C" void ext_00493E40();
extern "C" void ext_00493E70();
extern "C" void ext_00528B90();
extern "C" void ext_005AC360();
extern "C" void ext_005B5AF0();
extern "C" void ext_006A6C87();
extern "C" int mem_00B40640;
extern "C" int mem_00B490D0;
extern "C" int mem_009769A8;

// [0x0061DB80] NMData::PrimaryTwistAndSwingConstraint::vfunc_17_off_C (99 bytes)
extern "C" void ext_0061D7C0();
extern "C" void ext_006A5C62();

// [0x0061FA00] NMData::PrimaryTwistAndSwingConstraint::vfunc_21 (939 bytes)
extern "C" int mem_00A9F1C8;
extern "C" int mem_00A9F34C;
extern "C" int mem_00A9EFDC;
extern "C" int mem_00A9F298;
extern "C" int mem_00A9EF98;
extern "C" int mem_00A9F008;
extern "C" int mem_00A9FA48;
extern "C" int mem_00A9F9F0;
extern "C" int mem_00A9F778;
extern "C" void ext_00612650();
extern "C" void ext_00593910();
extern "C" void ext_00610E00();
extern "C" void ext_0061F510();
extern "C" void ext_0063EFE0();
extern "C" void ext_0063F530();
extern "C" void ext_0067EFD0();
extern "C" void ext_00427640();

// [0x00611A90] NMData::PrimaryTwistAndSwingConstraint::vfunc_22 (232 bytes)
extern "C" void ext_00593AE0();
extern "C" void ext_00610F40();
extern "C" void ext_00611270();
extern "C" void ext_00640110();
extern "C" void ext_00640390();
extern "C" void ext_00640A80();
extern "C" void ext_0067F040();
extern "C" int mem_00A9F1C8;
extern "C" int mem_00A9F298;
extern "C" int mem_00A9EF98;
extern "C" int mem_00A9FA48;
extern "C" int mem_00A9F9F0;
extern "C" int mem_00A9F778;
// Decompiled translation unit: src/NMData/PrimaryTwistAndSwingConstraint.cpp

// [0x00611EA0] NMData::PrimaryTwistAndSwingConstraint::vfunc_63 (39 bytes)
extern "C" void __fastcall fn_00611EA0(void* self) {
    unsigned char* p = (unsigned char*)self;
    *(unsigned char*)(p + 0x168) = 1;
    *(unsigned char*)(p + 0x169) = 1;
    *(unsigned char*)(p + 0x16a) = 1;
    *(unsigned char*)(p + 0x228) = 1;
    *(unsigned char*)(p + 0x229) = 1;
    *(unsigned char*)(p + 0x22a) = 1;
}

// [0x00611A10] NMData::PrimaryTwistAndSwingConstraint::vfunc_67 (47 bytes)
extern "C" float __fastcall fn_00611A10(void* self, int edx_unused, int idx) {
    if (idx < 4) {
        void** vt = *(void***)self;
        typedef float* (__thiscall *VFn)(void* self, float* out);
        float tmp[3];
        float* p = ((VFn)vt[0x110 / 4])(self, tmp);
        return p[idx];
    }
    return 0.0f;
}

// [0x006119C0] NMData::PrimaryTwistAndSwingConstraint::vfunc_60 (66 bytes)
extern "C" void __fastcall fn_006119C0(void* self, int edx_unused, int idx, float val) {
    if (idx >= 4) {
        return;
    }
    typedef void (__thiscall *VFn)(void* self, float* out);
    float tmp[3];
    VFn getter = (VFn)(*(void***)self)[0x110 / 4];
    getter(self, tmp);
    tmp[idx] = val;
    VFn setter = (VFn)(*(void***)self)[0xf4 / 4];
    setter(self, tmp);
}

extern "C" void __fastcall fn_00611A40(void* self) {
    unsigned char* p = (unsigned char*)self;
    ((void (__fastcall*)(void*))ext_006114B0)(self);
    ((void (__fastcall*)(void*))ext_00610D70)(p + 0x164);
    ((void (__fastcall*)(void*))ext_00610D70)(p + 0x224);
    *(int*)(p + 0x32c) = 0;
    *(int*)(p + 0x330) = 0;
    *(int*)(p + 0x334) = 0;
    *(int*)(p + 0x338) = 0;
    *(unsigned char*)(p + 0x328) = 1;
    *(unsigned char*)(p + 0x329) = 1;
    *(unsigned char*)(p + 0x32a) = 1;
}

extern "C" void* __fastcall fn_00611A90(void* self, int edx_unused, void* a1) {
    float tmp[3];
    ((void (__thiscall*)(void*, void*))ext_00611270)(self, a1);
    ((void (__thiscall*)(void*, float*))(*(void***)self)[0x110 / 4])(self, tmp);
    void* node = ((void* (__thiscall*)(void*, int, int))ext_00640390)(a1, mem_00A9F1C8, 0);
    ((void (__cdecl*)(void*, float*))ext_0067F040)(node, tmp);
    ((void (__thiscall*)(void*, void*))ext_00593AE0)(self, node);
    void* n1 = ((void* (__thiscall*)(void*, int, int))ext_00640390)(a1, mem_00A9F298, 0);
    ((void (__thiscall*)(void*, void*))ext_00610F40)((char*)self + 0x164, n1);
    void* n2 = ((void* (__thiscall*)(void*, int, int))ext_00640390)(a1, mem_00A9EF98, 0);
    ((void (__thiscall*)(void*, void*))ext_00610F40)((char*)self + 0x224, n2);
    void* n3 = ((void* (__thiscall*)(void*, int))ext_00640110)(a1, mem_00A9FA48);
    ((void (__cdecl*)(void*, int))ext_00640A80)(n3, *((unsigned char*)self + 0x328));
    void* n4 = ((void* (__thiscall*)(void*, int))ext_00640110)(a1, mem_00A9F9F0);
    ((void (__cdecl*)(void*, int))ext_00640A80)(n4, *((unsigned char*)self + 0x329));
    void* n5 = ((void* (__thiscall*)(void*, int))ext_00640110)(a1, mem_00A9F778);
    ((void (__cdecl*)(void*, int))ext_00640A80)(n5, *((unsigned char*)self + 0x32a));
    return a1;
}
