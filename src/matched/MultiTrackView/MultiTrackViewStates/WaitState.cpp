// Decompiled translation unit: src/MultiTrackView/MultiTrackViewStates/WaitState.cpp

extern "C" void ext_0043CD80();
extern "C" void ext_0043CA00();
extern "C" void ext_0043C900();
extern "C" void ext_0043C980();
extern "C" void ext_0043D900();
extern "C" void ext_0043E0F0();
extern "C" void ext_004429C0();
extern "C" void ext_0043C9D0();
extern "C" void ext_0043D620();
extern "C" void ext_006A60D0();
extern "C" void ext_0043CD60();
extern "C" void ext_0043CDA0();
extern "C" void ext_0043CDD0();
extern "C" void ext_0043E140();
extern "C" void ext_0041C880();
extern "C" void ext_0043C950();
extern "C" int mem_00925688;
extern "C" int mem_00925718;
extern "C" int mem_0092570C;
extern "C" int mem_009256E4;

// [0x004430A0] MultiTrackView::MultiTrackViewStates::WaitState::vfunc_7 (221 bytes)
extern "C" void ext_0043C9B0();
extern "C" void ext_0043CEB0();
extern "C" void ext_0043D620();
extern "C" void ext_0043F460();
extern "C" void ext_004407B0();
extern "C" int mem_0092568C;

extern "C" void ext_00412F50();
extern "C" void ext_004132D0();
extern "C" void ext_0043C920();
extern "C" void ext_0043C9B0();
extern "C" void ext_0043DA60();
extern "C" void ext_0043DC90();
extern "C" int mem_0092568C;

// [0x004432A0] MultiTrackView::MultiTrackViewStates::WaitState::vfunc_19 (36 bytes)
extern "C" unsigned char __fastcall fn_004432A0(void* self) {
    unsigned char* s = (unsigned char*)self;
    void* a = *(void**)(s + 0x8);
    ((void (__fastcall*)(void*))ext_0043CD80)(a);
    void* b = *(void**)(s + 0x8);
    s[0xC] = 0;
    void* wnd = *(void**)((unsigned char*)b + 0x20);
    ((void (__stdcall*)(void*, int, int))mem_00925688)(wnd, 0, 1);
    return 0;
}

// [0x00442AF0] MultiTrackView::MultiTrackViewStates::WaitState::vfunc_13 (42 bytes)
extern "C" unsigned char __fastcall fn_00442AF0(void* self, int edx_unused, int a1, int a2, int a3, int a4) {
    unsigned char* s = (unsigned char*)self;
    ((void (__fastcall*)(void*))ext_004429C0)(self);
    ((void (__fastcall*)(void*, int, int, int, int, int))ext_0043C9D0)(*(void**)(s + 0x8), a2, a1, a2, a3, a4);
    return 1;
}

// [0x004429F0] MultiTrackView::MultiTrackViewStates::WaitState::vfunc_4 (77 bytes)
extern "C" unsigned char __fastcall fn_004429F0(void* self, int edx_unused, int a1, int a2, int a3) {
    unsigned char* s = (unsigned char*)self;
    if (a2 >= *(int*)(*(unsigned char**)(s + 0x8) + 0xfc)) goto done;
    {
        void* r = ((void* (__thiscall*)(void*, int*))ext_0043D620)(*(void**)(s + 0x8), &a2);
        if (!r) goto done;
        if (*(int*)((unsigned char*)r + 0x14) != *(int*)(s + 0x10)) goto done;
        void* c = *(void**)(s + 0x8);
        void** vt = *(void***)c;
        ((void (__thiscall*)(void*, int*, int))(*(void**)((unsigned char*)vt + 0x14c)))(c, &a2, a1);
    }
done:
    ((void (__thiscall*)(void*))ext_006A60D0)(*(void**)(s + 0x8));
    return 1;
}

// [0x00443180] MultiTrackView::MultiTrackViewStates::WaitState::vfunc_5 (119 bytes)
extern "C" unsigned char __fastcall fn_00443180(void* self, int edx_unused, int a1, int a2, int a3) {
    unsigned char* s = (unsigned char*)self;
    ((void (__fastcall*)(void*))ext_004429C0)(self);
    void* r = ((void* (__thiscall*)(void*, int*))ext_0043D900)(*(void**)(s + 0x8), &a2);
    if (r) {
        ((void (__thiscall*)(void*, void*, int, int, int))ext_0043C980)(*(void**)(s + 0x8), r, a1, a2, a3);
        void* c = *(void**)(s + 0x8);
        void* wnd = *(void**)((unsigned char*)c + 0x20);
        ((void (__stdcall*)(void*, int, int))mem_00925688)(wnd, 0, 1);
    } else {
        r = ((void* (__thiscall*)(void*, int*))ext_0043D620)(*(void**)(s + 0x8), &a2);
        if (r) {
            ((void (__thiscall*)(void*, void*, int, int, int))ext_0043E0F0)(*(void**)(s + 0x8), r, a1, a2, a3);
        }
    }
    return 1;
}
