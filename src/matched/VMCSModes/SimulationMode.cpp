// Decompiled translation unit: src/VMCSModes/SimulationMode.cpp

// [0x004F28A0] VMCSModes::SimulationMode::vfunc_88 (19 bytes)
extern "C" void ext_0046F890();

typedef unsigned char (__fastcall *Callee_0046F890)(void* self);

// [0x004F2D80] VMCSModes::SimulationMode::vfunc_20 (39 bytes)
extern "C" void ext_004667A0();
extern "C" void ext_00469530();

// [0x004F2C60] VMCSModes::SimulationMode::vfunc_35 (278 bytes)
extern "C" void ext_00468660();
extern "C" void ext_00468750();
extern "C" void ext_00468770();
extern "C" void ext_00468790();
extern "C" void ext_00468810();
extern "C" void ext_00468890();
extern "C" void ext_00468920();
extern "C" void ext_00472350();
extern "C" void ext_0046F930();
extern "C" int mem_00AD89B4;

// [0x004F2A80] VMCSModes::SimulationMode::vfunc_14 (176 bytes)
extern "C" void ext_00469530();
extern "C" void ext_0046FF50();
extern "C" void ext_00473280();
extern "C" void ext_00473390();
extern "C" void ext_00474300();
extern "C" void ext_00594000();
extern "C" void ext_0059C770();
extern "C" void ext_0065F260();

// [0x004F28E0] VMCSModes::SimulationMode::vfunc_13 (415 bytes)
extern "C" void ext_00435D00();
extern "C" void ext_00469060();
extern "C" void ext_00469130();
extern "C" void ext_00469530();
extern "C" void ext_00472350();
extern "C" void ext_00472F70();
extern "C" void ext_00473280();
extern "C" void ext_00473390();
extern "C" void ext_004749D0();
extern "C" void ext_00493F60();
extern "C" void ext_00594000();
extern "C" void ext_0059C770();
extern "C" void ext_0065C640();
extern "C" void ext_0065C650();
extern "C" void ext_0065F260();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A5C62();
extern "C" int mem_00B58DFC;
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;

// [0x004F2B80] VMCSModes::SimulationMode::vfunc_15 (212 bytes)
// try { inner = self->f8->f14; ext_00472350(inner-ish); sub_00594000()->f0xf4 check;
//       for (i = 0; i < self->f8->f3c; ++i) sub_00472E30(inner); ... }
// catch (...) { ... std::cout << ... << std::endl; }
// Naked: the SEH frame (handler 0x88fb60, try level -1) and the catch funclet are
// written out by hand, same pattern as fn_00472F70; MSVC /EHsc would drop the try
// block around extern "C" callees otherwise.
extern "C" void ext_00435D00();
extern "C" void ext_00469530();
extern "C" void ext_00472350();
extern "C" void ext_00472E30();
extern "C" void ext_00472F70();
extern "C" void ext_00473280();
extern "C" void ext_004734D0();
extern "C" void ext_00594000();
extern "C" int mem_00924E90;
extern "C" int mem_00924E94;
extern "C" int mem_00924E98;
extern "C" int mem_00924FA0;

extern "C" int __fastcall fn_004F28A0(void* self) {
    void* obj = *(void**)((char*)self + 0x8);
    void* inner = *(void**)((char*)obj + 0x14);
    unsigned char r = ((Callee_0046F890)ext_0046F890)(inner);
    return r ? 0 : 1;
}

extern "C" void __fastcall fn_004F2D80(void* self) {
    typedef void (__thiscall *Fn1)(void*, int, int);
    typedef void (__thiscall *Fn2)(void*, int);
    typedef void (__thiscall *Fn3)(void*);
    ((Fn1)ext_00469530)(*(void**)((char*)self + 0x8), 5, 0);
    ((Fn2)ext_004667A0)(*(void**)((char*)self + 0x4), 1);
    void* obj4 = *(void**)((char*)self + 0x4);
    void* inner = *(void**)((char*)obj4 + 0xc);
    void** vtbl = *(void***)inner;
    ((Fn3)vtbl[20])(inner);
}
