// Decompiled translation unit: src/classes/ButtonPanel.cpp

extern "C" void __stdcall ext_006A5E4E(int a1, int a2, int a3, int a4, int a5, int a6);
extern "C" int mem_009256E0;

extern "C" int mem_00925694;
extern "C" void ext_006A600A();

extern "C" void* ext_006A5EDE();
extern "C" int __fastcall ext_006A5EC0(void*);
extern "C" void ext_006A6328();
extern "C" int mem_009256AC;
extern "C" int mem_00936F44;
extern "C" int mem_00936F38;
extern "C" int mem_00936F2C;
extern "C" int mem_00936F20;
extern "C" int mem_00936F14;
extern "C" int mem_00936F08;
extern "C" int mem_00936EFC;

extern "C" void ext_00455F10();
extern "C" void ext_006A5CE6();
extern "C" void ext_006A64AE();
extern "C" int mem_0092571C;
extern "C" int mem_009242F0;
extern "C" int mem_00924300;
extern "C" int mem_009242F4;

extern "C" void ext_00454E80();
extern "C" void ext_00455CB0();
extern "C" void ext_00455F40();
extern "C" void ext_006A5FF2();
extern "C" void ext_006A5FFE();
extern "C" void ext_006A6100();
extern "C" void ext_006A6106();
extern "C" void ext_006A610C();
extern "C" int mem_00924084;
extern "C" int mem_00925678;

extern "C" void ext_006A6532();

extern "C" void ext_00455F40();
extern "C" void ext_006A6046();
extern "C" void ext_006A67A8();
extern "C" int mem_00925718;
extern "C" int mem_00925690;


// [0x004582F0] ButtonPanel::vfunc_81 (35 bytes)
extern "C" void ext_00454DB0();
extern "C" void ext_006A5FE0();

// [0x00454C30] ButtonPanel::vfunc_102 (212 bytes)
extern "C" int mem_00925670;
extern "C" void ext_00455F40();
extern "C" void ext_00456370();

// [0x004571B0] ButtonPanel::vfunc_100 (494 bytes)
extern "C" void ext_00455CB0();
extern "C" void ext_00455CD0();
extern "C" void ext_00456510();
extern "C" void ext_006A6004();
extern "C" void ext_006A61A8();
extern "C" void ext_006A67D2();
extern "C" int mem_00925690;
extern "C" int mem_0092564C;
extern "C" int mem_009256B4;
extern "C" int mem_009240C8;
extern "C" int mem_00925620;

// [0x00456740] ButtonPanel::vfunc_103 (531 bytes)
extern "C" void ext_00456680();
extern "C" void ext_00455C20();
extern "C" void ext_006A5E5A();
extern "C" void ext_006A63BE();
extern "C" void ext_006A60EE();
extern "C" int mem_00925690;
extern "C" int mem_0092564C;

extern "C" void ext_00457B90();
extern "C" void ext_00457BB0();
extern "C" void ext_006A6778();
extern "C" void ext_006A6784();
extern "C" int mem_009256A4;
extern "C" int mem_009256A8;
extern "C" int mem_00925624;
extern "C" int mem_0092566C;
extern "C" int mem_00936D44;

struct CSize_457F60 {
    int cx;
    int cy;
};

extern "C" int mem_0087EBC8;

extern "C" void ext_00455CB0();
extern "C" void ext_00455CD0();
extern "C" void ext_00456510();
extern "C" void ext_004573A0();
extern "C" void ext_006A5E00();
extern "C" void ext_006A60EE();
extern "C" void ext_006A6778();
extern "C" void ext_006A6784();
extern "C" void ext_006A67DE();
extern "C" int mem_0087EBA8;
extern "C" int mem_009256D8;
extern "C" int mem_00925668;
extern "C" int mem_00925690;
extern "C" int mem_00936D44;

// [0x004582D0] ButtonPanel::vfunc_94 (30 bytes)
extern "C" void __fastcall fn_004582D0(void* self, int edx_unused, unsigned char a1) {
    *((unsigned char*)self + 0x128) = a1;
    ext_006A5E4E(0, 0, 0, 0, 0, 0x27);
}

// [0x004090F0] ButtonPanel::vfunc_66 (42 bytes)
extern "C" void __fastcall fn_004090F0(void* self, int edx_unused, int a1) {
    typedef int (__stdcall *SendMessageFn)(unsigned int, unsigned int, unsigned int, int);
    typedef void (__thiscall *ThisFn)(void*, int);
    unsigned int hwnd = *(unsigned int*)((unsigned char*)self + 0x15c);
    ((SendMessageFn)mem_00925694)(hwnd, 0x407, 0, a1);
    ((ThisFn)ext_006A600A)(self, a1);
}

// [0x004564E0] ButtonPanel::vfunc_98 (44 bytes)
extern "C" void __fastcall fn_004564E0(void* self) {
    typedef void (__thiscall *VFn)(void*);
    typedef void (__stdcall *RelFn)(void);
    (*(VFn*)(*(unsigned char**)self + 0x190))(self);
    *(int*)((unsigned char*)self + 0xdc) = 0;
    ((RelFn)mem_009256E0)();
    void* p = *(void**)((unsigned char*)self + 0x88);
    *(unsigned int*)((unsigned char*)p + 0xd0) |= 0xc;
}

// [0x00456B50] ButtonPanel::vfunc_96 (208 bytes)
extern "C" void __fastcall fn_00456B50(void* self, int edx_unused, int a1) {
    typedef int (__cdecl *WPrintfFn)(void*, const void*, ...);
    typedef void (__thiscall *WriteProfileFn)(void*, const void*, const void*, int);
    int buf[64];
    void* app = ext_006A5EDE();
    void* edi = *(void**)((char*)app + 4);
    int res = ext_006A5EC0(self);
    (*(WPrintfFn*)&mem_009256AC)(buf, &mem_00936F44, a1, res);
    ((WriteProfileFn)ext_006A6328)(edi, buf, &mem_00936F38, *(int*)((char*)self + 0x9c));
    ((WriteProfileFn)ext_006A6328)(edi, buf, &mem_00936F2C, *(int*)((char*)self + 0xa0));
    ((WriteProfileFn)ext_006A6328)(edi, buf, &mem_00936F20, *(int*)((char*)self + 0xa4));
    ((WriteProfileFn)ext_006A6328)(edi, buf, &mem_00936F14, *(int*)((char*)self + 0xa8));
    ((WriteProfileFn)ext_006A6328)(edi, buf, &mem_00936F08, *(int*)((char*)self + 0xac));
    ((WriteProfileFn)ext_006A6328)(edi, buf, &mem_00936EFC, *(int*)((char*)self + 0xb0));
}
