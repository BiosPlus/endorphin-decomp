// Decompiled translation unit: src/MultiTrackView/MultiTrackViewStates/ResizeRightState.cpp

extern "C" void ext_00442CF0(int a1, void* a2, double a3);

// [0x004441E0] MultiTrackView::MultiTrackViewStates::ResizeRightState::vfunc_12 (213 bytes)
extern "C" void ext_00441040();
extern "C" void ext_0043CDD0();
extern "C" void ext_0043F520();
extern "C" void ext_004408B0();
extern "C" void ext_0041A920();
extern "C" void ext_006A5C5C();
extern "C" int mem_00925688;

// [0x00443720] MultiTrackView::MultiTrackViewStates::ResizeRightState::vfunc_18 (37 bytes)
extern "C" unsigned char __fastcall fn_00443720(void* self, int edx_unused, int a1) {
    void* eax = *(void**)((char*)self + 0x8);
    char* ecx = *(char**)((char*)eax + 0xa0);
    double d = *(double*)(ecx + 0x58);
    ext_00442CF0(a1, eax, d);
    return 0;
}
