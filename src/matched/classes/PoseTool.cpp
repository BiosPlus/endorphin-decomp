
// [0x005451E0] PoseTool::vfunc_32 (22 bytes)
extern "C" void ext_00543470();

// [0x00545200] PoseTool::vfunc_15 (62 bytes)
extern "C" void ext_005434F0();

// [0x00545240] PoseTool::vfunc_16 (76 bytes)
extern "C" void ext_00543530();

// [0x00545290] PoseTool::vfunc_17 (141 bytes)
extern "C" void ext_00543550();

// [0x00545470] PoseTool::vfunc_31 (85 bytes)
extern "C" void ext_005371F0();
extern "C" void ext_0053F740();
extern "C" int __fastcall fn_00545200(void* self, int edx_unused, int a1, int a2, int a3) {
    typedef int (__thiscall *Callee)(void*, int, int, int);
    Callee f = (Callee)ext_005434F0;
    if (!f(*(void**)((char*)self + 0xa0), a1, a2, a3)) {
        f((char*)self + 0x254, a1, a2, a3);
    }
    return 1;
}
extern "C" int __fastcall fn_00545240(void* self, int edx_unused, int a1, int a2) {
    typedef int (__thiscall *SubFn)(void*, int, int);
    typedef void (__thiscall *VFunc1)(void*, int, int);
    typedef void (__thiscall *VFunc2)(void*);
    char* s = (char*)self;
    *(int*)(s + 0x350) = 1;
    int r = ((SubFn)ext_00543530)(s + 0x254, a1, a2);
    if (r >= 0) {
        void** vt = *(void***)self;
        VFunc1 f = (VFunc1)vt[0x70 / 4];
        f(self, a1, r);
        void** vt2 = *(void***)(*(void**)(s + 0x88));
        VFunc2 g = (VFunc2)vt2[0xbc / 4];
        g(*(void**)(s + 0x88));
    }
    return 1;
}
