// Decompiled translation unit: src/ExprParser/StringType.cpp

// [0x0066B510] ExprParser::StringType::vfunc_35 (19 bytes)
extern "C" void ext_00698F80();

typedef void (__thiscall *Callee_00698F80)(void* self, void* arg);

// [0x00671860] ExprParser::StringType::vfunc_29 (21 bytes)
extern "C" void ext_006714E0();

typedef void* (__thiscall *Callee_006714E0)(void* self, int a, int b);

// [0x0066EEC0] ExprParser::StringType::vfunc_30 (26 bytes)
extern "C" void ext_0066E050();

typedef void (__thiscall *Callee_0066E050)(void* self, void* arg);

// [0x0066B270] ExprParser::StringType::vfunc_2 (27 bytes)
extern "C" void ext_0046C490();

typedef void* (__cdecl *Callee_0046C490)(void* a);

// [0x006718A0] ExprParser::StringType::vfunc_10 (28 bytes)
extern "C" void ext_00671840();
extern "C" int mem_00924FDC;

// [0x0066B240] ExprParser::StringType::vfunc_1 (42 bytes)
extern "C" int mem_00924FF0;
extern "C" int mem_009251F0;

// [0x0066B2E0] ExprParser::StringType::vfunc_4 (61 bytes)
extern "C" void ext_004276B0();
extern "C" int mem_00924FE4;

// [0x0066B290] ExprParser::StringType::vfunc_3 (71 bytes)
extern "C" int mem_00924FC0;

// [0x006718C0] ExprParser::StringType::vfunc_41 (102 bytes)
extern "C" void ext_0041CEB0();
extern "C" int mem_00924FF4;

// [0x00671930] ExprParser::StringType::vfunc_43 (102 bytes)
extern "C" void ext_00671840();
extern "C" void ext_0041CEB0();
extern "C" int mem_00924FD8;
extern "C" int mem_00924FF4;

// [0x0066B410] ExprParser::StringType::vfunc_42 (136 bytes)
extern "C" void ext_0041CEB0();
extern "C" int mem_00924FC4;
extern "C" int mem_00924FF4;

// [0x0066EEE0] ExprParser::StringType::vfunc_50 (135 bytes)
extern "C" void ext_0041CEB0();
extern "C" void ext_00486CB0();
extern "C" int mem_00924FF4;

// [0x0066B350] ExprParser::StringType::vfunc_25 (188 bytes)
// Stack-argument thiscall (ret 8). Builds "\"" + sub_0041CEB0(a2) + "\"" with the
// result constructed directly into the a2 return slot; EH frame + temporaries follow the original.
extern "C" void ext_0041CEB0();
extern "C" int mem_00924FE4;
extern "C" int mem_00924FD0;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FF4;

extern "C" void ext_006720E0();

extern "C" void ext_0041CE40();

// [0x0066CFD0] ExprParser::StringType::vfunc_18 (97 bytes)
extern "C" void ext_006A6C87();
extern "C" int mem_00B59678;
extern "C" int mem_00B59670;

// [0x0066B4A0] ExprParser::StringType::vfunc_33 (109 bytes)
extern "C" void ext_00698AD0();
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

extern "C" void __fastcall fn_0066B510(void* self, int edx_unused, void** a1, void* a2) {
    ((Callee_00698F80)ext_00698F80)(a2, *a1);
}

extern "C" void __fastcall fn_00671860(void* self, int edx_unused, void** a1) {
    *a1 = ((Callee_006714E0)ext_006714E0)((char*)self + 4, 1, 0);
}

extern "C" void __fastcall fn_0066EEC0(void* self, int edx_unused, void** a1) {
    ((Callee_0066E050)ext_0066E050)((char*)self + 4, *a1);
    *a1 = 0;
}

extern "C" void* __stdcall fn_0066B270(void** a1) {
    if (*a1) {
        return ((Callee_0046C490)ext_0046C490)(*a1);
    }
    return 0;
}

// [0x00671880] ExprParser::StringType::vfunc_28 (28 bytes)
extern "C" void* __fastcall fn_00671880(void* self, int edx_unused, void** a1, void** a2) {
    *a1 = ((Callee_006714E0)ext_006714E0)((char*)self + 4, 1, (int)*a2);
    return a1;
}
