// Decompiled translation unit: src/MultiTrackView/MultiTrackViewStates/DragSelectState.cpp

// [0x00443630] MultiTrackView::MultiTrackViewStates::DragSelectState::vfunc_1 (20 bytes)
extern "C" void ext_006A5E00();
extern "C" int mem_009256D8;

typedef void* (__stdcall *SetCaptureFn)(void*);
typedef void (__stdcall *ThunkFn)(void*);

// [0x00443520] MultiTrackView::MultiTrackViewStates::DragSelectState::vfunc_18 (174 bytes)
extern "C" void ext_00419EF0();
extern "C" void ext_00493D90();
extern "C" void ext_0066A330();
extern "C" void ext_006A6010();
extern "C" int mem_0087BA58;

// [0x00443750] MultiTrackView::MultiTrackViewStates::DragSelectState::vfunc_4 (528 bytes)
extern "C" void ext_0041C880();
extern "C" void ext_0043C9B0();
extern "C" void ext_0043CDD0();
extern "C" void ext_0043D620();
extern "C" void ext_0043DD60();
extern "C" void ext_0043F2E0();
extern "C" void ext_0043F490();
extern "C" void ext_0043F4C0();
extern "C" void ext_006A5C5C();
extern "C" void ext_006A60D0();
extern "C" int mem_0087BA98;
extern "C" int mem_00925134;
extern "C" int mem_00925688;

extern "C" void __fastcall fn_00443630(void* self) {
    char* p = *(char**)((char*)self + 0x8);
    void* prev = ((SetCaptureFn)mem_009256D8)(*(void**)(p + 0x20));
    ((ThunkFn)ext_006A5E00)(prev);
}
