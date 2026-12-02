// Decompiled translation unit: src/NMData/CollisionModelData.cpp

// [0x005C3180] NMData::CollisionModelData::vfunc_62 (34 bytes)
// Returns a std::string by value (hidden return buffer is the stack arg, ret 0x4).
// Constructs the std::string in the hidden buffer from a literal C string via the
// imported basic_string(const char*, allocator) ctor, then returns the buffer in eax.
extern "C" int mem_00924FE0;

// [0x005C38B0] NMData::CollisionModelData::vfunc_0_off_154 (54 bytes)
extern "C" void* __fastcall ext_00648480(void* self);

// [0x005C3840] NMData::CollisionModelData::vfunc_6_off_C (71 bytes)
extern "C" void ext_005B11F0();

// [0x005C37E0] NMData::CollisionModelData::vfunc_5_off_C (82 bytes)
extern "C" void ext_005B1B60();

extern "C" void __fastcall ext_00648470(void* p);
extern "C" void __fastcall ext_00648790(void* p);
extern "C" void __cdecl ext_006A5C5C(void* p);

// [0x005C3E20] NMData::CollisionModelData::vfunc_14 (114 bytes)
extern "C" void ext_0058F6B0();
extern "C" void ext_00661650();

// [0x005C3AB0] NMData::CollisionModelData::vfunc_36 (141 bytes)
extern "C" void ext_005B11F0();

// [0x005C4020] NMData::CollisionModelData::vfunc_33 (145 bytes)
// SEH-framed: builds a temporary std::string from a literal, assigns it into this+0x17C,
// destroys the temporary, sets the four flag fields (+0x198 dword, +0x19C..+0x19E = 1,
// +0x19F = 0), then tail-calls the base vfunc_33 via ext_005C3660 and unwinds the frame.
extern "C" int mem_00924FE4;
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;
extern "C" void ext_005C3660();

// [0x005CCCF0] NMData::CollisionModelData::vfunc_15 (147 bytes)
extern "C" void ext_005C3010();
extern "C" void ext_005CC750();
extern "C" void ext_005CC770();
extern "C" void ext_005CC790();
extern "C" void ext_005CC7B0();

// [0x005C37A0] NMData::CollisionModelData::vfunc_4_off_C (60 bytes)
extern "C" void ext_005B1AB0();
extern "C" void ext_005B11F0();

// [0x005C87C0] NMData::CollisionModelData::vfunc_63 (160 bytes)
extern "C" void ext_006A5C62();
extern "C" void ext_00648530();
extern "C" void ext_006486B0();

// [0x005C2F70] NMData::CollisionModelData::vfunc_0_off_158 (53 bytes)
extern "C" void ext_00528B60();
extern "C" void ext_005866C0();
extern "C" void ext_00594000();

// [0x005C84C0] NMData::CollisionModelData::vfunc_34 (159 bytes)
extern "C" void ext_00493E40();
extern "C" void ext_00528B90();
extern "C" void ext_005B5AF0();

extern "C" void ext_005BF400();
extern "C" int mem_00924FDC;
extern "C" int mem_00924FF4;

// [0x005CC420] NMData::CollisionModelData::vfunc_17_off_C (99 bytes)
extern "C" void ext_005CC390();
extern "C" void ext_006A5C62();

// [0x005CCE20] NMData::CollisionModelData::vfunc_12_off_C (306 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_00481BD0();
extern "C" void ext_005BF460();
extern "C" int mem_00925134;

// [0x005C4390] NMData::CollisionModelData::vfunc_22 (263 bytes)
extern "C" void ext_00427550();
extern "C" void ext_0058F650();
extern "C" void ext_005B44B0();
extern "C" void ext_00640110();
extern "C" void ext_006404E0();
extern "C" void ext_00640A80();
extern "C" int mem_00A9EDCC;
extern "C" int mem_00924FEC;
extern "C" int mem_00A9F7B8;
extern "C" int mem_00924FF0;
extern "C" int mem_00A9F568;
extern "C" int mem_00A9F56C;
extern "C" int mem_00A9F564;
extern "C" int mem_00A9F724;
extern "C" int mem_00A9FAB4;

// [0x005CC490] NMData::CollisionModelData::vfunc_16_off_C (134 bytes)
extern "C" void ext_005BF400();
extern "C" void ext_005BF460();
extern "C" void ext_005CC390();
extern "C" void ext_006A5C62();

extern "C" void ext_004275E0();
extern "C" void ext_00427640();
extern "C" void ext_0058F630();
extern "C" void ext_005B18E0();
extern "C" void ext_005B3500();
extern "C" void ext_005B5E50();
extern "C" void ext_0063EFE0();
extern "C" void ext_0063F530();
extern "C" void ext_006A5C62();
extern "C" int mem_00A9F568;
extern "C" int mem_00A9F56C;
extern "C" int mem_00A9F564;
extern "C" int mem_00A9F724;
extern "C" int mem_00A9FAB4;
extern "C" int mem_00A9F7B8;
extern "C" int mem_00A9EF58;
extern "C" int mem_00A9F570;
extern "C" int mem_00924FE4;
extern "C" int mem_00924FF4;

// [0x005C8860] NMData::CollisionModelData::vfunc_64 (65 bytes)
extern "C" void __fastcall fn_005C8860(void* self) {
    char* s = (char*)self;
    if (*(void**)(s + 0x16C)) {
        ext_00648470(*(void**)(s + 0x16C));
        void* p = *(void**)(s + 0x16C);
        if (p) {
            ext_00648790(p);
            ext_006A5C5C(p);
        }
        *(void**)(s + 0x16C) = 0;
        *(unsigned char*)(s + 0x168) = 0;
    }
}
