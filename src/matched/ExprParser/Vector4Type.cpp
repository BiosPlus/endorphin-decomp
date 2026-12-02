// Decompiled translation unit: src/ExprParser/Vector4Type.cpp

#include <math.h>

// [0x00671A60] ExprParser::Vector4Type::vfunc_29 (21 bytes)
extern "C" void ext_00671690();

// [0x0066EF70] ExprParser::Vector4Type::vfunc_30 (26 bytes)
extern "C" void ext_0066C030();

// [0x0066B990] ExprParser::Vector4Type::vfunc_46 (67 bytes)
extern "C" void ext_00547820();

// [0x0066B8E0] ExprParser::Vector4Type::vfunc_45 (167 bytes)
extern "C" void ext_0053B470();

// [0x006710B0] ExprParser::Vector4Type::vfunc_0 (35 bytes)
extern "C" void ext_00672150();

extern "C" void ext_004D02B0();
extern "C" int mem_0098B18C;

extern "C" void __fastcall fn_00671A60(void* self, int edx_unused, int* out) {
    typedef int (__thiscall *Callee)(void*, int, int);
    *out = reinterpret_cast<Callee>(ext_00671690)(static_cast<char*>(self) + 4, 0, 0);
}

extern "C" void __fastcall fn_0066EF70(void* self, int edx_unused, int* out) {
    typedef void (__thiscall *Callee)(void*, int);
    reinterpret_cast<Callee>(ext_0066C030)(static_cast<char*>(self) + 4, *out);
    *out = 0;
}

// [0x00671A80] ExprParser::Vector4Type::vfunc_28 (28 bytes)
extern "C" int* __fastcall fn_00671A80(void* self, int edx_unused, int* out, int* in) {
    typedef int (__thiscall *Callee)(void*, int, int);
    *out = reinterpret_cast<Callee>(ext_00671690)(static_cast<char*>(self) + 4, 1, *in);
    return out;
}

// [0x0066B7C0] ExprParser::Vector4Type::vfunc_41 (46 bytes)
extern "C" void __fastcall fn_0066B7C0(void* self, int edx_unused, float** dst, char* src) {
    typedef float* (__thiscall *Callee)(void*, void*);
    void* obj = *reinterpret_cast<void**>(src + 4);
    void** vtbl = *reinterpret_cast<void***>(obj);
    float* v = reinterpret_cast<Callee>(vtbl[6])(obj, src);
    float* d = *dst;
    d[0] = v[0];
    d[1] = v[1];
    d[2] = v[2];
    d[3] = v[3];
}

// [0x0066D1D0] ExprParser::Vector4Type::vfunc_47 (86 bytes)
extern "C" void __fastcall fn_0066D1D0(void* self, int edx_unused, void* a1) {
    typedef float* (__thiscall *Get4Fn)(void*, void*);
    typedef void (__thiscall *Sink2Fn)(void*, void*, float);
    void** obj = *(void***)((char*)a1 + 0x4);
    float* v = ((Get4Fn)(*(void***)obj)[6])(obj, a1);
    float sum = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    float len = (float)sqrt((double)sum);
    void** obj2 = *(void***)((char*)a1 + 0x4);
    ((Sink2Fn)(*(void***)obj2)[7])(obj2, a1, len);
}
