// Decompiled translation unit: src/classes/CharacterDialog.cpp

// [0x0040CAA0] CharacterDialog::vfunc_90 (25 bytes)
extern "C" void ext_0040C380();
extern "C" void ext_006A5FDA();

// [0x0040CD90] CharacterDialog::vfunc_63 (94 bytes)
extern "C" void ext_006A5F44();

// [0x0040DA50] CharacterDialog::vfunc_84 (57 bytes)
extern "C" void ext_0040AE10();
extern "C" void ext_0040B5B0();
extern "C" void ext_0040C300();
extern "C" void ext_006A5FC8();

extern "C" void ext_0040F230();
extern "C" int mem_0093A0C8;
extern "C" int mem_0093A0CC;
extern "C" int mem_0093A0D0;
typedef void (__thiscall *fn_0040F230_t)(void*, int, int, int, int);

// [0x0040E2F0] CharacterDialog::vfunc_86 (296 bytes)
extern "C" void ext_0040C6F0();
extern "C" void ext_0040C7F0();
extern "C" void ext_0040DF30();
extern "C" void ext_006A5FB0();
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

extern "C" void __fastcall fn_0040CD90(void* self, int edx_unused, int a1) {
    typedef void (__stdcall *DdxFn)(int, int, void*);
    char* p = (char*)self;
    DdxFn ddx = (DdxFn)ext_006A5F44;
    ddx(a1, 0x46e, p + 0x84);
    ddx(a1, 0x4c8, p + 0xe8);
    ddx(a1, 0x4, p + 0x13c);
    ddx(a1, 0x1, p + 0x1b0);
    ddx(a1, 0x2, p + 0x224);
}

// [0x0040A940] CharacterDialog::vfunc_91 (101 bytes)
extern "C" void __fastcall fn_0040A940(void* self) {
    fn_0040F230_t f = (fn_0040F230_t)ext_0040F230;
    f((char*)self + 0x13c, mem_0093A0CC, mem_0093A0C8, mem_0093A0D0, mem_0093A0C8);
    f((char*)self + 0x1b0, mem_0093A0CC, mem_0093A0C8, mem_0093A0D0, mem_0093A0C8);
    f((char*)self + 0x224, mem_0093A0CC, mem_0093A0C8, mem_0093A0D0, mem_0093A0C8);
}
