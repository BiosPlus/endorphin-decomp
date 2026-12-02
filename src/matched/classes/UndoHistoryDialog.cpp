// Decompiled translation unit: src/classes/UndoHistoryDialog.cpp

// [0x00460D00] UndoHistoryDialog::vfunc_66 (59 bytes)
extern "C" void ext_006A5E00();
extern "C" void ext_006A5F7A();
extern "C" void ext_006A5F44();
extern "C" int mem_00925654;

typedef void* (__stdcall *GetFocusFn)();
typedef void* (__stdcall *FromHandleFn)(void*);
typedef int (__thiscall *BaseFn)(void*, void*);

// [0x00460FB0] UndoHistoryDialog::vfunc_0_off_78 (141 bytes)
extern "C" void ext_00404F00();
extern "C" void ext_006A5F50();
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;
extern "C" int mem_0092568C;

// [0x00460D40] UndoHistoryDialog::vfunc_84 (182 bytes)
extern "C" void ext_006A5FC8();
extern "C" void ext_00665870();
extern "C" void ext_006A5F50();
extern "C" void ext_00404F00();
extern "C" int mem_00924FF0;
extern "C" int mem_00924FF4;
extern "C" int mem_00925694;
extern "C" int mem_00928B5D;

// [0x00460F30] UndoHistoryDialog::vfunc_61 (125 bytes)
extern "C" void ext_00460E00();
extern "C" void ext_006A5D94();
extern "C" void ext_006A614E();
extern "C" int mem_00925234;
extern "C" int mem_00925694;

typedef int (__thiscall *BaseVFunc61Fn)(void*, int, int, int);
typedef void (__thiscall *GetWindowTextFn)(void*, char*, int);
typedef int (__cdecl *AtolFn)(const char*);
typedef bool (__thiscall *Sub460E00Fn)(void*);
typedef int (__stdcall *SendMessageFn)(void*, unsigned int, unsigned int, long);

extern "C" int __fastcall fn_00460D00(void* self, int edx_unused, void* msg) {
    if (((int*)msg)[1] == 0x100) {
        void* focus = ((GetFocusFn)mem_00925654)();
        void* wnd = ((FromHandleFn)ext_006A5E00)(focus);
        if (wnd != (char*)self + 0x128) {
            return 0;
        }
    }
    return ((BaseFn)ext_006A5F7A)(self, msg);
}

// [0x00460C50] UndoHistoryDialog::vfunc_63 (136 bytes)
extern "C" void __fastcall fn_00460C50(void* self, int edx_unused, int a1) {
    typedef void (__stdcall *DdxFn)(int, int, void*);
    char* p = (char*)self;
    DdxFn ddx = (DdxFn)ext_006A5F44;
    ddx(a1, 0x432, p + 0x7c);
    ddx(a1, 0x433, p + 0xd0);
    ddx(a1, 0x42e, p + 0x128);
    ddx(a1, 0x438, p + 0x17c);
    ddx(a1, 0x43e, (void*)*(int*)(p + 0x124));
    ddx(a1, 0x43f, p + 0x1d0);
    ddx(a1, 0x440, p + 0x224);
}

extern "C" int __fastcall fn_00460F30(void* self, int edx_unused, int a1, int a2, int a3) {
    if (a1 != 0x42e) {
        return ((BaseVFunc61Fn)ext_006A5D94)(self, a1, a2, a3);
    }
    int buf[16];
    ((GetWindowTextFn)ext_006A614E)((char*)self + 0x128, (char*)buf, 64);
    *(int*)((char*)self + 0x278) = ((AtolFn)mem_00925234)((char*)buf);
    if (!((Sub460E00Fn)ext_00460E00)(self)) {
        ((SendMessageFn)mem_00925694)(*(void**)((char*)self + 0x148), 0xC7, 0, 0);
    }
    return 1;
}
