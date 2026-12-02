// Decompiled translation unit: src/NMData/EffectorBaseData.cpp

extern "C" int mem_00924EA8;

extern "C" void ext_004275E0();
extern "C" void ext_0063EFE0();
extern "C" int mem_00A9F838;
extern "C" int mem_00A9F748;

extern "C" void ext_00486CB0();
extern "C" int mem_0093F7BC;
extern "C" int mem_009722A8;

extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FF4;

extern "C" void ext_00679030();
extern "C" void ext_006798D0();

extern "C" void* __stdcall ext_00640110(int);
extern "C" void __stdcall ext_00427550(const char*);
extern "C" int mem_00A9F838;
extern "C" int mem_00924FF0;
extern "C" int mem_00A9F748;
extern "C" int mem_00A9FA6C;
extern "C" int mem_009719F0;

// [0x0060BAD0] NMData::EffectorBaseData::vfunc_14 (120 bytes)
extern "C" void* __fastcall fn_0060BAD0(void* self, int edx_unused, void* a1) {
    typedef void* (__thiscall* GetFn)(void*, int);
    typedef void (__thiscall* SetFn)(void*, const char*);
    typedef const char* (__thiscall* CStrFn)(void*);
    GetFn get = (GetFn)ext_00640110;
    SetFn set = (SetFn)ext_00427550;

    void* tmp = get(a1, mem_00A9F838);
    set(&tmp, (*(CStrFn*)&mem_00924FF0)((char*)self + 0x4));
    tmp = get(a1, mem_00A9F748);
    set(&tmp, (*(CStrFn*)&mem_00924FF0)((char*)self + 0x20));
    tmp = get(a1, mem_00A9FA6C);
    set(&tmp, (const char*)&mem_009719F0);
    return a1;
}
