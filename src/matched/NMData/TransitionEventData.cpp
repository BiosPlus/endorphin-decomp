// Decompiled translation unit: src/NMData/TransitionEventData.cpp

// [0x004D0CF0] NMData::TransitionEventData::vfunc_81 (67 bytes)
extern "C" void ext_00594000();
extern "C" void ext_00594640();
extern "C" void ext_005AA830();
extern "C" void ext_004C0340();

// [0x004D2750] NMData::TransitionEventData::vfunc_15 (127 bytes)
extern "C" void ext_004C3410();
extern "C" void ext_004D26F0();
extern "C" void ext_004D2710();
extern "C" void ext_004D2730();
extern "C" void ext_00671F30();

// [0x004D0B80] NMData::TransitionEventData::vfunc_59 (34 bytes)
extern "C" void ext_006404E0();
extern "C" int mem_00A9F358;

// [0x004D3240] NMData::TransitionEventData::vfunc_87 (68 bytes)
extern "C" void __fastcall ext_004D2AA0(void*);
extern "C" void __fastcall ext_004D2B40(void*);
extern "C" void __cdecl ext_006A5C5C(void*);

extern "C" void ext_004C2070();
extern "C" void ext_00661650();

// [0x004D3070] NMData::TransitionEventData::vfunc_17_off_C (99 bytes)
extern "C" void ext_004D2F60();
extern "C" void ext_006A5C62();

// [0x004D0BB0] NMData::TransitionEventData::vfunc_22 (199 bytes)
extern "C" void ext_00427550();
extern "C" void ext_004C1DE0();
extern "C" void ext_004D0B60();
extern "C" void ext_00640110();
extern "C" void ext_00640390();
extern "C" void ext_00640BC0();
extern "C" int mem_00A9FAE4;
extern "C" int mem_00924FF0;
extern "C" int mem_00A9F8F8;
extern "C" int mem_00A9EDE8;
extern "C" int mem_00AE5C68;
extern "C" int mem_009473C0;

// [0x004D2A20] NMData::TransitionEventData::vfunc_84 (119 bytes)
extern "C" void ext_004D1F00();
extern "C" void ext_004D27D0();
extern "C" void ext_004D2930();

// [0x004D37E0] NMData::TransitionEventData::vfunc_88 (149 bytes)
extern "C" void ext_004D2BE0();
extern "C" void ext_004D3370();
extern "C" void ext_006A5C62();

// [0x004D0E10] NMData::TransitionEventData::vfunc_21 (510 bytes)
extern "C" void ext_004C24C0();
extern "C" void ext_004275E0();
extern "C" void ext_004D0B20();
extern "C" void ext_004D0D40();
extern "C" void ext_0046C0A0();
extern "C" void ext_0063EFE0();
extern "C" void ext_0063F530();
extern "C" int mem_00924FE8;
extern "C" int mem_00924FF4;
extern "C" int mem_00A9F2F8;

extern "C" void __fastcall fn_004D3240(void* self) {
    char* s = (char*)self;
    if (*(void**)(s + 0x18C)) {
        ext_004D2AA0(*(void**)(s + 0x18C));
        void* p = *(void**)(s + 0x18C);
        if (p) {
            ext_004D2B40(p);
            ext_006A5C5C(p);
        }
        *(void**)(s + 0x18C) = 0;
        *(int*)(s + 0x184) = 0x7FFFFFFF;
    }
}
