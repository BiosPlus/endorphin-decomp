// Decompiled translation unit: src/classes/RelationshipHinge.cpp

extern "C" int ext_007D8700(int);
extern "C" int ext_007C9260(int);

extern "C" int ext_007C9370(int, int);

extern "C" int ext_007C9C50(int);
extern "C" int ext_007C9DD0(int);
extern "C" float ext_007C9CB0(int);

extern "C" int ext_007C9DE0(int);

extern "C" float ext_007C9DF0(int);

// [0x00658910] RelationshipHinge::vfunc_10 (31 bytes)
extern "C" int ext_007C9310(int, int, int);

extern "C" void ext_007C9340();

// [0x00658B60] RelationshipHinge::vfunc_1 (34 bytes)
extern "C" void ext_007C9E80();

extern "C" int mem_00984790;

extern "C" int mem_00925134;

// [0x00659090] RelationshipHinge::vfunc_51 (274 bytes)
extern "C" void ext_00658A60();
extern "C" void ext_0065F440();
extern "C" void ext_007C9E10();
extern "C" void ext_007C9E20();
extern "C" void ext_007C9E50();

// [0x00658B00] RelationshipHinge::vfunc_7 (45 bytes)
extern "C" void ext_007C9860(int);

extern "C" void __cdecl ext_007C9930(int);

extern "C" void ext_00552130();
extern "C" void __cdecl ext_007C9550(int, int, float, float, float, float, float, float);
extern "C" void __cdecl ext_007C9490(int, int, float, float, float);

struct Dummy552130 {
    float* get(float* out, int idx);
};

extern "C" void __fastcall ext_00658D50(void*);
extern "C" void __cdecl ext_007C97F0(int);

extern "C" void ext_00552130();
extern "C" void ext_00645A00();
extern "C" void ext_007C9480();
extern "C" void ext_007C9500();
extern "C" void ext_007C9720();
extern "C" void ext_007C9ED0();

// [0x00659470] RelationshipHinge::vfunc_54 (192 bytes)
extern "C" void ext_00435D00();
extern "C" int mem_00924FA0;
extern "C" int mem_00925010;

// [0x00658E80] RelationshipHinge::vfunc_48 (517 bytes)
extern "C" void ext_007C9C60();
extern "C" void ext_007C97A0();
extern "C" int mem_00B55748;

extern "C" void ext_0067B7F0();
extern "C" void ext_0067E7B0();
extern "C" void ext_007C93A0();
extern "C" void ext_007C93E0();
extern "C" int mem_00A9EBB8;

// [0x0064E1C0] RelationshipHinge::vfunc_49 (25 bytes)
extern "C" int __fastcall fn_0064E1C0(void* self) {
    int a = ext_007D8700(*(int*)((char*)self + 0x64));
    int b = ext_007C9260(a);
    return b != 0;
}

// [0x00658BF0] RelationshipHinge::vfunc_55 (29 bytes)
extern "C" int __fastcall fn_00658BF0(void* self, int edx_unused, int a1) {
    return ext_007C9370(ext_007D8700(*(int*)((char*)self + 0x64)), a1);
}

// [0x00658CB0] RelationshipHinge::vfunc_38 (29 bytes)
extern "C" float __fastcall fn_00658CB0(void* self, int edx_unused, int a1) {
    int a = ext_007C9C50(*(int*)((char*)self + 0x64));
    int b = ext_007C9DD0(a);
    return -ext_007C9CB0(b);
}

// [0x00658CD0] RelationshipHinge::vfunc_39 (29 bytes)
extern "C" float __fastcall fn_00658CD0(void* self, int edx_unused, int a1) {
    int a = ext_007C9C50(*(int*)((char*)self + 0x64));
    int b = ext_007C9DE0(a);
    return -ext_007C9CB0(b);
}

// [0x00658B90] RelationshipHinge::vfunc_8 (35 bytes)
extern "C" float __fastcall fn_00658B90(void* self, int edx_unused, int a1) {
    if (a1 == 0) {
        int a = ext_007C9C50(*(int*)((char*)self + 0x64));
        return -ext_007C9DF0(a);
    }
    return 0.0f;
}

// [0x00658BC0] RelationshipHinge::vfunc_50 (43 bytes)
extern "C" void __fastcall fn_00658BC0(void* self) {
    int* p = (int*)((char*)self + 0x64);
    if (*p != 0) {
        typedef void (__thiscall *VFunc)(void*);
        VFunc* vtbl = *(VFunc**)self;
        vtbl[7](self);
        ext_007C9930(ext_007D8700(*p));
        *p = 0;
    }
}

// [0x00658930] RelationshipHinge::vfunc_43 (294 bytes)
extern "C" void __fastcall fn_00658930(void* self, int edx_unused, Dummy552130* a1) {
    int target = ext_007D8700(*(int*)((char*)self + 0x64));
    float b[8][4];
    float* p1 = a1->get(b[6], 1);
    float* p2 = a1->get(b[3], 1);
    float* p3 = a1->get(b[1], 1);
    float* p4 = a1->get(b[4], 0);
    float* p5 = a1->get(b[2], 0);
    float* p6 = a1->get(b[0], 0);
    ext_007C9550(target, 0, p6[0], p5[1], p4[2], p3[0], p2[1], p1[2]);
    float* q1 = a1->get(b[0], 3);
    float* q2 = a1->get(b[5], 3);
    float* q3 = a1->get(b[7], 3);
    ext_007C9490(target, 0, q3[0], q2[1], q1[2]);
}

// [0x006591B0] RelationshipHinge::vfunc_6 (52 bytes)
extern "C" void __fastcall fn_006591B0(void* self) {
    int a = ext_007D8700(*(int*)((char*)self + 0x64));
    if (!ext_007C9260(a)) {
        ext_00658D50(self);
        int b = ext_007D8700(*(int*)((char*)self + 0x64));
        ext_007C97F0(b);
    }
}
