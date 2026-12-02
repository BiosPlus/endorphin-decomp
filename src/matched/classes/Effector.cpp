// Decompiled translation unit: src/classes/Effector.cpp

extern "C" void ext_00603090();
extern "C" void ext_005DFAD0();
extern "C" void ext_006A6E9E();
extern "C" int mem_00A93710;
extern "C" int mem_0092A270;
extern "C" void ext_0067DAD0();
extern "C" void ext_00694B60();
extern "C" int mem_0092C528;

// [0x00603020] Effector::vfunc_12 (100 bytes)
extern "C" void ext_006A6E9E();

extern "C" void ext_00603230();

extern "C" void ext_00603130();

extern "C" void ext_005DFB80();

// [0x006036D0] Effector::vfunc_19 (18 bytes)
extern "C" void __fastcall fn_006036D0(void* self, int edx_unused, float* p) {
    typedef void (__thiscall *Fn)(void*, float);
    ((Fn)ext_00603090)(self, *p);
}

// [0x00602F50] Effector::vfunc_4 (29 bytes)
extern "C" void __fastcall fn_00602F50(void* self, int edx_unused, int a1) {
    typedef void* (__cdecl *Fn)(void*, int, void*, void*, int);
    ((Fn)ext_006A6E9E)(*(void**)((char*)self + 4), 0, (void*)0xA93730, (void*)0xA2E2F8, 0);
}

// [0x006031E0] Effector::vfunc_18 (71 bytes)
extern "C" void __fastcall fn_006031E0(void* self) {
    char* s = (char*)self;
    struct S20 { int d[5]; };
    *(S20*)(s + 0x4c) = *(S20*)(s + 0x38);
    void* obj = *(void**)(s + 4);
    typedef float (__thiscall *VFunc)(void*, int);
    typedef void (__thiscall *Callee)(void*, float);
    ((Callee)ext_00603130)(self, ((VFunc)(*(void***)obj)[8])(obj, *(int*)(s + 0x34)));
    typedef void (__thiscall *TailFunc)(void*);
    ((TailFunc)(*(void***)self)[33])(self);
}

// [0x00603340] Effector::vfunc_16 (35 bytes)
extern "C" void __fastcall fn_00603340(void* self, int edx_unused, int a1) {
    char* s = (char*)self;
    typedef float (__thiscall *Fn1)(void*, int, int);
    typedef void (__thiscall *Fn2)(void*, float);
    ((Fn2)ext_00603090)(self, ((Fn1)ext_005DFB80)(*(void**)(s + 0x10), *(int*)(s + 0x8), a1));
}
