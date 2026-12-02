// Decompiled translation unit: src/NMData/MetaBodyConstraintData.cpp

// [0x004CD090] NMData::MetaBodyConstraintData::vfunc_87 (58 bytes)
extern "C" void ext_004CCC60();
extern "C" void ext_0046AC30();
extern "C" void ext_006A5C5C();

// [0x004CC5B0] NMData::MetaBodyConstraintData::vfunc_15 (88 bytes)
extern "C" void ext_004C3410();
extern "C" void ext_004CBBB0();
extern "C" void ext_00671F30();

// [0x004CA380] NMData::MetaBodyConstraintData::vfunc_59 (34 bytes)
extern "C" void ext_006404E0();
extern "C" int mem_00A9F314;

// [0x004CD0D0] NMData::MetaBodyConstraintData::vfunc_90 (188 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_00594000();
extern "C" void ext_00599E70();
extern "C" void ext_004C2760();
extern "C" int mem_00924FF4;

extern "C" void __fastcall ext_004CC720(void* self);
extern "C" void __fastcall ext_004CC9E0(void* self);

// [0x004CA310] NMData::MetaBodyConstraintData::vfunc_14 (90 bytes)
extern "C" void ext_004C2070();
extern "C" void ext_00661680();

// [0x004CD020] NMData::MetaBodyConstraintData::vfunc_17_off_C (99 bytes)
extern "C" void ext_004CCE20();
extern "C" void ext_006A5C62();

extern "C" void* ext_00427550(void* self, int edx, const char* s);
extern "C" void ext_004C1DE0(void* self, int edx, void* a1);
extern "C" void* ext_004CA5E0(void* self);
extern "C" void* ext_00640110(void* self, int edx, int a1);
extern "C" void* ext_00640390(void* self, int edx, int a1, int a2);
extern "C" void ext_00640A80(void* a1, int a2);
extern "C" void ext_0067F040(void* a1, void* a2);
extern "C" int mem_00A9F74C;
extern "C" int mem_00A9F788;
extern "C" int mem_00924FF0;
extern "C" int mem_00A9F1B8;
extern "C" int mem_00A9ED1C;

// [0x004CCFB0] NMData::MetaBodyConstraintData::vfunc_10 (112 bytes)
extern "C" void ext_004CCE20();
extern "C" void ext_006A6E9E();
extern "C" int mem_0088C1B1;
extern "C" int mem_00A32978;
extern "C" int mem_00A2E2F8;

// [0x004CE390] NMData::MetaBodyConstraintData::vfunc_88 (136 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_004CCC30();
extern "C" void ext_0046AC30();
extern "C" void ext_006A5C5C();
extern "C" void ext_004CE040();

// [0x004CD190] NMData::MetaBodyConstraintData::vfunc_1_off_154 (318 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_004A6970();
extern "C" void ext_004C28C0();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925134;
extern "C" int mem_0088C1D0;

// [0x004CD4A0] NMData::MetaBodyConstraintData::vfunc_21 (654 bytes)
extern "C" void ext_004275E0();
extern "C" void ext_00427640();
extern "C" void ext_0049F540();
extern "C" void ext_004C24C0();
extern "C" void ext_004CA590();
extern "C" void ext_0063EFE0();
extern "C" void ext_0063F530();
extern "C" void ext_0067EFD0();
extern "C" int mem_00A9F74C;
extern "C" int mem_00924FE8;
extern "C" int mem_00AE29D0;
extern "C" int mem_00A9F838;
extern "C" int mem_00A9F788;
extern "C" int mem_00A9F1B8;
extern "C" int mem_00A9ED1C;
extern "C" int mem_00A9F0C0;
extern "C" int mem_00A9F0C4;
extern "C" int mem_00924FF4;

extern "C" void* __fastcall fn_004CC5B0(void* self, int edx_unused, void* a1, int a2) {
    volatile int dummy = 0;
    switch (a2) {
    case 0x2d4:
        ((void (__cdecl*)(void*))ext_00671F30)(a1);
        break;
    case 0x2f1:
        if (*(int*)((char*)self + 0x184) == 3) {
            ((void (__cdecl*)(void*, void*))ext_004CBBB0)(a1, self);
        } else {
            ((void (__cdecl*)(void*))ext_00671F30)(a1);
        }
        break;
    default:
        ((void (__thiscall*)(void*, void*, int))ext_004C3410)(self, a1, a2);
        break;
    }
    return a1;
}

// [0x004CCAA0] NMData::MetaBodyConstraintData::vfunc_84 (74 bytes)
extern "C" void __fastcall fn_004CCAA0(void* self, int edx_unused, int frame) {
    void* obj = *(void**)((char*)self + 0x180);
    if (obj && *((char*)self + 0x17c)) {
        if (frame >= *(int*)((char*)self + 0x15c) && frame < *(int*)((char*)self + 0x160)) {
            ext_004CC720(obj);
        } else if (frame >= *(int*)((char*)self + 0x160) || frame < *(int*)((char*)self + 0x15c)) {
            ext_004CC9E0(obj);
        }
    }
}
