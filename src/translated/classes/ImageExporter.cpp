// Lifted C++ translation unit: lifted/classes/ImageExporter.cpp
#include "lift_compat.h"

// [0x0046F6C0] ImageExporter::vfunc_15_off_4 (247 bytes)
namespace lift_0046F6C0 {
extern void ext_0046F5E0(DWORD* dst, DWORD value);
extern void ext_0046F600(DWORD* out, DWORD value);
extern void ext_0046F620(DWORD* dst, DWORD value);
extern void ext_0046F640(DWORD* out, DWORD value);
extern void ext_0046F660(DWORD* out, DWORD value);
extern void ext_0046F680(DWORD* dst, DWORD value);
extern void ext_0046F6A0(DWORD* dst, DWORD value);
extern void ext_00671F30(DWORD* out);

// @name ImageExporter::vfunc_15_off_4
// @class ImageExporter
// @summary Switches on a 32-bit key and forwards the output pointer plus the adjusted receiver address (self - 4) to one of the static-pair store helpers (default: zero the output); returns the output pointer.
DWORD* __thiscall fn_0046F6C0(void* self, DWORD* out, DWORD key) {
    const DWORD value = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self) - 4);

    switch (static_cast<int32_t>(key)) {
    case 0xA9:
        ext_0046F6A0(out, value);
        break;
    case 0x10D:
        ext_0046F660(out, value);
        break;
    case 0x147:
        ext_0046F620(out, value);
        break;
    case 0x1AF:
        ext_0046F680(out, value);
        break;
    case 0x247:
        ext_0046F600(out, value);
        break;
    case 0x268:
        ext_0046F5E0(out, value);
        break;
    case 0x2E9:
        ext_0046F640(out, value);
        break;
    default:
        ext_00671F30(out);
        break;
    }

    return out;
}
} // namespace lift_0046F6C0
