// Decompiled translation unit: src/ExprParser/RealType.cpp

#include <math.h>
#pragma intrinsic(fabs)

// [0x0066ADC0] ExprParser::RealType::vfunc_3 (32 bytes)
extern "C" double mem_00987B78;

// [0x0066B0B0] ExprParser::RealType::vfunc_8 (17 bytes)
extern "C" void ext_006720C0();

// [0x0066AD40] ExprParser::RealType::vfunc_0 (38 bytes)
extern "C" void ext_00672080();

// [0x0066AD80] ExprParser::RealType::vfunc_2 (55 bytes)
extern "C" void ext_006A6DE0();
extern "C" int mem_00993828;

// [0x0066CEA0] ExprParser::RealType::vfunc_42 (97 bytes)
typedef float (__thiscall *RealVfunc1Fn)(void* self, void* arg);

// [0x0066CE30] ExprParser::RealType::vfunc_18 (98 bytes)
extern "C" void ext_00672080();
extern "C" void ext_006A6C87();
extern "C" int mem_00B59654;
extern "C" int mem_00B5964C;

// [0x0066ADE0] ExprParser::RealType::vfunc_4 (40 bytes)
extern "C" void ext_0046C390();

// [0x0066EDE0] ExprParser::RealType::vfunc_50 (63 bytes)
extern "C" void ext_00487A30();
extern "C" int mem_0098B7B4;

extern "C" int __stdcall fn_0066ADC0(float* value) {
    return ((double)*value >= mem_00987B78) ? 1 : 0;
}

extern "C" int __fastcall fn_0066CEA0(void* self, int edx_unused, void* a1, void* a2) {
    void* o1 = *(void**)((char*)a1 + 0x4);
    float f1 = ((RealVfunc1Fn)(*(void***)o1)[1])(o1, a1);
    void* o2 = *(void**)((char*)a2 + 0x4);
    float f2 = ((RealVfunc1Fn)(*(void***)o2)[1])(o2, a2);
    float d = (float)(f1 - f2);
    d = (float)fabs((double)d);
    return ((double)d <= mem_00987B78) ? 1 : 0;
}
