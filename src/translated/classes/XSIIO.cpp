// Lifted C++ translation unit: lifted/classes/XSIIO.cpp
#include "lift_compat.h"

// [0x00563600] XSIIO::vfunc_3 (37 bytes)
namespace lift_00563600 {
extern void* ext_00640390(void* object, const char* key, uint32_t flags);
extern void ext_00553720(void* self, void* arg);
extern const char mem_0092CE4C[];

// @name XSIIO::vfunc_3
// @class XSIIO
// @summary Auto-lifted identical-shape clone of 0x005731A0 (OBJIO::vfunc_3).
void* fn_00563600(void* self, void* arg) {
    void* resolved = ext_00640390(arg, mem_0092CE4C, 0);
    ext_00553720(self, resolved);
    return arg;
}
} // namespace lift_00563600

// [0x00565D90] XSIIO::vfunc_11 (129 bytes)
namespace lift_00565D90 {
// Known callee 0x005649D0: CSLScene::OpenNamed (Converts the std::string argument to a C string via MSVCP80 c_str, passes it to the scene's Open at self+0x494, and returns true when Open reports failure-free (returns 0).)
extern bool __thiscall ext_005649D0(void* self, const void* name);
// Known callee 0x00565350: sub_00565350 (335B), __thiscall on self
extern void __thiscall ext_00565350(void* self);
// Known callee 0x007C56DC: thunk_XSIFtk-3.6.2.1_?Read@CSLScene@@QAEHXZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Read@CSLScene@@QAEHXZ.)
extern int __thiscall ext_007C56DC(void* scene);
// Known callee 0x007C570C: thunk_XSIFtk-3.6.2.1_?Close@CSLScene@@QAEHXZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Close@CSLScene@@QAEHXZ.)
extern int __thiscall ext_007C570C(void* scene);

// @name XSIIO::vfunc_11
// @class XSIIO
// @summary If the scene opens by name, reads it, runs sub_00565350, and closes it; the scene is also closed before any exception escapes.
// @field XSIIO +0x494 void* field_0x494
void fn_00565D90(void* self, const void* name) {
    if (!ext_005649D0(self, name)) {
        return;
    }

    try {
        void* scene = lift_field<void*>(self, 0x494);
        ext_007C56DC(scene);
        ext_00565350(self);
    } catch (...) {
        ext_007C570C(lift_field<void*>(self, 0x494));
        throw;
    }

    ext_007C570C(lift_field<void*>(self, 0x494));
}
} // namespace lift_00565D90

// [0x00566D80] XSIIO::vfunc_10 (129 bytes)
namespace lift_00566D80 {
// @name XSIIO::vfunc_10
// @class XSIIO
// @summary Auto-lifted identical-shape clone of 0x00565D90 (XSIIO::vfunc_11).
// @field XSIIO +0x494 void* field_0x494
// Known callee 0x005649D0: CSLScene::OpenNamed (Converts the std::string argument to a C string via MSVCP80 c_str, passes it to the scene's Open at self+0x494, and returns true when Open reports failure-free (returns 0).)
extern bool __thiscall ext_005646D0(void* self, const void* name);
// Known callee 0x00565350: sub_00565350 (335B), __thiscall on self
extern void __thiscall ext_00566CE0(void* self);
// Known callee 0x007C56DC: thunk_XSIFtk-3.6.2.1_?Read@CSLScene@@QAEHXZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Read@CSLScene@@QAEHXZ.)
extern int __thiscall ext_007C56DC(void* scene);
// Known callee 0x007C570C: thunk_XSIFtk-3.6.2.1_?Close@CSLScene@@QAEHXZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Close@CSLScene@@QAEHXZ.)
extern int __thiscall ext_007C570C(void* scene);

void fn_00566D80(void* self, const void* name) {
    if (!ext_005646D0(self, name)) {
        return;
    }

    try {
        void* scene = lift_field<void*>(self, 0x494);
        ext_007C56DC(scene);
        ext_00566CE0(self);
    } catch (...) {
        ext_007C570C(lift_field<void*>(self, 0x494));
        throw;
    }

    ext_007C570C(lift_field<void*>(self, 0x494));
}
} // namespace lift_00566D80
