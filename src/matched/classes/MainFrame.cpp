// Decompiled translation unit: src/classes/MainFrame.cpp

// [0x0042F930] MainFrame::vfunc_27 (58 bytes)
extern "C" void ext_006A64AE();
extern "C" void ext_006A64B4();

// [0x00435FA0] MainFrame::vfunc_26 (66 bytes)
extern "C" void ext_00434E30();
extern "C" void ext_006A5EDE();
extern "C" void ext_006A6328();
extern "C" void ext_006A5CF8();
extern "C" int mem_0093A08C;
extern "C" int mem_0093A080;

// [0x004330B0] MainFrame::vfunc_66 (284 bytes)
extern "C" void ext_00433080();
extern "C" void ext_006A5DA0();
extern "C" void ext_006A5E00();
extern "C" void ext_006A6520();
extern "C" void ext_006A6E9E();
extern "C" int mem_00925654;
extern "C" int mem_009255F4;

// [0x004337A0] MainFrame::vfunc_0_off_D4 (492 bytes)
extern "C" void ext_0042FFE0();
extern "C" void ext_00529190();
extern "C" void ext_006A5FF2();
extern "C" void ext_006A5FFE();
extern "C" void ext_006A6118();
extern "C" void ext_006A611E();
extern "C" void ext_006A6190();
extern "C" void ext_006A6196();
extern "C" void ext_006A619C();
extern "C" void ext_006A61A2();
extern "C" void ext_006A6526();
extern "C" void ext_006A652C();
extern "C" int mem_009240AC;
extern "C" int mem_00925690;
extern "C" int mem_0092408C;
extern "C" int mem_009240F8;
extern "C" int mem_009240FC;
extern "C" int mem_009240E0;
extern "C" int mem_009240B4;
extern "C" int mem_009241E8;

extern "C" int __stdcall fn_0042F930(void* self) {
    typedef int (__stdcall *Fn1)(void*);
    typedef unsigned int (__stdcall *Fn2)(int, int, int, int);
    unsigned char* p = (unsigned char*)self;
    if (!((Fn1)ext_006A64B4)(self)) {
        return 0;
    }
    *(unsigned int*)(p + 0x2c) &= 0xfffffdffu;
    *(unsigned int*)(p + 0x28) = ((Fn2)ext_006A64AE)(0, 0, 0, 0);
    *(unsigned int*)(p + 0x08) = 0;
    return 1;
}
