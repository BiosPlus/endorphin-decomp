// Decompiled translation unit: src/templates/PrimitiveProxyType.cpp

extern "C" int mem_00924FF0;
extern "C" int mem_009251F0;
extern "C" int mem_0093F958;
extern "C" int mem_00993828;
extern "C" void ext_006A6DE0();

extern "C" void ext_00671100();

// [0x00498F80] ExprParser::PrimitiveProxyType<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>::vfunc_37 (15 bytes)
extern "C" void ext_004989F0();

// [0x00499190] ExprParser::PrimitiveProxyType<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>::vfunc_38 (15 bytes)
extern "C" void ext_00498F90();

// [0x0049CFE0] ExprParser::PrimitiveProxyType<bool>::vfunc_37 (15 bytes)
extern "C" void ext_0049B3A0();

extern "C" void ext_0049CC60();

extern "C" void ext_0049DA40();

// [0x0049E2E0] ExprParser::PrimitiveProxyType<bool>::vfunc_38 (15 bytes)
extern "C" void ext_0049CFF0();

// [0x004BA260] ExprParser::PrimitiveProxyType<float>::vfunc_37 (15 bytes)
extern "C" void ext_004B99B0();

// [0x004BA3A0] ExprParser::PrimitiveProxyType<float>::vfunc_38 (15 bytes)
extern "C" void ext_004BA270();

// [0x004B7A50] ExprParser::PrimitiveProxyType<float>::vfunc_3 (34 bytes)
// One stack argument (a1 -> handle -> float*). Loads the float and compares it
// against a double constant at 0x009433D8; returns 1 if value >= constant, else 0.
extern "C" int mem_009433D8;

// [0x00497620] ExprParser::PrimitiveProxyType<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>::vfunc_4 (37 bytes)
extern "C" void ext_004276B0();

// [0x0049C010] ExprParser::PrimitiveProxyType<int>::vfunc_0 (37 bytes)
extern "C" void ext_006720C0();

extern "C" void ext_006720A0();

// [0x004B7A10] ExprParser::PrimitiveProxyType<float>::vfunc_0 (40 bytes)
// Two stack arguments (ret 0x8). Loads the float at **a2, then calls
// sub_00672080 thiscall on a1 with (float, 0). Returns a1 in eax.
extern "C" void ext_00672080();

// [0x0049AE90] ExprParser::PrimitiveProxyType<bool>::vfunc_4 (40 bytes)
extern "C" void ext_0046C460();

// [0x004B7180] ExprParser::PrimitiveProxyType<float>::vfunc_2 (57 bytes)
// One stack argument (pointer to a pointer to a float). Loads the float,
// compares against 0.0; adds (non-negative) or subtracts (negative) the
// double constant at 0x00993828, then tail-calls sub_006A6DE0 with the
// result left on the x87 stack. ret 4.
extern "C" void ext_006A6DE0();
extern "C" int mem_00993828;

// [0x004975E0] ExprParser::PrimitiveProxyType<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>::vfunc_3 (61 bytes)
extern "C" int mem_00924FC0;

// [0x0049C080] ExprParser::PrimitiveProxyType<int>::vfunc_7 (61 bytes)
// Two stack arguments: [esp+4] = pointer to an int-holder pointer, [esp+8] = float x.
// Computes x + c when x >= 0, else x - c (c = double constant at 0x00993828),
// passes the result in st(0) to sub_006A6DE0 (returns int in eax), and stores it
// through **[esp+4]. ret 8.
extern "C" void ext_006A6DE0();
extern "C" int mem_00993828;

// [0x004B7AE0] ExprParser::PrimitiveProxyType<float>::vfunc_10 (53 bytes)
// Two stack arguments (ret 0x8). Copy-constructs a std::string temporary from
// a2 on the stack, calls sub_004B79B0 (float result in st(0), temp passed as
// stack arg, caller cleans), and stores the float through **a1.
extern "C" int mem_00924FE0;
extern "C" void ext_004B79B0();

// [0x00497B50] ExprParser::PrimitiveProxyType<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>::vfunc_41 (94 bytes)
// SEH-framed. Calls ext_00497650(self, a2) with a hidden string return slot
// (temp on the stack), assigns the result into *a1 via std::string::operator=,
// then destroys the temp. ret 8.
extern "C" void ext_00497650();
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x00497BB0] ExprParser::PrimitiveProxyType<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>::vfunc_43 (94 bytes)
// SEH-framed. Same shape as vfunc_41 at 0x00497B50: calls ext_00497650(self, a2) with a
// hidden string return slot, assigns the result into *a1 via std::string::operator=
// (through mem_00924FD8), then destroys the temp (mem_00924FF4). ret 8.
extern "C" void ext_00497650();
extern "C" int mem_00924FD8;
extern "C" int mem_00924FF4;

// [0x0049C050] ExprParser::PrimitiveProxyType<int>::vfunc_4 (39 bytes)
extern "C" void ext_0046C500();

// [0x004979F0] ExprParser::PrimitiveProxyType<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>::vfunc_8 (102 bytes)
extern "C" void ext_00497830();

// [0x00497A60] ExprParser::PrimitiveProxyType<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>::vfunc_9 (102 bytes)
extern "C" void ext_00497860();

// [0x00497780] ExprParser::PrimitiveProxyType<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>::vfunc_42 (105 bytes)
extern "C" void ext_00497650();
extern "C" int mem_00924FC4;
extern "C" int mem_00924FF4;

// [0x0049B2C0] ExprParser::PrimitiveProxyType<bool>::vfunc_10 (45 bytes)
// Two stack arguments. Copy-constructs a std::string from the second argument
// into a stack temporary (no destructor call), calls sub_0049B170, and stores
// its byte result through *(first argument).
extern "C" void ext_0049B170();
extern "C" int mem_00924FE0;

// [0x00497AD0] ExprParser::PrimitiveProxyType<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>::vfunc_10 (118 bytes)
// Two stack arguments (ret 8); self (ecx) is unused. SEH-framed (fs:[0] chain).
// Copy-constructs a std::string temp from *a2, calls sub_00497890(&tmp-slot) (stdcall, returns its
// argument), assigns the result into *a1 via operator=, then destroys the temp.
// Written as naked asm: the SEH frame setup cannot be expressed in C++03 with matching codegen.
extern "C" void ext_00497890();
extern "C" int mem_00924FE0;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x004B71C0] ExprParser::PrimitiveProxyType<float>::vfunc_4 (42 bytes)
// Two stack arguments (ret 8). v = **(float**)a2; calls sub_0046C390(a1, v) (cdecl)
// and returns a1.
extern "C" void ext_0046C390();

// [0x00497980] ExprParser::PrimitiveProxyType<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>::vfunc_7 (105 bytes)
// SEH-framed. Passes the float a2 (twice: as bits and as a float) to sub_00497800
// with a hidden string return slot, assigns the result into **a1 via
// std::string::operator= (mem_00924FDC), then destroys the temp (mem_00924FF4). ret 8.
extern "C" void ext_00497800();

// [0x0049C0F0] ExprParser::PrimitiveProxyType<int>::vfunc_10 (45 bytes)
extern "C" void ext_0049BF70();
extern "C" int mem_00924FE0;

// [0x00497900] ExprParser::PrimitiveProxyType<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>::vfunc_0 (35 bytes)
extern "C" void ext_006720E0();

// [0x0049AEC0] ExprParser::PrimitiveProxyType<bool>::vfunc_42 (33 bytes)
// Two stack arguments. obj = a2->m_ptr; r = obj->vtbl[3](a2) (thiscall, returns bool);
// returns whether the byte pointed to by the first field of a1 equals r.
extern "C" bool __fastcall fn_0049AEC0(void* self, int edx_unused, void* a1, void* a2) {
    void* obj = *(void**)((char*)a2 + 0x4);
    void** vtbl = *(void***)obj;
    typedef unsigned char (__thiscall *SlotFn)(void*, void*);
    unsigned char r = ((SlotFn)vtbl[3])(obj, a2);
    unsigned char* p = *(unsigned char**)a1;
    return *p == r;
}

// [0x0049B4A0] ExprParser::PrimitiveProxyType<int>::vfunc_42 (33 bytes)
// Two stack arguments. obj = a2->m_ptr; r = obj->vtbl[2](a2) (thiscall, returns int);
// returns whether the int pointed to by the first field of a1 equals r.
extern "C" bool __fastcall fn_0049B4A0(void* self, int edx_unused, void* a1, void* a2) {
    void* obj = *(void**)((char*)a2 + 0x4);
    void** vtbl = *(void***)obj;
    typedef int (__thiscall *SlotFn)(void*, void*);
    int r = ((SlotFn)vtbl[2])(obj, a2);
    int* p = *(int**)a1;
    return *p == r;
}

extern "C" bool __fastcall fn_004B7A50(void* self, int edx_unused, void* a1) {
    float* p = *(float**)a1;
    float v = *p;
    return (double)v >= *(double*)&mem_009433D8;
}

// [0x004B7B20] ExprParser::PrimitiveProxyType<float>::vfunc_41 (34 bytes)
// Two stack arguments. obj = a2->m_ptr; r = obj->vtbl[1](a2) (thiscall, returns float);
// stores r through the float* held in the first field of a1.
extern "C" void __fastcall fn_004B7B20(void* self, int edx_unused, void* a1, void* a2) {
    void* obj = *(void**)((char*)a2 + 0x4);
    void** vtbl = *(void***)obj;
    typedef float (__thiscall *SlotFn)(void*, void*);
    float r = ((SlotFn)vtbl[1])(obj, a2);
    float* p = *(float**)a1;
    *p = r;
}

// [0x0049AE50] ExprParser::PrimitiveProxyType<bool>::vfunc_1 (37 bytes)
// One stack argument (a1 -> handle -> bool*). Returns 1.0f if the bool is
// true, else 0.0f, in st(0) (ret 4). ecx is not read.
extern "C" float __fastcall fn_0049AE50(void* self, int edx_unused, void** a1) {
    bool* p = *(bool**)a1;
    return *(unsigned char*)p ? 1.0f : 0.0f;
}

// [0x004B78E0] ExprParser::PrimitiveProxyType<float>::vfunc_42 (53 bytes)
// Two stack arguments. obj = a2->m_ptr; r = obj->vtbl[1](a2) (thiscall, returns float);
// returns whether the float pointed to by the first field of a1 equals r (ordered compare).
extern "C" bool __fastcall fn_004B78E0(void* self, int edx_unused, void* a1, void* a2) {
    void* obj = *(void**)((char*)a2 + 0x4);
    void** vtbl = *(void***)obj;
    typedef float (__thiscall *SlotFn)(void*, void*);
    float r = ((SlotFn)vtbl[1])(obj, a2);
    float* p = *(float**)a1;
    return *p == r;
}
