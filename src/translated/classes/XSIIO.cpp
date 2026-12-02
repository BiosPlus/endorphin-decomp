// Translated C++20 unit: src/translated/classes/XSIIO.cpp
#include "lift_compat.h"
#include "XSIIO.h"

// [0x00563600] XSIIO::vfunc_3 (37 bytes)
namespace lift_00563600 {
extern void* ext_00640390(void* object, const char* key, uint32_t flags); // lookupOrCreateNamedEntry_00640390
extern void ext_00553720(void* self, void* arg); // NMFileIO::vfunc_3
extern const char mem_0092CE4C[]; // "XSI"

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
extern bool __thiscall ext_005649D0(void* self, const void* name); // CSLScene::OpenNamed
// Known callee 0x00565350: sub_00565350 (335B), __thiscall on self
extern void __thiscall ext_00565350(void* self); // XSIImporter::importSceneFrames
// Known callee 0x007C56DC: thunk_XSIFtk-3.6.2.1_?Read@CSLScene@@QAEHXZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Read@CSLScene@@QAEHXZ.)
extern int __thiscall ext_007C56DC(void* scene); // thunk_XSIFtk-3.6.2.1_?Read@CSLScene@@QAEHXZ
// Known callee 0x007C570C: thunk_XSIFtk-3.6.2.1_?Close@CSLScene@@QAEHXZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Close@CSLScene@@QAEHXZ.)
extern int __thiscall ext_007C570C(void* scene); // thunk_XSIFtk-3.6.2.1_?Close@CSLScene@@QAEHXZ

// @name XSIIO::vfunc_11
// @class XSIIO
// @summary If the scene opens by name, reads it, runs sub_00565350, and closes it; the scene is also closed before any exception escapes.
// @field XSIIO +0x494 void* field_0x494
void fn_00565D90(void* self, const void* name) {
    if (!ext_005649D0(self, name)) {
        return;
    }

    try {
        void* scene = lift_field<void*>(self, lifted_layout::XSIIO_Fields::kOffset_scene);
        ext_007C56DC(scene);
        ext_00565350(self);
    } catch (...) {
        ext_007C570C(lift_field<void*>(self, lifted_layout::XSIIO_Fields::kOffset_scene));
        throw;
    }

    ext_007C570C(lift_field<void*>(self, lifted_layout::XSIIO_Fields::kOffset_scene));
}
} // namespace lift_00565D90

// [0x00566D80] XSIIO::vfunc_10 (129 bytes)
namespace lift_00566D80 {
// @name XSIIO::vfunc_10
// @class XSIIO
// @summary Auto-lifted identical-shape clone of 0x00565D90 (XSIIO::vfunc_11).
// @field XSIIO +0x494 void* field_0x494
// Known callee 0x005649D0: CSLScene::OpenNamed (Converts the std::string argument to a C string via MSVCP80 c_str, passes it to the scene's Open at self+0x494, and returns true when Open reports failure-free (returns 0).)
extern bool __thiscall ext_005646D0(void* self, const void* name); // XSIIO::openScene
// Known callee 0x00565350: sub_00565350 (335B), __thiscall on self
extern void __thiscall ext_00566CE0(void* self); // XSIImporter::importModelHierarchy
// Known callee 0x007C56DC: thunk_XSIFtk-3.6.2.1_?Read@CSLScene@@QAEHXZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Read@CSLScene@@QAEHXZ.)
extern int __thiscall ext_007C56DC(void* scene); // thunk_XSIFtk-3.6.2.1_?Read@CSLScene@@QAEHXZ
// Known callee 0x007C570C: thunk_XSIFtk-3.6.2.1_?Close@CSLScene@@QAEHXZ (IAT jump thunk forwarding to XSIFtk-3.6.2.1!?Close@CSLScene@@QAEHXZ.)
extern int __thiscall ext_007C570C(void* scene); // thunk_XSIFtk-3.6.2.1_?Close@CSLScene@@QAEHXZ

void fn_00566D80(void* self, const void* name) {
    if (!ext_005646D0(self, name)) {
        return;
    }

    try {
        void* scene = lift_field<void*>(self, lifted_layout::XSIIO_Fields::kOffset_scene);
        ext_007C56DC(scene);
        ext_00566CE0(self);
    } catch (...) {
        ext_007C570C(lift_field<void*>(self, lifted_layout::XSIIO_Fields::kOffset_scene));
        throw;
    }

    ext_007C570C(lift_field<void*>(self, lifted_layout::XSIIO_Fields::kOffset_scene));
}
} // namespace lift_00566D80

// [0x00566720]
namespace lift_00566720 {
// @name XSIIO::vfunc_13
// @class XSIIO
// @summary Opens or creates the XSI scene, configures file info, angle type, and scene range, dispatches nodes, and writes/closes the scene.
// @field XSIIO +0x1F8 void* field_0x1f8
// @field XSIIO +0x214 uint8_t field_0x214

uint8_t __thiscall ext_00564F10(void* self, const void* src);
void __thiscall ext_00564FE0(void* self);
void __thiscall ext_00565010(void* self);
void __thiscall ext_00565060(void* self);
uint8_t __cdecl ext_006629B0(void* strPtr);
void __thiscall ext_00566580(void* self);
int __thiscall ext_005650F0(void* self);
void __thiscall ext_00566430(void* self);
void __thiscall ext_005661E0(void* self);

void __thiscall fn_00566720(void* self, const void* src) {
    if (!ext_00564F10(self, src)) {
        return;
    }

    ext_00564FE0(self);
    ext_00565010(self);
    ext_00565060(self);

    if (lift_field<uint8_t>(self, 0x214) != 0 &&
        ext_006629B0(reinterpret_cast<uint8_t*>(self) + 0x1F8) != 0) {
        ext_00566580(self);
    } else {
        ext_00566430(self);
        ext_005661E0(self);
    }

    ext_005650F0(self);
}
} // namespace lift_00566720

// [0x005663A0] XSIIO::vfunc_14 (131 bytes)
namespace lift_005663A0 {
extern bool __thiscall ext_00564600(void* self, void* str); // UnknownClass_openSceneFromString
extern int __thiscall ext_007C56DC(void* scene); // thunk_XSIFtk-3.6.2.1_?Read@CSLScene@@QAEHXZ
extern void __thiscall ext_00565FF0(void* self); // XSIIO::exportRootModel
extern int __thiscall ext_007C570C(void* scene); // thunk_XSIFtk-3.6.2.1_?Close@CSLScene@@QAEHXZ

// @name XSIIO::vfunc_14
// @class XSIIO
// @summary Opens a scene from string, reads it, runs sub_00565FF0, and closes it; closes the scene before any exception escapes.
// @field XSIIO +0x494 void* field_0x494
void fn_005663A0(void* self, void* str) {
    if (!ext_00564600(self, str)) {
        return;
    }

    try {
        void* scene = lift_field<void*>(self, lifted_layout::XSIIO_Fields::kOffset_scene);
        ext_007C56DC(scene);
        ext_00565FF0(self);
    } catch (...) {
        ext_007C570C(lift_field<void*>(self, lifted_layout::XSIIO_Fields::kOffset_scene));
        throw;
    }

    ext_007C570C(lift_field<void*>(self, lifted_layout::XSIIO_Fields::kOffset_scene));
}
} // namespace lift_005663A0
