// Decompiled translation unit: src/classes/SceneNotesEditor.cpp

// [0x00455AB0] SceneNotesEditor::vfunc_84 (26 bytes)
extern "C" void ext_00455720();
extern "C" void ext_006A5FC8();

// [0x00455B90] SceneNotesEditor::vfunc_90 (29 bytes)
extern "C" void ext_00455970();
extern "C" void ext_006A5EA8();

// [0x004557F0] SceneNotesEditor::vfunc_63 (46 bytes)
extern "C" void __stdcall ext_006A5F44(int a, int b, void* c);

// [0x004558B0] SceneNotesEditor::vfunc_89 (185 bytes)
extern "C" void ext_006A6010();
extern "C" void ext_006A6E9E();
extern "C" int mem_0093A0CC;
extern "C" int mem_0093A0C8;
extern "C" int mem_0093A0C4;

// [0x004552F0] SceneNotesEditor::vfunc_66 (209 bytes)
struct Msg_004552F0 {
    void* hwnd;
    unsigned int message;
    unsigned int wParam;
    long lParam;
};

struct CharFormat_004552F0 {
    unsigned int cbSize;
    unsigned int dwMask;
    unsigned int dwEffects;
    int rest[12];
};

struct RichEdit_004552F0 {
    int GetSelectionCharFormat(CharFormat_004552F0* cf);
    int SetSelectionCharFormat(CharFormat_004552F0* cf);
};

struct Dialog_004552F0 {
    int PreTranslateMessage(Msg_004552F0* msg);
};

extern "C" void ext_006A5F7A();
extern "C" void ext_006A674E();
extern "C" void ext_006A6754();
typedef short (__stdcall *FnGetKeyState)(int);
extern "C" FnGetKeyState mem_009255F4;

extern "C" void __fastcall fn_004557F0(void* self, int edx_unused, int a1) {
    char* esi = (char*)self;
    ext_006A5F44(a1, 0x509, esi + 0x74);
    ext_006A5F44(a1, 0x4d4, esi + 0xc8);
}

extern "C" int __fastcall fn_004552F0(void* self, int edx_unused, Msg_004552F0* msg) {
    if (msg->message == 0x100) {
        switch (msg->wParam) {
        case 0x42:
            if (mem_009255F4(0x11) & 0x8000) {
                CharFormat_004552F0 cf;
                cf.cbSize = 0x3c;
                cf.dwMask = 0x3;
                ((RichEdit_004552F0*)((char*)self + 0x74))->GetSelectionCharFormat(&cf);
                cf.dwEffects ^= 0x1;
                ((RichEdit_004552F0*)((char*)self + 0x74))->SetSelectionCharFormat(&cf);
                return 1;
            }
            break;
        case 0x49:
            if (mem_009255F4(0x11) & 0x8000) {
                CharFormat_004552F0 cf;
                cf.cbSize = 0x3c;
                cf.dwMask = 0x3;
                ((RichEdit_004552F0*)((char*)self + 0x74))->GetSelectionCharFormat(&cf);
                cf.dwEffects ^= 0x2;
                ((RichEdit_004552F0*)((char*)self + 0x74))->SetSelectionCharFormat(&cf);
                return 1;
            }
            break;
        }
    }
    return ((Dialog_004552F0*)self)->PreTranslateMessage(msg);
}
