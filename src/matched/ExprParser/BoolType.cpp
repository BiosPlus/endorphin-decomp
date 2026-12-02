// Decompiled translation unit: src/ExprParser/BoolType.cpp

// [0x0046C430] ExprParser::BoolType::vfunc_51 (10 bytes)
extern "C" void ext_006A724A();

// [0x0067A6E0] ExprParser::BoolType::vfunc_34 (17 bytes)
extern "C" void ext_0041CF50();

// [0x0067A700] ExprParser::BoolType::vfunc_35 (19 bytes)
extern "C" void ext_00698ED0();

// [0x0067A750] ExprParser::BoolType::vfunc_8 (32 bytes)
extern "C" void ext_006720C0();

// [0x0067A6B0] ExprParser::BoolType::vfunc_33 (33 bytes)
extern "C" void ext_00698A90();

// [0x0067AA30] ExprParser::BoolType::vfunc_25 (31 bytes)
extern "C" void ext_0041CEB0();

// [0x0067A720] ExprParser::BoolType::vfunc_7 (35 bytes)
extern "C" void ext_00672080();

// [0x0066AE90] ExprParser::BoolType::vfunc_0 (36 bytes)
extern "C" void ext_006720A0();

// [0x0066AF10] ExprParser::BoolType::vfunc_4 (38 bytes)
extern "C" void ext_0046C460();

// [0x0067AA50] ExprParser::BoolType::vfunc_46 (79 bytes)
extern "C" void ext_006A6EEC();

// [0x0066CF70] ExprParser::BoolType::vfunc_18 (94 bytes)
extern "C" void ext_006720A0();
extern "C" void ext_006A6C87();
extern "C" int mem_00B5966C;
extern "C" int mem_00B59664;

// [0x0067A980] ExprParser::BoolType::vfunc_17 (166 bytes)
extern "C" void ext_0041CF00();
extern "C" void ext_00671F30();

// [0x0066EE70] ExprParser::BoolType::vfunc_50 (65 bytes)
extern "C" void ext_0049AD90();

// [0x0067A790] ExprParser::BoolType::vfunc_10 (32 bytes)
extern "C" void ext_006720E0();

// [0x0067A7B0] ExprParser::BoolType::vfunc_11 (32 bytes)
extern "C" void ext_00672110();

// [0x0067ABD0] ExprParser::BoolType::vfunc_23 (449 bytes)
extern "C" void ext_0048B4C0();
extern "C" void ext_006651D0();
extern "C" void ext_00671F50();
extern "C" void ext_0067FA00();
extern "C" void ext_00680800();
extern "C" void ext_00680C10();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FC0;
extern "C" int mem_00924EA8;
extern "C" int mem_00924FF4;
extern "C" int mem_0098C5C0;
extern "C" int mem_0092A0D0;
extern "C" int mem_0098C5B0;
extern "C" int mem_0098C59C;

// [0x005B65E0] ExprParser::BoolType::vfunc_5 (26 bytes)
extern "C" void ext_0046C3C0();
extern "C" void ext_006A6DD2();
extern "C" int mem_009DEC1C;

extern "C" void __stdcall fn_0067A750(void* a1, void* a2) {
    typedef void (__thiscall *VFn)(void* self, void* a);
    char* obj = (char*)a1;
    char* inner = *(char**)(obj + 0x4);
    void** vtbl = *(void***)inner;
    VFn vf = (VFn)vtbl[0x78 / 4];
    vf(inner, a1);
    ((VFn)ext_006720C0)(a1, a2);
}

// [0x0066AEC0] ExprParser::BoolType::vfunc_1 (35 bytes)
extern "C" float __stdcall fn_0066AEC0(char* a1) {
    return (*a1 != 0) ? 1.0f : 0.0f;
}

extern "C" void __fastcall fn_0067A720(void* self, int edx_unused, char* a1, float a2) {
    typedef void (__thiscall *VFn)(void* self, void* a);
    typedef void (__thiscall *SubFn)(void* self, float a);
    char* inner = *(char**)(a1 + 0x4);
    void** vtbl = *(void***)inner;
    ((VFn)vtbl[0x78 / 4])(inner, a1);
    ((SubFn)ext_00672080)(a1, a2);
}

extern "C" void __stdcall fn_0067A790(void* a1, void* a2) {
    typedef void (__thiscall *VFn)(void* self, void* a);
    char* obj = (char*)a1;
    char* inner = *(char**)(obj + 0x4);
    void** vtbl = *(void***)inner;
    VFn vf = (VFn)vtbl[0x78 / 4];
    vf(inner, a1);
    ((VFn)ext_006720E0)(a1, a2);
}

extern "C" void __stdcall fn_0067A7B0(void* a1, void* a2) {
    typedef void (__thiscall *VFn)(void* self, void* a);
    char* obj = (char*)a1;
    char* inner = *(char**)(obj + 0x4);
    void** vtbl = *(void***)inner;
    VFn vf = (VFn)vtbl[0x78 / 4];
    vf(inner, a1);
    ((VFn)ext_00672110)(a1, a2);
}
