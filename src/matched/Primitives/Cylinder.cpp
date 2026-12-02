// Decompiled translation unit: src/Primitives/Cylinder.cpp

extern "C" void ext_0053A610();
extern "C" void ext_0053AD10();
extern "C" int mem_00924FFC;

extern "C" void ext_005B11D0();
extern "C" void ext_0063E01E();
extern "C" void ext_0063E024();
extern "C" void ext_0063E02A();
extern "C" int mem_00925414;
extern "C" int mem_009253D0;
extern "C" int mem_00993828;
extern "C" int mem_00925404;

// [0x0053BA40] Primitives::Cylinder::vfunc_29 (32 bytes)
extern "C" void __fastcall fn_0053BA40(void* self) {
    typedef void (__fastcall *AnimVfunc29)(void*);
    unsigned char* p = static_cast<unsigned char*>(self);
    ((AnimVfunc29)ext_0053AD10)(self);
    *reinterpret_cast<int*>(p + 0x3c) = 0x14;
    *reinterpret_cast<int*>(p + 0x40) = 1;
    *(p + 0x44) = 1;
    *(p + 0x45) = 0x7a;
}
