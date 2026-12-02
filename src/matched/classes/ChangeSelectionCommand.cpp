// Decompiled translation unit: src/classes/ChangeSelectionCommand.cpp

extern "C" void ext_004E8340();

// [0x004E9820] ChangeSelectionCommand::vfunc_0 (77 bytes)
extern "C" void ext_004E8050();
extern "C" void ext_00665810();
extern "C" void ext_006A5C5C();

// [0x004E9810] ChangeSelectionCommand::vfunc_2 (13 bytes)
extern "C" void __fastcall fn_004E9810(void* self) {
    char* p = (char*)self;
    void* obj = *(void**)(p + 0x10);
    void* arg = (void*)(p + 0x14);
    typedef void (__thiscall *FnT)(void*, void*);
    FnT f = (FnT)ext_004E8340;
    f(obj, arg);
}

// [0x004E97F0] ChangeSelectionCommand::vfunc_1 (32 bytes)
extern "C" void __fastcall fn_004E97F0(void* self) {
    char* p = (char*)self;
    char* m = p + 0x34;
    typedef void (__thiscall *FnT)(void*, void*);
    FnT f = (FnT)ext_004E8340;
    f(*(void**)(p + 0x10), m ? (void*)(p + 0x38) : 0);
}
