// Translated C++20 unit: src/translated/classes/VMCActionApp.cpp
#include "lift_compat.h"

// [0x00465010] VMCActionApp::vfunc_26 (148 bytes)
namespace lift_00465010 {
// @name VMCActionApp::vfunc_26
// @class VMCActionApp
// @summary One-time guarded initialization of performance timer at mem_00AD6590, times a dispatch call to child index 4, then forwards to MFC80_ord_4568.


extern void* ext_006799F0(void* self); // PerformanceTimer::PerformanceTimer
extern void ext_006A6C87(const void* arg);
extern void ext_00679A30(void* self); // QueryPerformanceCounterFromSelf
extern void* ext_00465B30(void); // get_global_field_0x58
extern void ext_00469530(void* self, unsigned int index, int arg); // dispatchToChildAtIndex
extern void ext_00679A40(void* self); // QueryPerformanceCounterAtSelfPlus8
extern void ext_006A69B8(void* self, int arg); // thunk_MFC80_ord_4568

extern uint32_t mem_00AD6594;
extern uint8_t mem_00AD6590;
extern uint8_t mem_009166C0;

void fn_00465010(void* self, int arg) {
    if ((mem_00AD6594 & 1u) == 0) {
        mem_00AD6594 |= 1u;
        ext_006799F0(&mem_00AD6590);
        ext_006A6C87(&mem_009166C0);
    }
    ext_00679A30(&mem_00AD6590);
    void* target = ext_00465B30();
    ext_00469530(target, 4u, 0);
    ext_00679A40(&mem_00AD6590);
    ext_006A69B8(self, arg);
}
} // namespace lift_00465010

// [0x00464740]
namespace lift_00464740 {
// @name VMCActionApp::vfunc_23
// @class VMCActionApp
// @summary Calls sub_00439FD0 on global mem_00ACDB40, then tail-calls MFC80!ord_5566 on this.


extern uint32_t mem_00ACDB40;
extern void __thiscall ext_00439FD0(void* self); // MenuManager::refreshAcceleratorTable
extern void __thiscall ext_006A69A6(void* self); // thunk_MFC80_ord_5566

void __thiscall VMCActionApp_vfunc_23(void* self) {
    ext_00439FD0(reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00ACDB40)));
    ext_006A69A6(self);
}
} // namespace lift_00464740

// [0x00465850] VMCActionApp::vfunc_24 (44 bytes)
namespace lift_00465850 {
extern uint32_t mem_00ACDB40;
extern void ext_004650B0(void* arg); // handleMouseFocusCapture
extern void ext_00464710(void* self, void* arg); // handleEscapeKeyFullscreen
extern void ext_006A6A00(void* self, void* arg); // thunk_MFC80_ord_5213

// @name VMCActionApp::vfunc_24
// @class VMCActionApp
// @summary Conditionally invokes two helpers when mem_00ACDB40 is nonzero, then forwards to MFC80!ord_5213.
void fn_00465850(void* self, void* arg) {
    if (mem_00ACDB40 != 0) {
        ext_004650B0(arg);
        ext_00464710(self, arg);
    }
    ext_006A6A00(self, arg);
}
} // namespace lift_00465850

// [0x00465540]
namespace lift_00465540 {
extern void ext_006A69FA(void* self); // thunk_MFC80_ord_3830
extern void ext_006A69F4(void* self, const void* arg); // thunk_MFC80_ord_5975
extern void* ext_0044B070(void* self); // RenderView::vfunc_0
extern void* ext_0042F920(void* self); // MainFrame::vfunc_0
extern void* ext_004658A0(void); // VMCActionDoc::vfunc_0
extern void ext_006A6898(void* self, uint32_t size, void* doc, void* frame, void* render_view); // thunk_MFC80_ord_547
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006A69EE(void* self, uint32_t arg); // thunk_MFC80_ord_4031
extern void ext_006A69E8(void* self, void* arg); // thunk_MFC80_ord_959
extern void* ext_004675B0(void* self); // VMCActionApp::call_thunk_MFC80_ord_364
extern uint32_t ext_006A3F80(uint32_t value); // setGlobal_00AA4B74
extern void ext_004652C0(void* self); // VMCActionApp::EnterStateIfReady
extern void ext_006A5E72(void* self, uint32_t arg); // thunk_MFC80_ord_6090
extern void ext_00662F20(void); // signalNamedEvent
extern void* ext_00426960(void* self); // ConstructEmptyStdString
extern uint8_t ext_00426A00(void* self, int32_t arg); // VMCActionApp::validateLicenseStringAndInit
extern void ext_00435B50(void* self); // VMCActionApp::forwardChildSubobjects_00435B50
extern void ext_00504A70(void* self); // thunk_MSVCP80_??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ
extern void* ext_004616F0(void* self, const void* arg1, const void* arg2, uint32_t arg3); // NamedStringPair::NamedStringPair
extern void ext_00461C70(void* self, int32_t arg); // VMCActionApp::buildKeyAndDispatch_00461C70
extern void ext_006A6886(void* self); // thunk_MFC80_ord_334
extern void ext_006A69E2(void* self, void* arg); // thunk_MFC80_ord_5119
extern uint32_t ext_006A69DC(void* self, void* arg); // thunk_MFC80_ord_5225
extern void ext_006A6892(void* self); // thunk_MFC80_ord_593
extern void ext_0046FAD0(void* self); // destroyTwoStrings

extern void* (*mem_00924240)(void* attrs, int32_t initial_owner, const char* name);
extern void (*mem_00924064)(void);
extern void* (*mem_00924FE4)(void* self, const char* s);
extern const char* (*mem_00924FF0)(void* self);
extern void (*mem_009251D8)(void* ptr); // "&|b"
extern char* (*mem_00925238)(const char* s); // "$}b"
extern void* (*mem_00924FD4)(void* self, const char* s);
extern void (*mem_00924FF4)(void* self);
extern int32_t (*mem_0092568C)(void* hwnd);
extern int32_t (*mem_00925668)(void* hwnd, const void* rect, void* rgn, uint32_t flags);

extern const char mem_00939B3C[]; // "NaturalMotionEndorphin"
extern const char mem_00939B2C[]; // "NaturalMotion"
extern const char mem_00939B08[]; // "endorphinLearningEdition2.7.1.7332"
extern const char mem_00AD7C9C[];
extern const char mem_00AD7CB8[];
extern uint8_t mem_00B58E00[];
extern uint8_t mem_00939484[];
extern uint8_t mem_0093945C[];
extern void* mem_00ACDB40;

// @name VMCActionApp::vfunc_22
// @class VMCActionApp
// @summary Startup routine: creates a named mutex, replaces the app name string, builds child objects and window state, then runs an init step and returns success (1) or failure (0).
// @field VMCActionApp +0x20 void* field_0x20
// @field VMCActionApp +0x4c uint32_t field_0x4c
// @field VMCActionApp +0x58 void* field_0x58
// @field VMCActionApp +0x68 char* field_0x68
// @field VMCActionApp +0xa4 uint8_t field_0xa4
int32_t fn_00465540(void* self) {
    uint8_t* esi = static_cast<uint8_t*>(self);
    uint8_t tmpA[0x1c];
    uint8_t tmpB[0x1c];
    uint8_t tmpC[0x1c];
    uint8_t tmpD[0x28];
    uint8_t tmpE[0x1c];
    uint8_t pair[0x40];
    uint8_t tmpF[0x20];

    mem_00924240(nullptr, 0, mem_00939B3C);   // CreateMutexA
    mem_00924064();                           // COMCTL32 ord_17
    ext_006A69FA(esi);
    ext_006A69F4(esi, mem_00939B2C);

    mem_00924FE4(tmpA, mem_00939B08);         // std::string(const char*)
    void* old_name = *reinterpret_cast<void**>(esi + 0x68);
    mem_009251D8(old_name);                   // free
    char* dup = mem_00925238(mem_00924FF0(tmpA));  // _strdup(c_str())
    *reinterpret_cast<char**>(esi + 0x68) = dup;
    mem_00924FD4(mem_00B58E00, mem_00939B08); // global string = ""
    ext_006A69EE(esi, 10);

    void* edi = ext_006A5C62(0x6c);
    if (edi != nullptr) {
        void* render_view = ext_0044B070(nullptr);
        void* frame = ext_0042F920(nullptr);
        void* doc = ext_004658A0();
        ext_006A6898(edi, 0x83, doc, frame, render_view);
        *reinterpret_cast<void**>(edi) = mem_00939484;
    } else {
        edi = nullptr;
    }

    void* obj2 = ext_006A5C62(0x20);
    void* sub_result = nullptr;
    if (obj2 != nullptr) {
        sub_result = ext_004675B0(obj2);
    }
    *reinterpret_cast<void**>(esi + 0x58) = sub_result;
    ext_006A69E8(esi, edi);
    ext_006A3F80(0xFFFFFFFFu);
    ext_004652C0(esi);

    uint32_t f4c = *reinterpret_cast<uint32_t*>(esi + 0x4c);
    void* f20 = *reinterpret_cast<void**>(esi + 0x20);
    ext_006A5E72(f20, f4c);
    void* hwnd = *reinterpret_cast<void**>(static_cast<uint8_t*>(f20) + 0x20);
    mem_0092568C(hwnd);                       // UpdateWindow
    esi[0xa4] = 1;
    ext_00662F20();

    void* wnd = *reinterpret_cast<void**>(static_cast<uint8_t*>(mem_00ACDB40) + 0x100);
    ext_00426960(tmpB);
    uint8_t al = ext_00426A00(tmpC, 0);

    if (al == 0) {
        ext_00435B50(mem_00ACDB40);
        ext_00504A70(tmpB);
        mem_00924FF4(tmpA);
        return 0;
    }

    ext_004616F0(pair, mem_00AD7C9C, mem_00AD7CB8, 0x1ca4);
    ext_00461C70(tmpF, 0);
    if (wnd != nullptr) {
        void* wnd_hwnd = *reinterpret_cast<void**>(static_cast<uint8_t*>(wnd) + 0x20);
        mem_00925668(wnd_hwnd, nullptr, nullptr, 0x105);
    }

    ext_006A6886(tmpD);
    *reinterpret_cast<uint8_t**>(tmpD) = mem_0093945C;
    *reinterpret_cast<void**>(tmpD + 0x24) = esi;
    ext_006A69E2(esi, tmpD);
    uint32_t r5225 = ext_006A69DC(esi, tmpD);

    ext_006A6892(tmpD);
    ext_0046FAD0(tmpE);
    ext_00504A70(tmpB);
    mem_00924FF4(tmpA);
    return r5225 != 0 ? 1 : 0;
}
} // namespace lift_00465540
