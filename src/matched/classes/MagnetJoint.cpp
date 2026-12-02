// Decompiled translation unit: src/classes/MagnetJoint.cpp

extern "C" int __cdecl ext_007D8700(int a1);
extern "C" int __cdecl ext_007C9260(int a1);
extern "C" void ext_007C9860();

// [0x0065A1A0] MagnetJoint::vfunc_41 (41 bytes)
extern "C" void __cdecl ext_007C9B90(int a0, float a1, float a2, float a3);

// [0x0065A1D0] MagnetJoint::vfunc_42 (41 bytes)
extern "C" void __cdecl ext_007C9B60(int a0, float a1, float a2, float a3);

// [0x00645D30] MagnetJoint::vfunc_3 (65 bytes)
extern "C" int mem_00925134;

// [0x0065A100] MagnetJoint::vfunc_43 (84 bytes)
extern "C" void __cdecl ext_007C9AA0(int a0, float a1, float a2, float a3, int a4);

struct Mat16_0065A100 { float m[16]; };

extern "C" int __cdecl ext_007D8700(int);
extern "C" void __cdecl ext_007C9930(int);

// [0x0065A260] MagnetJoint::vfunc_48 (250 bytes)
extern "C" int mem_00B55748;
extern "C" void ext_007C9BC0();
extern "C" void ext_007C9480();
extern "C" void ext_007C97A0();
extern "C" void ext_00647F00();

extern "C" void ext_00659EC0();
extern "C" void ext_007C97F0();

extern "C" void ext_00552130();
extern "C" void ext_00645A00();
extern "C" void ext_006944D0();
extern "C" void ext_007C9AE0();

extern "C" void ext_00554490();
extern "C" void ext_0067B7F0();
extern "C" void ext_00694B60();
extern "C" void ext_007C93E0();

// [0x0065A590] MagnetJoint::vfunc_47 (225 bytes)
extern "C" void ext_004875A0();
extern "C" void ext_0067B7F0();
extern "C" void ext_0067E7B0();
extern "C" void ext_0067E880();
extern "C" void ext_007C93A0();
extern "C" void ext_007C93E0();
extern "C" int mem_00A9EC08;

// [0x00645520] MagnetJoint::vfunc_0_off_4 (68 bytes)
extern "C" void ext_0067E990();

// [0x0065A070] MagnetJoint::vfunc_49 (25 bytes)
extern "C" int __fastcall fn_0065A070(unsigned char* self) {
    int r = ext_007D8700(*(int*)(self + 0x6C));
    int s = ext_007C9260(r);
    return s != 0;
}

extern "C" void __fastcall fn_0065A1A0(unsigned char* self, int edx_unused, float* v) {
    ext_007C9B90(*(int*)(self + 0x6C), v[0], v[1], v[2]);
}
extern "C" void __fastcall fn_0065A1D0(unsigned char* self, int edx_unused, float* v) {
    ext_007C9B60(*(int*)(self + 0x6C), v[0], v[1], v[2]);
}

extern "C" void __fastcall fn_0065A100(unsigned char* self, int edx_unused, const Mat16_0065A100* src) {
    Mat16_0065A100 tmp = *src;
    ext_007D8700(*(int*)(self + 0x6C));
    ext_007C9AA0(*(int*)(self + 0x6C), tmp.m[12], tmp.m[13], tmp.m[14], 1);
}

// [0x0065A160] MagnetJoint::vfunc_50 (51 bytes)
extern "C" void __fastcall fn_0065A160(void* self) {
    char* p = (char*)self;
    *(int*)(p + 0x78) = 0;
    *(int*)(p + 0x64) = 0;
    *(int*)(p + 0x68) = 0;
    if (*(int*)(p + 0x6c) != 0) {
        ((void (__thiscall*)(void*))(*(void***)self)[7])(self);
        ext_007C9930(ext_007D8700(*(int*)(p + 0x6c)));
        *(int*)(p + 0x6c) = 0;
    }
}

// [0x0065A090] MagnetJoint::vfunc_6 (52 bytes)
extern "C" void __fastcall fn_0065A090(void* self) {
    int r = ((int (__cdecl*)(int))ext_007D8700)(*(int*)((char*)self + 0x6c));
    if (((int (__cdecl*)(int))ext_007C9260)(r) == 0) {
        ((void (__fastcall*)(void*))ext_00659EC0)(self);
        int r2 = ((int (__cdecl*)(int))ext_007D8700)(*(int*)((char*)self + 0x6c));
        ((void (__cdecl*)(int))ext_007C97F0)(r2);
    }
}
