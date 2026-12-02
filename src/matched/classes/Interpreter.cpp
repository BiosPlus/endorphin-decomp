// Decompiled translation unit: src/classes/Interpreter.cpp

// [0x00504940] Interpreter::vfunc_25 (35 bytes)
// Returns a std::string by value (hidden return buffer is the first stack arg, ret 0xc).
// Constructs the std::string in the hidden buffer from a C string pointer loaded from a
// global, via the imported basic_string(const char*, allocator) ctor; returns the buffer in eax.
extern "C" int mem_00A9EE78;
extern "C" int mem_00924FE4;

// [0x00505900] Interpreter::vfunc_13 (114 bytes)
extern "C" void ext_0046F7D0();
extern "C" void ext_005054E0();
extern "C" void ext_0055DA20();
extern "C" int mem_00A9EDC4;
extern "C" int mem_00924FC0;
extern "C" int mem_00AEBB88;
extern "C" int mem_00AEBB84;

extern "C" void ext_00427550();
extern "C" void ext_00505420();
extern "C" void ext_00640110();
extern "C" int mem_00A9FA6C;
extern "C" int mem_00924FF0;

// [0x00507D10] Interpreter::vfunc_21 (86 bytes)
extern "C" void ext_00507B50();
extern "C" void ext_0063F530();
extern "C" int mem_00A9EDC4;
extern "C" int mem_00A9EDB4;

// [0x00504B00] Interpreter::vfunc_23 (114 bytes)
extern "C" void ext_00514E00();
extern "C" int mem_00925134;

// [0x005058B0] Interpreter::vfunc_22 (73 bytes)
extern "C" void* __fastcall fn_005058B0(void* self, int edx_unused, void* a1) {
    void* r = ((void* (__thiscall*)(void*, int))ext_00640110)(a1, mem_00A9FA6C);
    const char* s = ((const char* (__thiscall*)(void*))*(void**)&mem_00924FF0)((char*)self + 4);
    ((void (__thiscall*)(void*, const char*))ext_00427550)(&r, s);
    ((void (__cdecl*)(void*, void*, int, int))ext_00505420)((char*)self + 0x20, a1, mem_00A9EDC4, 0);
    return a1;
}
