// Decompiled translation unit: src/classes/SaveCharacterDialog.cpp

extern "C" void __fastcall ext_0040E2F0(void* self);
extern "C" void __fastcall ext_0040BC70(void* self);

extern "C" void __fastcall ext_0040E780(void* self);
extern "C" void __fastcall ext_0040E7C0(void* self);

// [0x0040D640] SaveCharacterDialog::vfunc_90 (86 bytes)
extern "C" void __fastcall ext_0040CAA0(void* self);
extern "C" bool __stdcall ext_0040B6B0(const void* a1);
extern "C" void __fastcall ext_006A5FDA(void* self, int edx_unused, int a1);
extern "C" int mem_00924FC8;
extern "C" int mem_00928B5D;

extern "C" void __fastcall ext_0040CD90(void* self, int edx_unused, int a1);
extern "C" void __stdcall ext_006A5F44(void* a1, int a2, void* a3);

// [0x0040E100] SaveCharacterDialog::vfunc_84 (56 bytes)
extern "C" void ext_0040AE10();
extern "C" void ext_0040BC40();
extern "C" void ext_0040BE90();
extern "C" void ext_0040DA50();
extern "C" void ext_006A5F50();
extern "C" int mem_00924FF0;
extern "C" int mem_00AC892C;

// [0x0040E6B0] SaveCharacterDialog::vfunc_86 (16 bytes)
extern "C" void __fastcall fn_0040E6B0(void* self) {
    ext_0040E2F0(self);
    ext_0040BC70(self);
}

// [0x0040E840] SaveCharacterDialog::vfunc_89 (16 bytes)
extern "C" void __fastcall fn_0040E840(void* self) {
    ext_0040E780(self);
    ext_0040E7C0(self);
}

// [0x0040D960] SaveCharacterDialog::vfunc_63 (73 bytes)
extern "C" void __fastcall fn_0040D960(void* self, int edx_unused, int a1) {
    ext_0040CD90(self, edx_unused, a1);
    ext_006A5F44(reinterpret_cast<void*>(a1), 0x4ca, static_cast<char*>(self) + 0x428);
    ext_006A5F44(reinterpret_cast<void*>(a1), 0x3ef, static_cast<char*>(self) + 0x360);
    ext_006A5F44(reinterpret_cast<void*>(a1), 0x4c9, static_cast<char*>(self) + 0x3c4);
}
