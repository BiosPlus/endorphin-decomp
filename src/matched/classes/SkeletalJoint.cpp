// Decompiled translation unit: src/classes/SkeletalJoint.cpp

#include <math.h>

extern "C" void ext_007C5C30();
extern "C" void ext_007C5C50();
extern "C" void ext_007C5C60();
extern "C" void ext_007C59C0();
extern "C" void ext_007C5C70();
extern "C" void ext_007C5C80();
extern "C" void ext_007C5C90();
extern "C" void ext_007C5CA0();
extern "C" void ext_007C5CB0();
extern "C" void ext_007C5CC0();
extern "C" void ext_007C5CD0();
extern "C" void ext_007C5CE0();
extern "C" void ext_007C5CF0();
extern "C" void ext_007C93A0();
extern "C" void ext_007D8700();
extern "C" void ext_007C9930();
extern "C" void ext_007C5900();
extern "C" void ext_007C5910();
extern "C" void ext_006501E0();
extern "C" void ext_00694330();
extern "C" void ext_00694880();
extern "C" void ext_00552130();
extern "C" void ext_00645A00();
extern "C" void ext_0067DAD0();
extern "C" void ext_007C5A20();
extern "C" void ext_007C9480();
extern "C" void ext_007C9490();
extern "C" void ext_007C9550();
extern "C" void ext_0067E820();

// [0x0064E3F0] SkeletalJoint::vfunc_19 (60 bytes)
extern "C" int mem_009802E0;

extern "C" void ext_007C5920();
extern "C" void ext_007C5950();
extern "C" void ext_007C5980();
extern "C" int mem_009802E0;
extern "C" int mem_00955A40;

extern "C" void ext_0064E630();
extern "C" void ext_007C5B70();

extern "C" void ext_0064E6C0();
extern "C" void ext_007C5BA0();

extern "C" void ext_0064E7C0();
extern "C" void ext_00693F40();
extern "C" void ext_007C5BD0();
extern "C" double mem_00993830;

extern "C" void ext_00694880();
extern "C" void ext_00552130();
extern "C" void ext_00645A00();
extern "C" void ext_0067DAD0();
extern "C" void ext_007C5A20();
extern "C" void ext_007C9480();
extern "C" void ext_007C9490();
extern "C" void ext_007C9550();
extern "C" void ext_0067E820();

extern "C" void ext_006501E0();
extern "C" void ext_00694330();
extern "C" void ext_006946C0();
extern "C" void ext_00694880();
extern "C" void ext_00552130();
extern "C" void ext_00645A00();
extern "C" void ext_0067DAD0();
extern "C" void ext_007C5A20();
extern "C" void ext_007C9480();
extern "C" void ext_007C9490();
extern "C" void ext_007C9550();
extern "C" void ext_0067E820();

struct Mat3_00650A30 {
    float m[9];
};

struct Vec3_00650A30 {
    float x, y, z, w;
};

extern "C" void ext_006A6E9E();
extern "C" void ext_007C5A20();
extern "C" void ext_007C5D00();
extern "C" void ext_007C9480();
extern "C" void ext_007C97A0();
extern "C" int mem_00B55748;

extern "C" void ext_0056B670();
extern "C" void ext_0064E8C0();
extern "C" void ext_0067B7F0();
extern "C" void ext_006A6EB0();
extern "C" void ext_006A7250();
extern "C" void ext_006A7256();
extern "C" void ext_007C5C00();
extern "C" double mem_00A9CE00;
extern "C" double mem_00993828;

// [0x0064E430] SkeletalJoint::vfunc_53 (291 bytes)
extern "C" void ext_007C5A20();
extern "C" void ext_007C93A0();
extern "C" void ext_007C93E0();
extern "C" void ext_007C9490();
extern "C" void ext_007C9550();
extern "C" void ext_0067E820();
extern "C" void ext_007D8700();

// [0x0064E1E0] SkeletalJoint::vfunc_6 (52 bytes)
extern "C" void ext_0064DF60();
extern "C" void ext_007C9260();
extern "C" void ext_007C97F0();

// [0x00656D90] SkeletalJoint::vfunc_54 (378 bytes)
extern "C" void ext_00435D00();
extern "C" void ext_006A7250();
extern "C" int mem_00924FA0;
extern "C" int mem_00925010;
extern "C" int mem_00924E90;
extern "C" int mem_00924E98;
extern "C" int mem_0092F67C;
extern "C" int mem_0098432C;
extern "C" int mem_0098431C;

extern "C" void ext_00554490();
extern "C" void ext_0067B7F0();
extern "C" void ext_00694B60();

extern "C" void ext_0064F9B0();
extern "C" void ext_0065F440();
extern "C" void ext_007C5900();
extern "C" void ext_007C59B0();
extern "C" void ext_007C5A30();
extern "C" void ext_007C5A50();
extern "C" void ext_007C5A70();
extern "C" void ext_007C5A90();
extern "C" void ext_007C5AB0();
extern "C" void ext_007C5AC0();
extern "C" void ext_007C5AD0();
extern "C" void ext_007C5AF0();
extern "C" void ext_007C5B10();
extern "C" void ext_007C5B30();
extern "C" void ext_007C5B40();
extern "C" void ext_007C5B50();
extern "C" void ext_007C5B60();
extern "C" void ext_007C6310();
extern "C" void ext_007C6320();

extern "C" void ext_0067E7B0();
extern "C" void ext_0067E880();
extern "C" void ext_004875A0();

// [0x00646520] SkeletalJoint::vfunc_1 (17 bytes)
extern "C" void __fastcall fn_00646520(void* self) {
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, int, int))ext_007C5C30)(a, 0, 0);
}

// [0x006463C0] SkeletalJoint::vfunc_21 (20 bytes)
extern "C" void __fastcall fn_006463C0(void* self, int edx_unused, int a1) {
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, int))ext_007C5C50)(a, a1);
}

// [0x006463E0] SkeletalJoint::vfunc_20 (20 bytes)
extern "C" void __fastcall fn_006463E0(void* self, int edx_unused, int a1) {
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, int))ext_007C5C60)(a, a1);
}

// [0x006463A0] SkeletalJoint::vfunc_16 (20 bytes)
extern "C" void __fastcall fn_006463A0(void* self, int edx_unused, int a1) {
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, int))ext_007C59C0)(a, a1);
}

// [0x00646400] SkeletalJoint::vfunc_22 (23 bytes)
extern "C" void __fastcall fn_00646400(void* self, int edx_unused, float a1) {
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, float))ext_007C5C70)(a, a1);
}

// [0x00646420] SkeletalJoint::vfunc_28 (23 bytes)
extern "C" void __fastcall fn_00646420(void* self, int edx_unused, float a1) {
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, float))ext_007C5C80)(a, a1);
}

// [0x00646440] SkeletalJoint::vfunc_25 (23 bytes)
extern "C" void __fastcall fn_00646440(void* self, int edx_unused, float a1) {
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, float))ext_007C5C90)(a, a1);
}

// [0x00646460] SkeletalJoint::vfunc_23 (23 bytes)
extern "C" void __fastcall fn_00646460(void* self, int edx_unused, float a1) {
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, float))ext_007C5CA0)(a, a1);
}

// [0x00646480] SkeletalJoint::vfunc_29 (23 bytes)
extern "C" void __fastcall fn_00646480(void* self, int edx_unused, float a1) {
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, float))ext_007C5CB0)(a, a1);
}

// [0x006464A0] SkeletalJoint::vfunc_26 (23 bytes)
extern "C" void __fastcall fn_006464A0(void* self, int edx_unused, float a1) {
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, float))ext_007C5CC0)(a, a1);
}

// [0x006464C0] SkeletalJoint::vfunc_24 (23 bytes)
extern "C" void __fastcall fn_006464C0(void* self, int edx_unused, float a1) {
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, float))ext_007C5CD0)(a, a1);
}

// [0x006464E0] SkeletalJoint::vfunc_30 (23 bytes)
extern "C" void __fastcall fn_006464E0(void* self, int edx_unused, float a1) {
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, float))ext_007C5CE0)(a, a1);
}

// [0x00646500] SkeletalJoint::vfunc_27 (23 bytes)
extern "C" void __fastcall fn_00646500(void* self, int edx_unused, float a1) {
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, float))ext_007C5CF0)(a, a1);
}

// [0x0064E360] SkeletalJoint::vfunc_55 (28 bytes)
extern "C" void __fastcall fn_0064E360(void* self, int edx_unused, int a1) {
    int b = ((int (__cdecl*)(int))ext_007D8700)(*(int*)((char*)self + 0x64));
    ((void (__cdecl*)(int, int, int))ext_007C93A0)(b, 0, a1);
}

// [0x0064E9E0] SkeletalJoint::vfunc_17 (55 bytes)
extern "C" void __fastcall fn_0064E9E0(void* self, int edx_unused, float* out) {
    char* p = (char*)self;
    out[0] = *(float*)(p + 0x70);
    out[1] = *(float*)(p + 0x74);
    out[2] = *(float*)(p + 0x78);
    out[0] = out[0] / *(float*)(p + 0x7C);
    out[1] = out[1] / *(float*)(p + 0x80);
    out[2] = out[2] / *(float*)(p + 0x84);
}

// [0x0064E5B0] SkeletalJoint::vfunc_37 (117 bytes)
extern "C" void __fastcall fn_0064E5B0(void* self, int edx_unused, const float* src, float* dst) {
    char* s = (char*)self;
    float tmp[3];
    tmp[0] = src[0];
    tmp[1] = src[1];
    tmp[2] = src[2];
    tmp[0] = tmp[0] - *(float*)(s + 0x70);
    tmp[1] = tmp[1] - *(float*)(s + 0x74);
    tmp[2] = tmp[2] - *(float*)(s + 0x78);
    volatile float* d = dst;
    d[0] = tmp[0];
    d[1] = tmp[1];
    d[2] = tmp[2];
    d[0] = d[0] * *(float*)(s + 0x7c);
    d[1] = d[1] * *(float*)(s + 0x80);
    d[2] = d[2] * *(float*)(s + 0x84);
}

// [0x00646320] SkeletalJoint::vfunc_32 (64 bytes)
extern "C" void __fastcall fn_00646320(void* self, int edx_unused, float* a1) {
    float tmp[3];
    tmp[0] = a1[0];
    tmp[1] = a1[1];
    tmp[2] = a1[2];
    ((void (__fastcall*)(void*, int, float*))ext_0064E630)(self, edx_unused, tmp);
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, float*))ext_007C5B70)(a, tmp);
}

// [0x0064E280] SkeletalJoint::vfunc_15 (155 bytes)
extern "C" void __fastcall fn_0064E280(void* self, int edx_unused, float* out) {
    float p[3];
    float q[3];
    float tmp[3];
    p[2] = 0.0f;
    p[1] = 0.0f;
    p[0] = 0.0f;
    q[2] = 0.0f;
    q[1] = 0.0f;
    q[0] = 0.0f;
    ((void (__cdecl*)(int, int, float*))ext_007C93A0)(
        ((int (__cdecl*)(int))ext_007D8700)(*(int*)((char*)self + 0x64)), 0, q);
    ((void (__cdecl*)(int, int, float*))ext_007C93A0)(
        ((int (__cdecl*)(int))ext_007D8700)(*(int*)((char*)self + 0x64)), 1, p);
    tmp[0] = p[0] - q[0];
    tmp[1] = p[1] - q[1];
    tmp[2] = p[2] - q[2];
    volatile float* d = out;
    d[0] = tmp[0];
    d[1] = tmp[1];
    d[2] = tmp[2];
}

// [0x00646360] SkeletalJoint::vfunc_33 (64 bytes)
extern "C" void __fastcall fn_00646360(void* self, int edx_unused, float* a1) {
    float tmp[3];
    tmp[0] = a1[0];
    tmp[1] = a1[1];
    tmp[2] = a1[2];
    ((void (__fastcall*)(void*, int, float*))ext_0064E6C0)(self, edx_unused, tmp);
    int a = *(int*)((char*)self + 0x64);
    ((void (__cdecl*)(int, float*))ext_007C5BA0)(a, tmp);
}

// [0x006552E0] SkeletalJoint::vfunc_14 (71 bytes)
extern "C" void __fastcall fn_006552E0(void* self, int edx_unused, void* a1) {
    float m[9];
    m[2] = 0.0f;
    m[1] = 0.0f;
    m[5] = 0.0f;
    m[3] = 0.0f;
    m[7] = 0.0f;
    m[6] = 0.0f;
    m[0] = 1.0f;
    m[4] = 1.0f;
    m[8] = 1.0f;
    ((void (__stdcall*)(float*))ext_006501E0)(m);
    ((void (__thiscall*)(void*, float*))ext_00694330)(a1, m);
}

// [0x00650CD0] SkeletalJoint::vfunc_13 (168 bytes)
extern "C" void __fastcall fn_00650CD0(void* self, int edx_unused, float* a1) {
    float v[3];
    v[2] = 0.0f;
    v[1] = 0.0f;
    v[0] = 0.0f;
    ((void (__thiscall*)(void*, float*))(*(void***)self)[18])(self, v);

    float m[9];
    m[2] = 0.0f;
    m[1] = 0.0f;
    m[5] = 0.0f;
    m[3] = 0.0f;
    m[7] = 0.0f;
    m[6] = 0.0f;
    m[0] = 1.0f;
    m[4] = 1.0f;
    m[8] = 1.0f;
    ((void (__thiscall*)(void*, float*))ext_006501E0)(self, m);
    ((void (__thiscall*)(float*, float*))ext_00694880)(m, a1);

    volatile float* p = a1;
    p[0] /= v[0];
    p[1] /= v[1];
    p[2] /= v[2];
    p[0] /= *(float*)((char*)self + 0x7c);
    p[1] /= *(float*)((char*)self + 0x80);
    p[2] /= *(float*)((char*)self + 0x84);
}

// [0x00650A30] SkeletalJoint::vfunc_12 (189 bytes)
extern "C" void __fastcall fn_00650A30(void* self, int edx_unused, void* arg1, unsigned char flag) {
    Mat3_00650A30 mat;
    mat.m[2] = 0.0f; mat.m[1] = 0.0f; mat.m[5] = 0.0f;
    mat.m[3] = 0.0f; mat.m[7] = 0.0f; mat.m[6] = 0.0f;
    mat.m[0] = 1.0f; mat.m[4] = 1.0f; mat.m[8] = 1.0f;
    ((void (__thiscall*)(void*, Mat3_00650A30*))ext_006501E0)(self, &mat);
    if (flag) {
        ((void (__thiscall*)(Mat3_00650A30*, void*))ext_00694880)(&mat, arg1);
    } else {
        Vec3_00650A30 vec;
        vec.w = 0.0f;
        vec.z = 0.0f;
        vec.y = 0.0f;
        vec.x = 0.0f;
        ((void (__thiscall*)(Vec3_00650A30*, Mat3_00650A30*))ext_00694330)(&vec, &mat);
        vec.x *= *(double*)&mem_00993830;
        vec.y *= *(double*)&mem_00993830;
        vec.z *= *(double*)&mem_00993830;
        ((void (__thiscall*)(Vec3_00650A30*, void*))ext_006946C0)(&vec, arg1);
        void** vtbl = *(void***)self;
        ((void (__thiscall*)(void*, void*, void*))vtbl[0x94 / 4])(self, arg1, arg1);
    }
}

// [0x0064E320] SkeletalJoint::vfunc_50 (53 bytes)
extern "C" void __fastcall fn_0064E320(void* self) {
    char* p = (char*)self;
    *(int*)(p + 0x88) = 0;
    if (*(int*)(p + 0x64) != 0) {
        void** vt = *(void***)self;
        ((void (__fastcall*)(void*))vt[7])(self);
        int a = *(int*)(p + 0x64);
        int b = ((int (__cdecl*)(int))ext_007D8700)(a);
        ((void (__cdecl*)(int))ext_007C9930)(b);
        *(int*)(p + 0x64) = 0;
    }
}

extern "C" void __fastcall fn_0064E1E0(void* self) {
    int r = ((int (__cdecl*)(int))ext_007D8700)(*(int*)((char*)self + 0x64));
    if (((int (__cdecl*)(int))ext_007C9260)(r) == 0) {
        ((void (__fastcall*)(void*))ext_0064DF60)(self);
        int r2 = ((int (__cdecl*)(int))ext_007D8700)(*(int*)((char*)self + 0x64));
        ((void (__cdecl*)(int))ext_007C97F0)(r2);
    }
}
