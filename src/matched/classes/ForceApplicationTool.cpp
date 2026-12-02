// Decompiled translation unit: src/classes/ForceApplicationTool.cpp

// [0x00544380] ForceApplicationTool::vfunc_26 (18 bytes)
extern "C" void ext_005442D0();

// [0x005442A0] ForceApplicationTool::vfunc_29 (41 bytes)
extern "C" void __fastcall ext_005528A0(void* self);
extern "C" int mem_00940690;

// [0x005441C0] ForceApplicationTool::vfunc_28 (44 bytes)
extern "C" void ext_00552860();

// [0x005440F0] ForceApplicationTool::vfunc_16 (63 bytes)
extern "C" void ext_00543530();

// [0x005447A0] ForceApplicationTool::vfunc_17 (62 bytes)
extern "C" void ext_00543550();

// [0x00544490] ForceApplicationTool::vfunc_31 (172 bytes)
extern "C" void ext_00480430();
extern "C" void ext_005434C0();
extern "C" int mem_00925414;
extern "C" int mem_009253C8;
extern "C" int mem_00925404;

// [0x005443A0] ForceApplicationTool::vfunc_6_off_98 (225 bytes)
extern "C" void ext_006A6C87();
extern "C" int mem_00AF2940;
extern "C" int mem_00AF2900;
extern "C" int mem_00AF2904;
extern "C" int mem_00AF2908;
extern "C" int mem_00AF290C;
extern "C" int mem_00AF2910;
extern "C" int mem_00AF2918;
extern "C" int mem_00AF291C;
extern "C" int mem_00AF2920;
extern "C" int mem_00AF2924;
extern "C" int mem_00AF292C;
extern "C" int mem_00AF2930;
extern "C" int mem_00AF2934;
extern "C" int mem_00AF2938;
extern "C" int mem_00AF2914;
extern "C" int mem_00AF2928;
extern "C" int mem_00AF293C;

// [0x00543F00] ForceApplicationTool::vfunc_2 (311 bytes)
extern "C" void ext_0063EFE0();
extern "C" void ext_0046C0A0();
extern "C" void ext_004275E0();
extern "C" int mem_00A9F7C8;
extern "C" int mem_00A9F8E4;
extern "C" int mem_00A9FA6C;
extern "C" int mem_00A9F6E4;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FC0;
extern "C" int mem_00924FF4;
extern "C" int mem_0092C508;
extern "C" int mem_0093F8EC;

// [0x005440A0] ForceApplicationTool::vfunc_22_off_98 (66 bytes)
extern "C" void ext_0067E020();

extern "C" void ext_0047FFA0();
extern "C" void ext_00486850();
extern "C" void ext_005434F0();
extern "C" void ext_00543E00();
extern "C" int mem_0093F8F0;
extern "C" int mem_0092C508;

// [0x00543E40] ForceApplicationTool::vfunc_3 (182 bytes)
extern "C" void ext_00427550();
extern "C" void ext_00640110();
extern "C" void ext_00640BC0();
extern "C" int mem_00A9F7C8;
extern "C" int mem_00A9F8E4;
extern "C" int mem_00A9FA6C;
extern "C" int mem_00A9F038;
extern "C" int mem_00A9F6E4;

extern "C" void __fastcall fn_00544380(void* self) {
    typedef void (__fastcall *VFunc)(void*);
    ext_005442D0();
    void* vt = *(void**)self;
    VFunc f = *(VFunc*)((char*)vt + 0x74);
    f(self);
}

// [0x005441F0] ForceApplicationTool::vfunc_14 (35 bytes)
extern "C" int __fastcall fn_005441F0(void* self) {
    if (*(int*)((char*)self + 0xc0) < 0) {
        void* sub = *(void**)((char*)self + 0xa8);
        typedef unsigned char (__fastcall *VFunc)(void*);
        if (!(*(VFunc*)(*(char**)sub + 0x38))(sub)) {
            return 0;
        }
    }
    return 1;
}

extern "C" void __fastcall fn_005442A0(void* self) {
    typedef void (__fastcall *VFunc)(void*);
    char* s = (char*)self;
    ext_005528A0(s + 0xb0);
    void* sub = *(void**)(s + 0xa8);
    void* vt = *(void**)sub;
    VFunc f = *(VFunc*)((char*)vt + 0x74);
    f(sub);
    *(float*)(s + 0xbc) = *(float*)&mem_00940690;
}

extern "C" int __fastcall fn_005440F0(void* self, int edx_unused, int a1, int a2) {
    typedef int (__thiscall *SubFn)(void*, int, int);
    typedef void (__thiscall *VFunc1)(void*, int, int);
    typedef void (__thiscall *VFunc2)(void*);
    char* s = (char*)self;
    int r = ((SubFn)ext_00543530)(*(void**)(s + 0xac), a1, a2);
    if (r >= 0) {
        void** vt = *(void***)self;
        VFunc1 f = (VFunc1)vt[0x70 / 4];
        f(self, a1, r);
    }
    void** vt2 = *(void***)(*(void**)(s + 0x88));
    VFunc2 g = (VFunc2)vt2[0x50 / 4];
    g(*(void**)(s + 0x88));
    return 1;
}

extern "C" int __fastcall fn_005447A0(void* self, int edx_unused, int a1, int a2) {
    typedef void (__thiscall *SubFn)(void*, int, int);
    typedef void (__thiscall *VFunc)(void*);
    char* s = (char*)self;
    ((SubFn)ext_00543550)(*(void**)(s + 0xac), a1, a2);
    void* sub = *(void**)(s + 0x88);
    void** vt2 = *(void***)sub;
    ((VFunc)vt2[0x54 / 4])(sub);
    ((VFunc)ext_005442D0)(self);
    void** vt = *(void***)self;
    ((VFunc)vt[0x74 / 4])(self);
    return 1;
}
