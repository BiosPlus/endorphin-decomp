// Decompiled translation unit: src/classes/NodeView.cpp

extern "C" bool __fastcall ext_00584C00(void* self);

struct NodeViewVt {
    void* v0;
    void* v1;
    bool (__thiscall *v2)(void* self, void* a, bool b);
};

// [0x00444520] NodeView::vfunc_2_off_150 (307 bytes)
extern "C" void ext_00430310();
extern "C" void ext_006A6E9E();
extern "C" int mem_00ACDB40;

// [0x00446760] NodeView::vfunc_0_off_144 (41 bytes)
extern "C" void ext_00444480();
extern "C" void ext_00446710();

extern "C" void ext_004447E0();
extern "C" void ext_0045C1C0();
extern "C" void ext_0045C980();
extern "C" void ext_0045CA40();
extern "C" void ext_006A6E9E();
extern "C" int mem_009256CC;
extern "C" int mem_00925134;

// [0x00446990] NodeView::vfunc_0_off_150 (1790 bytes)
extern "C" void ext_00430310();
extern "C" void ext_004444C0();
extern "C" void ext_00446790();
extern "C" void ext_0045C240();
extern "C" void ext_00584A10();
extern "C" void ext_00584C20();
extern "C" void ext_005867A0();
extern "C" void ext_006A6166();
extern "C" void ext_006A616C();
extern "C" void ext_006A65E0();
extern "C" void ext_006A6E9E();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FC0;
extern "C" int mem_00924FDC;
extern "C" int mem_00925630;
extern "C" int mem_00925638;
extern "C" int mem_00924FF0;
extern "C" int mem_00925634;
extern "C" int mem_009256D0;
extern "C" int mem_0092562C;
extern "C" int mem_00ACDB40;
extern "C" int mem_00924FF4;

// [0x004444E0] NodeView::vfunc_1_off_150 (49 bytes)
extern "C" bool __fastcall fn_004444E0(void* self, int edx_unused, void* arg) {
    if (!arg) {
        return false;
    }
    NodeViewVt* vt = *(NodeViewVt**)self;
    return vt->v2(self, arg, !ext_00584C00(arg));
}

extern "C" void __fastcall fn_00446760(void* self, int edx_unused, int a1) {
    if (a1 == 1) {
        void* p = (char*)self - 0x144;
        reinterpret_cast<void (__fastcall*)(void*)>(ext_00446710)(p);
    } else if (a1 == 0) {
        void* p = (char*)self - 0x144;
        reinterpret_cast<void (__fastcall*)(void*)>(ext_00444480)(p);
    }
}
