// Translated C++20 unit: src/translated/classes/ImageExporter.cpp
#include "lift_compat.h"

// [0x0046F6C0] ImageExporter::vfunc_15_off_4 (247 bytes)
namespace lift_0046F6C0 {
extern void ext_0046F5E0(DWORD* dst, DWORD value); // storePairWithLazyGlobal
extern void ext_0046F600(DWORD* out, DWORD value); // storeValueAndStaticObjectAddr
extern void ext_0046F620(DWORD* dst, DWORD value); // storePairWithGlobalObject_0046F620
extern void ext_0046F640(DWORD* out, DWORD value); // fillStaticPair_0046F640
extern void ext_0046F660(DWORD* out, DWORD value); // fillStaticPair_0046F660
extern void ext_0046F680(DWORD* dst, DWORD value); // ImageExporter::StoreValueAndSingleton
extern void ext_0046F6A0(DWORD* dst, DWORD value); // StoreValueAndSingleton
extern void ext_00671F30(DWORD* out); // initOutputBufferWithGlobal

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

// [0x0046C190]
namespace lift_0046C190 {
// @name ImageExporter::vfunc_0
// @class ImageExporter
// @summary Exports a numbered image frame if enabled and within frame range, then increments the frame counter.
// @field ImageExporter +0x08 uint8_t field_0x08
// @field ImageExporter +0x0C int32_t field_0x0C
// @field ImageExporter +0x10 int32_t field_0x10
// @field ImageExporter +0x14 int32_t field_0x14
// @field ImageExporter +0x18 int32_t field_0x18
// @field ImageExporter +0x20 void* field_0x20
// @field ImageExporter +0x24 uint8_t field_0x24
// @field ImageExporter +0x28 uint8_t field_0x28
// @field ImageExporter +0x44 void* field_0x44
// @field ImageExporter +0x48 int32_t field_0x48


extern uint32_t mem_00924FE4; // MSVCP80 std::string::basic_string(const char*)
extern uint32_t mem_00924FF0; // MSVCP80 std::string::c_str()
extern uint32_t mem_00924FF4; // MSVCP80 std::string::~basic_string()
extern uint32_t mem_00929650; // .rdata string constant

extern void* __cdecl ext_00662650(void* out_str, const void* arg1, const void* arg2, int32_t arg3, int32_t arg4); // formatIndexedFilename

uint8_t __thiscall fn_0046C190(void* this_ptr) {
    if (lift_field<uint8_t>(this_ptr, 0x08) == 0) {
        return 0;
    }
    void* target = lift_field<void*>(this_ptr, 0x20);
    if (target == nullptr) {
        return 0;
    }

    int32_t frame = lift_field<int32_t>(this_ptr, 0x48);
    if (frame >= lift_field<int32_t>(this_ptr, 0x0C) &&
        frame <= lift_field<int32_t>(this_ptr, 0x10)) {
        using str_ctor_t = void(__thiscall*)(void*, const char*);
        using str_dtor_t = void(__thiscall*)(void*);
        using str_cstr_t = const char*(__thiscall*)(const void*);

        uint8_t suffix_str[28];
        uint8_t out_str[28];

        reinterpret_cast<str_ctor_t>(static_cast<uintptr_t>(mem_00924FE4))(suffix_str, reinterpret_cast<const char*>(&mem_00929650));
        ext_00662650(out_str, static_cast<const uint8_t*>(this_ptr) + 0x28, suffix_str, frame, 4);
        reinterpret_cast<str_dtor_t>(static_cast<uintptr_t>(mem_00924FF4))(suffix_str);

        if (lift_field<uint8_t>(this_ptr, 0x24) != 0) {
            void* obj = lift_field<void*>(this_ptr, 0x20);
            uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(obj);
            const char* path = reinterpret_cast<str_cstr_t>(static_cast<uintptr_t>(mem_00924FF0))(out_str);
            using export_fn_t = void(__thiscall*)(void*, int32_t, int32_t, const char*);
            auto export_fn = reinterpret_cast<export_fn_t>(vtable[0x1AC / sizeof(uintptr_t)]);
            export_fn(obj, lift_field<int32_t>(this_ptr, 0x18), lift_field<int32_t>(this_ptr, 0x14), path);
        } else {
            void* obj = lift_field<void*>(this_ptr, 0x44);
            if (obj != nullptr) {
                uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(obj);
                const char* path = reinterpret_cast<str_cstr_t>(static_cast<uintptr_t>(mem_00924FF0))(out_str);
                using alt_fn_t = void(__thiscall*)(void*, const char*);
                auto alt_fn = reinterpret_cast<alt_fn_t>(vtable[0]);
                alt_fn(obj, path);
            }
        }

        reinterpret_cast<str_dtor_t>(static_cast<uintptr_t>(mem_00924FF4))(out_str);
    }

    lift_field<int32_t>(this_ptr, 0x48) += 1;
    return 1;
}
} // namespace lift_0046C190
