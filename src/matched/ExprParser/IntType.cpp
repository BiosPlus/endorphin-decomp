// Decompiled translation unit: src/ExprParser/IntType.cpp

// [0x0066B0F0] ExprParser::IntType::vfunc_7 (20 bytes)
extern "C" void __fastcall ext_00672080(void* self, float v);

// [0x0066AE10] ExprParser::IntType::vfunc_0 (35 bytes)
extern "C" void ext_006720C0();

// [0x0066B140] ExprParser::IntType::vfunc_42 (46 bytes)
typedef void* (__thiscall *IntTypeVfn2)(void* self, void* arg);

// [0x0066CF10] ExprParser::IntType::vfunc_18 (94 bytes)
extern "C" void ext_006A6C87();
extern "C" int mem_00B59660;

// [0x0066AE60] ExprParser::IntType::vfunc_4 (37 bytes)
extern "C" void ext_0046C500();

// [0x0066EE20] ExprParser::IntType::vfunc_50 (65 bytes)
extern "C" void ext_004769F0();
extern "C" void __fastcall fn_0066B0F0(void* self, int edx_unused, void* a1, float v) {
    ext_00672080(a1, v);
}
extern "C" bool __fastcall fn_0066B140(void* self, int edx_unused, void* a1, void* a2) {
    void* o1 = *(void**)((char*)a1 + 0x4);
    void* r1 = ((IntTypeVfn2)(*(void***)o1)[2])(o1, a1);
    void* o2 = *(void**)((char*)a2 + 0x4);
    void* r2 = ((IntTypeVfn2)(*(void***)o2)[2])(o2, a2);
    return r1 == r2;
}
