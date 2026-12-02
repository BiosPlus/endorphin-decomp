// Decompiled translation unit: src/ExprParser/Vector3Type.cpp

#include <math.h>
extern "C" void ext_006719A0();

// [0x0066B5D0] ExprParser::Vector3Type::vfunc_35 (19 bytes)
extern "C" void ext_00699000();

// [0x006719C0] ExprParser::Vector3Type::vfunc_29 (21 bytes)
extern "C" void ext_006715C0();

// [0x0066D0C0] ExprParser::Vector3Type::vfunc_30 (26 bytes)
extern "C" void ext_0066C030();

// [0x006719E0] ExprParser::Vector3Type::vfunc_28 (28 bytes)
extern "C" void ext_006715C0();

// [0x00671A00] ExprParser::Vector3Type::vfunc_11 (37 bytes)
extern "C" void ext_006719A0();

// [0x0066B5A0] ExprParser::Vector3Type::vfunc_33 (34 bytes)
extern "C" void ext_00698B50();

// [0x0066B560] ExprParser::Vector3Type::vfunc_5 (57 bytes)
extern "C" int mem_00B59648;
extern "C" int mem_00B59644;
extern "C" int mem_00B59640;
extern "C" int mem_00B5963C;

// [0x0066B770] ExprParser::Vector3Type::vfunc_47 (78 bytes)
extern "C" void ext_006A7250();

// [0x0066B5F0] ExprParser::Vector3Type::vfunc_4 (41 bytes)
extern "C" void ext_0067B5F0();

// [0x0066B530] ExprParser::Vector3Type::vfunc_0 (41 bytes)
extern "C" void ext_00672110();

// [0x0066D040] ExprParser::Vector3Type::vfunc_18 (113 bytes)
extern "C" void ext_00672110();
extern "C" void ext_006A6C87();
extern "C" int mem_00B59684;
extern "C" int mem_00B5967C;
extern "C" int mem_009217B0;

// [0x0066D0E0] ExprParser::Vector3Type::vfunc_50 (49 bytes)
extern "C" void ext_004B70B0();

extern "C" void __fastcall fn_0066B770(void* self, int edx_unused, void* a1) {
    typedef float* (__thiscall *Get3Fn)(void*, void*);
    typedef void (__thiscall *Sink2Fn)(void*, void*, float);
    void** obj = *(void***)((char*)a1 + 0x4);
    float* v = ((Get3Fn)(*(void***)obj)[5])(obj, a1);
    float len = (float)sqrt((double)(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]));
    void** obj2 = *(void***)((char*)a1 + 0x4);
    ((Sink2Fn)(*(void***)obj2)[7])(obj2, a1, len);
}

// [0x00671A30] ExprParser::Vector3Type::vfunc_41 (48 bytes)
extern "C" void __fastcall fn_00671A30(void* self, int edx, float** arg1, void* arg2) {
    ((void (__thiscall*)(void*, void*))ext_006719A0)(self, arg1);
    void* obj = *(void**)((char*)arg2 + 4);
    void** vtbl = *(void***)obj;
    typedef float* (__thiscall *VFunc)(void*, void*);
    float* src = ((VFunc)vtbl[5])(obj, arg2);
    float* dst = *arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}
