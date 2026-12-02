// Translated C++20 unit: src/translated/classes/VMCActionSaveDialog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

// [0x00468040] VMCActionSaveDialog::vfunc_90 (303 bytes)
namespace lift_00468040 {

extern uint32_t mem_00925694;
extern uint32_t mem_00ACDB40;
extern const char mem_00939CF4[]; // "Save Progress"
extern const char mem_00939F64[]; // "Initialising animation export..."
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;
extern uint32_t mem_009255E4;
extern uint32_t mem_0092568C;

// @name VMCActionSaveDialog::vfunc_90
// @class VMCActionSaveDialog
// @summary Checks control 0x431; if checked, displays a Save Progress dialog, creates keys via KeyCreator, and calls base OnOK.
void fn_00468040(void* self) {
    using SendMessageAFn = int32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    using StringCtorFn = void (*)(void*, const char*);
    using StringDtorFn = void (*)(void*);
    using HwndFn = void (*)(uint32_t);

    void* ctrl = ext_006A6B4A(self, 0x431);
    if (ctrl != nullptr) {
        uint32_t ctrl_hwnd = lift_field<uint32_t>(ctrl, 0x20);
        auto send_message = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
        if (send_message(ctrl_hwnd, 0xF0, 0, 0) != 0) {
            alignas(8) uint8_t frame[0x148] = {};

            ext_004481F0(frame + 0x20, 0);
            ext_006A5F92(frame + 0x20, 0x16A, reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00ACDB40)));
            ext_006A5F50(frame + 0x20, mem_00939CF4);

            auto str_ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
            str_ctor(frame + 0x04, mem_00939F64);
            ext_00447FA0(frame + 0x94, frame + 0x04);
            auto str_dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
            str_dtor(frame + 0x04);

            uint32_t dlg_hwnd = lift_field<uint32_t>(frame, 0x40);
            auto bring_to_top = reinterpret_cast<HwndFn>(static_cast<uintptr_t>(mem_009255E4));
            bring_to_top(dlg_hwnd);
            ext_006A6454(frame + 0x20, static_cast<uint32_t>(0));
            ext_006A5E72(frame + 0x20, 5);
            dlg_hwnd = lift_field<uint32_t>(frame, 0x40);
            auto update_window = reinterpret_cast<HwndFn>(static_cast<uintptr_t>(mem_0092568C));
            update_window(dlg_hwnd);

            void* key_creator = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
            ext_00598B10(reinterpret_cast<uint8_t*>(key_creator), frame + 0x94);
            ext_00447F20(frame + 0x20);
        }
    }

    ext_006A6B44(self);
}
} // namespace lift_00468040

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00468040(void* p0) { lift_00468040::fn_00468040(p0); }
