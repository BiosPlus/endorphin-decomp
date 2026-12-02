// Decompiled translation unit: src/NMData/IncarnationEventData.cpp

extern "C" void ext_004CEAC0();

extern "C" void ext_00494000();
extern "C" void ext_004940E0();

extern "C" void ext_004C3410();
extern "C" void ext_004CFDC0();
extern "C" void ext_004CFDE0();
extern "C" void ext_00671F30();

extern "C" void ext_004C2070();

extern "C" void ext_006404E0();
extern "C" int mem_00A9EFB8;

// [0x004CFCA0] NMData::IncarnationEventData::vfunc_87 (58 bytes)
extern "C" void ext_004CE8D0();
extern "C" void ext_006A5C5C();

// [0x004CFE90] NMData::IncarnationEventData::vfunc_86 (98 bytes)
extern "C" void ext_004CE8D0();
extern "C" void ext_004CFCE0();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A5C62();

// [0x004CFC30] NMData::IncarnationEventData::vfunc_17_off_C (99 bytes)
extern "C" void ext_004CFB10();
extern "C" void ext_006A5C62();

// [0x004CE740] NMData::IncarnationEventData::vfunc_22 (109 bytes)
extern "C" void ext_00640110();
extern "C" void ext_00640BC0();
extern "C" void ext_00427550();
extern "C" void ext_004C1DE0();
extern "C" int mem_00A9F898;
extern "C" int mem_00924FF0;
extern "C" int mem_00AE51C8;
extern "C" int mem_009473C0;

extern "C" void ext_0047A7F0();
extern "C" void ext_004CE950();
extern "C" int mem_00AE29D0;

struct Base0_004CEA40 { virtual void b0(); };
struct Base4_004CEA40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual int v9();
};
struct Obj_004CEA40 : Base0_004CEA40, Base4_004CEA40 {};

extern "C" void ext_00406510();
extern "C" void ext_0040ECB0();
extern "C" void ext_00586A50();
extern "C" void ext_00594000();
extern "C" void ext_00594640();

// [0x004CE5F0] NMData::IncarnationEventData::vfunc_21 (282 bytes)
extern "C" void ext_004275E0();
extern "C" void ext_0046C0A0();
extern "C" void ext_004C24C0();
extern "C" void ext_004CE590();
extern "C" void ext_0053F5F0();
extern "C" void ext_0063EFE0();
extern "C" int mem_00924FE8;
extern "C" int mem_00A9F898;
extern "C" int mem_00924FF4;

// [0x004CEA40] NMData::IncarnationEventData::vfunc_84 (116 bytes)
extern "C" void __fastcall fn_004CEA40(void* self, int edx_unused, int arg0) {
    char* s = (char*)self;
    if (s[0x17c] == 0) {
        return;
    }
    if (arg0 != *(int*)(s + 0x15c)) {
        return;
    }
    if (s[0x188] != 0) {
        return;
    }
    char* obj = *(char**)(s + 0x168);
    if (*(int*)(obj + 0x5f4) == *(int*)(s + 0x180)) {
        return;
    }
    ((void (__thiscall*)(void*))ext_004CE950)(*(void**)(s + 0x184));
    if (*(int*)(s + 0x180) == 6) {
        int res = (*(Obj_004CEA40**)(s + 0x168))->v9();
        ((void (__thiscall*)(int, int, int))ext_0047A7F0)(mem_00AE29D0, arg0, res);
    }
    s[0x188] = 1;
}
