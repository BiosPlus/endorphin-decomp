// Lifted C++ translation unit: lifted/classes/CSizingControlBarCF.cpp
#include "lift_compat.h"

// [0x00454700] CSizingControlBarCF::vfunc_81 (108 bytes)
namespace lift_00454700 {
// Known callee 0x00454DB0: CSizingControlBarG::vfunc_81 (Polls cursor/left-button state on a virtual hit-test; when the click state changes, sends WM_NCPAINT (0x85) to the owner window.)
extern void ext_00454DB0(void* self, int32_t arg1, int32_t arg2);
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk forwarding to MFC80!ord_2372.)
extern void* ext_006A5E00(void* wnd);
extern int mem_00925654;
extern int mem_009256BC;
extern int mem_00925694;

// @name CSizingControlBarCF::vfunc_81
// @class CSizingControlBarCF
// @summary Refreshes the focus-within state at this+0x124 (GetFocus -> wrapper -> IsChild against this+0x20); on change, sends WM_NCPAINT (0x85) to this+0x20 via SendMessageA.
// @field CSizingControlBarCF +0x20 void* field_0x20
// @field CSizingControlBarCF +0x124 int32_t field_0x124
void fn_00454700(void* self, int32_t arg1, int32_t arg2) {
    using GetFocusFn    = void*(__stdcall*)();
    using IsChildFn     = BOOL(__stdcall*)(void*, void*);
    using SendMessageFn = LRESULT(__stdcall*)(void*, UINT, WPARAM, LPARAM);

    char* obj = static_cast<char*>(self);

    ext_00454DB0(self, arg1, arg2);

    void* focus = (*reinterpret_cast<GetFocusFn*>(&mem_00925654))();
    void* wnd = ext_006A5E00(focus);

    int32_t newState = 0;
    if (wnd != nullptr) {
        void* wndHwnd = *reinterpret_cast<void**>(static_cast<char*>(wnd) + 0x20);
        if (wndHwnd != nullptr) {
            void* selfHwnd = *reinterpret_cast<void**>(obj + 0x20);
            if ((*reinterpret_cast<IsChildFn*>(&mem_009256BC))(selfHwnd, wndHwnd) != 0) {
                newState = 1;
            }
        }
    }

    int32_t oldState = *reinterpret_cast<int32_t*>(obj + 0x124);
    *reinterpret_cast<int32_t*>(obj + 0x124) = newState;

    if (newState != oldState) {
        void* hwnd = *reinterpret_cast<void**>(obj + 0x20);
        (*reinterpret_cast<SendMessageFn*>(&mem_00925694))(hwnd, 0x85, 0, 0);
    }
}
} // namespace lift_00454700
