// Decompiled translation unit: src/MultiTrackView/MultiTrackViewStates/MoveState.cpp

// [0x00442C70] MultiTrackView::MultiTrackViewStates::MoveState::vfunc_2 (25 bytes)
extern "C" void ext_0043C900();
extern "C" int mem_009256E0;

// [0x00443650] MultiTrackView::MultiTrackViewStates::MoveState::vfunc_7 (44 bytes)
extern "C" int mem_00925718;
extern "C" int mem_009256DC;

// [0x004439C0] MultiTrackView::MultiTrackViewStates::MoveState::vfunc_0 (69 bytes)
extern "C" void ext_00442980();
extern "C" void ext_006A5C5C();

// [0x00442C90] MultiTrackView::MultiTrackViewStates::MoveState::vfunc_4 (33 bytes)
extern "C" void ext_0041C880();
extern "C" void ext_0043F520();

// [0x00443680] MultiTrackView::MultiTrackViewStates::MoveState::vfunc_18 (37 bytes)
extern "C" void ext_00442CF0();

// [0x00443EE0] MultiTrackView::MultiTrackViewStates::MoveState::vfunc_1 (422 bytes)
extern "C" void ext_0041A920();
extern "C" void ext_0043C900();
extern "C" void ext_0043C920();
extern "C" void ext_0043CDD0();
extern "C" void ext_004408E0();
extern "C" void ext_00440900();
extern "C" void ext_00441020();
extern "C" void ext_00441040();
extern "C" void ext_00441060();
extern "C" void ext_00441090();
extern "C" void ext_004AFF30();
extern "C" void ext_00596660();
extern "C" void ext_006A5E00();
extern "C" int mem_00925718;
extern "C" int mem_009256D8;
extern "C" int mem_00925134;
extern "C" int mem_0092570C;

// [0x00443C30] MultiTrackView::MultiTrackViewStates::MoveState::vfunc_12 (685 bytes)
extern "C" void ext_00412E60();
extern "C" void ext_0043B400();
extern "C" void ext_0043BCA0();
extern "C" void ext_0043C070();
extern "C" void ext_0043CDD0();
extern "C" void ext_0043F520();
extern "C" void ext_004407B0();
extern "C" void ext_00440920();
extern "C" void ext_00441020();
extern "C" void ext_00441040();
extern "C" void ext_00443A10();
extern "C" void ext_00443AE0();
extern "C" int mem_00925134;
extern "C" int mem_00925688;

extern "C" void* __fastcall fn_004439C0(void* self, int edx_unused, int a1) {
    unsigned char* p = static_cast<unsigned char*>(self);
    void* held = *reinterpret_cast<void**>(p + 0x10);
    if (held != 0) {
        reinterpret_cast<void (__cdecl*)(void*)>(ext_006A5C5C)(held);
    }
    *reinterpret_cast<int*>(p + 0x10) = 0;
    *reinterpret_cast<int*>(p + 0x14) = 0;
    *reinterpret_cast<int*>(p + 0x18) = 0;
    reinterpret_cast<void (__fastcall*)(void*)>(ext_00442980)(self);
    if (a1 & 1) {
        reinterpret_cast<void (__cdecl*)(void*)>(ext_006A5C5C)(self);
    }
    return self;
}

extern "C" bool __fastcall fn_00443680(void* self, int edx_unused, int a1) {
    unsigned char* eax = *reinterpret_cast<unsigned char**>(static_cast<unsigned char*>(self) + 0x8);
    unsigned char* ecx = *reinterpret_cast<unsigned char**>(eax + 0xa0);
    double d = *reinterpret_cast<double*>(ecx + 0x50);
    reinterpret_cast<void (__cdecl*)(int, void*, double)>(ext_00442CF0)(a1, eax, d);
    return false;
}
