
// [0x00582B60] Acclaim2MotionIO::vfunc_3 (38 bytes)
extern "C" void ext_00553720();
extern "C" void ext_00640390();
extern "C" int mem_00A9ECE8;

// [0x00583580] Acclaim2MotionIO::vfunc_10 (171 bytes)
extern "C" void ext_00406FC0();
extern "C" void ext_00558A10();
extern "C" void ext_00559180();
extern "C" void ext_0055D2C0();
extern "C" void ext_0055D600();
extern "C" __declspec(dllimport) bool __fastcall imp_00924fec(void* str);
extern "C" __declspec(dllimport) void __fastcall imp_00924ea8(void* str);

// [0x00583630] Acclaim2MotionIO::vfunc_14 (878 bytes)
extern "C" void ext_00581D90();
extern "C" void ext_0057BB20();
extern "C" void ext_005828C0();
extern "C" void ext_00430EF0();
extern "C" void ext_00421C00();
extern "C" void ext_005557A0();
extern "C" void ext_00662D00();
extern "C" void ext_00663690();
extern "C" void ext_006629B0();
extern "C" int mem_00924EA8;
extern "C" int mem_00924FEC;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00955998;
extern "C" int mem_00925134;

// [0x00583ED0] Acclaim2MotionIO::vfunc_13 (1472 bytes)
extern "C" void ext_004026E0();
extern "C" void ext_00406FC0();
extern "C" void ext_0040ECB0();
extern "C" void ext_00435D00();
extern "C" void ext_00493D90();
extern "C" void ext_004F4E50();
extern "C" void ext_00553760();
extern "C" void ext_00557280();
extern "C" void ext_00566FE0();
extern "C" void ext_0057D7F0();
extern "C" void ext_0057D840();
extern "C" void ext_0057FD60();
extern "C" void ext_0057FE10();
extern "C" void ext_0057FEC0();
extern "C" void ext_00581D90();
extern "C" void ext_00582A20();
extern "C" void ext_00582A70();
extern "C" void ext_00583DD0();
extern "C" void ext_00661E80();
extern "C" void ext_00661F70();
extern "C" void ext_006629B0();
extern "C" void ext_006629F0();
extern "C" void ext_00663690();
extern "C" void ext_0067E110();
extern "C" void ext_006A6DE0();
extern "C" int mem_00924E90;
extern "C" int mem_00924FA0;
extern "C" int mem_00924E98;
extern "C" int mem_0095A0C8;
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" int mem_00955998;
extern "C" int mem_00924EA8;
extern "C" int mem_00924FCC;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FD4;
extern "C" int mem_00924FE4;
extern "C" int mem_00925134;

// [0x00582BC0] Acclaim2MotionIO::vfunc_11 (2482 bytes)
extern "C" void ext_00421C00();
extern "C" void ext_00430EF0();
extern "C" void ext_0049EEE0();
extern "C" void ext_00555D70();
extern "C" void ext_005576F0();
extern "C" void ext_0055D0F0();
extern "C" void ext_0055D2C0();
extern "C" void ext_0057BB20();
extern "C" void ext_005828C0();
extern "C" void ext_005A0F70();
extern "C" void ext_00661A10();
extern "C" void ext_00664ED0();
extern "C" void ext_0067E470();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A6DD2();
extern "C" int mem_00924EA8;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;
extern "C" int mem_00925134;
extern "C" int mem_00924FC4;
extern "C" int mem_00924FE0;
extern "C" int mem_00924FF0;
extern "C" int mem_009251F0;
extern "C" int mem_00924FC0;
extern "C" int mem_00925130;

extern "C" void __fastcall fn_00583580(void* self, int /*edx*/, int /*arg1*/) {
    typedef void (__thiscall *FnThisPtr)(void*, void*);
    typedef void (__thiscall *FnThisInt)(void*, int);
    typedef void (__thiscall *FnThisVoid)(void*);

    char* base = (char*)self;
    void* s = base + 0x568;
    if (!imp_00924fec(s)) {
        void* obj_5c = base + 0x5c;
        void* obj_584 = base + 0x584;
        ((FnThisPtr)ext_00558A10)(obj_584, obj_5c);
        ((FnThisInt)ext_00559180)(obj_584, *(int*)(base + 0x418));
        *(int*)(base + 0x998) = *(int*)(base + 0x414);
        *(int*)(base + 0x9a4) = *(int*)(base + 0x420);
        *(int*)(base + 0x9a8) = *(int*)(base + 0x424);
        void* obj_42c = base + 0x42c;
        ((FnThisVoid)ext_0055D600)(obj_42c);
        ((FnThisPtr)(*(void***)obj_584)[10])(obj_584, s);
        ((FnThisInt)ext_0055D2C0)(obj_42c, *(int*)(base + 0x998));
        ((FnThisPtr)ext_00406FC0)(obj_5c, base + 0x5e0);
        imp_00924ea8(s);
    }
}
