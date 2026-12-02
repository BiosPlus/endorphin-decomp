// Decompiled translation unit: src/ExprParser/ExpressionContainerType.cpp

// [0x00699990] ExprParser::ExpressionContainerType::vfunc_21 (20 bytes)
extern "C" void ext_006997E0();
extern "C" void ext_00699930();

extern "C" void ext_006999B0();

// [0x00699220] ExprParser::ExpressionContainerType::vfunc_29 (49 bytes)
extern "C" void ext_00699180();
extern "C" void ext_006A5C62();

// [0x00699100] ExprParser::ExpressionContainerType::vfunc_31 (56 bytes)
extern "C" void ext_006A6E9E();

// [0x00699140] ExprParser::ExpressionContainerType::vfunc_32 (56 bytes)
// Calls vtable slot 24 on self with a1 (thiscall, ret 4), dynamic_casts the result via
// __RTDynamicCast(result, 0, 0xA2E2F8, 0xA2E1FC, 0). If non-null, calls its vtable slot 3
// with a2 (thiscall, ret 4). Returns with ret 8.
extern "C" void ext_006A6E9E();

// [0x00670D10] ExprParser::ExpressionContainerType::vfunc_4 (39 bytes)
extern "C" void ext_0041CEB0();

extern "C" void ext_004ECB40();
extern "C" void ext_0041CF50();

extern "C" void ext_006992E0();
extern "C" void ext_00699720();
extern "C" void ext_0069A7B0();
extern "C" void ext_006A5C62();

// [0x006994A0] ExprParser::ExpressionContainerType::vfunc_18 (428 bytes)
extern "C" void ext_0041CF50();
extern "C" void ext_0041E540();
extern "C" void ext_00595C50();
extern "C" void ext_00598F40();
extern "C" void ext_0059B350();
extern "C" void ext_006720E0();
extern "C" void ext_00699360();
extern "C" void ext_006A6C87();
extern "C" int mem_00B5C944;
extern "C" int mem_00B5C934;
extern "C" int mem_00B5C93C;
extern "C" int mem_00B5C940;
extern "C" int mem_00B599BC;
extern "C" int mem_00B5C92C;
extern "C" int mem_00B5C930;

extern "C" int __fastcall fn_00699990(void* self, int edx_unused, int a1) {
    void* p = ((void* (__stdcall *)(int))ext_006997E0)(a1);
    return ((int (__fastcall *)(void*))ext_00699930)(p);
}

// [0x00699090] ExprParser::ExpressionContainerType::vfunc_30 (35 bytes)
// Releases the ref-counted pointer held at *a1 (stdcall-style, ret 4): if non-null,
// decrement its refcount (+0x4); on reaching zero, call its vtable[0] (deleting dtor, arg 1).
// Then clear *a1.
extern "C" void __fastcall fn_00699090(void* self, int edx_unused, void** a1) {
    struct RefObj {
        virtual void scalar_delete(int flags) = 0;
        int refcount;
    };
    RefObj* p = (RefObj*)*a1;
    if (p) {
        if (--p->refcount == 0) {
            p->scalar_delete(1);
        }
    }
    *a1 = 0;
}
