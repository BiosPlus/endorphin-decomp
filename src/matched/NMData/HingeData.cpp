// Decompiled translation unit: src/NMData/HingeData.cpp

extern "C" void ext_005EDFD0();

// [0x005EF8A0] NMData::HingeData::vfunc_59 (35 bytes)
// Returns a std::string by value (hidden return buffer is the stack arg, ret 0x4).
// Constructs the std::string in the hidden buffer from a C string pointer loaded from
// a global, via the imported basic_string(const char*, allocator) ctor, then returns the
// buffer in eax.
extern "C" int mem_00A9EF9C;
extern "C" int mem_00924FE4;

// [0x005EE3B0] NMData::HingeData::vfunc_15 (56 bytes)
extern "C" void ext_005EE360();
extern "C" void ext_005EC910();

// [0x005E2A90] NMData::HingeData::vfunc_14 (32 bytes)
extern "C" void ext_005E29F0();

// [0x005E1970] NMData::HingeData::vfunc_61 (223 bytes)
extern "C" void ext_004875A0();
extern "C" void ext_0067DAD0();
extern "C" void ext_0067E990();
extern "C" void ext_00694B60();
extern "C" int mem_00B40640;

extern "C" void ext_00528BB0();
extern "C" void ext_00528BD0();
extern "C" void ext_00528C70();
extern "C" void ext_00584C00();
extern "C" void ext_005ECF40();
extern "C" int mem_0093A444;

extern "C" void ext_00466910();
extern "C" void ext_00466F00();
extern "C" void ext_0053B470();
extern "C" void ext_00586D00();
extern "C" void ext_00661B10();
extern "C" void ext_00662120();
extern "C" void ext_0067E6C0();
extern "C" int mem_00B40640;
extern "C" int mem_0093F7B8;

// [0x005EBEC0] NMData::HingeData::vfunc_22 (170 bytes)
extern "C" void ext_005EB5A0();
extern "C" void ext_00640110();
extern "C" void ext_006404E0();
extern "C" void ext_00640A80();
extern "C" int mem_00A9EF9C;
extern "C" int mem_00A9F724;

// [0x005E1C50] NMData::HingeData::vfunc_54 (128 bytes)
extern "C" void ext_005B5780();
extern "C" void ext_005E0380();
extern "C" void ext_006A6C87();
extern "C" int mem_00B45CCC;
extern "C" int mem_00B45CC4;

// [0x005EECA0] NMData::HingeData::vfunc_67 (141 bytes)
extern "C" void ext_00412690();
extern "C" void ext_0048EF80();
extern "C" int mem_00925134;

extern "C" void ext_005A2F70();
extern "C" void ext_005A3500();
extern "C" void ext_005A7320();
extern "C" void ext_005DF5C0();
extern "C" void ext_0060C570();
extern "C" void ext_006A5C62();
extern "C" int mem_008A6722;
extern "C" int mem_00924FDC;
extern "C" int mem_00A9EE64;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FF4;
extern "C" int mem_00A8F2B4;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FE0;
extern "C" int mem_00A8F2B8;

// [0x005EFB30] NMData::HingeData::vfunc_17_off_C (483 bytes)
extern "C" void ext_00505F00();
extern "C" void ext_005881D0();
extern "C" void ext_005EF6D0();
extern "C" void ext_0065F280();
extern "C" void ext_0065F440();
extern "C" void ext_006A5C62();

// [0x005F2F80] NMData::HingeData::vfunc_21 (326 bytes)
extern "C" void ext_005F2970();
extern "C" void ext_005E0C10();
extern "C" void ext_0067DAD0();
extern "C" void ext_0067DE10();
extern "C" int mem_00A8F2C0;
extern "C" int mem_00B40640;
extern "C" int mem_00996B98;
extern "C" int mem_00924ECC;
extern "C" int mem_00924FF4;

// [0x005EE2D0] NMData::HingeData::vfunc_33 (25 bytes)
extern "C" void __fastcall fn_005EE2D0(void* self) {
    ext_005EDFD0();
    void* p = *(void**)((char*)self + 0x17c);
    typedef void (__fastcall *VFn)(void*);
    VFn fn = (VFn)(*(void***)p)[0x84 / 4];
    fn(p);
}
